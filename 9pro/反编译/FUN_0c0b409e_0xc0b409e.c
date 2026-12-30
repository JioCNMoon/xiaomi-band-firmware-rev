// FUN_0c0b409e @ 0xc0b409e  (thumb)

void FUN_0c0b409e(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != 0) {
    sVar1 = *(short *)(param_1 + 0x16);
    sVar2 = *(short *)(param_1 + 0x38);
    *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x3a) + sVar1;
    *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + sVar2;
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x54);
    for (iVar3 = 0; iVar3 < sVar2; iVar3 = iVar3 + 1) {
      *(short *)(*(int *)(param_1 + 0x44) + iVar3 * 2) =
           *(short *)(*(int *)(param_1 + 0x44) + iVar3 * 2) + sVar1;
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    iVar3 = FUN_0c0b4058();
    iVar4 = *(int *)(iVar3 + 0x34);
    if (iVar4 != 0) {
      iVar4 = iVar4 + *(int *)(iVar3 + 0x30) * 0x20;
    }
    *(int *)(iVar3 + 0x58) = iVar4;
  }
  return;
}


