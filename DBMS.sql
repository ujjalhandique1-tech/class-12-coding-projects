CREATE DATABASE nsa;
USE nsa;
CREATE TABLE student (
roll_no VARCHAR(50) PRIMARY KEY,
name VARCHAR(30),
class INT,
mark INT
);
INSERT INTO student
(roll_no,name,class,mark)
VALUES
(1,'Aman',12,85),
(2,'Riya',12,92),
(3,'Karan',11,76);
SELECT * FROM student WHERE name IN ('Riya','Aman');
SELECT * FROM student WHERE name = 'Karan';
SET SQL_SAFE_UPDATES = 0;
UPDATE student
SET mark = 100
WHERE class = 12;
DELETE FROM student
WHERE name = 'Karan';

