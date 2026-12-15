// FUN_0c914580 @ 0xc914580  (thumb)

int FUN_0c914580(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_24;
  
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) ||
     ((param_4 == 0 || (iVar2 = FUN_0c9136f0(), iVar2 == 0)))) {
    return 0;
  }
  iVar2 = FUN_0c91398c(param_1);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccdaac4,0x2cbcb2dc,0x2ce07cbc);
    return 0;
  }
  FUN_0ca4584c(0x200eb85c);
  FUN_0c913f88(param_1,param_2,param_3,param_4,0);
  FUN_0ca458a8(0x200eb85c);
  FUN_0ca4584c(iVar2);
  iStack_24 = 0;
  iVar3 = FUN_0c33a100(&iStack_24,param_1,6);
  iVar1 = iStack_24;
  if (iVar3 == 0) {
    *(undefined1 *)(iVar2 + 0x1c) = 0;
    if (iStack_24 != 0) {
      iVar3 = FUN_0c33adb4(iStack_24,param_2,0xffffffff,param_3,param_4,0);
      if ((iVar3 == 0) && (iVar3 = FUN_0c33b87c(iVar1), iVar3 == 0)) {
        FUN_0c33ab50(iVar1);
        goto LAB_0c914612;
      }
      FUN_0c33ab50(iVar1);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccdaa54,0x2cbcb2dc,0x2ce07d08,iVar3,param_1,6);
  }
  param_4 = 0;
LAB_0c914612:
  FUN_0ca458a8(iVar2);
  return param_4;
}


