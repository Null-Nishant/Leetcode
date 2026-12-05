# Write your MySQL query statement below
Select LEFT(trans_date,7) as month,country,count(*) as trans_count,
Sum(Case when state='approved' then 1 else 0 END) as approved_count,
Sum(amount) as trans_total_amount,
Sum(Case when state='approved' then amount else 0 END) as approved_total_amount
from Transactions group by month, country;