#include <iostream>
#include <algorithm>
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

    unordered_map<int, int> count;
    int maxLen=0;
    int left=0;
    for(int right=0;right<n;right++){
        count[arr[right]]++;
        while(count.size()>2){
            count[arr[left]]--;
            if(count[arr[left]]==0){
                count.erase(arr[left]);
            }
            left++;
        }
        maxLen=max(maxLen,right-left+1);
    }
    cout<<maxLen;
    
    return 0;
}