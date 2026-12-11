#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter no of elements:";
    cin >> n;

    int arr[n];
    cout<<"Enter array:";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int currentSum=arr[0];
    int maxSum=arr[0];
    for(int i=1;i<n;i++){
        currentSum= max(arr[i], currentSum+arr[i]);
        maxSum= max(currentSum, maxSum);
    }
    cout<<maxSum;
    return 0;
}