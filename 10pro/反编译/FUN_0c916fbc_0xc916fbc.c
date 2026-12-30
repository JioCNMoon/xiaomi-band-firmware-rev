// FUN_0c916fbc @ 0xc916fbc  (thumb)

undefined4 * FUN_0c916fbc(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uStack_24;
  uint uStack_1c;
  
  FUN_0c8cb924();
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  *param_1 = 0x2cdb4964;
  uStack_1c = uStack_1c & 0xff000000;
  *(undefined1 *)((int)param_1 + 0x259) = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  *(undefined1 *)(param_1 + 0xa5) = 0;
  uVar1 = FUN_0c9718a4(uStack_1c);
  param_1[0xa2] = uVar1;
  uVar1 = FUN_0c9718a4(0xffffff);
  uStack_24 = uStack_24 & 0xff000000;
  param_1[0xa3] = uVar1;
  uVar1 = FUN_0c9718a4(uStack_24);
  param_1[0xa4] = uVar1;
  return param_1;
}


