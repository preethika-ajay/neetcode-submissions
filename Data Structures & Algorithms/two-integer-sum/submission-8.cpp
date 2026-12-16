class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // 1. unoptimized two loop
        // for (int i = 0; i < nums.size(); i ++){
        //     for (int j = i + 1; j < nums.size(); j ++) {
        //         if (nums[i] + nums[j] == target) {
        //             return {i, j};
        //         }
        //     }
        // }

        // return {};


        // 2. sorting
        // vector<pair<int, int>> A;

        // for (int i = 0; i < nums.size(); i ++) {
        //     A.push_back({nums[i], i});
        // }

        // sort(A.begin(), A.end());
        // int sum = 0, i = 0, j = nums.size() - 1;
        
        // while (i < j) {
        //     sum = A[i].first + A[j].first;

        //     if (sum == target) 
        //         return {min(A[i].second, A[j].second), max(A[i].second, A[j].second)};
        //     else if (sum < target) 
        //         i ++;
        //     else    
        //         j --;
        // }

        // return {};

        // 3. Hashmap 2 pass
        // unordered_map<int, int> A;

        // for (int i = 0; i < nums.size(); i ++) {
        //     A[nums[i]] = i;
        // }

        // for (int i = 0; i < nums.size(); i ++) {
        //     int diff = target - nums[i];

        //     if (A.count(diff) && A[diff] != i) {
        //         return {i, A[diff]};
        //     }
        // }

        // return {};

        // 4. One pass hasmap
        unordered_map<int, int> A;

        for (int i = 0; i < nums.size(); i ++) {
            int diff = target - nums[i];

            if (A.find(diff) != A.end()) {
                return {A[diff], i};
            }

            A.insert({nums[i], i});
        }

        return {};

    }
};
