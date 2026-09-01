/* 
Program checks for people that don't follow you back
Alter file reading as needed to suit txt file export from Instagram
*/
#include <iostream>
#include <cstdlib>
#include <cmath>
#include <fstream>
using namespace std;

bool checkFileOpen(ifstream & fin, string fileType)
{
	if (!fin) {
		cout << fileType << " could not be opened" << endl;
		return false;
	}
	return true;
}

int main()
{
	ifstream fin1("following.txt");
	ifstream fin2("followers.txt");

	if (checkFileOpen(fin1, "Following") == false || checkFileOpen(fin2, "Followers") == false)
	{
		return EXIT_FAILURE;
	}

	cout << "List of people not following back:" << endl;

	string following = "", link = "", month = "", day = "", year = "", time = "", ampm = "";
	while (fin1 >> following >> link >> month >> day >> year >> time >> ampm)
	{
		bool match = false;
		string follower = "", month = "", day = "", year = "", time = "", ampm = "";
		while (fin2 >> follower >> month >> day >> year >> time >> ampm)
		{
			if (following == follower)
			{
				match = true;
				break;
			}

		}
		if (match == false)
		{
			cout << following << endl;
		}
		fin2.clear();
		fin2.seekg(0);
	}

	fin1.close();
	fin2.close();
	return EXIT_SUCCESS;
}
