// FUN_0c88cf10 @ 0xc88cf10  (FUN_0c3a2658)

undefined4 * FUN_0c88cf10(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  *param_1 = 0x2cdb1df8;
  iVar2 = (uint)*(byte *)(param_1 + 5) << 0x1f;
  if (iVar2 < 0) {
    func_0x0c688864(param_1[7],param_1[5] & 0xfffffffe,iVar2,(uint)*(byte *)(param_1 + 5),param_4);
    bVar1 = *(byte *)(param_1 + 2);
  }
  else {
    bVar1 = *(byte *)(param_1 + 2);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    func_0x0c688864(param_1,0x20);
    return param_1;
  }
  func_0x0c688864(param_1[4],param_1[2] & 0xfffffffe);
  func_0x0c688864(param_1,0x20);
  return param_1;
}


