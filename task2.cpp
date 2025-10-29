#include<iostream>
using namespace std;

int main(){
       int arr[] = {92, 82, 20, 16, 18, 95};
       int n=6;
       int comparisons = 0;
       int exchanges = 0;

       cout<<"Unsorted Array:"<<endl;
       for(int i=0; i<n;i++){
        cout<<arr[i];
       }

       for(int i=0;i<n-1;i++){
       for(int j=0;j<n-i-1;j++){
        comparisons ++;
        if(arr[j]>arr[j+1]){
            int temp = arr[j];
            arr [j] = arr[j+1];
            arr [j+1]= temp;
            exchanges ++;
        }
       }
       }
      cout<<"Sorted Array:"<<endl;
      for(int i=0;i<n;i++){
        cout<<arr[i];
      }
     cout<<"Number of Comparisons:"<<comparisons<<endl;
     cout<<"Number of Exchanges:"<<exchanges<<endl;

     int key;
     cout<<"Enter a number from array"<<endl;
     cin>>key;
     int low=0;
     int high = n-1;
     int mid;
     bool found = false;

     while (low <= high){
        mid = (low + high)/2;
        if(arr[mid]==key){
            found = true;
            break;
        }
        else if(arr[mid]<key){
            low = mid + 1;
        }
        else{
            high = mid -1;
        }


     }



return 0;
}

