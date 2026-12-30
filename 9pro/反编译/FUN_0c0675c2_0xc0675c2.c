// FUN_0c0675c2 @ 0xc0675c2  (thumb)

void FUN_0c0675c2(int param_1,int param_2,int param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = (char *)(param_2 + -1);
  do {
    if (param_4 == (char *)(param_3 + param_1)) {
      return;
    }
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar3 = param_4 + 1;
    *param_4 = cVar1;
    param_4 = pcVar3;
  } while (cVar1 != '\0');
  for (; pcVar3 != (char *)(param_3 + param_1); pcVar3 = pcVar3 + 1) {
    *pcVar3 = '\0';
  }
  return;
}


