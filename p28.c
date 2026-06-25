#include <stdio.h>

int main()
{
	int a,b,c;

	printf("Enter numbers: ");
	scanf("%d%d%d", &a,&b,&c);

	if (a>b&&a>c)
		printf ("%d IS LARGEST",a);

	else if (b>c&&b>a)
		printf ("%d  IS LARGEST",b);

	else
		printf ("%d IS LARGEST",c);

	return 0;
}
