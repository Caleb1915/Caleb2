#include <stdio.h>
#include <string.h>

// 输出字母A的十字图案
void printA() {
	printf("A\n");
	printf("AAA\n");
	printf("A\n");
}

// 输出字母B的十字图案
void printB() {
	printf("  BBB\n");
	printf("  BAB\n");
	printf("BBBABBB\n");
	printf("BAAAAAB\n");
	printf("BBBABBB\n");
	printf("  BAB\n");
	printf("  BBB\n");
}

int main() {
	char letter[10];
	// 读取输入的字母（处理多行输入）
	scanf("%s",&letter);
		while (fgets(letter, sizeof(letter), stdin) != NULL) {
			// 去除输入中的换行符
			letter[strcspn(letter, "\n")] = '\0';
			
			// 根据输入字母选择对应的图案输出)
		if (strcmp(letter, "A") == 0) {
			printA();
		} else if (strcmp(letter, "B") == 0) {
			printB();
		}
		// 可在此处扩展其他字母的处理逻辑
	}
	return 0;
}
