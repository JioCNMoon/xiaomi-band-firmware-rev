// FUN_0c83b22c @ 0xc83b22c  (thumb)

void FUN_0c83b22c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((int)((uint)*(byte *)(param_1 + 0x58) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x60),*(uint *)(param_1 + 0x58) & 0xfffffffe,param_3,
                 (uint)*(byte *)(param_1 + 0x58),param_4);
  }
  iVar1 = (uint)*(byte *)(param_1 + 0x4c) << 0x1f;
  if (iVar1 < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x54),*(uint *)(param_1 + 0x4c) & 0xfffffffe,iVar1,
                 (uint)*(byte *)(param_1 + 0x4c),param_4);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x40) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x48),*(uint *)(param_1 + 0x40) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x2c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x34),*(uint *)(param_1 + 0x2c) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x20) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x28),*(uint *)(param_1 + 0x20) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x1c),*(uint *)(param_1 + 0x14) & 0xfffffffe);
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 8) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(param_1 + 0x10),*(uint *)(param_1 + 8) & 0xfffffffe);
  return;
}


