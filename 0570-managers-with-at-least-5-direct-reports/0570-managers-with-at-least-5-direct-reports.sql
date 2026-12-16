# Write your MySQL query statement below

SELECT e.name
FROM 
Employee as e 
CROSS JOIN
Employee as ee
WHERE e.id = ee.managerId
group by ee.managerId
having count(ee.managerId) > 4;