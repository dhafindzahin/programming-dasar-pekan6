/*
 * Nama  : [Muh. Dhafin Dzahin]
 * NIM   : [4124600026]
 * Kelas : [Meka 2A]
 * Praktik: 6 – Perulangan for
 * Tugas : [6]
 * Deskripsi singkat: Menampilkan bilagan ganjil ke-n dari input 
 * Tanggal: [29 September 2025]
 */
#include <stdio.h>

void main() {
	int n, bilanganGanjil;
	printf("Masukkan input: ");
	scanf("%d", &n);
	
	for(bilanganGanjil=1; bilanganGanjil<=n; bilanganGanjil++) {
		printf("%d\n", bilanganGanjil*2-1);
	}
}