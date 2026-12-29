class Solution {
public:
//     int part(vector<int>&arr,int s,int end){
//         int idx=s-1;
//         int pvt=arr[end];
//         for(int j=s;j<end;j++){
//             if(arr[j]<=pvt){
//                 idx++;
//                 swap(arr[idx],arr[j]);
//             }
//         }
//         idx++;
//         swap(arr[idx],arr[end]);
//         return idx;
//     }
//     void quickSort(vector<int>&arr,int s,int en)
//     {
//         int start=s;
//         int end=en;
//         if(start<end){
//             int pvtIndx=part(arr,start,end);
//             quickSort(arr,start,pvtIndx-1);
//             quickSort(arr,pvtIndx+1,end);
//         }
//     }

void heapify(vector<int>&arr,int n,int i){
    int largest=i;
    int left=2*i+1;
    int right=2*i+2;
    if(left<n&&arr[largest]<arr[left]){
        largest=left;
    }
    if(right<n && arr[largest]<arr[right]){
        largest=right;
    }
    if(largest!=i){
        swap(arr[largest],arr[i]);
        heapify(arr,n,largest);
    }

}
void heapSort(vector<int>&arr){
    int n=arr.size();
   
    while(n-1>0){
        swap(arr[0],arr[n-1]);
        n--;
        heapify(arr,n,0);
    }
}

    vector<int> sortArray(vector<int>& nums) {
        int n=nums.size();
         for(int i=(n/2)-1;i>=0;i--){
        heapify(nums,n,i);
        }
        
        heapSort(nums);
        return nums;
        
        
    }
};