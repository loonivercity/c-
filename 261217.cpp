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
//	printf("%d\n", *((int*)ptr+4));
//}
//
//#include <stdio.h>
//int main()
//{
//	int number[2] = { 1,2 };
//	void* p = number;
//
//	printf("%d\n", *((int*)p+1)); 
//
//	return 0;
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
//        printf("%3d ", *ptr);
//        ptr--;
//    }
//}


//#include <stdio.h>
//int main(void)
//{
//	const int NUM = 100;
//	int numArr[NUM];
//	int* ptr;
//
//	for (int i = 0; i < NUM; i++)
//	{
//		numArr[i] = i + 1;
//
//	}
//	
//	for (ptr = &numArr[NUM / 2]; *ptr != NUM / 2; ptr++)
//	{
//		printf("%3d ", *ptr); //*(p + 1)
//
//		if (*ptr >= NUM)
//		{
//			ptr -= NUM;
//		}
//	}
	//printf("%d\n", *ptr);
	//ptr++;
	//printf("%d\n", *ptr);
	//ptr++;
	//printf("%d\n", *ptr);
	//ptr++;
	//printf("%d\n", *ptr);
	//ptr++;
	//printf("%d\n", *ptr);
	//
	//ptr =ptr- (NUM-1);
	//printf("%d\n", *ptr);
	//ptr++;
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
//	int* p = arr[0];
//	for (int i = 0; i < 6; i++)
//	{
//		printf("%d ", *p++);
//	}
//	return 0;
//}

//#include <stdio.h>
//int main(void)
//{
//	const int M = 5;
//	const int N = 4;
//	int arr2d[M][N] = { {662,7,4,74},{8,396,299,95},{66,73,86,0 },{ 116,26,586,42},{84,7,41,11} };
//	for (int i = 0; i < M; i++)
//	{
//		for (int j = 0; j < N; j++)
//		{
//			printf("%3d", arr2d[i][j]);
//		}
//		printf("\n");
//	}
//}

//#include <stdio.h>
//int main(void)
//{
//	const int A = 3;
//	const int B = 3;
//	int arr2d[A][B] = { {2,4,6},{8,10,12},{14,16,18} };
//	for (int i = 0; i < A; i++)
//	{
//		//arr2d[A][B] = arr2d[B][A];
//		for (int j = 0; j < B; j++)
//		{
//			//arr2d[A][B] = arr2d[B][A];
//			printf("%3d", arr2d[j][i]);
//		}
//		printf("\n");
//	}
//}

//#include <stdio.h>
//void main()
//{
//	int rows = 3, cols = 4;
//	int** data = new int* [rows];
//	for (int i = 0; i < rows; i++)
//	{
//		data[i] = new int[cols];
//		for (int j = 0; j < cols; j++)
//		{
//			data[i][j] = 10 * i + j;
//		}
//	}
//	for (int i = 0; i < rows; i++)
//	{
//		for (int j = 0; j < cols; j++)
//		{
//			printf("%3d", data[i][j]);
//		}
//		printf("\n");
//		delete data[i];
//	}
//	delete data;
//}

//#include <stdio.h>
//void main()
//{
//	int rows = 5, cols = 5;
//	int** data = new int* [rows];
//	for (int i = 0; i < rows; i++)
//	{
//		data[i] = new int[cols];
//		for (int j = 0; j < cols; j++)
//		{
//			data[i][j] = 5 * i + j + 1;
//		}
//	}
//	for (int i = 0; i < rows; i++)
//	{
//		for (int j = 0; j < cols; j++)
//		{
//			printf("%3d", data[i][j]);
//		}
//		printf("\n");
//		delete data[i];
//	}
//	delete data;
//}

#include <stdio.h>
int main(void)
{
	const int A = 5;
	const int B = 5;
	int arr2d [A][B];
	for (int i = 0; i < A; i++)
	{
		for (int j = 0; j < B; j++)
		{
			arr2d[A][B] = 5 * i + j+1;
		}
	}
	for (int i = 0; i < A; i++)
	{
		for (int j = 0; j < B; j++)
		{
			printf("%3d", arr2d[i][j]);
		}
		printf("\n");
	}
}