// FUN_0c916c0c @ 0xc916c0c  (thumb)

undefined4 *
FUN_0c916c0c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1[0x14];
  *param_1 = 0x2cdb4af8;
  if (iVar1 != 0) {
    param_1[0x15] = iVar1;
    FUN_0c688864(iVar1,param_1[0x16] - iVar1,param_3,0x2cdb4af8,param_4);
  }
  iVar1 = (uint)*(byte *)(param_1 + 0x11) << 0x1f;
  if (-1 < iVar1) {
    FUN_0c688864(param_1,0x60,param_3,iVar1,param_4);
    return param_1;
  }
  FUN_0c688864(param_1[0x13],param_1[0x11] & 0xfffffffe,param_3,iVar1,param_4);
  FUN_0c688864(param_1,0x60);
  return param_1;
}


