// FUN_0c739b4c @ 0xc739b4c  (thumb)

void FUN_0c739b4c(int param_1,char *param_2)

{
  if (*param_2 != '\0') {
    *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) | 0x100;
    return;
  }
  *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xfffffeff;
  return;
}


