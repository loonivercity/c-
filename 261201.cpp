//#include <stdio.h>
//
//int main(void) {
//    int a[10] = { 1, 1, 4, 5, 6, 2, 3, 3, 4, 1 };
//    int count[7] = { 0 };
//
//    for (int b = 0; b < 10; b++) {
//        count[ a[b] ]++;
//    }
//
//    for (int k = 1; k <= 6; k++) {
//        printf("%d: %d회\n", k, count[k]);
//    }
//
//    return 0;
//}
//
//


//#include <iostream>
//using namespace std;
//
//void main()
//{
//	int left = 3; int right = 5;
//	left = right;
//	right = left;
//	cout << "left=" << left << ",";
//	cout << "right=" << right << endl;
//}

//#include <iostream>
//using namespace std;
//void main()
//{
//	int num[2] = { 10,3 };
//	int temp;
//	temp = num[0];
//	num[0] = num[1];
//	num[1] = temp;
//
//	cout << "num[0]=" << num[0] << ",";
//	cout << "num[1]" << num[1] << endl;
//}

//#include <iostream>
//using namespace std;
//void main()
//{
//	int num[4] = { 4,3,1,2 };
//	int temp;
//	
//	temp = num[0];
//	num[0] = num[3];
//	num[3] = temp;
//
//	temp = num[0];
//	num[0] = num[1];
//	num[1] = temp;
//
//	temp = num[0];
//	num[0] = num[2];
//	num[2] = temp;
//
//	int a = 0;
//	for (; a < 3; a++)
//	{
//		cout << "num" << "[" << a << "]";
//		cout<< "=" << num[a] << ", ";
//	}
//	cout <<"num[3]=" << num[a]<< endl;
//}
//#include <iostream>
//using namespace std;
//void main()
//{
//	int num[4] = { 4,3,1,2 };
//	int temp;
//	
//	temp = num[0];
//	num[0] = num[2];
//	num[2] = temp;
//
//	temp = num[1];
//	num[1] = num[3];
//	num[3] = temp;
//
//	temp = num[2];
//	num[2] = num[3];
//	num[3] = temp;
//
//	int a = 0;
//	for (; a < 3; a++)
//	{
//		cout << "num" << "[" << a << "]";
//		cout<< "=" << num[a] << ", ";
//	}
//	cout <<"num[3]=" << num[a]<< endl;
//}

#include <iostream>
using namespace std;
int main ()
{
	int num[4] = { 4,3,1,2 };
	int temp;
	for (int a = 0; a < 4; a++)
	{
		cout << "숫자입력 :";
		cin >> num[a];
	}

	for (int a = 2; a >= 0; a--)
	{
		for (int idx0 = 0; idx0 <= a; idx0++)
		{
			if (num[idx0] > num[idx0 + 1])
			{
				temp = num[idx0];
				num[idx0] = num[idx0 + 1];
				num[idx0 + 1] = temp;
			}
		}
	}

	int a = 0;
	for (; a < 3; a++)
	{
		cout << "num" << "[" << a << "]";
		cout << "=" << num[a] << ", ";
	}
	cout << "num[3]=" << num[a] << endl;
	

	//for (int idx0 = 0; idx0 <= 1; idx0++)
	//{
	//	if (num[idx0] > num[idx0 + 1])
	//	{
	//		temp = num[idx0];
	//		num[idx0] = num[idx0 + 1];
	//		num[idx0 + 1] = temp;
	//	}
	//}

	//for (int idx0 = 0; idx0 <= 0; idx0++)
	//{
	//	if (num[idx0] > num[idx0 + 1])
	//	{
	//		temp = num[idx0];
	//		num[idx0] = num[idx0 + 1];
	//		num[idx0 + 1] = temp;
	//	}
	//}
	
	//if (num[0] > num[1])
	//{
	//	temp = num[0];
	//	num[0] = num[1];
	//	num[1] = temp;
	//}
	// 
	// 
	// 
	// 
	// 
	//temp = num[1];
	//num[1] = num[3];
	//num[3] = temp;

	//temp = num[2];
	//num[2] = num[3];
	//num[3] = temp;

	
}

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
//	cout << "new:";
//	for (int i = 0; i < n; i++)
//	{
//		cout << buff[i] << "";
//	}
//	cout << endl;
//
//	delete buff;
//}