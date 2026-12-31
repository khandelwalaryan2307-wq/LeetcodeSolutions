class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int>arr;
        for(int i=0;i<edges.size();i++){
            for(int j=0;j<edges[0].size();j++){
                arr.push_back(edges[i][j]);
            }
        }
        unordered_map<int,int>freq;
        int max_freq=-1;
        int ans=-1;
        for(int i=0;i<arr.size();i++){
            freq[arr[i]]++;
            if(freq[arr[i]] > max_freq){
                max_freq=freq[arr[i]];
                ans=arr[i];

        }
        
    }
    return ans;
    }
};