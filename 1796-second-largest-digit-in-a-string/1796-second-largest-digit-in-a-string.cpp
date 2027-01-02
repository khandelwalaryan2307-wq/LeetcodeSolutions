class Solution {
public:
    int secondHighest(string s) {
        int ans=0;
        
        vector<int>arr;
        for(int i=0;i<s.size();i++){
            char ch=s[i];

            if(isdigit(ch)){
                int finale=ch-'0';
                arr.push_back(finale);
            }
        }
        sort(arr.begin(),arr.end());
        int n=arr.size();
        if(n==0 || n==1)
         return -1;
       
        for(int i=n-1;i>=1;i--){
            if(arr[i-1]<arr[i]){
              
              return arr[i-1];
            }
              

        }
        
          return -1;
    }
};