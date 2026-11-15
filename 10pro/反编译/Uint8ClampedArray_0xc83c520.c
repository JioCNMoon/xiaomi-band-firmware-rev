// Uint8ClampedArray @ 0xc83c520  (FUN_0c3a2658)

undefined4 *
Uint8ClampedArray(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  *param_1 = 0x2cda8f70;
  if ((int)((uint)*(byte *)(param_1 + 0x16) << 0x1f) < 0) {
    func_0x0c688864(param_1[0x18],param_1[0x16] & 0xfffffffe,0x2cda8f70,
                    (uint)*(byte *)(param_1 + 0x16),param_4);
    bVar1 = *(byte *)(param_1 + 0x13);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x13);
  }
  iVar2 = (uint)bVar1 << 0x1f;
  if (iVar2 < 0) {
    func_0x0c688864(param_1[0x15],param_1[0x13] & 0xfffffffe,iVar2,(uint)bVar1,param_4);
    bVar1 = *(byte *)(param_1 + 0x10);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x10);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c688864(param_1[0x12],param_1[0x10] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0xb);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0xb);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c688864(param_1[0xd],param_1[0xb] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 8);
  }
  else {
    bVar1 = *(byte *)(param_1 + 8);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c688864(param_1[10],param_1[8] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 5);
  }
  else {
    bVar1 = *(byte *)(param_1 + 5);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c688864(param_1[7],param_1[5] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 2);
  }
  else {
    bVar1 = *(byte *)(param_1 + 2);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    func_0x0c688864(param_1,0x68);
    return param_1;
  }
  func_0x0c688864(param_1[4],param_1[2] & 0xfffffffe);
  func_0x0c688864(param_1,0x68);
  return param_1;
}


