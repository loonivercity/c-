//#include <stdio.h>
//
//void main()
//{
//    char ch;
//    char* p;
//
//    ch = 'A';
//    p = &ch;
//
//    printf("ch가 가지고 있는 값: ch ==> %c \n", ch);
//    printf("ch의 주소(address): &ch ==> %d \n", &ch);
//    printf("p가 가지고 있는 값 : p ==> %d \n", p);
//    printf("p가 가리키는 곳의 실제 값 : *p ==> %c \n", *p);
//}

//#include <stdio.h>
//
//void main()
//{
//    char ch;
//    char* p;
//    char* q;
//
//    ch = 'A';
//    p = &ch;
//
//    q = p;
//
//    *q = 'Z';
//
//    printf("ch가 가지고 있는 값: ch ==> %c \n\n", ch);
//}


//#include <stdio.h>
//
//void main()
//{
//    char s[8] = "Basic-C";
//    char* p;
//
//    p = s;
//
//    printf("&s[3] ==> %s\n", &s[3]);
//    printf("p+3 ==> %s\n\n", p + 3);
//
//    printf("s[3] ==> %c\n", s[3]);
//    printf("*(p+3) ==> %c\n", *(p + 3));
//}


//#include <stdio.h>
//void main()
//{
//	int numArr[5] = { 11,22,33,44,55 };
//	int* numptrA = &numArr[2];
//	void* ptr = numArr;
//
//	printf("%d\n", *(numptrA - 1));
//	printf("%d\n", *((int*)ptr + 4));
//}


//#include <stdio.h>
//int main(void)
//{
//    int numArr[100];
//    int* ptr;
//
//    for (int i = 0; i < 100; i++)
//    {
//        numArr[i] = i + 1;
//    }
//
//    ptr = &numArr[99];
//    for (int i = 0; i < 100; i++)
//    {
//        printf("%d\n", *ptr);
//        ptr--;
//    }
//}


//#include <stdio.h>
//int main(void)
//{
//	int numArr[100];
//	int* ptr;
//
//	for (int i = 0; i < 100; i++)
//	{
//		numArr[i] = i + 1;
//
//	}
//	ptr = &numArr[50];
//	while (*ptr != 50)
//	{
//		printf("%d\n", *ptr);
//		ptr++;
//
//		if (ptr > &numArr[99])
//		{
//			ptr = &numArr[0];
//		}
//	}
//}
//
//#include <iostream>
//#include <iomanip>
//using namespace std;
//int main()
//{
//	char arr[2][3] = { '1','2','3','4','5','6' };
//	int arr2[2][3] = { { '1','2','3' },{ '4','5','6' } };
//	cout << setw(3) << sizeof(arr);
//	cout << setw(3) << sizeof(arr2);
//	return 0;
//}
//
//#include <stdio.h>
//
//int main(void)
//{
//	int arr[2][3] = { { '1','2','3' },{ '4','5','6' } };
//}
//
