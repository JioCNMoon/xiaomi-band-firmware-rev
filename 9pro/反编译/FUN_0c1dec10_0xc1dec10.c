// FUN_0c1dec10 @ 0xc1dec10  (thumb)

void FUN_0c1dec10(undefined4 param_1,int param_2)

{
  if ((*(byte *)(param_2 + 0x38) & 3) - 1 < 2) {
    FUN_0c1d8498(*(undefined4 *)(param_2 + 0x24));
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(byte *)(param_2 + 0x38) = *(byte *)(param_2 + 0x38) | 3;
  }
  return;
}


