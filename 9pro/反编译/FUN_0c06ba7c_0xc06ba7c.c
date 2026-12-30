// FUN_0c06ba7c @ 0xc06ba7c  (thumb)

undefined4 FUN_0c06ba7c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (iRam200b78ac == 0) {
    if (iRam200afb14 != 0) {
      return 0;
    }
    iVar1 = FUN_0c03bd08();
    if ((iVar1 != 0) && (5 < bRam200b0e6c)) {
      return 0;
    }
    FUN_0c069e40(0x20097ce0);
    if ((iRam200b78ac == 0) && (iVar1 = FUN_0c0711f4(0x13d8), iRam200b78b0 = iVar1, iVar1 != 0)) {
      iVar2 = FUN_0c069498(0x2c5e5400,iVar1,1);
      if (iVar2 != 0) {
        FUN_0c068eb0(0x2c5e46ed,iVar1,0);
      }
      iRam200b78ac = 1;
    }
    FUN_0c069ed4(0x20097ce0);
  }
  iVar1 = iRam200b78b0;
  if (param_2 == 0) {
    if (iRam200b78b0 == 0) {
      iVar2 = 0x2c5e5404;
    }
    else {
      iVar2 = iRam200b78b0 + 0xeac;
    }
  }
  else {
    iVar2 = 0x2c5e5500;
  }
  *(int *)(param_3 + 0x28) = iVar2;
  uVar3 = TAI_open(param_1,param_2,iVar1,param_3);
  return uVar3;
}


