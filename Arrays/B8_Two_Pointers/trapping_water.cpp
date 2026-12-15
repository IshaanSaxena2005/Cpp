#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter no of elements:";
    cin>>n;
    int height[n];
    cout<<"Enter array:";
    for(int i=0;i<n;i++){
        cin>>height[i];
    }
    int left=0;
    int right=n-1;
    int leftMax=0;
    int rightMax=0;
    int totalWater=0;
    while(left < right){
        if(height[left]<=height[right]){
            if(height[left]<leftMax){
                totalWater+=leftMax-height[left];
            }
            else {
                leftMax=height[left];
            }
            left++;
        }
        else{
            if(height[right]<rightMax){
                totalWater+=rightMax-height[right];
            }
            else {
                rightMax=height[right];
            }
            right--;
        }
    }
    cout<<"Trapped Water:"<<totalWater;
    return 0;
}