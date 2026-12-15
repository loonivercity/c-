#include <iostream>
#include <string>
using namespace std;

//void main()
//{
//    string hex;
//    int decimal = 0;
//
//    cout << "16진수 문자열을 입력하세요 :";
//    cin >> hex;
//
//    // 0
//    // 1 0
//    // 2 1 0
//    for (int n = 0; n < hex.length(); n++)
//    {
//        decimal *= 16;
//
//        if (hex[n] >= '0' && hex[n] <= '9')
//        {
//            decimal += hex[n] - '0';
//        }
//        else if (hex[n] >= 'A' && hex[n] <= 'F')
//        {
//            decimal += hex[n] - 'A' + 10;
//        }
//
//    }
//    cout << "10진수 : " << decimal << endl;
//    
//}

//#include <iostream>
//using namespace std;
//void main()
//{
//	int num = 100;
//	int* pNum = &num;
//
//	cout << "num = " << num << endl;
//	cout << "&num = " << &num << endl;
//	cout << "*pNum =" << *pNum << endl;
//	cout << "pNum =" << pNum << endl;
//}

//#include <iostream>
//using namespace std;
//void main()
//{
//	int value = 50;
//	int* ptr = &value;
//
//	cout << "변경 전 value: " << value << endl;
//	*ptr = 100;
//	cout << "변경 후 value:" << value << endl;
//}

//#include <stdio.h>
//
//void main()
//{
//	char a = 'A';
//	char* pA = &a;
//
//	int b = 100;
//	int* pB = &b;
//
//	double c = 3.14;
//	double* pC = &c;
//
//	printf("pA의 크기 : %d byte\n", sizeof(pA));
//	printf("pB의 크기 : %d byte\n", sizeof(pB));
//	printf("pC의 크기 : %d byte\n", sizeof(pC));
//
//	printf("*pA의 크기 : %d byte\n", sizeof(*pA));
//	printf("*pB의 크기 : %d byte\n", sizeof(*pB));
//	printf("*pC의 크기 : %d byte\n", sizeof(*pC));
//}

//#include <stdio.h>
//int main(void)
//{
//	int* numptr;
//	int num1 = 10;
//	int num2 = 20;
//	
//	numptr = &num1;
//	printf("%d\n", *numptr);
//	numptr = &num2;
//	printf("%d\n", *numptr);
//}


//#include <stdio.h>
//int main(void)
//{
//	int arr[5] = { 2,4,6,8,10 };
//	int* p = &arr[0];
//	for (int i = 0; i < 5; i++)
//	{
//		printf("%d", *p);
//		p++;
//	}
//}

//#include <stdio.h>
//int main(void)
//{
//	char str[] = "programming";
//	char* ptr1, * ptr2;
//	ptr1 = &str[0];
//	ptr2 = &str[7];
//	printf("두 포인터 간의 차는 %d입니다\n", ptr2 - ptr1);
//
//	printf("%x\n", ptr1 + 1);
//	printf("%c\n", *(ptr1 + 1));
//	printf("%x\n", ptr1 + 3);
//	printf("%c\n", *(ptr1 + 3));
//}
//
//#include <stdio.h>
//int main(void)
//{
//	int fibonacci[5] = { 3,5,8,13,21 };
//	int* ptrFibo;
//	ptrFibo = fibonacci;
//
//	int* ptrFibo1 = &ptrFibo[1];
//	int* ptrFibo4 = ptrFibo + 4;
//	printf("%d의 위치 -%d의 위치", *ptrFibo4, *ptrFibo1);
//	printf(">>%d\n", ptrFibo4 - ptrFibo1);
//
//	printf("%d\n", ptrFibo1[1]);
//	printf("%d\n", ptrFibo1[0]);
//	printf("%d\n", ptrFibo1[-1]);
//
//	return 0;
//}

//
//#include <stdio.h>
//int main(void)
//{
//	int arr[5];
//	printf("숫자 다섯개 입력: ");
//	for (int n = 0; n < 5; n++)
//	{
//		scanf("%d", &arr[n]);
//	}
//	int* ptr = &arr[0];
//	ptr += 2;
//	printf("%d\n", *ptr);
//	return 0;
//}

//#include <stdio.h>
//int main(void)
//{
//	int number[2] = { 1,2 };
//	void* p = number;
//
//	printf("%d\n, *(int *)p");
//
//	return 0;
//}

//#include <stdio.h>
//int main(void)
//{
//	int num[4] = { 1,2,3,4 };
//	int* pt = num;
//
//	pt++;
//	*pt++ = 5;
//	*pt++ = 10;
//
//	pt--;
//	*pt++ += 20;
//
//	for (int i = 0; i < 4; i++)
//	{
//		printf("%d ", num[i]);
//	}
//	printf("\n");
//	return 0;
//}

#include <stdio.h>
void main()
{
	char str[] = "도구는 사람을 증폭시킨다. AI도 도구다.";
	char* ptr = &str[3];
	printf("%s\n\n", str);
	printf("%s\n\n", ptr);
	str[15] = 'a'; str[23] = 'b'; str[25] = 'c';
	printf("%s\n\n", str);
}