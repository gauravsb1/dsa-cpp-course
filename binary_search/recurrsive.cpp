#include<iostream>
#include<vector>

using namespace std;


int bs(vector<int>arr,int low,int high, int tar){

    if(low>high){
        
        return -1;
    }

    int mid=low+high/2;

    if(arr[mid]==tar){

        return mid;
    }

    else if(tar>arr[mid]){

      return  bs(arr,mid+1,high,tar);
    }
    else{

      return   bs(arr,low,mid-1,tar);
    }

    
}




int main(){

   vector<int>arr={2,3,4,6,8};
    
    int n=arr.size();

    int low=0,high=n-1;

    int tar=3;

   cout<< bs(arr,low,high,tar);
}