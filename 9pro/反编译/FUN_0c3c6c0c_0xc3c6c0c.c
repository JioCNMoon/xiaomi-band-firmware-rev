// FUN_0c3c6c0c @ 0xc3c6c0c  (thumb)

void FUN_0c3c6c0c(undefined4 param_1,int param_2)

{
  if ((*(byte *)(param_2 + 0x55) & 3) - 1 < 2) {
    FUN_0c1d8498(*(undefined4 *)(param_2 + 0x48));
    *(undefined4 *)(param_2 + 0x48) = 0;
    *(byte *)(param_2 + 0x55) = *(byte *)(param_2 + 0x55) | 3;
  }
  return;
}


