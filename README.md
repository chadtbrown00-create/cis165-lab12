# CIS-165 Lab 12: Array Extremes and Counting Values

**Course Section:** CIS-165-W198

## Initial Plan

### Program 1: Array Minimum and Maximum

I will create an integer array named `values` containing five elements. I will use `rand()` and a `for` loop to populate the array with random integers. I will initialize the minimum and maximum variables using the first array element. Then I will use another `for` loop to compare each element against the current minimum and maximum. Finally, I will display the array, its smallest value, and its largest value.

### Program 2: Count Values Below a Target

I will create an integer array containing ten elements using the named constant `SIZE = 10`. I will populate the array with random integers using `rand()` and a `for` loop. I will ask the user to enter an integer target and initialize a counter to zero. Another `for` loop will check each array element and increase the counter only when the element is strictly less than the target. Finally, I will display the array, the target, and the number of values below it.

### Testing Plan

I will first test both programs using the fixed arrays provided in the assignment. I will calculate the expected results before running each test and compare them with the actual output. I will also create an additional test for each program. After completing the fixed tests, I will restore random-number generation, run both final programs, and manually verify their results.
