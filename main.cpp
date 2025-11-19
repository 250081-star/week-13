#include <iostream>
using namespace std;


// //problem 9
// int main() {
//     int a = 7, b = 14, c = 21;
//     int* ptrs[3] = {&a, &b, &c};
//     for (int i = 0; i < 3; i++) {
//         cout << *ptrs[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }

//problem 10
// int main() {
//     int arr[5] = {9,3,7,1,6};
//     int *p = arr;
//     for (int i = 0; i < 5; i++) {
//         for (int j = 0; j < 4; j++) {
//             int *a = p + j;
//             int *b = p + j + 1;
//
//             if (*a>*b) {
//                 int temp = *a;
//                 *a = *b;
//                 *b = temp;
//             }
//         }
//     }
//     for (int i = 0; i < 5; i++) {
//         cout << *(p + i) << " ";
//     }
//     return 0;
// }

//problem 11
// int main() {
//     const char* suit[4] = {"Hearts", "Diamonds", "Clubs", "Spades"};
//     for (int i = 0; i < 4; i++) {
//         cout << suit[i] << " ";
//     }
//     return 0;
// }

//problem 12
// int main() {
//     const char* days[3] = {"Mon", "Tue", "Wed"};
//     for (int i = 0; i < 3; i++) {
//         cout << *((*days + i) + 1) << endl;
//     }
//     return 0;
// }

//problem 13
// int main() {
//     int deck[4][13] = {0};
//     deck[0][0] = 1;
//     deck[3][1] = 1;
//     const char* suits[4] = {"Hearts", "Diamonds", "Clubs", "Spades"};
//     const char* ranks[13] = {"Ace","Two","Three","Four","Five","Six","Seven","Eight","Nine","Ten","Jack","Queen","King"};
//
//     for (int i = 0; i < 4; i++) {
//         for (int j = 0; j < 13; j++) {
//             if (deck[i][j] == 1) {
//                 cout << ranks[i] << " " << suits[j] << endl;
//             }
//         }
//     }
//     return 0;
// }

//problem 14

//problem 15
// void greet() {
//     cout << "Hello!" << endl;
// }
// void bye() {
//     cout << "Bye!" << endl;
// }
// int main() {
//     void (*fptr)();
//     fptr = greet;
//     fptr();
//     fptr = bye;
//     fptr();
//     return 0;
// }

//problem 16
// int add(int a, int b) {
//     return a + b;
// }
// int multiply(int a, int b) {
//     return a * b;
// }
// int main() {
//     int x, y, choice;
//     cout << "Enter two integer numbers: ";
//     cin >> x >> y;
//
//     cout << "1 - Add\n2 - Multiply\nChoose: ";
//     cin >> choice;
//
//     int (*f)(int, int);
//     if (choice == 1) {
//         f = add;
//         cout << "Add: " << f(x, y) << endl;
//     }
//     else if (choice == 2) {
//         f = multiply;
//         cout << "Multiply: " << f(x, y) << endl;
//     }
//     else {
//         cout << "Wrong choice!" << endl;
//     }
//     return 0;
// }

//problem 17
// int add(int a, int b) {
//     return a + b;
// }
// int multiply(int a, int b) {
//     return a * b;
// }
// void calculate(int (*op)(int, int)(int x, int y) ) {
//     int result = op( x, y)
//     cout << result << endl;
// }
// int main() {
//     int x , y;
//     cout << "Enter two numbers: ";
//     cin >> x >> y;
//     calculate(add, x, y);
//     calculate(multiply, x, y);
//     return 0;
// }

//problem 18
// int add(int a, int b) {
//     return a + b;
// }
// int multiply(int a, int b) {
//     return a * b;
// }
// int main() {
//     int (*ops[])(int, int) = { add, multiply };
//     int choice;
//     int x = 3, y = 5;
//     cout << "Choose operation: ";
//     cout << "0. Add";
//     cout << "1. Multiply";
//     cout << "Your choice: ";
//     cin >> choice;
//     int result = ops[choice](x, y);
//     cout << result << endl;
//     return 0;
// }
//




