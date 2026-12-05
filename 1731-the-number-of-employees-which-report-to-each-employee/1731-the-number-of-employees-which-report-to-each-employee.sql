# Write your MySQL query statement below
# Write your MySQL query statement below
SELECT e.employee_id , e.name ,COUNT(m.reports_to) as reports_count , ROUND(AVG(m.age)) as average_age FROM employees e
JOIN employees m 
ON e.employee_id = m.reports_to
GROUP BY e.employee_id
ORDER BY e.employee_id