// FUN_0ca47ad4 @ 0xca47ad4  (thumb)

char * FUN_0ca47ad4(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  char *pcVar5;
  
  if ((int)((uint)*(byte *)(param_2 + 0x7e) << 0x1d) < 0) {
    cVar4 = *param_1;
    pcVar1 = param_1;
    if (cVar4 != '\0') {
      while ((pcVar5 = pcVar1, iVar2 = FUN_0ca4773c(pcVar5,1,param_2,cVar4,param_4), 0 < iVar2 &&
             ((*pcVar5 != '\n' || (iVar2 = FUN_0ca47954(param_2), -1 < iVar2))))) {
        cVar4 = pcVar5[1];
        pcVar1 = pcVar5 + 1;
        if (cVar4 == '\0') {
          return pcVar5 + (1 - (int)param_1);
        }
      }
      return (char *)0xffffffff;
    }
  }
  else {
    iVar2 = func_0x0cbbb1f8();
    if (iVar2 != 0) {
      uVar3 = FUN_0ca4773c(param_1,iVar2,param_2);
      return (char *)(uVar3 | (int)uVar3 >> 0x1f);
    }
  }
  return (char *)0x0;
}


