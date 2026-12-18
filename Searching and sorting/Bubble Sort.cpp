#include <iostream>
#include<vector>
using namespace std;

void bubblesort(vector<int>& nums){
    int n = nums.size();
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(nums[j]>nums[j+1]){
                swap(nums[j],nums[j+1]);
            }
        }
    }
}

int main() {
    // Write C++ code here
    vector<int> nums = {38,27,5,3,25,69,2};
    bubblesort(nums);

    for(int x : nums){
        cout<<x<<" ";
    }
    return 0;
}