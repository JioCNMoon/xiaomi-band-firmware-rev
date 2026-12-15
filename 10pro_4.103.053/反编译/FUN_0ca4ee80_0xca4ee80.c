// FUN_0ca4ee80 @ 0xca4ee80  (thumb)

int FUN_0ca4ee80(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = func_0x0cbbb1f8();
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


