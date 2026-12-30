// FUN_0c0675c0 @ 0xc0675c0  (thumb)

void FUN_0c0675c0(char *param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar2 = (char *)(param_2 + -1);
  pcVar3 = param_1;
  do {
    if (pcVar3 == param_1 + param_3) {
      return;
    }
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar4 = pcVar3 + 1;
    *pcVar3 = cVar1;
    pcVar3 = pcVar4;
  } while (cVar1 != '\0');
  for (; pcVar4 != param_1 + param_3; pcVar4 = pcVar4 + 1) {
    *pcVar4 = '\0';
  }
  return;
}


