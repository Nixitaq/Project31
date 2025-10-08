#include <iostream>
using namespace std;



int main()
{
	int const n = 10, a = 10, b = 20;
	int mass1[n], mass2[n], result[n];
	srand(time(NULL));
	for (int i = 0; i < n; i++)
	{
		mass1[i] = a + rand() % (b - a);
		mass2[i] = a + rand() % (b - a);
		result[i] = mass1[i] + mass2[i];
		cout << mass1[i] << " + " << mass2[i];
		cout << " = " << result[i] << "\n";
	}
	return 0;

}