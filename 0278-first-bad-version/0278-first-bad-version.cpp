// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long  left=1;
        long right=n;
        while(left<=right){
            long mid=left+(right-left)/2;
            bool res= isBadVersion(mid);

            if(res){
                right=mid-1;
            }else{
                left=mid+1;
            }
        }
        return left;
    }
};