class Solution {
public:
void flip(vector<int>& arr,int end){
    int st=0;
    while(st<end){
        swap(arr[st],arr[end]);
        st++,end--;
    }
}
int find(vector<int>& arr,int t){
    for(int i=0;i<arr.size();i++){
        if(arr[i]==t) return i; 
    }
    return -1;
}
    vector<int> pancakeSort(vector<int>& arr) {
        int end=arr.size();
        vector<int>ans;
        while(end!=1){
            int id=find(arr,end);
            flip(arr,id);
            flip(arr,end-1);
             ans.push_back(id+1);
             ans.push_back(end);
             end--;
        }
        return ans;
    }
};