class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int ans=nums[0];
        int temp=1;
        for(auto it: nums){
            temp*=it;
            ans=max(ans, temp);
            if(temp==0) temp=1;
        }
        int n=nums.size();
        temp=1;
        for(int i=n-1;i>=0;i--){
            temp*=nums[i];
            ans=max(ans, temp);
            if(temp==0) temp=1;
        }
        return ans;
    }
};