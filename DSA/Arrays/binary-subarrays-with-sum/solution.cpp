class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        //your code goes here
        unordered_map<int, int> mp;
        mp[0]++;
        int ans=0;
        int temp=0;
        for(auto it: nums){
            temp+=it;
            int ch= temp-goal;
            if(mp.find(ch)!=mp.end()){
                ans+=mp[ch];
            }
            mp[temp]++;
        }
        return ans;
    }
};