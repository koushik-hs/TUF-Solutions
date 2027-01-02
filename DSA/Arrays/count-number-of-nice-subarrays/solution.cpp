
class Solution {
public:
    int numberOfOddSubarrays(vector<int>& nums, int k) {

        unordered_map<int, int> mp;

        mp[0] = 1;

        int prefix = 0;
        int count = 0;

        for (int num : nums) {

            if (num % 2 != 0) {
                prefix++;
            }

            count += mp[prefix - k];

            mp[prefix]++;
        }

        return count;
    }
};
