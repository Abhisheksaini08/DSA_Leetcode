class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        int state[101]={0};
        for(int i=0;i<n;i++){
            int bnum=bulbs[i];

            if(state[bnum]==1){
                state[bnum]=0;
            }
            else{
                state[bnum]=1;
            }


        }
        vector<int>ans;
        for(int i=0;i<=100;i++){
            if(state[i]==1){
                ans.push_back(i);
            }
        }
        return ans;
        
    }
};