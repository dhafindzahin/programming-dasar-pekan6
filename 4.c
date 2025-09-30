/*
 * Nama  : [Muh. Dhafin Dzahin]
 * NIM   : [4124600026]
 * Kelas : [Meka 2A]
 * Praktik: 6 – Perulangan for
 * Tugas : [6]
 * Deskripsi singkat: Menampilkan Z hingga A dengan for loop
 * Tanggal: [29 September 2025]
 */
#include <stdio.h>

void main() {
	char karakter;
	for(karakter='Z'; karakter >= 'A'; karakter--) {
		printf("%c\n", karakter);
	}
}