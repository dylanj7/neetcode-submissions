class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int j;
        unordered_map <int,int> finding; //creates the map
        for(int i = 0; i <nums.size(); i++){ //loop
            int compliment = target-nums[i]; //finds compliment in case 2 = 6, so compliment = 6
            if (finding.count(compliment)){ //if 6 is in map
                j = finding[compliment]; 
                return vector<int> {j,i};
            }
            finding[nums[i]] = i; 
        }
    return vector<int> {0,0};
    }
};
