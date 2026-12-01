#include "functions.hpp"
#include <iostream> 
#include <string>
using namespace std;
int sumArray(const int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += arr[i];
    }
    return sum;}

int findMax(const int arr[], int n) {
    if (n <= 0) {
        cout << ("Array size must be greater than 0");
    }
    int maxVal = arr[0];
    for (int i = 1; i < n; ++i) {
        if (arr[i] >= maxVal) {
            maxVal = arr[i];
        }
    }
    return maxVal;

}
void reverseArray(int arr[], int n)
{
    
    int first = 0;
    int last = n - 1;
    while (first < last) {
        int temp = arr[first];
        arr[first] = arr[last];
        arr[last] = temp;
        first++;
        last--;
    }

}
bool isSorted(const int arr[], int n) {

    for(int i = 1; i < n; i++){
        if(arr[i] < arr[i - 1]){
            return false;
        }
    }
    return true;
}


int countGreaterThanAverage(const int arr[], int n)
{
    int count = 0;
    int sum = sumArray(arr, n);
    for (int i = 0; i < n; ++i) {
        if (arr[i] * n> sum) {
            count++;
        }
    }
    return count;
}




