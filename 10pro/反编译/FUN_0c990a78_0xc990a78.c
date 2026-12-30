// FUN_0c990a78 @ 0xc990a78  (thumb)

void FUN_0c990a78(undefined4 param_1,int param_2)

{
  if (1 < (*(byte *)(param_2 + 0x74) & 3) - 1) {
    return;
  }
  func_0x0ca008d0(*(undefined4 *)(param_2 + 100));
  *(undefined4 *)(param_2 + 100) = 0;
  *(byte *)(param_2 + 0x74) = *(byte *)(param_2 + 0x74) | 3;
  return;
}


