// FUN_0c3e8994 @ 0xc3e8994  (thumb)

undefined4 *
FUN_0c3e8994(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  *param_1 = 0x2cda9e04;
  func_0x0c596dd8(param_1 + 9);
  iVar1 = param_1[0xf];
  if (iVar1 != 0) {
    param_1[0x10] = iVar1;
    FUN_0c9c1eac(iVar1,param_1[0x11] - iVar1);
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xc) << 0x1f)) {
    FUN_0c3e2290(param_1 + 1);
    return param_1;
  }
  FUN_0c9c1eac(param_1[0xe],param_1[0xc] & 0xfffffffe,param_3,(uint)*(byte *)(param_1 + 0xc) << 0x1f
               ,param_4);
  FUN_0c3e2290(param_1 + 1);
  return param_1;
}


