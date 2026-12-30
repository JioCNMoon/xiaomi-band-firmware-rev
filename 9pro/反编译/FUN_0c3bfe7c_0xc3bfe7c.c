// FUN_0c3bfe7c @ 0xc3bfe7c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3bfe7c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  
  if (*(short *)(unaff_r4 + 0x5c) == 2) {
    if (param_1 != 0) goto LAB_0c3bfeba;
    uVar1 = FUN_0c3bed7c();
    uVar2 = FUN_0c3bed7c();
    FUN_0c3bd224(uVar1,uVar2);
    param_1 = FUN_0c3bca7c();
  }
  if (param_1 == 0) {
    FUN_0c06b0e8(3,_FUN_0c3bff1c,0x2c69546b,0x2c74e3c5);
    return;
  }
LAB_0c3bfeba:
  if (unaff_r5 == 0) {
    *(byte *)(unaff_r4 + 0x69) = *(byte *)(unaff_r4 + 0x69) | 8;
    FUN_0c1c2c40();
    *(byte *)(unaff_r4 + 0x69) = *(byte *)(unaff_r4 + 0x69) & 0xe7 | 0x10;
    FUN_0c1c0ad4();
    FUN_0c1c0ad4();
    *(byte *)(unaff_r4 + 0x69) = *(byte *)(unaff_r4 + 0x69) & 0xef;
  }
  else {
    FUN_0c1c2c40();
  }
  return;
}


