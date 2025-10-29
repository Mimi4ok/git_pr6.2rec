// gitpr6.2rek.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include <cstdlib>
using namespace std;

void generateArrayRec(int arr[], int n, int minVal, int maxVal, int index = 0) {
    if (index >= n) return;
    arr[index] = minVal + rand() % (maxVal - minVal + 1);
    generateArrayRec(arr, n, minVal, maxVal, index + 1);
}

void printArrayRec(const int arr[], int n, int index = 0) {
    if (index >= n) {
        cout << endl;
        return;
    }
    cout << setw(4) << arr[index];
    printArrayRec(arr, n, index + 1);
}

int findMinIndexRec(const int arr[], int n, int index = 0, int minIndex = 0) {
    if (index >= n) return minIndex;
    if (arr[index] < arr[minIndex]) minIndex = index;
    return findMinIndexRec(arr, n, index + 1, minIndex);
}

int findMaxIndexRec(const int arr[], int n, int index = 0, int maxIndex = 0) {
    if (index >= n) return maxIndex;
    if (arr[index] > arr[maxIndex]) maxIndex = index;
    return findMaxIndexRec(arr, n, index + 1, maxIndex);
}

void swapElements(int arr[], int i, int j) {
    int temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
}

void swapMinMaxRec(int arr[], int n) {
    int minIndex = findMinIndexRec(arr, n);
    int maxIndex = findMaxIndexRec(arr, n);
    swapElements(arr, minIndex, maxIndex);
}

int main() {
    srand(time(NULL));
    const int n = 10;
    int arr[n];
    int minVal = 1;
    int maxVal = 100;

    generateArrayRec(arr, n, minVal, maxVal);

    cout << "Original array:" << endl;
    printArrayRec(arr, n);

    swapMinMaxRec(arr, n);

    cout << "Modified array:" << endl;
    printArrayRec(arr, n);

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
