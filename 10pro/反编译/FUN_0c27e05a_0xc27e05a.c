// FUN_0c27e05a @ 0xc27e05a  (thumb)

void FUN_0c27e05a(int param_1,undefined4 param_2,short param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int in_r12;
  
  sVar1 = *(short *)(param_1 + 0x16);
  *(short *)(param_1 + 0x14) = param_3 + (short)in_r12;
  *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x3a) + sVar1;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x54);
  if (0 < in_r12) {
    iVar3 = 0;
    do {
      *(short *)(*(int *)(param_1 + 0x44) + iVar3) =
           *(short *)(*(int *)(param_1 + 0x44) + iVar3) + sVar1;
      iVar3 = iVar3 + 2;
    } while (iVar3 != in_r12 * 2);
  }
  iVar3 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (iVar3 != 0) {
    iVar3 = iVar3 + *(short *)(param_1 + 0x16) * 8;
  }
  iVar2 = *(int *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x3c) = iVar3;
  if (iVar2 != 0) {
    iVar2 = iVar2 + *(short *)(param_1 + 0x16);
  }
  iVar3 = *(int *)(param_1 + 0x20);
  *(int *)(param_1 + 0x40) = iVar2;
  if (iVar3 != 0) {
    iVar3 = iVar3 + *(short *)(param_1 + 0x14) * 2;
  }
  *(int *)(param_1 + 0x44) = iVar3;
  if (*(char *)(param_1 + 0x10) != '\0') {
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x28) + *(short *)(param_1 + 0x16) * 8;
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x2c) + *(short *)(param_1 + 0x16) * 8;
  }
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    iVar3 = iVar3 + *(int *)(param_1 + 0x30) * 0x20;
  }
  *(int *)(param_1 + 0x58) = iVar3;
  return;
}


