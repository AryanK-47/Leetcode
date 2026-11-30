class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left=0;
        int high=numbers.size()-1;
        while(left<high){
            int sum=numbers[left]+numbers[high];
            if(sum<target)left++;
            else if(sum > target)high--;
            else return {left+1,high+1};
        }
        return {};
    }
};