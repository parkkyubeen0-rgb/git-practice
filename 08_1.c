#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
void main()
{
	//1.변수  3개 사용 배열변수에 숫자 4개 입력 받기 배열에 저장된 숫자 모두 더해 출력하기
	int aa[3];
	int i;
	int hap = 0;

	printf("숫자를 입력하라");

	for (i = 0;i <= 3;i++);
	{
		scanf("%d", aa[i]);
		hap = hap + aa[i];
	}
	printf("숫자의 합은 %d", hap);
	

}