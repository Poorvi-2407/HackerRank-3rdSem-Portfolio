
# Problem 2: Dynamic Array

- **Platform:** HackerRank
- **Difficulty:** Easy
- **Topic:** Data Structures / Dynamic Arrays
- **Link:** https://www.hackerrank.com/challenges/dynamic-array/problem
- **Language:** C

## Approach

The solution uses multiple sequences to store values and a variable called lastAnswer.

1. Create n empty sequences.
2. Initialize lastAnswer to 0.
3. For each query, calculate the sequence index using (x XOR lastAnswer) % n.
4. For query type 1, append y to the selected sequence.
5. For query type 2, find the required element using y % sequence size.
6. Update lastAnswer and print its value.
7. Free the allocated memory after processing the queries.

## Complexity Analysis

- **Time Complexity:** O(N + Q) overall, with amortized O(1) append and lookup operations per query.
- **Space Complexity:** O(N + Q), for the sequences and the values stored in them.

## Notes

- XOR is represented by the ^ operator in C.
- lastAnswer starts at 0.
- The sequence index depends on lastAnswer.
- Dynamic memory allocation is used to grow the sequences when required.
