// class Solution {
// public:
//     vector<int> productExceptSelf(vector<int>& nums) {
//         vector<int> answer(nums.size(),0);
//         for(int i=0 ; i<nums.size() ; i++){
//             long long prod = 1;
//             if(nums[i]==0){
//                 for(int j=0 ; j<nums.size() ; j++){
//                     if(i==j) continue;
//                     prod*=nums[j];
//                 }
//             }
//             else{
//                 for(int j=0 ; j<nums.size() ; j++){
//                     prod*=nums[j];
//                 }
//             }
//             if(nums[i]!=0)
//                 prod/=nums[i];
//             answer[i] = prod;
//         }
//         return answer;
//     }
// };

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans(nums.size(),0);
        long long prod = 1;
        // calculate the whole product of the array
        for(int i=0 ; i<nums.size() ; i++){
            prod *= nums[i];
        }
        // fill the answer array by diving the index element by the prod to avoid prod of that index
        for(int i=0 ; i<nums.size() ; i++){
            // case handeled if 0 occurs (zerodivision error handled)
            if(nums[i]==0){
                long long prod2 = 1;
                for(int j=0 ; j<nums.size() ; j++){
                    if(i==j) continue;
                    prod2 *= nums[j];
                }
                ans[i] = prod2;
            }
            else ans[i] = prod/nums[i];
        }
        return ans;
    }
};