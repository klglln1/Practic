#include <stdio.h>
int add_sub(int a, int b, int c){
int result;
__asm__(
"movl %2, %%eax;" 
"addl %1, %% eax;"
"subl %3, %%eax;"
: "=a" (result)
: "b" (b), "c" (a), "d" (c)
: "cc"
);
return result;
}
int main(void){
	int a = scanf("%d",&a);
	int b = scanf("%d",&b);
	int c =  scanf("%d",&c);
	int operation = add_sub(a,b,c);
	printf("a+b) - c = %d\n",operation);
	return 0;
}







