class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        k=k%nums.size();
        if(nums.size()==0 || nums.size()==1 || k==0) return;

        vector<int> temp;

        for(int i=nums.size()-k;i<nums.size();i++) temp.emplace_back(nums[i]);

        for(int i=nums.size()-k-1;i>=0;i--) nums[i+k]=nums[i];

        for(int i=0,j=0;i<k && j<k;i++,j++) nums[i]=temp[j];
    }
};