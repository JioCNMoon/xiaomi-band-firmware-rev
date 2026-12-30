// FUN_0c0b4058 @ 0xc0b4058  (thumb)

void FUN_0c0b4058(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    iVar1 = iVar1 + *(short *)(param_1 + 0x16) * 8;
  }
  *(int *)(param_1 + 0x3c) = iVar1;
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    iVar1 = iVar1 + *(short *)(param_1 + 0x16);
  }
  *(int *)(param_1 + 0x40) = iVar1;
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 != 0) {
    iVar1 = iVar1 + *(short *)(param_1 + 0x14) * 2;
  }
  *(int *)(param_1 + 0x44) = iVar1;
  if (*(char *)(param_1 + 0x10) != '\0') {
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x28) + *(short *)(param_1 + 0x16) * 8;
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x2c) + *(short *)(param_1 + 0x16) * 8;
  }
  return;
}


