#include<iostream>
using namespace std;

int bs(int arr[],int n ,int num){

    int low= 0,high=n-1;

    while(low<=high){

        int mid=(low+high)/2;

        if(arr[mid]==num){
            return mid;
        }

        else if(arr[mid]>num){
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }

    return -1;
}


int main(){

int arr[]={1,5,4,6,100};
int num =6;

cout<<bs(arr,4,num);
}
