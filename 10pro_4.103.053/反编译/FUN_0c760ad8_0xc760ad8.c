// FUN_0c760ad8 @ 0xc760ad8  (thumb)

void FUN_0c760ad8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uRam2010def4 = param_2;
  uRam2010def8 = param_1;
  if (iRam2010df08 == 0) {
    uVar1 = FUN_0c85f5d8();
    iRam2010df08 = FUN_0c34abd0(uVar1,0x2cddb7e0);
    if (iRam2010df04 != 0) goto joined_r0x0c760b34;
  }
  else if (iRam2010df04 != 0) goto joined_r0x0c760b34;
  iRam2010df04 = FUN_0c8ee6e4(3,0xc760a75,param_1,iRam2010df04,param_4);
joined_r0x0c760b34:
  if (iRam2010df00 == 0) {
    iRam2010df00 = FUN_0c8f7330(0x2b,0xc76098d,param_1);
  }
  if (iRam2010defc != 0) {
    return;
  }
  iRam2010defc = FUN_0c8f7330(0x2c,0xc760a39,param_1);
  return;
}


