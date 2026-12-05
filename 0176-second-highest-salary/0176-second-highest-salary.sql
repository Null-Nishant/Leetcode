# Write your MySQL query statement below

-- Select salary as secondHighestSalary from employee order by salary desc Offset 1 limit 1;
SELECT (
    SELECT DISTINCT salary
    FROM Employee
    ORDER BY salary DESC
    LIMIT 1 OFFSET 1
) AS SecondHighestSalary;