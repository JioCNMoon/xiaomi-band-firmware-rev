// FUN_0c9c5540 @ 0xc9c5540  (thumb)

void FUN_0c9c5540(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0c9c4dc0();
    iVar1 = FUN_0ca3e3ec(*(undefined4 *)(param_1 + 0x10));
    if (iVar1 == -1) {
      FUN_0ca40254();
      FUN_0c9c4d78();
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x20) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x28),*(uint *)(param_1 + 0x20) & 0xfffffffe);
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x14) << 0x1f)) {
    return;
  }
  FUN_0c9c1e9c(*(undefined4 *)(param_1 + 0x1c),*(uint *)(param_1 + 0x14) & 0xfffffffe);
  return;
}


