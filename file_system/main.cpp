#include <iostream>
#include <vector>
#include <filesystem>
#include <fstream>

using namespace std;
using namespace std::filesystem;

int main()
{
    vector<string> dir_names;
    
    while (true)
    {
        string dir;
        cout << "Enter a directory name or empty to stop: ";
        getline(cin, dir);

        if (dir != "") {
            dir_names.push_back(dir);
        } else {
            break;
        }
    }

    path result_path = "../file_system";
    string dirs_str;
    for (const string dir_name : dir_names) {
        result_path.append(dir_name);
        dirs_str += dir_name + "\n";
    }
    create_directories(result_path);

    result_path.append("result.txt");
    ofstream result_file(result_path);

    string result = (string)absolute(result_path) + "\n"
        + dirs_str
        + (string)result_path;

    result_file << result;
    cout << result << endl;

    result_file.close();

    return 0;
}