#include <iostream>
using namespace std;


//problem 1
// int main() {
//     int a, b,c;
//     cin>>a>>b>>c;
//     int *aptr=&a;
//     int *bptr=&b;
//     int *cptr=&c;
//     int temp=*aptr;
//    *aptr=*bptr;
//     *bptr=*cptr;
//     *cptr=temp;
//     cout<<*aptr<<endl;
//     cout <<*bptr<<endl;
//     cout<<*cptr;
//     return 0;
//
//
// }

//problem 4

// int sumKth(int *arr, int n, int k) {
//     int sum = 0;
//     int *ptr = arr;
//     for (int i = 0; i < n; i=i+k) {
//         sum += *(ptr+i);
//     }
//     return sum;
// }
// int main() {
//     int n, k;
//     cin >> n >> k;
//     int *arr = new int[n];
//     for (int i = 0; i < n; i++) {
//         cin>>*(arr+i);
//     }
//     cout << sumKth(arr, n, k);
//     delete[] arr;
//     return 0;
// }


//problem 2
// void sortArray(int *arr, int size){
//     for (int i = 0; i < size; i++) {
//         for (int j = i+1; j < size; j++) {
//             if (arr[i] > arr[j]) {
//                 int temp = arr[i];
//                 arr[i] = arr[j];
//                 arr[j] = temp;
//             }
//         }
//     }
// }
// int main() {
//     int size;
//     cin >> size;
//     int *arr = new int[size];
//     for (int i = 0; i < size; i++) {
//         cin >> *(arr+i);
//     }
//     sortArray(arr, size);
//     for (int i = 0; i < size; i++) {
//         cout << *(arr+i)<<" ";
//     }
//     cout << endl;
//     delete[] arr;
//     return 0;
// }

//problem 5
// void SortedArray(int *arr, int &size, int &v) {
//     int *ptr=arr+(size-1);
//     while (ptr>=arr && *ptr>v) {
//         *(ptr+1)=*ptr;
//         ptr--;
//     }
//     *(ptr+1)=v;
//     size++;
//
// }
// int main() {
//     int size;
//     cin>>size;
//     int *arr=new int[size+1];
//     for(int i=0;i<size;i++) {
//         cin>>*(arr+i);
//     }
//     int v;
//     cin>>v;
//     SortedArray(arr,size,v);
//     for(int i=0;i<size;i++) {
//         cout<<*(arr+i)<<" ";
//     }
//     cout<<endl;
//     delete[] arr;
//     return 0;
// }


//problem 7
// int main() {
//     int m=3, n=4;
//     int** matrix=new int*[m];
//     for(int i=0;i<m;i++) {
//         matrix[i]=new int[n];
//     }
//     for(int i=0;i<m;i++) {
//         for(int j=0;j<n;j++) {
//             cin>>matrix[i][j];
//         }
//     }
//
//     for (int i=0;i<m;i++) {
//         for (int j=0;j<n;j++) {
//             cout<<matrix[i][j]<<" ";
//         }
//         cout<<endl;
//     }
//     for (int j=0;j<n;j++) {
//         for(int i=0;i<m;i++) {
//             cout<<matrix[i][j]<<" ";
//         }
//         cout<<endl;
//     }
//     for (int i=0;i<m;i++) {
//         delete matrix[i];
//     }
//     delete[] matrix;
//     return 0;
// }


//problem 10

// #include <cstring>
// void modifyString(char *ch) {
//    char *read=ch;
//    char *write=ch;
//    while (*read) {
//       if (*read != " ") {
//          *write=*read;
//          write++;
//       }
//       read++;
//    }
//
// }
// int main() {
//    char ch[]={"C++ is fun"};
//    cout<<ch<<endl;
//    modifyString(ch);
//    cout<<ch<<endl;
//    return 0;
//
// }

