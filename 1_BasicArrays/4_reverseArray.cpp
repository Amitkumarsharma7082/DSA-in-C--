/*
Question 4 : Reverse Array

Given an array arr of n elements. The task is to reverse the given array. 
The reversal of array should be inplace.

Example 1

Input: n=5, arr = [1,2,3,4,5]
Output: [5,4,3,2,1]
Explanation: The reverse of the array [1,2,3,4,5] is [5,4,3,2,1]
*/
#include <iostream>
using namespace std;
 
class Solution{
public:
    void reverse(int arr[], int n){
        int left = 0;
        int right = n - 1;
        while (left < right) {
            swap(arr[left], arr[right]);
            left++;
            right--;
        }
    }
};
 
// Function to print array
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}
 
int main() {
    int n = 5;
    int arr[] = {5, 4, 3, 2, 1};
    
    // Creating instance of Solution class
    Solution solution;
    cout << "Original array: ";
    printArray(arr, n);
    
    // Function call to reverse the array 
    solution.reverse(arr, n); 
    cout << "Reversed array: ";
    printArray(arr, n);
    
    return 0;
}
 