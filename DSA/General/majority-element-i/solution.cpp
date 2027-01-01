class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int vote=0;
        int elem= nums[0];
        for(auto it: nums){
            if(elem==it) vote++;
            else if(vote>0)vote--;
            else{
                elem= it;
                vote=1;
            }
        }
        return elem;
    }
};