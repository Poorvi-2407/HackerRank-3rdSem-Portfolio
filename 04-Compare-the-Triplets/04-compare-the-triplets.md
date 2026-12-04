
# Problem 4: Compare the Triplets

- **Platform:** HackerRank
- **Difficulty:** Easy
- **Topic:** Basic Implementation / Arrays
- **Link:** https://www.hackerrank.com/challenges/compare-the-triplets/problem
- **Language:** C

## Problem Description

Compare the scores of Alice and Bob in three categories and calculate their points based on the scores.

## Approach

The solution compares the corresponding elements of two arrays.

1. Read three scores for Alice and three scores for Bob.
2. Initialize Alice's and Bob's points to zero.
3. Compare each corresponding score using a loop.
4. If Alice's score is greater, increase Alice's points by one.
5. If Bob's score is greater, increase Bob's points by one.
6. If both scores are equal, neither person receives a point.
7. Store both scores in a result array and return it.

## Complexity Analysis

- **Time Complexity:** O(1), because exactly three comparisons are performed.
- **Space Complexity:** O(1), because only a fixed-size result array and a few variables are used.

## Sample Input

5 6 7
3 6 10

## Sample Output

1 1

## Notes

- Alice receives one point when her score is higher.
- Bob receives one point when his score is higher.
- Equal scores do not give points to either person.
- The result contains Alice's score followed by Bob's score.

## Result

Successfully solved and submitted on HackerRank using C.
