// #include <iostream>
// #include <fstream>
// using namespace std;

// class Student
// {
// public:
//     int rollno;
//     char name[30];
//     float marks;
// };

// int main()
// {
//     Student s;
//     ofstream fout("student.dat", ios::binary);

//     int n;

//     cout << "Enter number of students: ";
//     cin >> n;

//     for(int i = 0; i < n; i++)
//     {
//         cout << "Enter roll number: ";
//         cin >> s.rollno;

//         cout << "Enter name: ";
//         cin >> s.name;

//         cout << "Enter marks: ";
//         cin >> s.marks;

//         fout.write((char*)&s, sizeof(s));
//     }

//     fout.close();

//     cout << "Records stored successfully.";

//     return 0;
// }