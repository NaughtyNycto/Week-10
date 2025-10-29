#include <iostream>
using namespace std;


// Problem 5
// bool strictlyEqual(const int list1[], const int list2[], int size) {
//     for (int i=0; i<size; i++) {
//         if (list1[i] != list2[i]) return false;
//     }
//     return true;
// }
//
// int main() {
//     const int SIZE = 5;
//     int list1[SIZE];
//     int list2[SIZE];
//
//     cout << "Enter 5 integers for list 1: ";
//     for (int i = 0; i < SIZE; i++)
//         cin >> list1[i];
//
//     cout << "Enter 5 integers for list 2: ";
//     for (int i = 0; i < SIZE; i++)
//         cin >> list2[i];
//
//     if (strictlyEqual(list1, list2, SIZE))
//         cout << "The two lists are strictly identical.";
//     else
//         cout << "The two lists are not strictly identical.";
//
//     return 0;
// }

// Problem 6
// int main() {
//     int freq[26] = {0};
//     char ch;
//
//     cout << "Enter characters (0 to stop): ";
//
//     while (cin >> ch && ch != '0') {
//         if (ch >= 'a' && ch <= 'z') {
//             freq[ch - 'a']++;
//         }
//     }
//
//     cout << "\nLetter frequencies:\n";
//     for (int i = 0; i < 26; i++) {
//         if (freq[i] > 0)
//             cout << (char)('a' + i) << ": " << freq[i] << endl;
//     }
//
//     return 0;
// }


// Problem 7
// int main() {
//     int n;
//
//     cout << "Enter the number of elements: "<< endl;
//     cin >> n;
//
//     int numb[n];
//
//     cout << "Enter " << n <<" integers: "<< endl;
//     for (int i=0; i<n; i++) {
//         cin >> numb[i];
//     }
//
//     for (int i=0; i<n-1; i++) {
//         for (int j=0; j<n-i-1; j++) {
//             if (numb[j] > numb[j+1]) {
//                 int temp = numb[j];
//                 numb[j] = numb[j+1];
//                 numb[j+1] = temp;
//             }
//         }
//     }
//
//     cout << "Output: ";
//     for (int i = 0; i < n; i++) {
//         cout << numb[i];
//     }
//     cout << endl;
//
//     return 0;
// }


// Problem 8
// #include <ctime>
//
// int main() {
//     int dice[6] = {1,2,3,4,5,6};
//
//     srand(time(0));
//     for (int i=0; i<10000; i++) {
//         int roll = rand() % 6 + 1;
//
//         dice[roll - 1]++;
//     }
//
//     for (int i=0; i<6; i++) {
//         cout << "Face " << (i + 1) << ": " << dice[i] << " times" << endl;
//     }
//
//     return 0;
// }


// Problem 9
// void reverseArray(int inp[], int start, int end) {
//     while (start < end) {
//         int temp = inp[start];
//         inp[start] = inp[end];
//         inp[end] = temp;
//         start++;
//         end--;
//     }
// }
//
// void printArray(int inp[], int size) {
//     for (int i = 0; i < size; i++) {
//         cout << inp[i];
//         if (i < size - 1) {
//             cout << ", ";
//         }
//     }
//     cout << endl;
// }
//
// int main() {
//     int n;
//
//     cout << "Enter the number of elements: ";
//     cin >> n;
//
//     int inp[n];
//
//     cout << "Enter " << n << " integers: ";
//     for (int i = 0; i < n; i++) {
//         cin >> inp[i];
//     }
//
//     cout << "Input: ";
//     printArray(inp, n);
//
//     reverseArray(inp, 0, n - 1);
//
//     cout << "Output: ";
//     printArray(inp, n);
//
//     return 0;
// }


// Problem 10
// int main() {
//     int n;
//
//     cout << "Enter the number of elements: ";
//     cin >> n;
//
//     int inp[n];
//
//     cout << "Enter " << n << " integers: ";
//     for (int i = 0; i < n; i++) {
//         cin >> inp[i];
//     }
//
//     bool isSorted = true;
//     for (int i = 0; i < n - 1; i++) {
//         if (inp[i] > inp[i + 1]) {
//             isSorted = false;
//             break;
//         }
//     }
//
//     if (isSorted) {
//         cout << "YES" << endl;
//     } else {
//         cout << "NO" << endl;
//     }
//
//     return 0;
// }