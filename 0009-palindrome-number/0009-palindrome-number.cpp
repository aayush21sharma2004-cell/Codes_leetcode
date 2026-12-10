class Solution {
public:
    bool isPalindrome(int x) {
        long long rev=0;
        int dup=x;
        while(x>0) {
            int digit=x%10;
            rev=(rev*10)+digit;
            x=x/10;
        }
            if(rev==dup){
                return 1;
            }
            return 0;

        }
    
};