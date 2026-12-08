# Write your MySQL query statement below

-- Select
-- (Select title from movies join MovieRating on movies.movie_id=MovieRating.movie_id where LEFT(created_at,7)='2020-02' group by rating order by avg(rating) desc limit 1),
-- (Select user_id from users join MovieRating on users.user_id=MovieRating.movie_id group by movie_id order by count(*) desc limit 1) as result;

SELECT (
    SELECT title
    FROM Movies
    JOIN MovieRating
    ON Movies.movie_id = MovieRating.movie_id
    WHERE created_at >= '2020-02-01'
      AND created_at < '2020-03-01'
    GROUP BY Movies.movie_id, title
    ORDER BY AVG(rating) DESC, title ASC
    LIMIT 1
) AS results

UNION ALL

SELECT (
    SELECT name
    FROM Users
    JOIN MovieRating
    ON Users.user_id = MovieRating.user_id
    GROUP BY Users.user_id, name
    ORDER BY COUNT(*) DESC, name ASC
    LIMIT 1
);