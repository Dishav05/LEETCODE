class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int arr[101] ={0};
       for(int i=0;i<bulbs.size();i++)
       {
           arr[bulbs[i]]=1-arr[bulbs[i]];
       }
       vector<int>ans;
       for(int i=0;i<101;i++){
        if(arr[i]==1)
             ans.push_back(i);
       }
       return ans;
        
    }
};