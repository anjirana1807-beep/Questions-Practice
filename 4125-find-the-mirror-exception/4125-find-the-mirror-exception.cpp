class Solution {
public:
 int reverse(int x){
    int n=0;
    while(x>0){
        int d=x%10;
        n=n*10+d;
        x/=10;
    }
    return n;
 }
    int findMirrorException(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            int rev=reverse(nums[i]);
            bool found=false;
            for(int j=0;j<nums.size();j++){
                if(rev==nums[j]){
                    found=true;
                    break;
                }
            }
            if(!found){
            return nums[i];
            }
        }
            return -1;
    }
};