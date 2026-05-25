//
// tokebab
//
// Converts the first string argument into kebab-case
//

#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>
#include <string.h>

typedef struct {
	char *items;
	size_t count;
	size_t capacity;
} DString;

#define dstr_push(xs, x)\
	do {\
		if (xs.count >= xs.capacity) {\
			if (xs.capacity == 0) xs.capacity = 64;\
			else xs.capacity *= 2;\
			xs.items = realloc(xs.items, xs.capacity*sizeof(*xs.items));\
			if (xs.items == NULL) {\
				printf("Failed to reallocate DString!!");\
				exit(EXIT_FAILURE);\
			}\
		}\
		xs.items[xs.count++] = x;\
	} while(0)

void print_usage(char *cmd) {
	printf("usage: %s string_of_text\n", cmd);
	printf("	Converts string_of_text into kebab-case.\n");
}

char *str_to_kebab(char *str) {
	DString result = {0};
	int j = 0;

	for (int i = 0; str[i]; i++) {
		if (str[i] == ' ') {
			dstr_push(result, '-');
		} else if (isupper(str[i]) && i > 0 && str[i - 1] != ' ') {
			dstr_push(result, '-');
			dstr_push(result, tolower(str[i]));
		} else {
			dstr_push(result, tolower(str[i]));
		}
	}
	dstr_push(result, '\0');

	char *resultstr = (char *)malloc(result.count * sizeof(char));
	memcpy(resultstr, result.items, result.count * sizeof(char));
	return resultstr;
}

int main(int argc, char **argv) {
	if (argc < 2) {
		print_usage(argv[0]);
		return EXIT_FAILURE;
	}

	char *str_kebab = str_to_kebab(argv[1]);
	if (str_kebab == NULL) return EXIT_FAILURE;

	printf("%s\n", str_kebab);
	free(str_kebab);

	return EXIT_SUCCESS;
}
