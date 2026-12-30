// FUN_0c2ddcbc @ 0xc2ddcbc  (thumb)

void FUN_0c2ddcbc(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) | 0x10;
    return;
  }
  *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) & 0xef;
  return;
}


