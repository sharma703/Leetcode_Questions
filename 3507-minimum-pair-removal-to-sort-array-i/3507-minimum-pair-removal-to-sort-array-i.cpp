class Solution {
public:
    int minimumPairRemoval(vector<int>& nums) {
  
        int cnt = 0;
        

        while(true){
            bool sorted = true;
            for(int i = 1; i < nums.size(); i++){
                if(nums[i-1] > nums[i]){
                    sorted = false;
                    break;
                }
            }
            if(sorted) return cnt;

            int mini = INT_MAX;
            int ind = -1;
            for(int i = 0; i < nums.size() - 1; i++){
                int sum = nums[i] + nums[i+1];

                if(sum < mini){
                    mini = sum;
                    ind = i;
                }
            }
            nums[ind] = mini;
            nums.erase(nums.begin() + ind + 1);

            cnt++;
        }
        return cnt;
    }
};