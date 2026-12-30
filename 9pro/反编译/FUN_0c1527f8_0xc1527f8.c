// FUN_0c1527f8 @ 0xc1527f8  (thumb)

undefined4 FUN_0c1527f8(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint *unaff_r4;
  int unaff_r5;
  int unaff_r9;
  uint uVar2;
  
  uVar2 = unaff_r9 + 0xc;
  uVar1 = uVar2 * 2 >> 0x15;
  if (unaff_r5 < (int)uVar1) {
    if (uVar1 < 0x453) {
      uVar1 = param_3 >> (0x20 - (uVar1 - 0x413) & 0xff) |
              (uVar2 & 0xfffff | 0x100000) << (uVar1 - 0x413 & 0xff) |
              param_3 << (uVar1 - 0x433 & 0xff);
      if ((int)uVar2 < 0) {
        uVar1 = -uVar1;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = FUN_0c486638(param_3,uVar2);
  }
  *unaff_r4 = uVar1;
  return 0;
}


