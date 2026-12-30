#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter no of elements:";
    cin >> n;

    int arr[n];
    cout<<"Enter array:";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        if (arr[i] != 0 && arr[i] != 1) {
            cout << "Invalid binary array";
            return 0;
        }
    }
    int k;
    cout<<"Enter k:";
    cin>>k;

    int left=0;
    int zeroCount=0;
    int maxLength=0;

    for(int i=0;i<n;i++){
        if(arr[i]==0){
            zeroCount++;
        }
        while(zeroCount>k){
            if(arr[left]==0){
                zeroCount--;
            }
            left++;
        }
        maxLength = max(maxLength, i-left+1);
    }
    cout << maxLength;

    return 0;
}