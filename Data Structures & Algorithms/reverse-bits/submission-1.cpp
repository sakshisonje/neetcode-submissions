class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        long long result=0;
        long long bit;
        // while(n>0){
        //     int rem=n%10;// rightmost digit is fetched   -->  
        //     rev=rev*10+rem; //
        //     n=n/10;  //rightmost digit is cut out...
        // }
        // 0 0 0 0  0 1 1 0
        // last digit is e=fetched using to check bits we use &.. we & with 1 so that    0 & 1--> 0
        // bit = n & 1;
        // result = result<<1 | bit  ... 
        // n=n>>1.. 

        for(int i=0;i<32;i++)
        {
            bit=n&1;
            result=(result<<1) | bit;
            n=n>>1;
        }

        return result;
    }
};
