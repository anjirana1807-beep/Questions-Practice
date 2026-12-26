class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int sum=0,dsum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            int x=nums[i];
            while(x>0){
                dsum+=x%10;
                x=x/10;   
            }
        }
        return sum-dsum;
    }
};