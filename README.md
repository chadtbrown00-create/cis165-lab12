# Lab 12: Array Min/Max and Counting Values

**Course:** CIS-165-W198

## Program 1: Array Minimum and Maximum

### Initial Plan

For the first program, I am going to create an array with 5 random numbers. I will use a for loop to fill the array and then go through the numbers to find the smallest and largest values. I will start by setting both the minimum and maximum to the first number in the array. Then I will compare the rest of the numbers to find the correct results.

### Program Description

The program creates an array of 5 random numbers between 1 and 100. It uses a for loop to fill the array and another loop to find the smallest and largest values. The results and the array values are then displayed.

### How to Run

Compile using C++17:

```bash
g++ -std=c++17 -Wall -Wextra array_min_max.cpp -o array_min_max
```

Run:

```bash
./array_min_max
```

I used OnlineGDB with C++17 to compile and run the program.

### Testing

| Test | Array Values | Expected Minimum | Expected Maximum | Actual Result |
|---|---|---:|---:|---|
| 1 | 8, 3, 12, 3, 6 | 3 | 12 | Passed |
| 2 | -8, -3, -12, -3, -6 | -12 | -3 | Passed |
| 3 | 5, 5, 5, 5, 5 | 5 | 5 | Passed |
| 4 | 14, -2, 0, 14, 6 | -2 | 14 | Passed |
| Final random test | 34, 19, 2, 62, 74 | 2 | 74 | Passed |

The final random test produced the correct minimum and maximum values. All generated numbers were within the required range of 1–100.

## Program 2: Count Values Below a Target

### Initial Plan

For the second program, I am going to create an array with 10 random numbers. The program will ask the user to enter a target number. I will use a for loop to check each number in the array and count how many are less than the target. I will make sure the program only counts numbers that are strictly less than the target, not numbers that are equal to it.

### Program Description

The program creates an array of 10 random numbers between 1 and 150. It asks the user to enter a target value and uses a for loop to count how many array values are strictly less than the target. It then displays the array, target value, and count.

### How to Run

Compile using C++17:

```bash
g++ -std=c++17 -Wall -Wextra count_less.cpp -o count_less
```

Run:

```bash
./count_less
```

I used OnlineGDB with C++17 to compile and run the program.

### Testing

| Test | Target | Expected Count | Actual Count | Result |
|---|---:|---:|---:|---|
| 1. Assignment array | 10 | 2 | 2 | Passed |
| 2. Assignment array | 0 | 0 | 0 | Passed |
| 3. Assignment array | 200 | 10 | 10 | Passed |
| 4. Additional array with negative values | 0 | 3 | 3 | Passed |
| Final random test | 75 | 3 | 3 | Passed |

The assignment array used for the first three tests was:

`8, 10, 125, 17, 50, 5, 13, 138, 87, 90`

For Test 1, the program correctly counted only 8 and 5. It did not count 10 because the condition checks for values strictly less than the target.

The additional test used this array:

`-5, 0, 12, -5, 8, 20, 0, 3, -1, 12`

With a target of 0, the program correctly counted -5, -5, and -1.

The final random test used a target of 75 and generated:

`103, 140, 4, 150, 149, 122, 22, 115, 105, 62`

The program correctly counted 3 values below 75: 4, 22, and 62. All generated numbers were within the required range of 1–150.

## Program Explanations

### 1. How does the program find the smallest and largest values?

The program starts by setting the minimum and maximum variables equal to the first element in the array. It then uses a for loop to compare each element with the current minimum and maximum. If a smaller or larger value is found, the corresponding variable is updated.

### 2. Why initialize minimum and maximum with the first array element?

Initializing both variables with the first array element allows the program to work with positive numbers, negative numbers, and arrays where all values are the same. It also avoids assuming that the values will always be positive.

### 3. How does the second program count values below the target?

The program starts the count at zero and uses a for loop to check every element in the array. If an element is less than the target, the count increases by one.

### 4. What is the difference between less than and less than or equal to?

The less-than operator (`<`) only counts values that are smaller than the target. The less-than-or-equal-to operator (`<=`) would also count values that are equal to the target. This program uses `<` because it needs to count only values strictly below the target.

## Final Testing Summary

Both programs were tested using the required assignment examples and additional test cases. The expected results matched the actual results in all reported tests.

After testing, both programs were restored to their random-number generation versions. The final random runs were checked to make sure the programs still produced the correct results.
