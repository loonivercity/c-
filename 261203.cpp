//#include <iostream>
//using namespace std;
//
//void main()
//{
//	int* buff;
//	buff = new int[2];
//	cin >> buff[0] >> buff[1];
//
//	cout << "new: " << buff[0] << "" << buff[1] << endl;
//	delete buff;
//}

//#include <iostream>
//using namespace std;
//
//void main()
//{
//	int n;
//	cin >> n;
//	int *buff = new int[n];
//	for (int i = 0; i < n; i++)
//		cin >> buff[i];
//	for (int i = 0; i < n; i++)
//		cout << buff[i] << "";
//	delete buff;
//}

//#include <iostream>
//#include <ctime>
//using namespace std;
//
//void main()
//{
//	srand((unsigned int)time(NULL));
//
//	int n;
//	cin >> n;
//
//	int* buff = new int[n];
//	for (int i = 0; i < n; i++)
//	{
//		buff[i] = rand() % 5 + 5;
//	}
//
//	cout << "new :";
//	for (int i = 0; i < n; i++)
//	{
//		cout << buff[i] << " ";
//	}
//	cout << endl;
//
//	delete buff;
//}

//#include <iostream>
//#include <ctime>
//using namespace std;
//
//void main()
//{
//	srand((unsigned int)time(NULL));
//
//	int n, i;
//	cout << "점수 몇개?: ";
//	cin >> n;
//
//	int* buff = new int[n];
//	for (int i = 0; i < n; i++)
//	{
//		buff[i] = rand() % 101;//0 99
//	}
//	cout << "점수: ";
//	for (int i = 0; i < n; i++)
//	{
//		cout << buff[i] << " ";
//	}
//	cout << endl;
//
//	char grade[6] = { 'F','D','C','B','A','S'};
//	for (int i = 0; i < n; i++)
//	{
//		int score = buff[i] / 20;
//		cout << i+1 << "번째 학생" << "(" << buff[i] << ")" << "점" << "-" << grade[score]<<endl;
//
//	}
//	//
//	//if (buff[n] == 0)
//	//{
//	//	cout << n << "번째 학생" << "(" << buff[n] << ")" << "점" << "-" << "F";
//	//}
//}

//#include <iostream>
//#include <string>
//using namespace std;
//
//void main()
//{
//	string s(10, '_');
//	cout << s << endl;
//	cout << s.length() << endl;
//	cout << s.empty() << endl;
//
//	s.clear();
//	cout << s.empty() << endl;
//}

//#include <iostream>
//#include <string>
//using namespace std;
//void main()
//{
//	string s;
//	getline(cin, s);
//	cout << s.substr(7, 5) << endl;
//	s.append(":(");
//	s += "\n hi";
//	cout << s << endl;
//	s.insert(5, "??");
//	cout << s << endl;
//	printf("%s", s.c_str());
//}

//#include <iostream>
//#include <string>
//using namespace std;
//
//void main()
//{
//	string s = "hello!";
//	cout << s[0] << endl;
//	cout << s.at(1) << endl;
//	cout << s.front() << endl;
//	cout << s.back() << endl;
//}

#include <iostream>
#include <string>
using namespace std;

//void main()
//{
//	string s = "example string";
//	size_t at = s.find("ex", 0);
//	cout << "ex is at" << at << " and reverse find 'e' at";
//	cout << s.rfind('e') << endl;
//	if (s.find("ex", at + 1) == string::npos)
//		cout << "없음" << endl;
//}

void main()
{
	string s;
	getline(cin, s);
	int length = s.length();
	for (; length >= 0; length--)
	{
		//cout<<s.substr(length, 1);

	}
	//s.substr(0, 1);
	//s.substr(1, 1);
}