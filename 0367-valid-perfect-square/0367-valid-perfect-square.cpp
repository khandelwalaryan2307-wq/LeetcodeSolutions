class Solution {
public:
    bool isPerfectSquare(int num) {
        int s=1;
        int e=num;
        while(s<=e){
            long long mid=s+(e-s)/2;
            long long ans=mid*mid;
            if(ans==num)
              return true;
              else if(ans>num)
                e=mid-1;
                else s=mid+1;
        }
        return false;
    }
};