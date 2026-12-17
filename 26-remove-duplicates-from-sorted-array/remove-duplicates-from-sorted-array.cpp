class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n=nums.size();
        int k=0;
        int i=0,j=i+1;
        nums[k]=nums[i];
        k++;
        while(j<n){
            if(nums[i]!=nums[j]){
                nums[k]=nums[j];
                k++;
               i++;
                j++;
            }else{
                j++;
                i++;
            }
        }
        return k;
    }
};