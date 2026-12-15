// FUN_0c3e2a2c @ 0xc3e2a2c  (thumb)

void FUN_0c3e2a2c(int param_1)

{
  byte bVar1;
  
  if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x1c),*(uint *)(param_1 + 0x14) & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 8);
  }
  else {
    bVar1 = *(byte *)(param_1 + 8);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x10),*(uint *)(param_1 + 8) & 0xfffffffe);
  }
  FUN_0c9c1e9c(param_1,0x20);
  return;
}


