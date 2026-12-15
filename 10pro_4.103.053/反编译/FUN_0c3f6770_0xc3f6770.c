// FUN_0c3f6770 @ 0xc3f6770  (thumb)

undefined4 *
FUN_0c3f6770(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  *param_1 = 0x2cdaa998;
  if (param_1[2] != 0) {
    FUN_0c45f594(1,0x2cc1bef4,0x2cc1beb8,param_1,param_4);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x38) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x3a],param_1[0x38] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0x35);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x35);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x37],param_1[0x35] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0x32);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x32);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x34],param_1[0x32] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0x2f);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x2f);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x31],param_1[0x2f] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0x2c);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x2c);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    FUN_0c447cf0(param_1);
    return param_1;
  }
  FUN_0c9c1eac(param_1[0x2e],param_1[0x2c] & 0xfffffffe);
  FUN_0c447cf0(param_1);
  return param_1;
}


