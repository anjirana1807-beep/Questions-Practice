class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int l=numAdults/4;
        int r=numChildren/8;
        if(r<l){
            return r*5;
        }
        return 5*((numAdults+numChildren)/12);
    }
};