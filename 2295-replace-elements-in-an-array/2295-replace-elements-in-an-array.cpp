class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        // hashmap to store operations 
        unordered_map<int, int>mp;
        int n = nums.size();

        for(int i=0; i<n; i++){
            mp[nums[i]] = i;
        }

        for(auto &op : operations){
            
            int puraniwali = op[0];
            int nayiwali = op[1];

            //hashmap  -----> O(1)
            int ip = mp[puraniwali];

            nums[ip] = nayiwali;

            mp.erase(puraniwali);

            mp[nayiwali] = ip;
        }

        return nums;
        
    }
};