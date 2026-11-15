// FUN_0c88ce58 @ 0xc88ce58  (FUN_0c3a2658)

undefined4 * FUN_0c88ce58(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 2) << 0x1f;
  *param_1 = 0x2cdb20c8;
  if (-1 < iVar1) {
    func_0x0c688864(param_1,0x18,0x2cdb20c8,iVar1,param_4);
    return param_1;
  }
  func_0x0c688864(param_1[4],param_1[2] & 0xfffffffe,0x2cdb20c8,iVar1,param_4);
  func_0x0c688864(param_1,0x18);
  return param_1;
}


