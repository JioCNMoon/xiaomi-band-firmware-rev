// FUN_0ca2a6d0 @ 0xca2a6d0  (thumb)

int FUN_0ca2a6d0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piStack_14;
  
  iVar1 = FUN_0ca0f2e0(param_1,&piStack_14,0);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  else if (*piStack_14 << 0x1e < 0) {
    if (param_3 == 0) {
      FUN_0ca0f3b8();
      return 0;
    }
    if (param_2 == 0) {
      FUN_0ca0f3b8();
      iVar1 = 0xe;
    }
    else {
      if (0 < param_3) {
        iVar1 = 0;
        do {
          if ((*(int *)(param_2 + iVar1 * 8) == 0) && (*(int *)(param_2 + 4 + iVar1 * 8) != 0)) {
            FUN_0ca0f3b8();
            iVar1 = -0xe;
            goto LAB_0ca2a72e;
          }
          iVar1 = iVar1 + 1;
        } while (param_3 != iVar1);
      }
      iVar1 = FUN_0ca2a590(piStack_14,param_2,param_3);
      FUN_0ca0f3b8(piStack_14);
      if (-1 < iVar1) {
        return iVar1;
      }
LAB_0ca2a72e:
      iVar1 = -iVar1;
    }
  }
  else {
    FUN_0ca0f3b8();
    iVar1 = 9;
  }
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar1;
  return -1;
}


