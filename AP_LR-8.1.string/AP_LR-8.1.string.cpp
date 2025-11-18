#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
#include <string>

using namespace std;

int Count(const string& s)
{
    int k = 0;
    size_t pos = 0;

    while (pos + 3 < s.length())
    {
        if (s[pos] == s[pos + 1] &&
            s[pos] == s[pos + 2] &&
            s[pos] == s[pos + 3])
        {
            k++;
            pos += 4;
        }
        else
            pos++;
    }

    return k;
}


string Change(string& s)
{
    size_t pos = 0;

    while (pos + 3 < s.length())
    {
        if (s[pos] == s[pos + 1] &&
            s[pos] == s[pos + 2] &&
            s[pos] == s[pos + 3])
        {
            s.replace(pos, 4, "**");
            pos += 2;
        }
        else
            pos++;
    }

    return s;
}


int main() {

    string str;
    cout << "Enter string:" << endl;
    std::getline(cin, str);

    cout << "Found " << Count(str) << " groups of 4 identical characters." << endl;

    string result = Change(str);
    cout << "Modified string (param): " << str << endl;
    cout << "Modified string (result): " << result << endl;

    return 0;
}
