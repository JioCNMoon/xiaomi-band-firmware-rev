// FUN_0c478576 @ 0xc478576  (thumb)

void FUN_0c478576(int param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar1 = func_0x0c434888();
  pcVar2 = (char *)(iVar1 + param_1);
  pcVar3 = (char *)(param_2 + -1);
  pcVar4 = pcVar2 + param_3;
  for (; pcVar2 != pcVar4; pcVar2 = pcVar2 + 1) {
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 == '\0') break;
    *pcVar2 = *pcVar3;
  }
  *pcVar2 = '\0';
  return;
}


