// FUN_0c88f718 @ 0xc88f718  (FUN_0c3a2658)

undefined4 * FUN_0c88f718(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  *param_1 = 0x2cdb2198;
  iVar2 = (uint)*(byte *)(param_1 + 0xa2) << 0x1f;
  if (iVar2 < 0) {
    func_0x0c688864(param_1[0xa4],param_1[0xa2] & 0xfffffffe,iVar2,(uint)*(byte *)(param_1 + 0xa2),
                    param_4);
    bVar1 = *(byte *)(param_1 + 0x97);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x97);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c688864(param_1[0x99],param_1[0x97] & 0xfffffffe);
  }
  func_0x0c8dd85c(param_1);
  func_0x0c688864(param_1,0x298);
  return param_1;
}


