class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>mp;
        for(int i = 0;i<=1;i++){
            for(int j = 0;j<=1;j++){
                mp[edges[i][j]]++;
            }
        }
        int ans = 0;
        for(auto x:mp){
            if(x.second==2){
                ans=x.first;
                break;
            }
        }
        return ans;
    }
};