// FUN_0c2db400 @ 0xc2db400  (thumb)

void FUN_0c2db400(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != 0) {
    sVar2 = *(short *)(param_1 + 0x38);
    sVar1 = *(short *)(param_1 + 0x16);
    *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + sVar2;
    *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x3a) + sVar1;
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x54);
    if (0 < sVar2) {
      iVar4 = 0;
      do {
        *(short *)(*(int *)(param_1 + 0x44) + iVar4) =
             *(short *)(*(int *)(param_1 + 0x44) + iVar4) + sVar1;
        iVar4 = iVar4 + 2;
      } while (iVar4 != sVar2 * 2);
    }
    iVar4 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    if (iVar4 != 0) {
      iVar4 = iVar4 + *(short *)(param_1 + 0x16) * 8;
    }
    iVar3 = *(int *)(param_1 + 0x1c);
    *(int *)(param_1 + 0x3c) = iVar4;
    if (iVar3 != 0) {
      iVar3 = iVar3 + *(short *)(param_1 + 0x16);
    }
    iVar4 = *(int *)(param_1 + 0x20);
    *(int *)(param_1 + 0x40) = iVar3;
    if (iVar4 != 0) {
      iVar4 = iVar4 + *(short *)(param_1 + 0x14) * 2;
    }
    *(int *)(param_1 + 0x44) = iVar4;
    if (*(char *)(param_1 + 0x10) != '\0') {
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x28) + *(short *)(param_1 + 0x16) * 8;
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x2c) + *(short *)(param_1 + 0x16) * 8;
    }
    iVar4 = *(int *)(param_1 + 0x34);
    if (iVar4 != 0) {
      iVar4 = iVar4 + *(int *)(param_1 + 0x30) * 0x20;
    }
    *(int *)(param_1 + 0x58) = iVar4;
    return;
  }
  return;
}


