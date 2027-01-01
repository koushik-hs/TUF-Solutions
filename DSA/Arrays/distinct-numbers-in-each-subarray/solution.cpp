class Solution {
public:
 vector<int> distinctNumbers(vector<int>& nums, int k) {
     // Your code goes here
     int n=nums.size();
     vector<int> ans;
     unordered_map<int, int> mp;
     for(int i=0;i<k;i++){
        mp[nums[i]]++;
     }
     ans.push_back(mp.size());
     for(int i=1;i<n-k+1;i++){
        mp[nums[i-1]]--;
        if(mp[nums[i-1]]==0) mp.erase(nums[i-1]);
        mp[nums[i+k-1]]++;
        ans.push_back(mp.size());
     }
     return ans;
 }
};
