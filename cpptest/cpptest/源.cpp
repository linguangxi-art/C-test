#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
using namespace std;
struct STU
{
	int num;
	struct STU* next;
};
int main()
{
	//cout << "hello world" ;
	struct STU* p = new (struct STU);
	cout << p;

	return 0;
}