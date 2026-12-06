Select
Signups.user_id, Round(Sum(Case when action='confirmed' then 1 else 0 end)/Count(*),2) as confirmation_rate
FROM Signups Left Join Confirmations on Signups.user_id=Confirmations.user_id
group by Signups.user_id;