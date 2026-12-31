class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>mp;
        for(int i=0;i<edges.size();i++){
            int a=edges[i][0];
            int b=edges[i][1];
            mp[a]++;
            mp[b]++;
        }
        for(auto x:mp){
            if(x.second==edges.size()){
                return x.first;
            }
        }
        return -1;
    }
};