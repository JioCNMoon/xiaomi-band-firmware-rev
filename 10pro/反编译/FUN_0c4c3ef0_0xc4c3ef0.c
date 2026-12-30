// FUN_0c4c3ef0 @ 0xc4c3ef0  (thumb)

undefined4 FUN_0c4c3ef0(uint param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  
  *(char *)(unaff_r4 + 0x19) = (char)param_1;
  if (5 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    return 0x2cbb2b90;
  }
  uVar1 = FUN_0c125c38(*(undefined4 *)((param_1 - 1) * 4 + 0x2cd2764c));
  return uVar1;
}


