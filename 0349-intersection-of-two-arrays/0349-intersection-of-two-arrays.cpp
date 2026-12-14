class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        vector<int>ans;
        vector<int>finale;
        for(int i=0;i<nums1.size();i++){
            for(int j=0;j<nums2.size();j++){
                if(nums1[i]==nums2[j]){
                      
                    ans.push_back(nums1[i]);
                }
            }
        }
        sort(ans.begin(),ans.end());
        int i=0;
        int j=1;
        while(j<ans.size()){
            if(ans[j]!=ans[i]){
               swap(ans[i+1],ans[j]);
              j++;
              i++;
            }
            else{
                j++;
            }

        }
        if(ans.size()==0)
    return finale;
   for(int m=0;m<=i;m++ ){
    finale.push_back(ans[m]);
   }
   return finale;
    }
};