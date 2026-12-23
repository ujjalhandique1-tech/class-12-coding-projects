// #include <iostream>
// #include <fstream>
// #include <string>
// using namespace std;

// int main()
// {
//     ifstream fin("data.txt");
//     ofstream fout("temp.txt");

//     string line, word;

//     cout << "Enter word to remove: ";
//     cin >> word;

//     while(getline(fin, line))
//     {
//         if(line.find(word) == string::npos)
//         {
//             fout << line << endl;
//         }
//     }

//     fin.close();
//     fout.close();

//     remove("data.txt");
//     rename("temp.txt", "data.txt");

//     cout << "Lines removed successfully.";

//     return 0;
// }
