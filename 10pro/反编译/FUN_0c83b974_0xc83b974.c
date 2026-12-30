// FUN_0c83b974 @ 0xc83b974  (thumb)

void FUN_0c83b974(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  if ((int)((uint)*(byte *)(param_1 + 0x58) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x60),*(uint *)(param_1 + 0x58) & 0xfffffffe,param_3,
                 (uint)*(byte *)(param_1 + 0x58),param_4);
    bVar1 = *(byte *)(param_1 + 0x4c);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x4c);
  }
  iVar2 = (uint)bVar1 << 0x1f;
  if (iVar2 < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x54),*(uint *)(param_1 + 0x4c) & 0xfffffffe,iVar2,
                 (uint)bVar1,param_4);
    bVar1 = *(byte *)(param_1 + 0x40);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x40);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x48),*(uint *)(param_1 + 0x40) & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0x2c);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x2c);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x34),*(uint *)(param_1 + 0x2c) & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x28),*(uint *)(param_1 + 0x20) & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0x14);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x14);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x1c),*(uint *)(param_1 + 0x14) & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 8);
  }
  else {
    bVar1 = *(byte *)(param_1 + 8);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    FUN_0c688864(param_1,0x68);
    return;
  }
  FUN_0c688864(*(undefined4 *)(param_1 + 0x10),*(uint *)(param_1 + 8) & 0xfffffffe);
  FUN_0c688864(param_1,0x68);
  return;
}


