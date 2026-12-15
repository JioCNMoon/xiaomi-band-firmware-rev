// FUN_0c3285c8 @ 0xc3285c8  (thumb)

undefined4 FUN_0c3285c8(int param_1)

{
  if ((param_1 != 0) && (*(char *)(param_1 + 0x178) != '\0')) {
    *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 2;
    return 7;
  }
  return 1;
}


