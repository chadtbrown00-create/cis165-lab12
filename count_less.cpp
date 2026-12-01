
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    const int SIZE = 10;
    const int MIN_VALUE = 1;
    const int MAX_VALUE = 150;

    int values[SIZE];
    int target;
    int count = 0;

    // Seed the random number generator.
    srand(static_cast<unsigned int>(time(0)));

    // Populate the array with random values.
    for (int i = 0; i < SIZE; i++)
    {
        values[i] = MIN_VALUE + rand() % (MAX_VALUE - MIN_VALUE + 1);
    }

    // Ask the user for a target value.
    cout << "Enter a target value: ";
    cin >> target;

    // Count values strictly less than the target.
    for (int i = 0; i < SIZE; i++)
    {
        if (values[i] < target)
        {
            count++;
        }
    }

    // Display the array.
    cout << "Array values: ";

    for (int i = 0; i < SIZE; i++)
    {
        cout << values[i] << " ";
    }

    cout << endl;

    // Display the target and count.
    cout << "Target value: " << target << endl;
    cout << "Values below target: " << count << endl;

    return 0;
}

