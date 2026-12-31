#include <iostream>
#include <algorithm>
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
    int target;
    cout<<"Enter target:";
    cin>>target;
    int left=0;
    int sum=0;
    int minLen=n+1;
    for(int right=0;right<n;right++){
        sum+=arr[right];
        while(sum>=target){
            minLen=min(minLen, right-left+1);
            sum-=arr[left];
            left++;
        }
    }
    if (minLen == n + 1) {
        cout << 0;
    }
    else {
        cout << minLen;
    }
    return 0;
}