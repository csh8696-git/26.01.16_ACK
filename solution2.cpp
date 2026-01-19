#include <string>
#include <vector>

using namespace std;

string solution(string s, int n) {
	string answer = "";
	for (int i = 0; i < s.length(); i++)
	{
		if (s[i] == ' ')
		{
			answer += ' ';
			continue;
		}
		if (s[i] >= 'A' && s[i] <= 'Z')
		{
			if (s[i] + n > 'Z')
			{
				answer += s[i] + n - 26;
			}
			else
			{
				answer += s[i] + n;
			}
		}
		else if (s[i] >= 'a' && s[i] <= 'z')
		{
			if (s[i] + n > 'z')
			{
				answer += s[i] + n - 26;
			}
			else
			{
				answer += s[i] + n;
			}
		}
	}
	return answer;
}

string caesar(string s, int n)
{
	string answer = "";

	for (int i = 0; i < s.length(); i++)
	{
		if (s[i] == ' ')
		{
			answer += s[i];
		}
		else
		{
			int start = (s[i] >= 'a') ? 'a' : 'A';
			answer += start + (s[i] - start + n) % 26;
		}
	}

	return answer;
}
string solution(string s, int n) {
	string answer = "";

	for (auto& a : s) {
		if (islower(a)) {
			if (!islower(a += n % 26))
				a -= 26;
		}
		else if (isupper(a)) {
			if (!isupper(a += n % 26))
				a -= 26;
		}
	}
	return s;
}