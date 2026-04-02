// #include<iostream>
// #include<string>
// using namespace std;

// int binarySearch(vector<int> arr, int tar){
//     int st=0, end=arr.size()-1;

//     while(st <=end){
//         int mid = st + (end-st)/2;

//         if(tar > arr[mid]){
//             st = mid + 1; //2nd half
//         } else if (tar < mid[arr]){
//             st = mid -1;//1st half
//         } else {
//             return mid;
//         }
//     }
//     return -1;
// }
// #include <iostream>
// using namespace std;

// int main() {
//     int arr[4] = {2, 4, 5, 6};
//     int n = 4;

//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << endl;
//     }

//     return 0;
// }


// #include<iostream>
// using namespace std;

// int main(){
//     int arr[4] = {1,2,3,4};
//     int n = 4;
//     int sum = 0;

//     for(int i = 0; i < n; i++){
//         sum += arr[i];
//     }

//     cout << "Sum of array = " << sum;

//     return 0;
// }


// finding largest element in array

// #include<iostream>
// using namespace std;

// int main(){
//     int arr[] = {1,2,3,4,5};
//     int n = 5;
//     int largest = arr[0];

//     for(int i = 1; i < n; i++){
//         if(largest < arr[i]){
//             largest = arr[i];
//         }
//     }

//     cout << "Largest element in the array is = " << largest;

//     return 0;
// }

#include<iostream>
using namespace std;

int main(){
    int arr[] = {1,2,3,4,5};
    int n = 5;

    int minimum = arr[0];

    for(int i = 1; i < n; i++){
        if(arr[i] < minimum){
            minimum = arr[i];
        }
    }

    cout << "Smallest element = " << minimum;

    return 0;
}

