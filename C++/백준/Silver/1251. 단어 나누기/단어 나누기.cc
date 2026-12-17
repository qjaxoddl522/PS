#include <iostream>

int Length(char* word) {
    int len = 0;
    while (word[len] != '\0') {
        ++len;
    }
    return len;
}

void Reverse(char* word, int s, int e) {
    char reversed[51] = { 0 };
    for (int i = 0; i <= e - s; i++)
    {
        reversed[(e - s) - i] = word[s + i];
    }
    for (int i = 0; i <= e - s; i++)
    {
        word[s + i] = reversed[i];
    }
}

void Copy(char* orignal, char* target) {
    int len = Length(orignal);
    for (int i = 0; i <= len; i++)
    {
        target[i] = orignal[i];
    }
}

bool IsFaster(const char* a, const char* b, int len)
{
    for (int i = 0; i < len; i++)
    {
        if (a[i] < b[i]) return true;
        if (a[i] > b[i]) return false;
    }

    return false; // 두 문자열이 동일한 경우
}

int main() {
    char word[51];
    std::cin >> word;

    int len = Length(word);

    char answer[51] = { 0 };

    for (int idx1 = 0; idx1 < len - 2; idx1++)
    {
        for (int idx2 = idx1 + 1; idx2 < len - 1; idx2++)
        {
            // 원본 문자열 복사
            char temp[51];
            Copy(word, temp);

            // 세 구간 뒤집기
            Reverse(temp, 0, idx1);
            Reverse(temp, idx1 + 1, idx2);
            Reverse(temp, idx2 + 1, len - 1);

            // 사전순으로 더 빠르면 정답 갱신
            if (answer[0] == '\0' || IsFaster(temp, answer, len))
            {
                Copy(temp, answer);
            }
        }
    }

    std::cout << answer;
}