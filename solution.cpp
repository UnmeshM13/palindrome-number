class Solution {
public:
    bool isPalindrome(int x) {
        long rev_x = 0;
        int temp = x;
        if(x>0){
        
        while(temp!=0){
            rev_x = rev_x*10 + temp % 10;
            temp = temp / 10;
        }

    }
        return (rev_x==x)?true:false;
    }
};