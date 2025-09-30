/*
 * Nama  : [Muh. Dhafin Dzahin]
 * NIM   : [4124600026]
 * Kelas : [Meka 2A]
 * Praktik: 6 – Perulangan for
 * Tugas : [6]
 * Deskripsi singkat: Menampilkan nilai positif dan negatif secara selang-seling hingga mencapai nilai input
 * Tanggal: [29 September 2025]
 */
#include <stdio.h>

void main() {
	int n, m;
	printf("Masukkan input: ");
	scanf("%d", &n);
	
	for(m=1; m<=n; m++) {
		if(m % 2 == 0) {
			printf("%d ", m*-1);
		}
		else {
		printf("%d ", m);
		}
	}	
}