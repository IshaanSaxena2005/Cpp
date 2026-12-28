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
    int sum=0;
    int maxCount=0;
    for(int i=0;i<n;i++){
        if (arr[i]==1){
            sum++;
        }
        else{
            sum=0;
        }
        maxCount=max(sum, maxCount);
    }
    cout<<maxCount;
    return 0;
}