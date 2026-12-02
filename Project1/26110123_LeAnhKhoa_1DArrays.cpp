// Week07_1DArrays.cpp : Defines the entry point for the console application.
// Usage of the program: implements various operations on 1D arrays
// Author: Le Anh Khoa
// Student ID: 26110123
// Lecturer ID: 9153
// Date created: 02 Dec 2026

#include <time.h>
#include <stdlib.h>
#include <conio.h>
#include <string.h>
#include <math.h>
#include <iostream>
using namespace std;

// ===== CÁC HÀM ĐẶT Ở ĐÂY =====
// Câu 1: Nhập mảng
void nhapMang(int a[], int n)
{
	for (int i = 0; i < n; i++)
	{
		cout << "Input element #" << i << ":";
		cin >> a[i];
	}
}

// Câu 2: Xuất mảng
void xuatMang(int a[], int n)
{
	for (int i = 0; i < n; i++)
		cout << a[i] << "  ";
	cout << endl;
}

// Câu 21
int tongMang(int a[], int n)
{
	int s = 0;
	for (int i = 0;i < n;i++) {
		s = s + a[i];
	}
	return s;
}

//Câu 22
int tongDuong(int a[], int n)
{
	int s = 0;
	for (int i = 0;i < n;i++) {
		if (a[i] > 0) {
			s = s + a[i];
		}
	}
	return s;
}

// Câu 3
void lietKeChan(int a[], int n)
{
	for (int i = 0; i < n; i++)
		if (a[i] % 2 == 0)
			cout << a[i] << "  ";
	cout << endl;
}

// Câu 18
void lietKeSoAm(int a[], int n)
{
	for (int i = 0; i < n; i++) {
		if (a[i] < 0) {
			cout << a[i] << "  ";
		}
	}
	cout << endl;
}

// Câu 4
void lietKeViTriLe(int a[], int n)
{
	for (int i = 0; i < n; i += 2) {
		cout << a[i] << "  ";
	}	
	cout << endl;
}

// Câu 5
int timMax(int a[], int n)
{
	int max = a[0];
	for (int i = 0;i < n;i++){
		if (a[i] > max) {
			max = a[i];
		}
	}
	return max;
}

// Câu 30
bool toanDuong(int a[], int n)
{
	for (int i = 0; i < n; i++) {
		if (a[i] <= 0) {
			return false;
		}
	}
	return true;
}

// Câu 6
int viTriDuongDau(int a[], int n) {
	for (int i = 0; i < n; i++) {
		if (a[i] > 0) {
			return i;
		}
	}
	return -1;
}

// Câu 13
int chanDauTien(int a[], int n)
{
	for (int i = 0; i < n; i++) {
		if (a[i]%2==0) {
			return a[i];
		}
	}
	return -1;
}

// Câu 7
int duongBeNhat(int a[], int n)
{
	int min = -1;                      // -1 nghĩa là chưa tìm thấy số dương nào
	for (int i = 0; i < n; i++) {
		if (a[i] > 0) {
			if (min == -1 || a[i] < min) {
				min = a[i];
			}
		}
	}
	return min;
}

// Câu 19
void lietKeViTriMax(int a[], int n)
{
	int max = timMax(a, n);
	for (int i = 0; i < n; i++) {
		if (a[i]==max) {
			cout << i << "  ";
		}
	}
	cout << endl;
}

// Câu 10
int xaXNhat(int a[], int n, int x)
{
	int kq = a[0];
	for (int i = 1; i < n; i++) {
		if (abs(a[i] - x) > abs(kq - x)) {
			kq = a[i];
		}
	}
	return kq;
}

// Hàm phụ cho câu 9: kiểm tra số chính phương
bool laSCP(int x)
{
	if (x < 0) {
		return false;
	}
	int r = (int)sqrt((double)x);
	return r * r == x;
}

// Câu 9
int viTriSCPCuoi(int a[], int n)
{
	for (int i = n - 1; i >= 0; i--) {
		if (laSCP(a[i])) {
			return i;
		}
	}
	return -1;
}
// ===== HẾT PHẦN HÀM =====

int main()
{
	int a[100];
	int n;

	do {
		cout << "Input number of elements:";
		cin >> n;

		// Câu 1
		nhapMang(a, n);

		// Câu 2
		cout << "Mang vua nhap: ";
		xuatMang(a, n);

		// ===== CÁC LỜI GỌI HÀM ĐẶT Ở ĐÂY =====
		
		// Câu 21
		cout << "Tong cac phan tu: " << tongMang(a, n) << endl;

		// Câu 22
		cout << "Tong cac phan tu duong: " << tongDuong(a, n) << endl;

		// Câu 3
		cout << "Cac gia tri chan: ";
		lietKeChan(a, n);

		// Câu 18
		cout << "Cac gia tri am: ";
		lietKeSoAm(a, n);

		// Câu 4
		cout << "Cac vi tri le: ";
		lietKeViTriLe(a, n);

		// Câu 5
		cout << "Gia tri lon nhat la: " <<timMax(a, n)<<endl;

		// Câu 30
		if (toanDuong(a, n))
			cout << "Mang toan so duong" << endl;
		else
			cout << "Mang khong toan so duong" << endl;

		// Câu 6
		cout << "Vi tri duong dau tien: " << viTriDuongDau(a, n) << endl;

		// Câu 13
		cout << "Gia tri chan dau tien: " << chanDauTien(a, n) << endl;

		// Câu 7
		cout << "Gia tri duong be nhat: " << duongBeNhat(a, n) << endl;

		// Câu 19
		cout << "Cac vi tri max: ";
		lietKeViTriMax(a, n);

		// Câu 10
		int x;
		cout << "Nhap x: ";
		cin >> x;
		cout << "Gia tri xa x nhat: " << xaXNhat(a, n, x) << endl;

		// Câu 9
		cout << "Vi tri so chinh phuong cuoi cung: " << viTriSCPCuoi(a, n) << endl;

		cout << "Press the ESC key to exit...\n";
	} while (_getch() != 27);
	return 0;
}