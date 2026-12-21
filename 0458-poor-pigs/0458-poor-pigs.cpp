class Solution {
public:
    int poorPigs(int buckets, int minToDie, int minToTest) {
        int outcome=(minToTest/minToDie)+1;
        int pigs=0;
        while(pow(outcome,pigs)<buckets){
            pigs+=1;
        }
        return pigs;
    }
};