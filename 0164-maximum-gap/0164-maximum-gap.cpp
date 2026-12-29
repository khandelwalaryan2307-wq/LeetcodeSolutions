class Solution {
public:
    int maximumGap(vector<int>& nums) {
        if(nums.size()<2)
          return 0;
          int maxi=INT_MIN;
          sort(nums.begin(),nums.end());
          for(int i=0;i<nums.size()-1;i++){
               if(nums[i+1]-nums[i]>maxi){
                maxi=nums[i+1]-nums[i];
               }
          }
          return maxi;
    }
};