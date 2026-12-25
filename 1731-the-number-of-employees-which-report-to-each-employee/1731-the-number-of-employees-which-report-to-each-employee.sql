# Write your MySQL query statement below
SELECT m.employee_id, m.name,COUNT(r.reports_to) AS reports_count,ROUND(AVG(r.age), 0)AS average_age
FROM Employees AS m
JOIN Employees AS r
ON m.employee_id = r.reports_to
GROUP BY m.employee_id, m.name
ORDER BY m.employee_id ASC;