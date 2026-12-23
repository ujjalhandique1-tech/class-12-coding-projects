// #include <iostream>
// #include <fstream>
// #include <string>
// using namespace std;

// int main()
// {
//     ifstream fin("data.txt");
//     ofstream fout("temp.txt");

//     string line, oldword, newword;

//     cout << "Enter word to replace: ";
//     cin >> oldword;

//     cout << "Enter new word: ";
//     cin >> newword;

//     while(getline(fin, line))
//     {
//         size_t pos = 0;

//         while((pos = line.find(oldword, pos))
//               != string::npos)
//         {
//             line.replace(pos, oldword.length(), newword);
//             pos += newword.length();
//         }

//         fout << line << endl;
//     }

//     fin.close();
//     fout.close();

//     remove("data.txt");
//     rename("temp.txt", "data.txt");

//     cout << "Word replaced successfully.";

//     return 0;
// }
