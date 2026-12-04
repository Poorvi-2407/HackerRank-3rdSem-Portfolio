# Problem 5: Sparse Arrays

- **Platform:** HackerRank
- **Difficulty:** Medium
- **Topic:** Strings / Searching
- **Link:** https://www.hackerrank.com/challenges/sparse-arrays/problem
- **Language:** C

## Problem Description

Given a list of strings and a list of query strings, count how many times each query appears in the original list.

## Approach

1. Read the original list of strings.
2. Read the query strings.
3. For each query, initialize a counter to zero.
4. Compare the query with every string using `strcmp()`.
5. Increase the counter whenever both strings match.
6. Store and print the count for each query.

## Complexity Analysis

- **Time Complexity:** O(N × Q), because each query is compared with all N strings.
- **Space Complexity:** O(Q), for storing the result array, excluding the input strings.

## Sample Input

4
aba
baba
aba
xzxb
3
aba
xzxb
ab

## Sample Output

2
1
0

## Notes

- `strcmp()` compares two strings.
- It returns zero when both strings are equal.
- Each query is counted independently.

## Result

Successfully solved and submitted on HackerRank using C.