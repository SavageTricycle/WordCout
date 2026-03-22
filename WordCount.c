#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int count_chars(FILE *fp) {
    int count = 0;
    int ch;
    while ((ch = fgetc(fp)) != EOF) {
        count++;
    }
    return count;
}

int count_words(FILE *fp) {
    int count = 0;
    int ch;
    int in_word = 0;

    while ((ch = fgetc(fp)) != EOF) {
        if (ch == ' ' || ch == ',' || ch == '\t' || ch == '\n') {
            in_word = 0;
        } else if (!in_word) {
            count++;
            in_word = 1;
        }
    }
    return count;
}

int main() {
    char choice[3];
    printf("选择统计类型（输入 -c 统计字符数，输入 -w 统计单词数）：");
    scanf("%s", choice);
    
    if (strcmp(choice, "-c") != 0 && strcmp(choice, "-w") != 0) {
        printf("输入错误！只能输入 -c 或 -w\n");
        system("pause");
        return 1;
    }

    char *file_path = "E:\\学习（拓展文件夹）\\学习\\现代软件工程\\个人实践1\\input.txt";
    
    FILE *fp = fopen(file_path, "r");
    if (fp == NULL) {
        printf("文件打开失败！请检查路径是否正确：\n%s\n", file_path);
        system("pause");
        return 1;
    }

    int result = 0;
    if (strcmp(choice, "-c") == 0) {
        result = count_chars(fp);
        printf("\n字符数：%d\n", result);
    } else {
        result = count_words(fp);
        printf("\n单词数：%d\n", result);
    }

    fclose(fp);
    system("pause");
    return 0;
}
