#include <iostream>
#include <string>
using namespace std;

string cleanString(string s);
bool areAnagrams(string a, string b);
// Reads two strings from the user, cleans them, and reports
int main()
{
    string s1, s2;

    cout << "Enter first string: "; // Prompt user for both input strings (including spaces)

    getline(cin, s1);

    cout << "Enter second string: ";
    getline(cin, s2);

    s1 = cleanString(s1);
    s2 = cleanString(s2);

    if (areAnagrams(s1, s2)) // Display result
        cout << "The strings are anagrams.\n";
    else
        cout << "The strings are not anagrams.\n";

    return 0;
}


string cleanString(string s)
{
    string result = "";

    for (unsigned int i = 0; i < s.length(); i++)
    {
        if (s[i] >= 'A' && s[i] <= 'Z')
            result += (s[i] - 'A' + 'a');
        else if (s[i] >= 'a' && s[i] <= 'z')
            result += s[i];
    }

    return result;
}

bool areAnagrams(string a, string b) // Determine if the cleaned strings are anagrams
{
    if (a.length() != b.length())
        return false;

    int count1[26] = {0};
    int count2[26] = {0};

    for (unsigned int i = 0; i < a.length(); i++)
    {
        count1[a[i] - 'a']++;
        count2[b[i] - 'a']++;
    }

    for (int i = 0; i < 26; i++)
    {
        if (count1[i] != count2[i])
            return false;
    }

    return true;
}

