// class Solution {
// public:
//     int pivotIndex(vector<int>& nums) {

//         // leftSum = sum of all elements to the left of current index
//         int leftSum = 0;

//         // rightSum = total sum of array (later we subtract elements to simulate right side)
//         int rightSum = 0;
//         for(int i = 0; i < nums.size(); i++){
//             rightSum += nums[i];
//         }

//         // Traverse array and check pivot condition
//         for(int i = 0; i < nums.size(); i++){

//             // If left sum equals right sum minus current element,
//             // then current index is pivot (because nums[i] is not included in either side)
//             if(leftSum == rightSum - nums[i]){
//                 return i;
//             }

//             // Move current element from right side to left side
//             rightSum -= nums[i];
//             leftSum += nums[i];
//         }

//         // No pivot found
//         return -1;
//     }
// };

class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int leftSum = 0;
        int rightSum = 0;
        for(int i=0 ; i<nums.size() ; i++){
            rightSum += nums[i];
        }

        for(int i=0 ; i<nums.size() ; i++){
            if(leftSum == rightSum - nums[i]){
                return i;
            }
            leftSum += nums[i];
            rightSum -= nums[i];
        }
        return -1;
    }
};
