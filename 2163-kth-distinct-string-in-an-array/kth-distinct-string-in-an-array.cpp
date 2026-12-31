class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(auto x : arr){
            mp[x]++;
        }
        string ans;
        int i = 0;
        for(auto x:arr){
            if(mp[x]==1)i++;
            if(i==k){
                ans = x;
                break;
            }
        }
        return ans;
    }
};