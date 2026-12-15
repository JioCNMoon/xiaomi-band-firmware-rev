// FUN_0c92cbe4 @ 0xc92cbe4  (thumb)

void FUN_0c92cbe4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iStack_1c;
  
  if (param_2 == 1) {
    param_1 = param_1 + -8;
  }
  else {
    if (param_2 != 2) {
      return;
    }
    param_1 = param_1 + -0x78;
  }
  if (param_3 < 0) {
    return;
  }
  iStack_1c = param_3;
  iVar1 = FUN_0ca1d280(0x2ccdfa44,3,0x1b6,0);
  if (iVar1 < 0) {
    FUN_0ca4ef40(0x1403,0,0x2ccdfa54,0x2ce0ba78);
    iVar2 = -5;
  }
  else {
    iVar2 = FUN_0ca655f0(iVar1,&iStack_1c,4,0);
    if (iVar2 == 4) {
      iVar2 = FUN_0ca655f0(iVar1,&iStack_1c,4,0);
    }
    FUN_0ca1d30c(iVar1);
    if (-1 < iVar2) {
      iVar1 = FUN_0ca42ab0(param_1 + 0xe8,extraout_r1,10000,0);
      if (iVar1 < 0) {
        FUN_0ca4ef40(1,0,0x2ccdfac4,0x2ce0ba90,param_3);
      }
      FUN_0ca4ef40(1,0,0x2ccdfb00,0x2ce0ba90,param_3);
      return;
    }
  }
  FUN_0ca4ef40(1,0,0x2ccdfa7c,0x2ce0ba90,param_3,iVar2);
  return;
}


