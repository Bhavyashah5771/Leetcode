class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i=0,k=0;
        while(i<nums.size()){
            if(nums[i]!=nums[k]){
                k++;
                nums[k]=nums[i];
            }
            i++;
        }
        return k+1;
    }
};