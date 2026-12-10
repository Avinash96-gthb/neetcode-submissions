class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> sol;

        for (int i = 0; i < nums.size() - 2; i++){
            if (i > 0 && nums[i] == nums[i-1]){
                continue;
            }
            int left = i+1;
            int right = nums.size()-1;
            while (left < right){
                if (nums[i] + nums[left] + nums[right] == 0){
                    sol.push_back({nums[i], nums[left], nums[right]});
                    int currentLeft = left;
                    while (currentLeft < nums.size() - 1 && nums[currentLeft] == nums[left] ){
                        currentLeft++;
                    }
                    left = currentLeft;
                    int currentRight = right;
                    while (currentRight > 0 && nums[currentRight] == nums[right]){
                        currentRight--;
                    }
                    right = currentRight;
                } else if (nums[i] + nums[left] + nums[right] > 0){
                    right--;
                } else {
                    left++;
                }
            }
        }
        return sol;
        
    }
};
