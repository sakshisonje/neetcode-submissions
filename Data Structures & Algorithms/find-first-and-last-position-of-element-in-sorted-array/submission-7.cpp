class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int start,end,mid;
        start=0;
        end=nums.size()-1;
        int first=-1,last=-1;

        while(end>=start)
        {
            mid = start + (end - start) / 2;
            if(nums[mid]==target)
            {
                first=mid;
                end=mid-1;
            }
            else if(nums[mid]>target){
                end=mid-1;
            }else{
                start=mid+1;
            }
        }
        start=0,end=nums.size()-1;
        while(end>=start)
        {
            mid = start + (end - start) / 2;
            if(nums[mid]==target)
            {
                last=mid;
                start=mid+1;
            }
            else if(nums[mid]>target){
                end=mid-1;
            }else{
                start=mid+1;
            }
        }
        vector<int> arr(2);
        arr[0]=first;
        arr[1]=last;
        return arr;
    }
};