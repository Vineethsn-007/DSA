class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> m;
        int first,sec;
        vector<int> ans;
        for(int i=0;i<nums.size();i++){
            first=nums[i];
            sec=target-nums[i];
            if(m.find(sec)!=m.end()){
                ans.push_back(i);
                ans.push_back(m[sec]);
                break;
            }
            else m[first]=i;
        }
        return ans;
    }
};