// FUN_0c739b78 @ 0xc739b78  (thumb)

void FUN_0c739b78(int param_1,int param_2)

{
  if (*(char *)(param_2 + 0xe) != '\0') {
    *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) | 0x40000;
    return;
  }
  *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xfffbffff;
  return;
}


