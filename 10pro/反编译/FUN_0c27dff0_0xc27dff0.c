// FUN_0c27dff0 @ 0xc27dff0  (thumb)

void FUN_0c27dff0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (iVar2 != 0) {
    iVar2 = iVar2 + *(short *)(param_1 + 0x16) * 8;
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x3c) = iVar2;
  if (iVar1 != 0) {
    iVar1 = iVar1 + *(short *)(param_1 + 0x16);
  }
  iVar2 = *(int *)(param_1 + 0x20);
  *(int *)(param_1 + 0x40) = iVar1;
  if (iVar2 != 0) {
    iVar2 = iVar2 + *(short *)(param_1 + 0x14) * 2;
  }
  *(int *)(param_1 + 0x44) = iVar2;
  if (*(char *)(param_1 + 0x10) != '\0') {
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x28) + *(short *)(param_1 + 0x16) * 8;
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x2c) + *(short *)(param_1 + 0x16) * 8;
  }
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 != 0) {
    iVar2 = iVar2 + *(int *)(param_1 + 0x30) * 0x20;
  }
  *(int *)(param_1 + 0x58) = iVar2;
  return;
}


