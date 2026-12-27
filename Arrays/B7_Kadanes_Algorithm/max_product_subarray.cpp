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
    int maxProduct=arr[0];
    int minProduct=arr[0];
    int answer=arr[0];
    for(int i=1;i<n;i++){
        int tempMax=maxProduct;
        int tempMin=minProduct;
        maxProduct=max(arr[i], max(arr[i]*tempMax, arr[i]*tempMin));
        minProduct=min(arr[i], min(arr[i]*tempMax, arr[i]*tempMin));
        answer=max(answer,maxProduct);
    }
    cout<<answer;
    return 0;
}