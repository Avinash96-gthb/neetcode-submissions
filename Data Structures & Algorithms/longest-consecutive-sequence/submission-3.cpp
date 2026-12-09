// nums = [2,20,4,10,3,4,5]
// sorted = [2,3,4,4,5,10,20]
// max = 0
// current 
// start in 2 then , 3, 4,5, count = 4
// start in 3 


// dry run
// i = 2
// j = 3
// lenght = 1
// j = 2 + 1 therefore current = j = 3 lenght = 2
// j = 4 = 3 + 1 therefore current = j = 4 lenght = 3
// j = 4 != 4 + 1 therefore nothing
// j = 5

// optimal/better methods
// nums = [2,20,4,10,3,4,5]
// hash the element against index
// hash map = {2: 0, 20: 1, 4: [2,5], 10: 3, 3: 4, 5: 6}
// now iterate through this, list but now if the prev number exists skip if none exist chekc for next ones till no longer available

// dry run
// i = 0, nums[i] = 2 
// does 1 exist in hash map (no) therefore current Count = 1, currentVal to find = 3
// while currentVal in hash map increment count and currentVal
// 3 exist in hash map (yes) currentCount = 2, currentVal = 4
// 4 exist in hash map (yes) currentCount = 3 currentVal = 5
// 5 exist in hash map (yes) currentCount = 4 currentVal = 6
// 6 exist in hash map (no) gloabalMax = max(globalMax, 4) = 4
// i = 1 nums[i] = 20, does 19 exist in hash map (no) therefore count = 1 currentVal to find = 21
//21 not in hash map max calcs
// i = 2, nums[i] = 4, 3 in hash map so skip
// i = 3, nums[i] = 10, 9 not in hash map, 11 not in hash map so skip
// i = 4, 2,3,4 in hash map so continue

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() < 1){
            return 0;
        }

        int lenght = 1;
        // hash all the input vals
        // unordered_map<int, int> occurences;

        unordered_set<int> occurences(nums.begin(), nums.end());
        // for (int i = 0; i < nums.size(); i++){
        //     occurences[nums[i]] = i;
        // }

        // iterate through the list now
        for (int i = 0; i < nums.size(); i++){
            // if nums[i] - 1 exists then skip or if nums[i] + 1 does not exist skip
            if (occurences.find(nums[i]-1) != occurences.end() || occurences.find(nums[i] + 1) == occurences.end()){
                continue;
            }

            //check all the vals increasing in the array to check lenght
            int localCount = 1;
            int currentVal = nums[i]+1;
            while (occurences.find(currentVal) != occurences.end()){
                localCount++;
                currentVal++;
            }
            lenght = max(localCount, lenght);
        }
        return lenght;
    }
};
