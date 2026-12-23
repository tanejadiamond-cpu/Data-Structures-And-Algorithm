#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        for(int i = 0; i < nums.size(); i++){
            for(int j = i+1; j< nums.size(); j++){
                if(target == nums[i] + nums[j]){
                    return {i, j};
                }    
            }
        }
    return {-1};
    }
};

int main(){
    vector<int> arr = {1,7,9,3,4};
    Solution obj;
    int target = 10;
    vector<int> ans = obj.twoSum(arr,target);
    cout << ans[0] <<", "<< ans[1];

    return 0;
}