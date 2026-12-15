// FUN_0c5210d8 @ 0xc5210d8  (thumb)

void FUN_0c5210d8(int param_1)

{
  byte bVar1;
  
  if ((int)((uint)*(byte *)(param_1 + 0x24) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x2c),*(uint *)(param_1 + 0x24) & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0x18);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x18);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x20),*(uint *)(param_1 + 0x18) & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0xc);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0xc);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return;
  }
  FUN_0c9c1e9c(*(undefined4 *)(param_1 + 0x14),*(uint *)(param_1 + 0xc) & 0xfffffffe);
  return;
}


