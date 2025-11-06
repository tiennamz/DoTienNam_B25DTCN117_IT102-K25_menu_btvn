
#include<stdio.h>
#include <stdlib.h>
#include <math.h>
int main () {
	const int max =100;
	int arr[max];
	int n,choose,temp;
	int sorted=0;
    char confirm = 'Y';
	while(confirm =='Y' || confirm == 'y'){
	      printf("\n-------MENU--------\n");
	      printf("\n 1.nhap gia tri n phan tu: ");
	      printf("\n 2.in gia tri phan tu cua mang: ");
	      printf("\n 3.tinh va in tong, trung binh cong cua cac phan tu mang: ");
	      printf("\n 4.sap xep mang: ");
	      printf("\n 5.tim kiem phan tu theo gia tri nhpa tu ban phim: ");
	      printf("\n 6.xoa phan tu: ");
	      printf("\n 7.chen 1 phan tu vao mang: ");
	      printf("\n 8.xoa cac ohan tu co gia tri nhap tu ban phim: ");
	      printf("\n THOAT");
	      printf("\nLua chon chuc nang: ");
	      scanf("%d",&choose);
	      switch(choose){
	      	case 1:
	      		do{
	      			printf("\nnhap vao so phan tu cua mang: ");
	      			scanf("%d",&n);
				  }while(n<1 || n>100);
				  
				  for(int i=0;i<n;i++){
				  	printf("Nhap phan tu arr[%d]= ",i);
				  	scanf("%d",&arr[i]);
				  }
				  
	      		break;
	      	case 2:
	      		printf("\nGia tri phan tu cua mang: \n");
	      		for(int i=0;i<n;i++){
	      			printf("%d ",arr[i]);
				  }
	      		break;
	      	case 3:{
	      		int sum=0;
	      		float bomber;
	      		for(int i=0;i<n;i++){
	      			sum += arr[i];
				  }
				  bomber = (float)sum/n;
				  printf("tong cac phan tu trong mang la:%lld\n",sum);
				  printf("trung binh cong trong mang la :%2f\n",bomber);
	      		break;}
	      	case 4:
	      		for(int i=0;i<n;i++){
	      			for(int j=0;j<n-1;j++){
						  if(arr[j]<arr[j+1]){
	      					temp =arr[j];
	      					arr[j]= arr[j+1];
	      					arr[j+1]=temp;
						  }
					  }
			       }
				  printf("\n Mang sap xep giam dan: \n");
				  for(int i =0;i<n;i++){
				  	printf("%d ",arr[i]);
				  }
	      		break;
	      	case 5:{
				if(n == 0){
					printf("mang rong");
					break;
				}
				
				int x,pos = -1;
				printf("nhap vao gia tri can tim: ");
				scanf("%d",&x);
				
				//linear search neu mang chua sort
				if(sorted == 0){
					for(int i = 0 ; i < n;i++){
						if(arr[i] == x){
							pos = i;
							break;
						}
					}
				}else{ // binary search neu sorted  = 1 => mang sap xep 
					int left = 0,right = n -1;
					while(left <= right){
						int mid = (left + right) / 2;
						if(arr[mid] == x){
							pos = mid;
							break;
						}
						if(arr[mid] < x){
							left =mid + 1; 	
						}else{
							right = mid - 1;
						}
					}
				}
				if(pos == -1 ){
					printf("khong tim thay %d trong mang\n");
				}else{
					printf("Tim thay %d tai vi tri %d\n",x,pos);
				}
				break;
			}
			case 6:{
				if(n == 0){
					printf("mang rong\n");
					break;
				}
				
				int index;
				printf("vi tri can xoa: ");
				scanf("%d",&index);
				if(index < 0 || index >= n){
					printf("chi so khong hop le!!! \n");
					break;
				}
				for(int i = index;i < n -1;i++){
					arr[i] = arr[i+1];
				}
				n--;
				printf("da xoa phan tu tai chi so %d \n",index);
				break;
			}
			case 7:{
				if(n >= 100){
					printf("mang da day!!");
					break;
				}
				
				int index,value;
				printf("nhap chi so can chen: ");
				scanf("%d",&index );
				printf("nhap gia tri can chen: ");
				scanf("%d",&value);
				if(index < 0 || index > n){
					printf("chi so khong hop le!!! \n");
					break;
				}
				for(int i = n; i > index;i--){
					arr[i] = arr[i-1];
				}
				arr[index] = value;
				n++;
				printf("da chen phan tu %d vao chi so %d \n",value,index);
				
				break;
			}
			case 8:{
				if(n == 0){
					printf("mang rong");
					break;
				}
				int value, count=0;

				printf("nhap gia tri can xoa: ");
				scanf("%d",&value);
				
				for(int i =0; i < n;i++){
					if(arr[i] == value){
					for(int j = i;j < n -1;j++){
						arr[j] = arr[j+1];
					}
					n--;
					i--;
					count++;
					}
				}
				if(count == 0){
					printf("Khong co phan tu nao co gia tri %d\n",value);
				}else{
					printf("da xoa %d phan co gia tri %d\n",count,value);
				}
				break;
			}
			case 9:{
				printf("Cam on vi da den!!!");
				return 0;
			}
			default:{
				printf("Lua chon khong hop le\n");
				break;
			}
		}
		printf("Ban co muon nhap tiep khong (Y/N)?: ");
		scanf(" %c",&confirm);
}
}

