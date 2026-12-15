// FUN_0c2bfbf4 @ 0xc2bfbf4  (thumb)

void FUN_0c2bfbf4(int param_1)

{
  *(undefined4 *)(param_1 + 0xc08) = *(undefined4 *)(param_1 + 0x170);
  *(undefined4 *)(param_1 + 0xc0c) = *(undefined4 *)(param_1 + 0x138);
  *(byte *)(param_1 + 0xce2) =
       *(byte *)(param_1 + 0xce2) & 0xef | (*(char *)(param_1 + 0xcde) == '\x04') << 4;
  return;
}


