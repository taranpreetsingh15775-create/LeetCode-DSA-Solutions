class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {

        int n=nums.size();
        for(int i=nums.size()/2-1;i>=0;i--){
            heapify(i,nums,n);
        }
        for(int i=0;i<k-1;i++){
            swap(nums[0],nums[n-1]);
            n--;
            heapify(0,nums,n);
        }return nums.front();



    }

    void heapify(int i,vector<int> &nums,int n){
        int l=2*i+1;
        int r=2*i+2;
        int p=(i-1)*2;

        int large=i;

        if(l<n && nums[l]>nums[large]){
            large=l;
        }if(r<n && nums[r]>nums[large]){
            large=r;
        }
        if(large!=i){
            swap(nums[i],nums[large]);
            heapify(large,nums,n);
        }
    }
};