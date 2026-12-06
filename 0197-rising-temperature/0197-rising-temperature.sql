# Write your MySQL query statement below
Select W2.id
FROM Weather as W1
CROSS JOIN Weather as W2
where DATEDIFF(W2.recordDate ,W1.recordDate) =1 and W2.temperature>W1.temperature; 