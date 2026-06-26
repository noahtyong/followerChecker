/* 
Program checks for people that don't follow you back
Alter file reading as needed to suit txt file export from Instagram
*/
#include <iostream>
#include <cstdlib>
#include <cmath>
#include <fstream>
using namespace std;

int main()
{
	bool openFile = true;

	ifstream fin1("following.txt");
	if (!fin1)
	{
		cout << "Following could not be opened" << endl;
		openFile = false;
	}

	ifstream fin2("followers.txt");
	if (!fin2)
	{
		cout << "Followers could not be opened" << endl;
		openFile = false;
	}

	if (openFile == false)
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