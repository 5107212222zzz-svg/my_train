#include <iostream>
using namespace std;
typedef int keytype;
struct datatype
{
	keytype key;
};

int BiSeach(datatype a[], int n, keytype key)
//查找成功时返回该对象的下标序号；失败时返回-1
{
   int low = 0, high = n - 1, mid;

   while(low <= high)
   {
      mid = (low + high)/2;
      if(a[mid].key == key) return mid;
      else if(a[mid].key < key) low = mid + 1;
      else high = mid - 1;
   }

   return -1;
}

int main(void)
{
	datatype Test[] = {13,23,15,47,96,11,131,315,117,220};
	int n = 10, key = 11, i;

	if((i = BiSeach(Test, n, key)) != -1)
		cout << "查找成功! 该对象为第" << i << "个对象";
	else  cout << "查找失败! 该对象在对象集合中不存在";
return 0;
}