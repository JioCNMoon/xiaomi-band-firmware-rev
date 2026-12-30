// FUN_0c8610c0 @ 0xc8610c0  (thumb)

undefined4 *
FUN_0c8610c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  *param_1 = 0x2cdb0ecc;
  if (param_1[1] != 0) {
    FUN_0c7a0478();
  }
  param_1[1] = 0;
  FUN_0c15d974(param_1 + 2,0x2cb31d9c);
  param_1[5] = 0x1e;
  iVar1 = (uint)*(byte *)(param_1 + 2) << 0x1f;
  if (-1 < iVar1) {
    FUN_0c688864(param_1,0x18,0x1e,iVar1,param_4);
    return param_1;
  }
  FUN_0c688864(param_1[4],param_1[2] & 0xfffffffe,0x1e,iVar1,param_4);
  FUN_0c688864(param_1,0x18);
  return param_1;
}


