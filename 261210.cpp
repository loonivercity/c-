#include <iostream>
#include <string>
using namespace std;
void main()
{
	
	string hex;
	int decimal=1;
	cout << "16진수 문자열을 입력하세요 :";
	cin >> hex;
	//0
	//1 0
	//2 1 0
	for (int n = 0; n<hex.length() ; n++)
	{
		
		decimal *=16;
		if (hex[n] >= '0' && hex[n] <= '9')
		{
			decimal += hex[n] - '0';
		}
		else if (hex[n] >= 'A' && hex[n] <= 'F')
		{
			decimal = hex[n] - 'A' + 10;
		}
		
	}
	cout << decimal;
	//if (hex[n] >= '0' && hex[n] <= '9')
	//{
	//	decimal += hex[n] - '0';
	//}
	//if (hex[n] >= 'A' && hex[n] <= 'F')
	//{
	//	decimal = hex[n] - 'A' + 10;
	//}
	//char ch = hex.at(0) - '0';
	//decimal = stoi(hex);
	//decimal = stoi(hex);//"A"
	
	
	//decimal = ch^0*(ch*stoi(hex));

	//cin >> hex;
	//for (int n; hex.length() >0; n--)
	//{
	
	//}

}