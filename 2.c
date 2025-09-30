/*
 * Nama  : [Muh. Dhafin Dzahin]
 * NIM   : [4124600026]
 * Kelas : [Meka 2A]
 * Praktik: 6 – Perulangan for
 * Tugas : [6]
 * Deskripsi singkat: Menghitung nilai triangular dari input bilangan
 * Tanggal: [29 September 2025]
 */
#include <stdio.h>

void main() {
	int hasil, i, input;
	hasil = 0;
	printf("Masukkan input: ");
	scanf("%d", &input);
	for(i=0; i<=input; i++) {
		hasil = hasil + i;
		}
		printf("Nilai triangular dari %d adalah: %d", input, hasil);
	}