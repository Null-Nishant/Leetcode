# Write your MySQL query statement below
SELECT v.customer_id,count(*) as count_no_trans 
FROM Visits as v
Left join Transactions as t
on v.visit_id=t.visit_id
where t.transaction_id is NULL
group by v.customer_id ;