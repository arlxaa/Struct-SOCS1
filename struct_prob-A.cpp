#include <stdio.h>

struct Student{
	char id[25];
	char name[101];
	int umur;
};

void display(struct Student ke[], int idx){
	printf("ID: %s\n", ke[idx].id);
	printf("Name: %s\n", ke[idx].name);
	printf("Age: %d\n", ke[idx].umur);
}

int main(){
	int n, q, idx;
	scanf("%d", &n); 
	struct Student ke[n];
	getchar();
	
	for (int i = 0 ; i < n ; i++){
		scanf("%s", ke[i].id);
		getchar();
		scanf("%[^\n]", ke[i].name);
		getchar();
		scanf("%d", &ke[i].umur);
	}
	
	scanf("%d", &q);
	for (int i = 0; i < q; i++){
		scanf("%d", &idx);
		printf("Query #%d:\n", i+1);
		display(ke, idx-1);
	}
}



