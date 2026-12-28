class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int j=-101,i=0,k=0;
        while(i<nums.size()){
            if(nums[i]==nums[k]){
                i++;
            }
            else{
                k++;
                nums[k]=nums[i];
            }
        }
        return k+1;
    }
};