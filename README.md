# LeetCode Solutions in C

A collection of C solutions for the LeetCode problems discussed in this repository.

## Repository structure

```text
leetcode-c-solutions/
├── README.md
└── solutions/
    ├── 2235_add_two_integers.c
    ├── 2469_convert_the_temperature.c
    └── ...
```

## Problems included

| LeetCode ID | Problem | Main technique |
|---:|---|---|
| 2235 | Add Two Integers | Basic arithmetic |
| 2469 | Convert the Temperature | Floating-point arithmetic |
| 412 | Fizz Buzz | Conditions and strings |
| 1480 | Running Sum of 1d Array | Prefix sum |
| 1672 | Richest Customer Wealth | Nested loops |
| 1365 | How Many Numbers Are Smaller Than the Current Number | Counting |
| 1295 | Find Numbers with Even Number of Digits | Digit counting |
| 1929 | Concatenation of Array | Array construction |
| 1512 | Number of Good Pairs | Pair counting |
| 121 | Best Time to Buy and Sell Stock | One-pass minimum tracking |
| 217 | Contains Duplicate | Sorting |
| 283 | Move Zeroes | Two pointers |
| 125 | Valid Palindrome | Two pointers and character checks |
| 268 | Missing Number | Mathematical sum |
| 15 | 3Sum | Sorting and two pointers |
| 238 | Product of Array Except Self | Prefix and suffix products |

## How to use

1. Open the `solutions` folder.
2. Select the `.c` file for the problem you want.
3. Copy the function into the corresponding LeetCode editor and choose **C** as the language.
4. Submit the solution.

LeetCode provides the function signature and test harness, so these files contain the solution functions rather than standalone `main()` programs. Required standard-library headers are included where needed.

## Compile locally

For functions that do not depend on LeetCode-specific input structures, you can compile a file as an object file:

```bash
gcc -std=c11 -Wall -Wextra -c solutions/2235_add_two_integers.c
```

To run a solution locally, create a separate test file with a `main()` function and link it with the relevant solution file.

## Notes

- The solutions are written in C.
- Some solutions modify the input array in place where the problem permits it (for example, Running Sum, Move Zeroes, and sorting-based solutions).
- Functions that allocate memory return dynamically allocated results as required by LeetCode's C interface. In a standalone program, the caller should free returned memory when finished.
- The 3Sum solution returns `returnSize` and `returnColumnSizes` in the format expected by LeetCode.
- The Product of Array Except Self solution uses no division and runs in linear time.

## License

These solutions are provided for learning and practice. You may adapt them for your own study repository.
