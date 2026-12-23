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
//     fstream file("student.dat",
//                  ios::in | ios::out | ios::binary);

//     int roll;
//     bool found = false;

//     cout << "Enter roll number: ";
//     cin >> roll;

//     while(file.read((char*)&s, sizeof(s)))
//     {
//         if(s.rollno == roll)
//         {
//             cout << "Enter new marks: ";
//             cin >> s.marks;

//             file.seekp(-sizeof(s), ios::cur);
//             file.write((char*)&s, sizeof(s));

//             found = true;
//             break;
//         }
//     }

//     file.close();

//     if(found)
//         cout << "Marks updated successfully.";
//     else
//         cout << "Student not found.";

//     return 0;
// }
