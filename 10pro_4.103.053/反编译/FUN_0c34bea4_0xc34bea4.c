// FUN_0c34bea4 @ 0xc34bea4  (thumb)

void FUN_0c34bea4(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iStack_14;
  
  iVar1 = FUN_0c278dfc(param_1,&iStack_14);
  if (iVar1 != 0) {
    FUN_0c353168(param_1);
    return;
  }
  iStack_14 = FUN_0ca440dc(iStack_14,0,0);
  if (iStack_14 < 0) {
    return;
  }
  if ((param_2 & 0xc) != 0) {
    FUN_0c353168(param_1);
    FUN_0ca2661c(iStack_14);
    return;
  }
  FUN_0c34b3e8(iStack_14,0x40);
  FUN_0c34b3e8(iStack_14,0x42);
  iVar1 = FUN_0ca58054(0xf8);
  if (iVar1 == 0) {
    if (iStack_14 < 0) {
      return;
    }
    FUN_0ca2661c();
    return;
  }
  iVar2 = FUN_0ca58054(0x2dc);
  *(int *)(iVar1 + 0x48) = iVar2;
  if (iVar2 == 0) {
    if (iStack_14 < 0) goto LAB_0c34bf2c;
LAB_0c34bf5c:
    FUN_0ca2661c();
  }
  else {
    *(int *)(iVar1 + 0x50) = iVar1 + 0x50;
    *(int *)(iVar1 + 0x54) = iVar1 + 0x50;
    *(int *)(iVar1 + 0x34) = iStack_14;
    iVar2 = FUN_0c353068(iStack_14,5,&UNK_0c34c195,iVar1);
    *(int *)(iVar1 + 4) = iVar2;
    if (iVar2 != 0) {
      FUN_0c347f98(uRam20101c48,iVar1);
      return;
    }
    if (-1 < iStack_14) goto LAB_0c34bf5c;
  }
  if (*(int *)(iVar1 + 0x48) != 0) {
    FUN_0ca57f88();
  }
LAB_0c34bf2c:
  FUN_0ca57f88(iVar1);
  return;
}


