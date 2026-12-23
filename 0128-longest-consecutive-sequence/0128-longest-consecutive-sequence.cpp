class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> values(nums.begin(),nums.end()); // stores different values

        int longestLen = 0;
        // Examine every distinct value as a possible sequence start.
        for(auto val : values){
            // A present predecessor means this value lies inside a sequence.
            if(values.count(val-1)){
                continue;
            }
            int currentLen = 1;
            int nextVal = val+1;

            // Extend the sequence while each next consecutive value exists.
            while(values.count(nextVal)){
                currentLen ++;
                nextVal ++;
            }
            longestLen = max(longestLen,currentLen);
        }
        return longestLen;
    }
};