// FUN_0c9e8b0c @ 0xc9e8b0c  (thumb)

int FUN_0c9e8b0c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0ca58054(0xc4);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = FUN_0c9e883c(iVar1,param_1,param_4,param_5);
    if (-1 < iVar2) {
      if (param_7 != 0) {
        if (0 < *(int *)(param_7 + 4)) {
          *(int *)(iVar1 + 0xb4) = *(int *)(param_7 + 4);
        }
        if (*(int *)(param_7 + 0x14) != 0) {
          *(int *)(iVar1 + 0xb8) = *(int *)(param_7 + 0x14);
        }
        if (*(int *)(param_7 + 0x18) != 0) {
          *(int *)(iVar1 + 0xbc) = *(int *)(param_7 + 0x18);
        }
      }
      iVar2 = FUN_0c9e88d0(iVar1,param_1,param_2,param_3,param_6,param_7,1);
      if (iVar2 < 0) {
        FUN_0c9e88a8(iVar1);
      }
    }
    FUN_0ca57f88(iVar1);
  }
  return iVar2;
}


