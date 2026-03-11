 #include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 2000
#define FILENAME "input.txt"
// Function to generat random numbers and store in file
void generateRandom(const char *filename) 
{
FILE *fp = fopen(filename, "w");
srand(time(0));
for (int i = 0; i < SIZE; i++) 
{
int num = rand() % 10000; // random number between 0 and 9999
fprintf(fp, "%d\n", num);
}
fclose(fp);
}
// Function to read numbers from file into array
void readFile(const char *filename, int arr[]) 
{
FILE *fp = fopen(filename, "r");
for (int i = 0; i < SIZE; i++) 
{
fscanf(fp, "%d", &arr[i]);
}
fclose(fp);
 }
// Insertion sort function
void insertionSort(int arr[], int n) 
{
int count = 0;
for (int i = 1; i < n; i++) 
{
int key = arr[i];
int j = i - 1;
while (j >= 0) {
if(arr[j]>key){
count ++;
arr[j + 1] = arr[j];
j--;
}
else{
count++;
break;
}
}
arr[j + 1] = key;
}
printf("%d\n",count);
}
// Function to reverse ascending order array to create Worst Case
void reverse(int arr[],int n){
int temp=0;
for(int i=0;i<n/2;i++){
temp=arr[i];
arr[i]=arr[n-i-1];
arr[n-i-1]=temp;
}
}
// Function to display the sorted array
void displayArray(int arr[], int n) {
for (int i = 0; i < n; i++) {
printf("%d ", arr[i]);
if ((i + 1) % 20 == 0) printf("\n"); // Print 20 numbers per line
}
 printf("\n");
}
int main() {
int arr[SIZE];
generateRandom(FILENAME);
printf("Generated 2000 random numbers and stored in %s.\n", FILENAME);
readFile(FILENAME, arr);
printf("Sorted the numbers using insertion sort.\n");
printf("Average case comparison:");
insertionSort(arr, SIZE);
printf("Best case comparison:");
insertionSort(arr, SIZE);
reverse(arr, SIZE);
printf("Worst Case comparison:");
insertionSort(arr, SIZE);
printf("Sorted array:\n");
displayArray(arr, SIZE);
return 0;
}