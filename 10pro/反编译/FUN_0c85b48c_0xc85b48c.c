// FUN_0c85b48c @ 0xc85b48c  (thumb)

undefined4 *
FUN_0c85b48c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 2) << 0x1f;
  *param_1 = 0x2cda9f08;
  if (-1 < iVar1) {
    FUN_0c688864(param_1,0x14,0x2cda9f08,iVar1,param_4);
    return param_1;
  }
  FUN_0c688864(param_1[4],param_1[2] & 0xfffffffe,0x2cda9f08,iVar1,param_4);
  FUN_0c688864(param_1,0x14);
  return param_1;
}


