# CIS-165 Lab 12: Array Extremes and Counting Values

**Course Section:** CIS-165-W198

## Initial Plan

### Program 1: Array Minimum and Maximum

I will create an integer array named `values` containing five elements. I will use `rand()` and a `for` loop to populate the array with random integers between 1 and 100. I will initialize the minimum and maximum variables using the first array element. Then I will use another `for` loop to compare each element against the current minimum and maximum. Finally, I will display the array, its smallest value, and its largest value.

### Program 2: Count Values Below a Target

I will create an integer array containing ten elements using the named constant `SIZE = 10`. I will populate the array with random integers between 1 and 150 using `rand()` and a `for` loop. I will ask the user to enter an integer target and initialize a counter to zero. Another `for` loop will check each array element and increase the counter only when the element is strictly less than the target. Finally, I will display the array, the target, and the number of values below it.

## Program Details

| Requirement | Program 1 | Program 2 |
|---|---|---|
| Source file | array_min_max.cpp | count_less.cpp |
| Array size | 5 | 10 |
| Random range | 1–100 | 1–150 |
| Random generation | rand() | rand() |
| Processing | Find minimum and maximum | Count values below target |

## Compile and Run Instructions

Both programs are separate C++ programs and must be compiled and run independently.

Using g++:

Compile Program 1:

`g++ -std=c++17 -Wall -Wextra array_min_max.cpp -o array_min_max`

Run Program 1:

`./array_min_max`

Compile Program 2:

`g++ -std=c++17 -Wall -Wextra count_less.cpp -o count_less`

Run Program 2:

`./count_less`

I used OnlineGDB with C++17 to compile and run the programs.

## Program 1: Minimum and Maximum Testing

### Test 1: Assignment example

Original array: `8 3 12 3 6`

Expected:
- Smallest: 3
- Largest: 12

Actual:
- Smallest: 3
- Largest: 12

Result: Passed.

### Test 2: Negative numbers

Original array: `-8 -3 -12 -3 -6`

Expected:
- Smallest: -12
- Largest: -3

Actual:
- Smallest: -12
- Largest: -3

Result: Passed.

### Test 3: Repeated values

Original array: `5 5 5 5 5`

Expected:
- Smallest: 5
- Largest: 5

Actual:
- Smallest: 5
- Largest: 5

Result: Passed.

### Test 4: Additional test

Original array: `14 -2 0 14 6`

Expected:
- Smallest: -2
- Largest: 14

Actual:
- Smallest: -2
- Largest: 14

Result: Passed.

This test checked negative numbers, zero, and repeated maximum values.

### Test 5: Final random run

Actual array: `34 19 2 62 74`

Expected:
- Smallest: 2
- Largest: 74

Actual:
- Smallest: 2
- Largest: 74

Result: Passed.

All five values were within the 1–100 random range.

## Program 2: Counting Values Below a Target

### Test 1: Assignment example

Array: `8 10 125 17 50 5 13 138 87 90`

Target: 10

Expected count: 2

Actual count: 2

Result: Passed.

Only 8 and 5 were counted. The value 10 was excluded because the comparison uses strictly less than.

### Test 2: Zero matches

Array: `8 10 125 17 50 5 13 138 87 90`

Target: 0

Expected count: 0

Actual count: 0

Result: Passed.

No values were below zero.

### Test 3: All values match

Array: `8 10 125 17 50 5 13 138 87 90`

Target: 200

Expected count: 10

Actual count: 10

Result: Passed.

All ten values were below 200.

### Test 4: Additional test

Array: `-5 0 12 -5 8 20 0 3 -1 12`

Target: 0

Expected count: 3

Actual count: 3

Result: Passed.

The values -5, -5, and -1 were counted. Both zeroes were excluded.

### Test 5: Final random run

Actual array: `103 140 4 150 149 122 22 115 105 62`

Target: 75

Expected count: 3

Actual count: 3

Result: Passed.

The values below 75 were 4, 22, and 62. All ten values were within the 1–150 random range.

## Code Explanation

### 1. Why should minimum and maximum start with an actual array element?

Starting both variables with `values[0]` gives them a real value from the array. This ensures the program works with negative numbers and does not depend on an arbitrary starting number.

### 2. How do the for-loop bounds match the array sizes?

Program 1 uses `SIZE = 5`, so its loops use `i < SIZE` and visit indices 0 through 4.

Program 2 uses `SIZE = 10`, so its loops visit indices 0 through 9. This ensures every array element is processed without accessing an invalid index.

### 3. Why does the count use < rather than <=, and when is the counter initialized?

The assignment asks for values strictly less than the target. Therefore, the program uses `<` instead of `<=`. The counter is initialized to zero before the counting loop begins.

### 4. What do the zero-match, all-match, and repeated-value tests check?

The zero-match test checks that the counter remains zero when no elements qualify. The all-match test checks that every element is counted when all values are below the target. The repeated-value tests check that duplicate numbers are handled correctly without changing the minimum, maximum, or counting logic.

## Final Restoration and Verification

Both programs were restored to use random-number generation after the temporary fixed-array tests.

- `array_min_max.cpp`: Restored `rand()` population with a range of 1–100.
- `count_less.cpp`: Restored `rand()` population with a range of 1–150.
- All required fixed-array tests were completed.
- Both final random runs were checked manually against their displayed results.
- Both programs were run separately using OnlineGDB with C++17.
