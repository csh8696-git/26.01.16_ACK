#include <string>
#include <vector>

using namespace std;

int solution(vector<vector<int>> sizes) {
	int answer = 0;
	int width = 0;
	int length = 0;
	for (int i = 0; i < sizes.size(); i++)
	{
		if (sizes[i][0] < sizes[i][1])
		{
			int temp = sizes[i][0];
			sizes[i][0] = sizes[i][1];
			sizes[i][1] = temp;
		}
		if (sizes[i][0] > width)
		{
			width = sizes[i][0];
		}
		if (sizes[i][1] > length)
		{
			length = sizes[i][1];
		}
	}
	answer = width * length;
	return answer;
}

int solution(vector<vector<int>> sizes)
{
	int answer = 0;

	int w = 0, h = 0;
	for (int i = 0; i < sizes.size(); i++)
	{
		w = max(w, min(sizes[i][0], sizes[i][1]));
		h = max(h, max(sizes[i][0], sizes[i][1]));
	}
	answer = w * h;

	return answer;
}
int solution(vector<vector<int>> sizes) {
	int width, height;
	width = height = 0;
	for (auto k : sizes) {
		width = max(width, max(k[0], k[1]));
		height = max(height, min(k[0], k[1]));
	}
	return width * height;
}