class Solution {
public:
    string reverseVowels(string s) {
        int i=0;
        int e=s.size()-1;

        while(i<e) {

            if(s[i]!='a' && s[i]!='e' && s[i]!='i' && s[i]!='o' && s[i]!='u' &&
               s[i]!='A' && s[i]!='E' && s[i]!='I' && s[i]!='O' && s[i]!='U') {
                i++;
            }

            else if(s[e]!='a' && s[e]!='e' && s[e]!='i' && s[e]!='o' && s[e]!='u' &&
                    s[e]!='A' && s[e]!='E' && s[e]!='I' && s[e]!='O' && s[e]!='U') {
                e--;
            }

            else {
                swap(s[i],s[e]);
                i++;
                e--;
            }
        }

        return s;
    }
};