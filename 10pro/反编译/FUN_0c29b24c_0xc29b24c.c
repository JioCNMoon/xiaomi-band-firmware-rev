// FUN_0c29b24c @ 0xc29b24c  (thumb)

void FUN_0c29b24c(int param_1)

{
  short sVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar2 = (int)*(short *)(param_1 + 0x12e);
  iVar7 = (int)*(short *)(param_1 + 0x12a);
  if (iVar2 == 0x4000) {
    *(int *)(param_1 + 0x238) = iVar7;
    iVar4 = iVar7;
  }
  else {
    iVar4 = (int)*(short *)(param_1 + 300);
    if (*(short *)(param_1 + 0x130) != 0x4000) {
      iVar4 = iVar7 * iVar2 + iVar4 * *(short *)(param_1 + 0x130) >> 0xe;
    }
    *(int *)(param_1 + 0x238) = iVar4;
  }
  if (iVar7 == 0x4000) {
    sVar1 = *(short *)(param_1 + 0x126);
    *(undefined **)(param_1 + 0x240) = &UNK_0c35b22d;
  }
  else {
    puVar3 = &UNK_0c35b23d;
    if (*(short *)(param_1 + 300) != 0x4000) {
      puVar3 = &UNK_0c35b1c5;
    }
    sVar1 = *(short *)(param_1 + 0x126);
    *(undefined **)(param_1 + 0x240) = puVar3;
  }
  if (sVar1 == 0x4000) {
    puVar3 = &UNK_0c35b22d;
  }
  else {
    puVar3 = &UNK_0c35b23d;
    if (*(short *)(param_1 + 0x128) != 0x4000) {
      puVar3 = &UNK_0c35b1f9;
    }
  }
  *(undefined **)(param_1 + 0x24c) = &UNK_0c35ba7d;
  *(undefined **)(param_1 + 0x250) = &UNK_0c35ba1d;
  *(undefined **)(param_1 + 0x244) = puVar3;
  if (iVar4 == 0x4000) {
    if (iVar2 == 0x4000) {
      *(undefined **)(param_1 + 0x24c) = &UNK_0c35af25;
      *(undefined **)(param_1 + 0x250) = &UNK_0c35afa1;
      *(undefined4 *)(param_1 + 0x104) = 0;
      return;
    }
    if (*(short *)(param_1 + 0x130) == 0x4000) {
      *(undefined **)(param_1 + 0x24c) = &UNK_0c35af5d;
      *(undefined **)(param_1 + 0x250) = &UNK_0c35afb9;
    }
  }
  else {
    uVar5 = iVar4 + 0x3ff;
    uVar6 = uVar5;
    if (uVar5 < 0x7ff) {
      uVar6 = 0x4000;
    }
    if (uVar5 < 0x7ff) {
      *(uint *)(param_1 + 0x238) = uVar6;
    }
  }
  *(undefined4 *)(param_1 + 0x104) = 0;
  return;
}


