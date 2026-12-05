# Write your MySQL query statement below


SELECT max(num) as num
FROM (
    SELECT num, COUNT(num) AS cnt
    FROM MyNumbers
    GROUP BY num
) AS temp
WHERE cnt = 1;