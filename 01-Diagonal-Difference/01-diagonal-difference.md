
# Problem 1: Diagonal Difference

- **Platform:** HackerRank
- **Difficulty:** Easy
- **Topic:** 2D Arrays / Matrices
- **Link:** https://www.hackerrank.com/challenges/diagonal-difference/problem
- **Language:** C

## Approach

The solution calculates the sums of the primary and secondary diagonals of a square matrix.

1. Initialize two variables to store the diagonal sums.
2. Traverse the matrix using a single loop.
3. Add arr[i][i] to the primary diagonal sum.
4. Add arr[i][n-1-i] to the secondary diagonal sum.
5. Calculate the absolute difference between the two sums.

## Complexity Analysis

- **Time Complexity:** O(N), because the loop runs N times.
- **Space Complexity:** O(1), because only two additional variables are used.

## Notes

- The primary diagonal runs from top-left to bottom-right.
- The secondary diagonal runs from top-right to bottom-left.
- The absolute difference is always non-negative.
- Both diagonal elements are counted, including the middle element in an odd-sized matrix.

