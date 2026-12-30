// FUN_0c2ff6b0 @ 0xc2ff6b0  (thumb)

int FUN_0c2ff6b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (cRam20104704 == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = FUN_0c2e920c(uRam20104724); iVar1 != 0; iVar1 = FUN_0c2e922c(uRam20104724,iVar1)) {
      iVar2 = FUN_0c2e9250(iVar1);
      if (param_1 == iVar2) {
        iVar1 = FUN_0c2fd3c8(param_2,param_3,param_4);
        if ((iVar1 == 0) && (*(int *)(*(int *)(param_1 + 0x2c) + 0x20) != 0)) {
          iVar2 = FUN_0c2ff2b4(6);
          *(int *)(iVar2 + 4) = param_1;
          *(char *)(iVar2 + 8) = (char)param_3;
          *(char *)(iVar2 + 9) = (char)param_4;
          FUN_0c129b1c(0x20104708);
          FUN_0c2e9268(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x24),iVar2);
          FUN_0c144f08(0x20104708);
        }
        return iVar1;
      }
    }
  }
  return 7;
}


