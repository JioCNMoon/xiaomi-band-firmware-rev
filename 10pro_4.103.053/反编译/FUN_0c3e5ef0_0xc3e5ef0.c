// FUN_0c3e5ef0 @ 0xc3e5ef0  (thumb)

undefined4 *
FUN_0c3e5ef0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  *param_1 = 0x2cda9dcc;
  iVar1 = (uint)*(byte *)(param_1 + 0xb) << 0x1f;
  param_1[2] = 0x2cda9de0;
  param_1[3] = 0x2cda430c;
  param_1[0x10] = 0x2cda9df4;
  if (iVar1 < 0) {
    FUN_0c9c1eac(param_1[0xd],param_1[0xb] & 0xfffffffe,(uint)*(byte *)(param_1 + 0xb),iVar1,param_4
                );
  }
  FUN_0c9b240c(param_1 + 3);
  FUN_0c9b30c8(param_1,0x2cda9d9c);
  FUN_0c9b2284(param_1 + 0x10);
  FUN_0c9c1eac(param_1,0x90);
  return param_1;
}


