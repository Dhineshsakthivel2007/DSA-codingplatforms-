class Solution {
public:
    int edgeScore(vector<int>& edges) {
        int n=edges.size();
       vector<long long> weight(n,0);
       for(int i=0;i<edges.size();i++)
       {
        weight[edges[i]]+=i;
       }
       int ans=0;
       for(int i=1;i<edges.size();i++)
       {
        if(weight[i]>weight[ans])
        {
            ans=i;
        }
       }
       return ans;
    }
};