#include <iostream>
#include <map>
#include <string>
//#include <set>
using namespace std;

int main()
{
	/*set<int> group;
	group.insert(4);
	group.insert(1);
	group.insert(2);
	group.insert(5);
	group.insert(3);

	for (auto ptr = group.begin(); ptr != group.end(); ptr++)
	{
		cout << *ptr << "\t";
	}
	cout << endl;

	auto ptr = group.find(3);
	cout << *ptr << endl;*/

	//map<int, string > group;
	//group.insert(pair<int, string>(5000, "Ivanov"));
	//group.insert(pair<int, string>(1000, "Petrov"));
	//group.insert(pair<int, string>(3500, "Sidorov"));
	//group.insert(pair<int, string>(8000, "Petrovich"));
	//group.insert(pair<int, string>(1500, "Polyakov"));
	//group.insert(pair<int, string>(800, "Tenetko"));
	//for (auto ptr = group.begin(); ptr != group.end(); ptr++)
	//{
	//	cout << ptr->first << ": " << ptr->second << endl;
	//}

	setlocale(0, "ru");
	map<string, string > dict;
	dict.insert(pair<string, string>("dog", "собачка"));
	dict.insert(pair<string, string>("cat", "кошечка"));
	dict.insert(pair<string, string>("aplle", "€блочко"));
	dict.insert(pair<string, string>("student", "студент"));

	for (auto ptr = dict.begin(); ptr != dict.end(); ptr++)
	{
		cout << ptr->first << ": " << ptr->second << endl;
	}

	string str;
	cout << "введите слово дл€ поиска ->";
	cin >> str;

	auto ptr = dict.find(str);
	cout << ptr->second << endl;
}