class Solution {
public:

    int getpivot(vector<int> &nums){
        int size=nums.size()-1;
        int start=0;
        int end=size;

        while(start<end){
            int mid=start+(end-start)/2;
            if(nums[mid]>=nums[0]){
                start=mid+1;
            }
            else{
                end=mid;
            }
        }
        return start;
    }

    int binary(vector<int> &nums, int start, int end,int target){
        while(start<=end){
            int mid=start+(end-start)/2;
            if(nums[mid]==target){
                return mid;
            }
            else if(nums[mid]>target){
                end=mid-1;
            }
            else{
                start=mid+1;
            }
        }
        return -1;
    }


    int search(vector<int>& nums, int target) {
        int size=nums.size()-1;
        int start=0;
        int end=size;
        int pivot=getpivot(nums);
        if(target>=nums[pivot] && target<=nums[end]){
            return binary(nums,pivot,end,target);
        }
        else{
            return binary(nums,start,pivot-1,target);
        }
        return 0;
    }
};