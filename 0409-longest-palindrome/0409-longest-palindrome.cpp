class Solution {
public:
    int longestPalindrome(string s) {
        int oddCnt=0;
        unordered_map<char,int>mp;

        for(char ch:s){
            mp[ch]++;
            if(mp[ch] %2 == 1){
                oddCnt++;
            }else{
                oddCnt--;
            }
            // return s.length();
        }
        if(oddCnt > 1){
            return s.length() - oddCnt+1;
            }
         return s.length();
    }
};