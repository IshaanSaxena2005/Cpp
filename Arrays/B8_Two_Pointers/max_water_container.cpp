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

    int left=0;
    int right=n-1;
    int maxArea=0;
    while(left < right){
        int area = (right - left) * min(arr[left], arr[right]);
        if(arr[left]<arr[right]){
            left++;
        }
        else if(arr[left]>arr[right]){
            right--;
        }
        else if(arr[left]==arr[right]){
            right--;
        }
        maxArea=max(area, maxArea);
    }
    cout<<"Max Area:"<<maxArea;
    return 0;
}