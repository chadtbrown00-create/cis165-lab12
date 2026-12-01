
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    const int SIZE = 5;
    const int MIN_VALUE = 1;
    const int MAX_VALUE = 100;

    int values[SIZE];

    // Seed the random number generator.
    srand(static_cast<unsigned int>(time(0)));

    // Populate the array with random values.
    for (int i = 0; i < SIZE; i++)
    {
        values[i] = MIN_VALUE + rand() % (MAX_VALUE - MIN_VALUE + 1);
    }

    // Initialize minimum and maximum using the first element.
    int minimum = values[0];
    int maximum = values[0];

    // Find the smallest and largest values.
    for (int i = 0; i < SIZE; i++)
    {
        if (values[i] < minimum)
        {
            minimum = values[i];
        }

        if (values[i] > maximum)
        {
            maximum = values[i];
        }
    }

    // Display the array.
    cout << "Array values: ";

    for (int i = 0; i < SIZE; i++)
    {
        cout << values[i] << " ";
    }

    cout << endl;

    // Display the results.
    cout << "Smallest value: " << minimum << endl;
    cout << "Largest value: " << maximum << endl;

    return 0;
}

