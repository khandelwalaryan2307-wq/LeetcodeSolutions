class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int>finale;
        for(int i=0;i<nums.size();i++){
            finale.push_back(nums[i]);
        }
        
        for(int i=0;i<nums.size();i++){
            finale.push_back(nums[i]);
        }
        return finale;
    }
};