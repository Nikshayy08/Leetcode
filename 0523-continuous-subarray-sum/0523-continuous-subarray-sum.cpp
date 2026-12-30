class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {

        vector<int> prefix(nums.size()+1,0);
        prefix[0] = 0;
        for(int i=1 ; i<=nums.size() ; i++){
            prefix[i] += nums[i-1] + prefix[i-1];
        }
        unordered_map<int,int> map;
        map[0] = 0;
        for(int i=1 ; i<=nums.size() ; i++){
            int remainder = prefix[i]%k;
            if(map.find(remainder)!=map.end()){
                if(i-map[remainder]>=2)
                    return true;
            }
            map.insert({remainder,i});
        }
        return false;
    }
};