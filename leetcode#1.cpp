#include<bits/stdc++.h>
using namespace std;

vector<int> twoSum(vector<int> & nums, int target){
    unordered_map<int,int> p;

    for(int i=0; i<nums.size(); i++){
        int compliment = target - nums[i];

        if(p.find(compliment) != p.end()){
            return {p[compliment], i};
        }
        p[nums[i]] = i;
    }

    return {};
}

int main(){
    vector<int> nums = {1, 3, 5, 7, 9};
    int target =11;

    vector<int> ans = twoSum(nums, target);

    for(int i=0; i<ans.size(); i++){
        cout << ans[i] << " ";
    }
    return 0;
}