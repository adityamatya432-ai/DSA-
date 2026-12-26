class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>mp;
        for(int i = 0;i<bulbs.size();i++){
            if(mp.find(bulbs[i])==mp.end()){
                mp[bulbs[i]]=1;
            }
            else{
                if(mp[bulbs[i]]==1)mp[bulbs[i]]=-1;
                else if(mp[bulbs[i]]==-1){
                    mp[bulbs[i]]=1;
                }
            }
        }

        vector<int>ans;
        for(auto it:mp){
            if(it.second==1)ans.push_back(it.first);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};