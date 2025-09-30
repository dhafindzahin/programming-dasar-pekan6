/*
 * Nama  : [Muh. Dhafin Dzahin]
 * NIM   : [4124600026]
 * Kelas : [Meka 2A]
 * Praktik: 6 – Perulangan for
 * Tugas : [6]
 * Deskripsi singkat: Menampilkan nilai faktorial ke-n dari input
 * Tanggal: [29 September 2025]
 */
#include <stdio.h>

void main() {
	int n, i, hasil;
	hasil = 1;
	printf("Masukkan input: ");
	scanf("%d", &n);
	
	for(i=1; i<=n; i++) {
		hasil = hasil * i;
	}
	printf("%d", hasil);
}