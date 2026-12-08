//#include <stdio.h>
//int main(void)
//{
//	char ss[5] = "abcd";
//	char tt[5];
//	int i;
//
//	for (i = 0; i < 4; i++)
//	{
//		tt[i] = ss[3 - i];
//	}
//	tt[4] = '\0';
//
//	printf("거꾸로 출력한 결과==> %s \n", tt);
//}

//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <string.h>
//int main(void)
//{
//	char ss[] = "XYZ";
//	int len;
//
//	len = strlen(ss);
//
//	printf("문자열 \"%s\"의 길이 ==> %d \n", ss, len);
//}

//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <string.h>
//int main(void)
//{
//	char ss[4];
//
//	strcpy(ss, "XYZ");
//
//	printf("문자열 ss의 내용==>%s \n", ss);
//}


//#include <iostream>
//#include <string>
//using namespace std;
//void main()
//{
//	string s;
//	getline(cin, s);//abc
//	int length = s.length()-1;//3
//	for (; length >= 0; length--)
//	{
//		cout << s[length];
//	}
//	
//	//s.substr(0, 1);
//	//s.substr(1, 1);
//}

//#include <iostream>
//#include <string>
//using namespace std;
//void main()
//{
//	string letter;
//	char search;
//	//int at;
//	cout << "문자열을 입력해주세요 : ";
//	cin >> letter;
//	cout << endl;
//	while (1)
//	{
//		cout << "검색할 문자를 입력해주세요(종료를 원하면 0을 입력해주세요): ";
//		cin >> search;
//		size_t at = letter.find(search, 0);
//		if (search == '0')
//		{
//			cout << "프로그램을 종료합니다.";
//			break;
//		}
//		
//		if (at != string::npos)
//		{
//			cout << at + 1 << "번째 문자입니다." << endl<<endl;
//		}
//		else
//		{
//			cout << "해당 문자가 없습니다." << endl;
//		}
//	}
//}

//#include <iostream>
//#include <string>
//using namespace std;
//void main()
//{
//	string s;
//	cin >> s;
//	cout << s.substr(7, 5) << endl;
//	cout << s << endl;
//
//	s.insert(5, "??");
//	cout << s << endl;
//}

//#include <iostream>
//#include <string>
//using namespace std;
//void main()
//{
//	string s = "hello, world!";
//	s.replace(7, 5, "C++");
//	cout << s << endl;
//	cout << s << endl;
//}

//#include <iostream>
//#include <string>
//using namespace std;
//void main()
//{
//	string s = "apple";
//	cout << s.compare("hello") << endl;
//	cout<<s.compare("banana") << endl;
//	cout << s.compare("aaa") << endl;
//}

//#include <iostream>
//#include <string>
//using namespace std;
//void main()
//{
//	string s ="42";
//	int n = stoi(s);
//	double d = stoi("3.14");
//	string t = to_string(n * 2);
//	cout << n << " " << d << " " << t << endl;
//
//}

//#include <iostream>
//#include <string>
//using namespace std;
//void main()
//{
//	string s = "apple,banana,cherry";
//	string delim = ",";
//	size_t pos = 0;
//	while ((pos = s.find(delim)) != string::npos)
//	{
//		cout << s.substr(0, pos) << " ";
//		s.erase(0, pos + delim.length());
//	}
//}

//#include <iostream>
//#include <string>
//using namespace std;
//void main()
//{
//	string s = "This is a sample string";
//	cout << s << endl;
//	s.replace(10, 6,"useful");
//	cout << s << endl;
//}


#include <iostream>
#include <string>
using namespace std;
void main()
{
	int n=1;
	int hex[n];
	int decimal;
	cout << "16진수 문자열을 입력하세요 :";
	cin >> hex;
	for (int n; n > 0; n--)
	{

	}

}