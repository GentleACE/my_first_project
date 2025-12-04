#include <stdio.h>

int main() {
    float height;
    printf("请输入您的身高height=       m");
    printf("\b\b\b\b\b\b\b");
    //持续读取直到输入有效数字
    while(scanf("%f", &height)!=1||height<=0){
        printf("请输入合法有效的数字！\n");
        printf("请输入您的身高height=       m");
        printf("\b\b\b\b\b\b\b");
        while(getchar()!='\n');//清空缓冲区
    }
    
    float weight;
	printf("请输入您的体重weight=       kg");
	printf("\b\b\b\b\b\b\b");
	//持续读取直到输入有效数字
	while(scanf("%f",&weight)!=1||weight<=0){
		printf("请输入合法有效的数字！\n");
        printf("请输入您的体重weight=       kg");
        printf("\b\b\b\b\b\b\b");
        while(getchar()!='\n');//清空缓冲区
	}
	
	float BMI=1.0*weight/(1.0*height*height);
	printf("您的BMI指数为：%.1f\n",BMI);
	printf("根据世界卫生组织（WHO）的标准，您");
	if(BMI<18.5) printf("偏瘦");
	if(BMI>=18.5&&BMI<24) printf("正常");
	if(BMI>=24&&BMI<28) printf("超重");
	if(BMI>=28) printf("肥胖");
	
    return 0;
}
