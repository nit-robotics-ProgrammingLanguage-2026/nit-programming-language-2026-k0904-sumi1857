#include <stdio.h>

int main(void)
{
  char text[100];
  
  scanf("%s",text);

  /*文字列の終端まで1文字ずつ調べる*/
  for(int index = 0; text[index]!='\0'; index++)
  {
    /*ASCIIコードでは小文字は大文字より32大きいので、32引くことで小文字を大文字に変換*/
    if(text[index] >= 'a'&& text[index]<='z')
    {
      text[index] -= 32;
    }
    /*ASCIIコードでは大文字は小文字より32小さいので、32足すことで大文字を小文字に変換*/
    else if(text[index] >= 'A'&& text[index] <= 'Z')
    {
      text[index] += 32;
    }
  }
  printf("%s",text);
  return 0;
}
