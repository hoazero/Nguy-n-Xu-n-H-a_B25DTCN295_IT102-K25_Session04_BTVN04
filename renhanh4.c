#include <stdio.h>
int main(){
	int thang;
	while(1){
	printf("Nhap thang ");
	scanf("%d",&thang);
	if(thang >= 13){
		printf("thang khong hop le!!! \n");
		
	}
	else if(thang == 1 || thang == 3 || thang == 5 || thang == 7 || thang == 8 || thang == 10 || thang == 12){
	  	printf("thang %d co 31 ngay \n",thang);
	}else if(thang == 4 || thang == 6 || thang == 9 || thang == 11){
	  	printf("thang %d co 30 ngay \n",thang);
	}else{
	  	printf("thang 2 co 28 hoac 29 ngay \n");
	}

}
	
	return 0;
}
