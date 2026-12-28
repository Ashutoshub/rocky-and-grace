# Write your MySQL query statement below
SELECT person_name
FROM (SELECT person_name , turn, SUM(weight) OVER (ORDER BY turn) AS total_weight_so_far
    FROM Queue) AS t
WHERE total_weight_so_far <= 1000
ORDER BY turn DESC
LIMIT 1;