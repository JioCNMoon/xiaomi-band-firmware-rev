// FUN_0c8e72ac @ 0xc8e72ac  (thumb)

undefined4 *
FUN_0c8e72ac(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  *param_1 = 0x2cdb3c44;
  func_0x0ca00b50(0,param_1[2],param_3,0x2cdb3c44,param_4);
  if ((int)((uint)*(byte *)(param_1 + 6) << 0x1f) < 0) {
    FUN_0c688864(param_1[8],param_1[6] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 3);
  }
  else {
    bVar1 = *(byte *)(param_1 + 3);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    FUN_0c688864(param_1,0x28);
    return param_1;
  }
  FUN_0c688864(param_1[5],param_1[3] & 0xfffffffe);
  FUN_0c688864(param_1,0x28);
  return param_1;
}


