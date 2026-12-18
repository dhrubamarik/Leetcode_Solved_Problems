#include <iostream>
#include<vector>
using namespace std;

void insertion_sort(vector<int>& nums){
    int n = nums.size();
    for(int i=1;i<n;i++){
        int key = nums[i];
        int j = i-1;
        while(j>=0 && key< nums[j]){
            nums[j+1] = nums[j];
            j--;
        }
        nums[j+1] = key;
    }
}

int main() {
    // Write C++ code here
    vector<int> nums = {38,27,5,3,25,69,2};
    insertion_sort(nums);

    for(int x : nums){
        cout<<x<<" ";
    }
    return 0;
}