#include <stdio.h>
#include <string.h>

int main(int argc, char *argv []) {
	if (argc != 2) {
		printf("Usage: ./sap '/path/to/steamapi64.dll'\n");
		return 1;
	}
	FILE *file = fopen(argv[1], "r+b");
	if (file == NULL) {
		printf("[FATAL] file not found.");
		return 1;
	}
	char data[4096];
	const unsigned char pattern[] = {
	    0x48, 0x8b,
	    0x01, 0x48,
	    0xff, 0x20
	};
	const unsigned char replacement[] = {0xb8, 0x01, 0x00, 0x00, 0x00, 0x90};
	const size_t pattern_size = sizeof pattern;
	size_t n;
	size_t offset = 0;
	while ((n = fread(data, 1, sizeof data, file)) > 0) {
	        for (size_t i = 0; i + pattern_size <= n; ++i) {
	            if (memcmp(data + i, pattern, pattern_size) == 0) {
	                printf("[INFO] Match at offset 0x%zx\n", offset + i);
	            }
	        }
	        offset += n;
	}
	fseek(file, offset, SEEK_SET);
	if (fwrite(replacement, 1, sizeof(replacement), file) == sizeof(replacement)) {
		printf("[SUCCESS] Write completed.\n");
	} else {
		printf("[ERROR] Write failed.\n");
		perror("[ERROR] fwrite");
		return 1;
	}
	return 0;
}
