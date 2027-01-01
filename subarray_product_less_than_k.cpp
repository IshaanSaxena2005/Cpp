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
    }
    int k;
    cout<<"Enter k:";
    cin>>k;
    if(k <= 1){ 
        cout << 0;
        return 0;
    }

    int left=0;
    int product=1;
    int count=0;

    for(int i=0;i<n;i++){
        product*=arr[i];
        while(product>=k){
            product/=arr[left];
            left++;
        }
        count+= i-left+1;
    }
    cout<<count;

    return 0;
}
