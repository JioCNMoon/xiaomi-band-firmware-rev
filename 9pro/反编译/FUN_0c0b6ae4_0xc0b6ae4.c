// FUN_0c0b6ae4 @ 0xc0b6ae4  (thumb)

void FUN_0c0b6ae4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(int *)(param_1 + 0x9c) == 0) || (-1 < *(int *)(*(int *)(param_1 + 0x9c) + 4) << 0x1f)) {
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  else {
    FUN_0c0b66ba(*(undefined4 *)(*(int *)(param_1 + 4) + 100),*(undefined4 *)(param_1 + 0x58),
                 param_3,*(int *)(param_1 + 4),param_4);
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(uint *)(*(int *)(param_1 + 0x9c) + 4) = *(uint *)(*(int *)(param_1 + 0x9c) + 4) & 0xfffffffe;
  }
  return;
}


