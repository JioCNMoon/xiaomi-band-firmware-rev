// FUN_0c8ddf1c @ 0xc8ddf1c  (thumb)

void FUN_0c8ddf1c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x2c) << 0x1f;
  if (iVar1 < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x34),*(uint *)(param_1 + 0x2c) & 0xfffffffe,iVar1,
                 (uint)*(byte *)(param_1 + 0x2c),param_4);
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x20) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(param_1 + 0x28),*(uint *)(param_1 + 0x20) & 0xfffffffe);
  return;
}


