/* O3O @ 0xc0802ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void O3O(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  
  uVar1 = _DAT_0c080324;
  *(undefined4 *)(unaff_r4 + 0x34) = param_4;
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x30) = param_4;
  *(undefined4 *)(unaff_r4 + 0x28) = param_3;
  *(undefined1 *)(unaff_r4 + 0x58) = 0xff;
  *(undefined4 *)(unaff_r4 + 0x38) = unaff_r5;
  *(short *)(unaff_r4 + 0x3c) = (short)unaff_r5;
  uVar1 = func_0x0c0ab2f4(5);
  *(undefined4 *)(unaff_r4 + 0x14) = 100;
  *(char *)(unaff_r4 + 0x59) = (char)unaff_r5;
  *(char *)(unaff_r4 + 0x3e) = (char)uVar1;
  *(char *)(unaff_r4 + 0x3f) = (char)((uint)uVar1 >> 8);
  *(char *)(unaff_r4 + 0x40) = (char)((uint)uVar1 >> 0x10);
  return;
}

