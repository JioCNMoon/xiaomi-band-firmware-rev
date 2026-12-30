// FUN_0c85b4c4 @ 0xc85b4c4  (thumb)

undefined4 *
FUN_0c85b4c4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 1) << 0x1f;
  *param_1 = 0x2cda9e9c;
  if (-1 < iVar1) {
    FUN_0c688864(param_1,0x1c,0x2cda9e9c,iVar1,param_4);
    return param_1;
  }
  FUN_0c688864(param_1[3],param_1[1] & 0xfffffffe,0x2cda9e9c,iVar1,param_4);
  FUN_0c688864(param_1,0x1c);
  return param_1;
}


