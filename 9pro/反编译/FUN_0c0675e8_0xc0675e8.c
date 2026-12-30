// FUN_0c0675e8 @ 0xc0675e8  (thumb)

int FUN_0c0675e8(int param_1,int param_2,char *param_3)

{
  char *pcVar1;
  
  do {
    pcVar1 = param_3;
    if (pcVar1 == (char *)(param_2 + param_1)) break;
    param_3 = pcVar1 + 1;
  } while (*pcVar1 != '\0');
  return (int)pcVar1 - param_1;
}


