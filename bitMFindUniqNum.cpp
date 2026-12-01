#include <iostream>
#include<vector>

using namespace std;

void findUniqNum(vector<int> nums){
    int ans = nums[0];
    for(int i =1; i<nums.size(); i++){
        ans ^= nums[i]; 
    }
    cout<<"The unique number is : "<<ans;
}

int main() {
    vector<int> nums = {1,2,3,4,3,2,1};
    findUniqNum(nums);
    return 0;
}