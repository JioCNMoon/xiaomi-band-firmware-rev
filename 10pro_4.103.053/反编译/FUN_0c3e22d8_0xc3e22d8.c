// FUN_0c3e22d8 @ 0xc3e22d8  (thumb)

undefined4 *
FUN_0c3e22d8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  *param_1 = 0x2cda9c5c;
  if (param_1[1] != 0) {
    FUN_0c390bcc();
  }
  param_1[1] = 0;
  FUN_0c9c2d70(param_1 + 2,0x2ccef414);
  param_1[5] = 0x1e;
  iVar1 = (uint)*(byte *)(param_1 + 2) << 0x1f;
  if (-1 < iVar1) {
    FUN_0c9c1eac(param_1,0x18,0x1e,iVar1,param_4);
    return param_1;
  }
  FUN_0c9c1eac(param_1[4],param_1[2] & 0xfffffffe,0x1e,iVar1,param_4);
  FUN_0c9c1eac(param_1,0x18);
  return param_1;
}


