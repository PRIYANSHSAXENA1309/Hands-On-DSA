#include <iostream>
#include<vector>

using namespace std;

// Brute force approach
// int xorBeauty(vector<int> nums){
//     int n = nums.size();
//     int ans = 0;
//     for(int i = 0; i<n; i++){
//         for(int j=0; j<n; j++){
//             for(int k=0; k<n; k++){
//                 int effval = (nums[i] | nums[j]) & nums[k];
//                 ans ^= effval;
//             }
//         }
//     }
//     return ans;
// }

int xorBeauty(vector<int> nums){
    int ans = 0;
    for(int i : nums) ans ^= i;
    return ans;
}

int main() {
    vector<int> nums = {1,2,3,4,5,6};
    int ans = xorBeauty(nums);
    cout<<"The xor beauty of array nums is : "<<ans;
    return 0;
}