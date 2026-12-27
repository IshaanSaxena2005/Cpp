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
    int currentMax=arr[0];
    int currentMin=arr[0];
    int maxSum=arr[0];
    int minSum=arr[0];
    int totalSum=arr[0];

    for(int i=1;i<n;i++){
        totalSum+=arr[i];
        currentMax=max(arr[i], currentMax+arr[i]);
        currentMin=min(arr[i], currentMin+arr[i]);
        maxSum= max(currentMax, maxSum);
        minSum= min(currentMin, minSum);
    }

    int answer;
    if(maxSum<0){
        answer=maxSum;
    }
    else{
        answer=max(maxSum, totalSum-minSum);
    }
    cout<<answer;
    return 0;
}