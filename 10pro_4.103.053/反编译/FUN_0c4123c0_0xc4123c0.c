// FUN_0c4123c0 @ 0xc4123c0  (thumb)

undefined4 * FUN_0c4123c0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_0c439be0();
  *param_1 = 0x2cdabcac;
  param_1[0x2d] = 0;
  param_1[0x2e] = 100;
  param_1[0x2b] = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  param_1[0x2f] = 10;
  *(undefined2 *)(param_1 + 0x30) = 10;
  FUN_0c4ac3a0(0x2cc1c33c);
  uVar1 = FUN_0c4ad30c();
  *(char *)((int)param_1 + 0xc2) = (char)uVar1;
  *(char *)((int)param_1 + 0xc3) = (char)((uint)uVar1 >> 8);
  *(char *)(param_1 + 0x31) = (char)((uint)uVar1 >> 0x10);
  param_1[0x34] = 100;
  *(undefined1 *)(param_1 + 0x32) = 0;
  param_1[0x33] = 0;
  param_1[0x35] = 10;
  *(undefined2 *)(param_1 + 0x36) = 10;
  FUN_0c4ac3a0(0x2cc1c33c);
  uVar1 = FUN_0c4ad30c();
  *(undefined4 *)((int)param_1 + 0xe6) = 0x10005;
  *(char *)((int)param_1 + 0xda) = (char)uVar1;
  *(undefined2 *)((int)param_1 + 0xe2) = 1;
  *(char *)((int)param_1 + 0xdb) = (char)((uint)uVar1 >> 8);
  *(char *)(param_1 + 0x37) = (char)((uint)uVar1 >> 0x10);
  *(undefined2 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  FUN_0c4ac3a0(0x2cc1c344);
  uVar1 = FUN_0c4ad30c();
  *(char *)((int)param_1 + 0xed) = (char)uVar1;
  *(char *)((int)param_1 + 0xee) = (char)((uint)uVar1 >> 8);
  *(char *)((int)param_1 + 0xef) = (char)((uint)uVar1 >> 0x10);
  FUN_0c4ac3a0(0x2cc1c344);
  uVar1 = FUN_0c4ad30c();
  *(char *)((int)param_1 + 0xea) = (char)uVar1;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  *(char *)((int)param_1 + 0xeb) = (char)((uint)uVar1 >> 8);
  *(char *)(param_1 + 0x3b) = (char)((uint)uVar1 >> 0x10);
  param_1[0x3e] = 0;
  return param_1;
}


