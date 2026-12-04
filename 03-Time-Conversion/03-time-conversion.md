
# Problem 3: Time Conversion

- **Platform:** HackerRank
- **Difficulty:** Easy
- **Topic:** Strings and Logic
- **Link:** https://www.hackerrank.com/challenges/time-conversion/problem
- **Language:** C

## Problem Description

Convert a given time from 12-hour AM/PM format into 24-hour format.

## Approach

The solution converts the input time into 24-hour format using simple conditional statements.

1. Read the input time as a string.
2. Extract the hour from the first two characters.
3. If the time is AM and the hour is 12, change the hour to 00.
4. If the time is PM and the hour is not 12, add 12 to the hour.
5. Keep the minutes and seconds unchanged.
6. Print the converted time in 24-hour format.

## Complexity Analysis

- **Time Complexity:** O(1), because the solution performs a fixed number of operations.
- **Space Complexity:** O(1), because only a fixed-size string and a few variables are used.

## Sample Input

07:05:45PM

## Sample Output

19:05:45

## Notes

- 12:00 AM becomes 00:00 in 24-hour format.
- 12:00 PM remains 12:00.
- For other PM hours, add 12.
- Minutes and seconds remain unchanged.

## Result

Successfully solved and submitted on HackerRank using C.
