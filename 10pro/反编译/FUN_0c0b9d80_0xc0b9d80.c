// FUN_0c0b9d80 @ 0xc0b9d80  (thumb)

void FUN_0c0b9d80(undefined4 param_1,int param_2)

{
  if (1 < (*(byte *)(param_2 + 0x60) & 3) - 1) {
    return;
  }
  FUN_0c0adae4(*(undefined4 *)(param_2 + 0x34));
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(byte *)(param_2 + 0x60) = *(byte *)(param_2 + 0x60) | 3;
  return;
}


