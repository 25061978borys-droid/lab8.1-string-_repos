// ƒано л≥терний р€док, €кий м≥стить посл≥довн≥сть символ≥в s0, Е, sn, Е 
// 1. ¬и€снити, чи Ї число ≥ таке, що s≥Ц1 Ц буква УnФ, а s≥+1 Ц буква УoФ.
// 2. «ам≥нити кожну тр≥йку символ≥в s≥Ц1 , s≥ та s≥+1 , де символи s≥Ц1 та s≥+1 Ї буквами УnФ та
// УoФ в≥дпов≥дно парою з≥рочок У** Ф.

#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>

using namespace  std;

int Count(const string s)
{
    int k = 0;
    for (size_t i = 1; i < s.length() - 1; i++)
    {
        if (s[i - 1] == 'n' && s[i + 1] == 'o')
            k++;
    }
    return k;
}
string Change(string& s)
{
    size_t pos = 0;
    string result;
    for (size_t i = 0; i < s.length(); i++)
    {
        if (s[i] == 'n' && s[i + 1] == 'o')
        {
            result += "***";
            i += 3;
        }
        else
            result += s[i];
        i++;
    }
    return result;
}
int main() {
    string str;
    cout << "Enter a string: ";
    cin >> str;

    cout << "String after replacement n & o: " << Count(str) << endl;

    string dest = Change(str);

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result) : " << dest << endl;

    return 0;
}