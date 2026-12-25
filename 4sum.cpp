class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
       int n = nums.size();

        set<vector<int>> res;
        for(int i =0;i<n;i++){
            for(int j= i+1;j<n;j++){
                for(int k = j+1;k<n;k++){
                    for(int l = k+1 ;l<n;l++){
                     long long sum = (long long)nums[i] + nums[j] + nums[k] + nums[l];
                        if( sum == target){
                            vector<int> store;
                            store.push_back(nums[i]);
                            store.push_back(nums[j]);
                            store.push_back(nums[k]);
                            store.push_back(nums[l]);
                            sort(store.begin(), store.end());
                            res.insert(store);
                            // store.clear();
                        }
                    }
                }
            }
        }

        // for(int row : res){
        //     for(int x : row){
        //         cout << res;
        //     }
        // }

        vector<vector<int>> ans(res.begin(), res.end());
        return ans;
    }
};
