class Solution {
public:
    bool isHappy(int n) {
        int sum=0;
        int rem;
        while(n!=1 && n!=4)
        { 
            sum=0;
              while(n>0)
            {
                rem=n%10; //0 //0// 1
                sum= sum + rem*rem;
                n=n/10;
            }
            n=sum;
        }
        return n==1;
    }
};
