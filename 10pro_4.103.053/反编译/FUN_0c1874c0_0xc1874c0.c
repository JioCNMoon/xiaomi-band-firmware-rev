// FUN_0c1874c0 @ 0xc1874c0  (thumb)

void FUN_0c1874c0(undefined4 param_1,int param_2)

{
  if (1 < (*(byte *)(param_2 + 0x60) & 3) - 1) {
    return;
  }
  FUN_0c17a334(*(undefined4 *)(param_2 + 0x34));
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(byte *)(param_2 + 0x60) = *(byte *)(param_2 + 0x60) | 3;
  return;
}


