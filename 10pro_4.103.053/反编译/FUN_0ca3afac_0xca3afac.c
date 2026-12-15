// FUN_0ca3afac @ 0xca3afac  (thumb)

undefined4 FUN_0ca3afac(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  *param_2 = 0;
  iVar1 = FUN_0ca4ed4c(param_1,0x301,param_3,param_4,param_4);
  if (iVar1 == 0) {
    pcVar3 = (char *)0x0;
  }
  else if (*(char *)(param_1 + iVar1 + -1) == '/') {
    pcVar3 = (char *)FUN_0ca2d01c(iVar1 + 1);
    if (pcVar3 == (char *)0x0) {
      return 0xffffffff;
    }
    func_0x0cbbb0c0(pcVar3,param_1);
    pcVar2 = pcVar3 + iVar1;
    do {
      pcVar2 = pcVar2 + -1;
      if (*pcVar2 != '/') break;
      *pcVar2 = '\0';
    } while (pcVar3 != pcVar2);
  }
  else {
    pcVar3 = (char *)0x0;
  }
  *param_2 = pcVar3;
  return 0;
}


