#include <stdio.h>
int calcTriangleArea(int a, int b);
int calcRectangleArea(int a, int b);
int main()
{
	int a, b;
	int triArea, recArea;
	scanf("%d %d", &a, &b);
	triArea = calcTriangleArea(a, b);
	recArea = calcRectangleArea(a, b);
	printf("삼각형면적 = %d\n", triArea);
	printf("사각형면적 = %d\n", recArea);
	return 0;
}
