#include<iostream>
using namespace std;
int main(){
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

    for(int i=1;i<n;i++){
        currentMax=max(arr[i], currentMax+arr[i]);
        currentMin=min(arr[i], currentMin+arr[i]);
        maxSum=max(currentMax, maxSum);
        minSum=min(currentMin, minSum);
    }

    minSum=abs(minSum);
    if(minSum<maxSum){
        cout<<maxSum;
    }
    else{
        cout<<minSum;
    }

    return 0;
}