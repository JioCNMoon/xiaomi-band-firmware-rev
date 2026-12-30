// FUN_0c3bdbb8 @ 0xc3bdbb8  (thumb)

void FUN_0c3bdbb8(int param_1)

{
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(*(int *)(param_1 + 8) + 0xc) != 0)) {
    FUN_0c1d8498();
    *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = 0;
    *(byte *)(*(int *)(param_1 + 8) + 0x1a) = *(byte *)(*(int *)(param_1 + 8) + 0x1a) & 0xc0;
  }
  return;
}


