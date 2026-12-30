// FUN_0c916bd4 @ 0xc916bd4  (thumb)

undefined4 *
FUN_0c916bd4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1[0x14];
  *param_1 = 0x2cdb4af8;
  if (iVar1 != 0) {
    param_1[0x15] = iVar1;
    FUN_0c688864(iVar1,param_1[0x16] - iVar1,param_3,0x2cdb4af8,param_4);
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x11) << 0x1f)) {
    return param_1;
  }
  FUN_0c688864(param_1[0x13],param_1[0x11] & 0xfffffffe,param_3,
               (uint)*(byte *)(param_1 + 0x11) << 0x1f,param_4);
  return param_1;
}


