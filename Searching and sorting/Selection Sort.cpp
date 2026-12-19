#include <iostream>
#include<vector>
using namespace std; 

void selection_sort(vector<int>& nums){
    int n = nums.size();
    for(int i=0;i<n-1;i++){
        int minIdx  = i;
        for(int j=i+1;j<n;j++){
            if(nums[j]<nums[minIdx]){
                minIdx = j;
            }
        }
        swap(nums[minIdx],nums[i]);
    }
}

int main() {
    // Write C++ code here
    vector<int> nums={34,5,6,87,2,1,9};
    selection_sort(nums);
    for(int x : nums){
        cout<<x<< " ";
    }
    return 0;
}