class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> arr;

        sort(nums.begin(), nums.end());

        int k = nums.size()/3;
        int cnt = 1;

        for(int i=1; i<nums.size(); i++) {

            if(nums[i] == nums[i-1]) {
                cnt++;
            }
            else {
                if(cnt > k) {
                    arr.push_back(nums[i-1]);
                }
                cnt = 1;
            }
        }

        if(cnt > k) {
            arr.push_back(nums[nums.size()-1]);
        }

        return arr;
    }
};