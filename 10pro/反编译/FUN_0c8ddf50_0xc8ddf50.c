// FUN_0c8ddf50 @ 0xc8ddf50  (thumb)

void FUN_0c8ddf50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = (uint)*(byte *)(param_1 + 0x2c) << 0x1f;
  if (iVar2 < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x34),*(uint *)(param_1 + 0x2c) & 0xfffffffe,iVar2,
                 (uint)*(byte *)(param_1 + 0x2c),param_4);
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    FUN_0c688864(param_1,0x40);
    return;
  }
  FUN_0c688864(*(undefined4 *)(param_1 + 0x28),*(uint *)(param_1 + 0x20) & 0xfffffffe);
  FUN_0c688864(param_1,0x40);
  return;
}


