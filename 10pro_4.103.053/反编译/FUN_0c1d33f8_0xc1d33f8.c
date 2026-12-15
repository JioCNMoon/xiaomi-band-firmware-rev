// FUN_0c1d33f8 @ 0xc1d33f8  (thumb)

int FUN_0c1d33f8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c5428cc(param_1,0x2cc09a88);
  if (iVar1 == 0) {
    FUN_0ca46bb8(0x2cbc8b58);
    iVar1 = -0x16;
  }
  else {
    iVar2 = FUN_0c542910(param_1,0x2cbc8b84,0);
    uStack_14 = 0;
    if (iVar2 == 0) {
      iVar2 = FUN_0c546bec(iVar1,&uStack_14);
    }
    else {
      iVar2 = FUN_0c547068(iVar1,&uStack_14);
    }
    if (iVar2 < 0) {
      FUN_0ca4688c(0x2cbc8b8c,iVar1,iVar2);
      return iVar2;
    }
    FUN_0ca4688c(0x2cbc8bb4,uStack_14,iVar1);
    iVar1 = 0;
  }
  return iVar1;
}


