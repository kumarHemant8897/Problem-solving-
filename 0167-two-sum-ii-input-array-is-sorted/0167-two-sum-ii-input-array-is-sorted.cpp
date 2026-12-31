class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        int i=0;
        int j=n-1;
        //sort(nums.begin(),nums.end());

        while(i < j ){
            int sum=nums[i]+nums[j];


            if(sum < target){
                i++;
            }
            else if(sum > target){
                j--;
            }
            else{
                return {i+1,j+1};
            }
        }

        return {};
        
    }
};