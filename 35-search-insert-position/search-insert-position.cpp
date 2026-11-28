class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int res=-1;
        int k=0;
        for(int i=0;i<nums.size();i++){
            if(target==nums[i]){
                res=i;
                 k=1;
                break;
            }
           
        }
        if(k==0){
            for(int i=0;i<nums.size();i++){
                if(nums[i]>target){
                    res=i;
                    break;
                }
                else{
                    res=nums.size();
                }
            }

        }return res;

    }
};