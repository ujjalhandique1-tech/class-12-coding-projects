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

//     ifstream fin("student.dat", ios::binary);
//     ofstream fout("temp.dat", ios::binary);

//     int roll;
//     bool found = false;

//     cout << "Enter roll number to delete: ";
//     cin >> roll;

//     while(fin.read((char*)&s, sizeof(s)))
//     {
//         if(s.rollno == roll)
//         {
//             found = true;
//         }
//         else
//         {
//             fout.write((char*)&s, sizeof(s));
//         }
//     }

//     fin.close();
//     fout.close();

//     remove("student.dat");
//     rename("temp.dat", "student.dat");

//     if(found)
//         cout << "Student deleted successfully.";
//     else
//         cout << "Student not found.";

//     return 0;
// }
