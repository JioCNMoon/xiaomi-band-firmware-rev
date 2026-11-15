// FUN_0c130c20 @ 0xc130c20  (FUN_0c3a2658)

int FUN_0c130c20(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = func_0x0c4c85b0();
  cVar1 = *param_2;
  pcVar2 = (char *)(param_1 + iVar3);
  while (cVar1 != '\0') {
    *pcVar2 = cVar1;
    param_2 = param_2 + 1;
    pcVar2 = pcVar2 + 1;
    cVar1 = *param_2;
  }
  *pcVar2 = '\0';
  return param_1;
}


