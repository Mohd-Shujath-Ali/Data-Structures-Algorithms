class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {

        int size = nums.size();
        vector<int> eles;

        for(int i = 0; i < size ; i++){
            int count=0;
            for(int j=0;j<size;j++){

                if(nums[i]==nums[j]){
                    count++;
                }                
            }
            if(count>(size/3) && find(eles.begin(), eles.end(), nums[i]) == eles.end()){
                eles.push_back(nums[i]);
            }
        }
        return eles;

        
    }
};