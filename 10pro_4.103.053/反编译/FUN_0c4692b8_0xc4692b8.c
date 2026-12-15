// FUN_0c4692b8 @ 0xc4692b8  (thumb)

undefined4 * FUN_0c4692b8(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uStack_24;
  uint uStack_1c;
  
  FUN_0c439be0();
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *param_1 = 0x2cdaedac;
  uStack_1c = uStack_1c & 0xff000000;
  *(undefined1 *)((int)param_1 + 0xa9) = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  uVar1 = FUN_0c4ad338(uStack_1c);
  param_1[0x35] = uVar1;
  uVar1 = FUN_0c4ad338(0xffffff);
  uStack_24 = uStack_24 & 0xff000000;
  param_1[0x36] = uVar1;
  uVar1 = FUN_0c4ad338(uStack_24);
  param_1[0x37] = uVar1;
  return param_1;
}


