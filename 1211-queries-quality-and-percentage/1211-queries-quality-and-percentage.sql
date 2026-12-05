# Write your MySQL query statement below
Select query_name,Round(Avg(rating/position),2) as quality,
Round(100*Sum(rating<3)/count(*),2) as poor_query_percentage
from queries group by query_name;