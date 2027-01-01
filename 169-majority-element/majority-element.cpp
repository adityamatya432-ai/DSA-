class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int major = nums[0];
        int count = 1;
        for(int i = 1;i<nums.size();i++){
            if(nums[i] == major){
                count++;
            }
            else{
                count--;
                if(count==-1){
                    major = nums[i];
                    count=1;
                }
            }
        }
        int total = 0;
        for(int i = 0;i<nums.size();i++){
            if(nums[i]==major)total+=1;
        }
        int ans = 0;
        if(total>nums.size()/2)ans = major;
        return ans;
    }
};