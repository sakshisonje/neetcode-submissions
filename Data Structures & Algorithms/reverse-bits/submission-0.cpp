class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        //4-> 100 --> 001 --> 1
        long long res=0;
        //bit by bit to the end..
        //and it with 1...   0 & 1 = 0 
        //& it with one and shift the 1...
        //1<<31     logic OR 
        for(int i=0;i<32;i++)
        {
            int bit = (n>>i) & 1;
            res = res+(bit<<(31-i));
        }
        return res;
    }
};
