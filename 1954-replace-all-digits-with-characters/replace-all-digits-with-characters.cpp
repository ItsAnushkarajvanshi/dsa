class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();
        string k;
        k+=s[0];
        for(int i=1;i<n;i++){
           if(s[i]>='0'&&s[i]<='9'){
            k+=s[i-1]+(s[i] - '0');
           }
           else {
            k+=s[i];
           }
        }
        return k;

    }
};