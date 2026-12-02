void bubble_sort(int arr[], int n) { //сортировка
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];//замена
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
int main(){
	int a[] = {4,2}
	int n =2;
	bubble_sort(a,n);
	return 0;
}
