#include <iostream>
#include <string>
using namespace std;

void main()
{
    string hex;
    int decimal = 0;

    cout << "16진수 문자열을 입력하세요 :";
    cin >> hex;

    // 0
    // 1 0
    // 2 1 0
    for (int n = 0; n < hex.length(); n++)
    {
        decimal *= 16;

        if (hex[n] >= '0' && hex[n] <= '9')
        {
            decimal += hex[n] - '0';
        }
        else if (hex[n] >= 'A' && hex[n] <= 'F')
        {
            decimal += hex[n] - 'A' + 10;
        }
        else if (hex[n] >= 'a' && hex[n] <= 'f')
        {
            decimal += hex[n] - 'a' + 10;
        }
    }

    cout << "10진수 : " << decimal << endl;
}