# Write your MySQL query statement below
SELECT m.name
FROM Employee AS m
JOIN Employee AS r
ON m.id = r.managerId
GROUP BY m.name, m.id
HAVING COUNT(r.managerId) >= 5;