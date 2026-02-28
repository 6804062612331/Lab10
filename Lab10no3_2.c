#include <stdio.h> 
#include <stdlib.h> 
struct Books{ 
int BookID; 
char BookTitle[50]; 
} ComputerBook; 
void DisplayData(struct Books *CBook); 

int main() { 
printf("Enter Book ID :");      
scanf("%d",&ComputerBook.BookID); 
printf("Enter Book Title :");   
scanf("%s",ComputerBook.BookTitle); 
DisplayData(&ComputerBook);    // ส่งตำแหน่งที่อยู่ข้อมูลไปยังฟังก์ชัน DisplayData 
return 0; 
} 
void DisplayData(struct Books *CBook){ 
printf("Book ID : %d \n",(*CBook).BookID); 
printf("Book Title : %s \n",CBook->BookTitle); 
} 
//ผลลัพท์ 
//Enter Book ID :12
//Enter Book Title :HelloWorld
//Book ID : 12 
//Book Title : HelloWorld
//(*CBook).BookID คือ การดึงค่าBookIDที่ตำแหน่งข้อมูล CBook ซึ่งเป็น pointer ชี้ไปที่ComputerBook โดยใช้() 
//CBook->BookTitle คือ การดึงค่าBookTitleที่ตำแหน่งข้อมูล CBook โดยใช้ ->