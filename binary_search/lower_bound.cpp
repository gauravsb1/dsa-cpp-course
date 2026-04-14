#include<iostream>
#include<vector>

using namespace std;

int bs(vector<int>arr, int n, int tar){

    int low=0,high=n-1;

    int ans=n;

    while(low<=high){


        int mid=low+high/2;

        if(arr[mid]>=tar){
            ans=mid;
            high=mid-1;
        }

        else{

            low=mid+1;
        }
    }

return ans;


}




int main(){

    vector<int>arr={2,3,4,6,7};

    int n =arr.size();

    int tar=1;


   cout<< bs(arr,n,tar);
}