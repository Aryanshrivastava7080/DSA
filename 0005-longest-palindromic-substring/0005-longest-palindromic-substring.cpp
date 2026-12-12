class Solution {
public:
    string longestPalindrome(string s) {
        int start=0;
        int maxlen=1;
        int n=s.length();

        for(int i=0; i<n; i++){
            //odd
            int left=i;
            int rght=i;

             while(left>=0 && rght<n && s[left]==s[rght]){

                if(rght-left+1 > maxlen){
                    maxlen= rght-left+1;
                    start=left;
                }
                left--;
                rght++;
            }

             //even
             left=i;
             rght=i+1;

            while(left>=0 && rght<n && s[left]==s[rght]){
                if(rght-left+1 > maxlen){
                    maxlen= rght-left+1;
                    start=left;
                }
                left--;
                rght++;
            }

        }

           return s.substr(start,maxlen); 
    }
};