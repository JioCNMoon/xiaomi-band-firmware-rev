// FUN_0c2f8780 @ 0xc2f8780  (thumb)

void FUN_0c2f8780(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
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
    *(undefined4 *)(param_1 + 0x240) = 0xc2f8761;
  }
  else {
    uVar3 = 0xc2f8771;
    if (*(short *)(param_1 + 300) != 0x4000) {
      uVar3 = 0xc2f86f9;
    }
    sVar1 = *(short *)(param_1 + 0x126);
    *(undefined4 *)(param_1 + 0x240) = uVar3;
  }
  if (sVar1 == 0x4000) {
    uVar3 = 0xc2f8761;
  }
  else {
    uVar3 = 0xc2f8771;
    if (*(short *)(param_1 + 0x128) != 0x4000) {
      uVar3 = 0xc2f872d;
    }
  }
  *(undefined **)(param_1 + 0x24c) = &UNK_0c2f8fb1;
  *(undefined **)(param_1 + 0x250) = &UNK_0c2f8f51;
  *(undefined4 *)(param_1 + 0x244) = uVar3;
  if (iVar4 == 0x4000) {
    if (iVar2 == 0x4000) {
      *(undefined4 *)(param_1 + 0x24c) = 0xc2f8459;
      *(undefined4 *)(param_1 + 0x250) = 0xc2f84d5;
      *(undefined4 *)(param_1 + 0x104) = 0;
      return;
    }
    if (*(short *)(param_1 + 0x130) == 0x4000) {
      *(undefined4 *)(param_1 + 0x24c) = 0xc2f8491;
      *(undefined4 *)(param_1 + 0x250) = 0xc2f84ed;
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


