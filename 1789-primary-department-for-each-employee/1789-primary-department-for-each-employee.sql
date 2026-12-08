# Write your MySQL query statement below
Select employee_id,department_id
FROM EMPLOYEE
WHere primary_flag='Y' Or employee_id IN (Select employee_id from Employee group by employee_id having count(*)=1);