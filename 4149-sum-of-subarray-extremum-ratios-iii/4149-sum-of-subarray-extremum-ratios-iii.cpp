class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long sum=0;
        long long  c=0;
        for(int i=0;i<nums.size();i++){
            if(i>0 && nums[i]==nums[i-1]) c++;
            else c=1;
            sum+=c;
        }
        return sum;
    }
};