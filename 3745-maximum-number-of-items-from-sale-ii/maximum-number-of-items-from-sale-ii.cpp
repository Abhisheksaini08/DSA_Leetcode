class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        vector<int> freq(n + 1, 0);
        vector<int> gain(n + 1, 0);

        // Step 1: Count frequency of each factor
        for(auto &item : items) {
            freq[item[0]]++;
        }

        // Step 2: Calculate how many free items each factor can unlock
        for(int i = 1; i <= n; i++) {
            int cnt = 0;

            for(int j = i; j <= n; j += i) {
                cnt += freq[j];
            }

            gain[i] = cnt - 1;
        }

        // Step 3: Sort items by price
        sort(items.begin(), items.end(), [](auto &a, auto &b) {
            return a[1] < b[1];
        });

        int minPrice = items[0][1];
        long long ans = 0;

        // Step 4: Buy items that provide 2 copies per purchase
        for(auto &item : items) {
            int factor = item[0];
            int price = item[1];

            if(price >= 2LL * minPrice) {
                break;
            }

            if(gain[factor] == 0) {
                continue;
            }

            int take = min(gain[factor], budget / price);

            ans += 2LL * take;
            budget -= take * price;
        }

        // Step 5: Spend remaining budget on cheapest item
        ans += budget / minPrice;

        return ans;
    }
};