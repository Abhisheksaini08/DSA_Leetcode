# Write your MySQL query statement below
select stock_name,
 SUM(case when operation='Sell' Then price else -price END) as capital_gain_loss
from Stocks
group by stock_name
order by stock_name 