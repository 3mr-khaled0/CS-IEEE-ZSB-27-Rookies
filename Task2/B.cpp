#include <iostream>
#include <cctype>
using namespace std;

int main()
{
    string s;
    cin >> s;

    bool flag1 = true, flag2 = true, flag3 = true;

    for (int i = 0; i < s.size(); i++)
    {
        if (!isupper(s[i]))
        {
            flag1 = false;
            break;
        }
    } 

    flag2 = islower(s[0]);

    for (int i = 1; i < s.size(); i++)
    {
        if (!isupper(s[i]))
        {
            flag3 = false;
            break;
        }
    }

    if (flag1)
    {
        for (char c : s)
            cout << char(tolower(c));
    }

    else if (flag2 && flag3)
    {
        cout << char(toupper(s[0]));

        for (int i = 1; i < s.size(); i++)
            cout << char(tolower(s[i]));
    }

    else if (!flag1 && (!flag2 && !flag3)) cout << s;

    else cout << s;


}

