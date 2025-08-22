#include <iostream>
#include <sstream>

using namespace std;

int main()
{
    while (true)
    {
        string str;

        cout << "Enter a line with numbers or \"stop\": ";
        getline(cin, str);

        if (str == "stop") {
            break;
        }

        stringstream str_stream(str);

        int num = 0,
            count = 0,
            sum = 0;

        while (str_stream >> num)
        {
            count++;
            sum += num;
        }
        cout << "Total of " << count << " numbers is " << sum << endl;
    }  

    return 0;
}