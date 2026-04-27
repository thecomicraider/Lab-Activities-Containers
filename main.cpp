//James Morales 04/26/26 Lab Activities Containers
//Gemini used to assist with naming, structure, and ensuring tasks were all completed

#include <iostream>
#include <vector>

using namespace std;

// This portion of the code is to satisfy the Submission Task about debgugging
void PrintVector(const vector<int>& numbers) {
    for (size_t i = 0; i < numbers.size(); ++i) {
        cout << numbers.at(i) << (i == numbers.size() - 1 ? "" : ", ");
    }
    cout << endl;
}

// The following code implements the Partition primary function
int Partition(vector<int>& numbers, int lowIndex, int highIndex) {
    // This code selects my midpoint
    int midpoint = lowIndex + (highIndex - lowIndex) / 2;
    int pivot = numbers.at(midpoint);

    int low = lowIndex;
    int high = highIndex;

    bool done = false;
    while (!done) {
        // this portion of the code satisfies the swap low and high pointers
        while (numbers.at(low) < pivot) {
            low++;
        }


        while (pivot < numbers.at(high)) {
            high--;
        }

        // Check if pointers crossed
        if (low >= high) {
            done = true;
        } else {
            // Swap out-of-place elements
            int temp = numbers.at(low);
            numbers.at(low) = numbers.at(high);
            numbers.at(high) = temp;

            low++;
            high--;
        }
    }
    return high;
}

// the following portion of the code handles the quicksort primary function
void Quicksort(vector<int>& numbers, int lowIndex, int highIndex) {

    if (lowIndex >= highIndex) {
        return;
    }


    int lowEndIndex = Partition(numbers, lowIndex, highIndex);

    // this portion of the code is meant to output where we are at in the process
    cout << "The partition result is: ";
    PrintVector(numbers);

    // this portion is meant to satisfy the recurse step
    Quicksort(numbers, lowIndex, lowEndIndex);

    Quicksort(numbers, lowEndIndex + 1, highIndex);
}

int main() {
    // Sample Trace
    vector<int> numbers = {10, 2, 5, 8, 1, 9, 7};

    cout << "Initial: ";
    PrintVector(numbers);
    cout << "---" << endl;

    Quicksort(numbers, 0, numbers.size() - 1);

    cout << "---" << endl;
    cout << "Final Sorted: ";
    PrintVector(numbers);

    return 0;
}