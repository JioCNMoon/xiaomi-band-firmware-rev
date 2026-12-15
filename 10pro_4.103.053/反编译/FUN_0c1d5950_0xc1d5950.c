// FUN_0c1d5950 @ 0xc1d5950  (thumb)

int FUN_0c1d5950(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char acStack_118 [256];
  char *pcVar6;
  
  if (param_1 == 2) {
    iVar1 = FUN_0ca4eea8(param_2[1],0x2cbc1f54,3);
    if (iVar1 != 0) {
      iVar1 = FUN_0c54d850(param_2[1],acStack_118,0xff);
      if (iVar1 < 0) {
        return iVar1;
      }
      if (iVar1 != 0) {
        iVar3 = 0;
        pcVar6 = acStack_118;
        do {
          iVar2 = FUN_0ca3e118(*pcVar6);
          iVar4 = iVar3;
          if (iVar2 == 0) break;
          iVar3 = iVar3 + 1;
          iVar4 = iVar1;
          pcVar6 = pcVar6 + 1;
        } while (iVar1 != iVar3);
        if ((iVar1 + -1 == iVar4) && (acStack_118[iVar4] == '\0')) {
          FUN_0ca46bb8(acStack_118);
          return 0;
        }
        pcVar6 = acStack_118;
        do {
          pcVar5 = pcVar6 + 1;
          FUN_0ca4688c(0x2cce93bc,*pcVar6);
          pcVar6 = pcVar5;
        } while (acStack_118 + iVar1 != pcVar5);
      }
      FUN_0ca46b9c(10);
      return 0;
    }
  }
  else if (param_1 == 1) {
    iVar1 = FUN_0c54d890(0xc1d58c9,0);
    return -iVar1;
  }
  FUN_0ca4688c(0x2cbca1b0,*param_2);
  return 0;
}


