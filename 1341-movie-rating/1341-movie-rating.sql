# Write your MySQL query statement below
(SELECT u.name AS results
FROM Users AS u
JOIN MovieRating AS m
ON u.user_id = m.user_id
GROUP BY u.user_id, u.name
ORDER BY COUNT(*) DESC, u.name ASC
LIMIT 1)
UNION ALL
(SELECT mo.title AS results
FROM Movies AS mo
JOIN MovieRating AS m
ON mo.movie_id = m.movie_id
WHERE m.created_at >= '2020-02-01'
    AND m.created_at < '2020-03-01'
GROUP BY mo.movie_id, mo.title
ORDER BY AVG(m.rating) DESC, mo.title ASC
LIMIT 1);