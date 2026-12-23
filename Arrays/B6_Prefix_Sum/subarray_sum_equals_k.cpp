#include <iostream>
#include <unordered_map>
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

    int prefixSum=0;
    int answer=0;
    unordered_map<int, int> freq;
    freq[0]=1;
    for(int right=0;right<n;right++){
        prefixSum+=arr[right];
        int prevPrefixSum=prefixSum-k;
        answer+=freq[prevPrefixSum];
        freq[prefixSum]++;
    }
    cout<<answer;
    return 0;
}