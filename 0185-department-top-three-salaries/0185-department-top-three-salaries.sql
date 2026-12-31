# Write your MySQL query statement below
SELECT Department, Employee, Salary
FROM (SELECT d.name AS Department, e.name AS Employee,e.salary AS Salary, 
        DENSE_RANK() OVER (PARTITION BY e.departmentID ORDER BY e.salary DESC) AS rnk
    FROM Employee AS e
    JOIN Department AS d
    ON e.departmentId = d.id) AS Company
    WHERE rnk <= 3;