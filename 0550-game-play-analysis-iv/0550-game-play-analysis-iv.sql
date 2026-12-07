# Write your MySQL query statement below

Select ROund(Sum(Case when datediff(Activity.event_date,temp.event_date)=1 then 1 else 0 End)/(Select Count(Distinct player_id) from activity ),2) as fraction
From Activity
join (Select player_id,min(event_date) as event_date from Activity group by player_id) as Temp
on activity.player_id=temp.player_id;