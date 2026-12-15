// FUN_0c92cb1c @ 0xc92cb1c  (thumb)

void FUN_0c92cb1c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uStack_1c;
  
  uStack_1c = param_2;
  iVar1 = FUN_0ca1d280(0x2ccdfa44,3,0x1b6,0);
  if (iVar1 < 0) {
    FUN_0ca4ef40(0x1403,0,0x2ccdfa54,0x2ce0ba78);
    iVar2 = -5;
  }
  else {
    iVar2 = FUN_0ca655f0(iVar1,&uStack_1c,4,0);
    if (iVar2 == 4) {
      iVar2 = FUN_0ca655f0(iVar1,&uStack_1c,4,0);
    }
    FUN_0ca1d30c(iVar1);
    if (-1 < iVar2) {
      iVar1 = FUN_0ca42ab0(param_1 + 0xe8,extraout_r1,10000,0);
      if (iVar1 < 0) {
        FUN_0ca4ef40(1,0,0x2ccdfac4,0x2ce0ba90,param_2);
      }
      FUN_0ca4ef40(1,0,0x2ccdfb00,0x2ce0ba90,param_2);
      return;
    }
  }
  FUN_0ca4ef40(1,0,0x2ccdfa7c,0x2ce0ba90,param_2,iVar2);
  return;
}


