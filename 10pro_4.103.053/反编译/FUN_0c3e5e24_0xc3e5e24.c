// FUN_0c3e5e24 @ 0xc3e5e24  (thumb)

undefined4 *
FUN_0c3e5e24(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  param_1[-2] = 0x2cda9dcc;
  iVar1 = (uint)*(byte *)(param_1 + 9) << 0x1f;
  *param_1 = 0x2cda9de0;
  param_1[1] = 0x2cda430c;
  param_1[0xe] = 0x2cda9df4;
  puVar2 = param_1 + -2;
  if (iVar1 < 0) {
    FUN_0c9c1eac(param_1[0xb],param_1[9] & 0xfffffffe,(uint)*(byte *)(param_1 + 9),iVar1,param_4);
  }
  FUN_0c9b240c(param_1 + 1);
  FUN_0c9b30c8(puVar2,0x2cda9d9c);
  FUN_0c9b2284(param_1 + 0xe);
  FUN_0c9c1eac(puVar2,0x90);
  return puVar2;
}


