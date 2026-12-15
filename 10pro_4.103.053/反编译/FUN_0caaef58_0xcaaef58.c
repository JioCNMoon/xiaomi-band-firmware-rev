// FUN_0caaef58 @ 0xcaaef58  (thumb)

undefined4 FUN_0caaef58(int param_1)

{
  *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xfe;
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_0c1e8120();
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  return 0;
}


