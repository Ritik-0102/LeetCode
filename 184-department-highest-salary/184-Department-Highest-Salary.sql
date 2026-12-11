-- Write your PostgreSQL query statement below
WITH RankedSalaries AS (
    SELECT d.name AS Department ,
    e.name AS Employee , 
    e.salary AS Salary ,
    DENSE_RANK() OVER (PARTITION BY e.departmentId ORDER BY e.salary DESC) AS topEarner
    FROM Employee AS e
    JOIN Department AS d
    ON e.departmentId = d.id
)

SELECT Department , Employee , Salary FROM RankedSalaries
WHERE topEarner = 1;