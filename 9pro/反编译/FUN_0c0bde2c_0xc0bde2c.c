//  @ 0xc0bde2c  (thumb)

void FUN_0c0bde2c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar1 = (int)*(short *)(param_1 + 0x12e);
  iVar7 = (int)*(short *)(param_1 + 0x12a);
  iVar3 = iVar7;
  if (iVar1 != 0x4000) {
    iVar3 = (int)*(short *)(param_1 + 300);
    if (*(short *)(param_1 + 0x130) != 0x4000) {
      iVar3 = iVar7 * iVar1 + (int)*(short *)(param_1 + 300) * (int)*(short *)(param_1 + 0x130) >>
              0xe;
    }
  }
  *(int *)(param_1 + 0x238) = iVar3;
  if (iVar7 == 0x4000) {
    uVar2 = 0xc13de1b;
  }
  else {
    uVar2 = 0xc13ddc3;
    if (*(short *)(param_1 + 300) == 0x4000) {
      uVar2 = 0xc13de23;
    }
  }
  *(undefined4 *)(param_1 + 0x240) = uVar2;
  if (*(short *)(param_1 + 0x126) == 0x4000) {
    uVar2 = 0xc13de1b;
  }
  else {
    uVar2 = 0xc13ddef;
    if (*(short *)(param_1 + 0x128) == 0x4000) {
      uVar2 = 0xc13de23;
    }
  }
  *(undefined4 *)(param_1 + 0x244) = uVar2;
  *(undefined **)(param_1 + 0x24c) = &UNK_0c13eb0d;
  *(undefined **)(param_1 + 0x250) = &UNK_0c13eba3;
  if (iVar3 == 0x4000) {
    if (iVar1 == 0x4000) {
      *(undefined **)(param_1 + 0x24c) = &UNK_0c13db15;
      puVar4 = &UNK_0c13db7f;
    }
    else {
      if (*(short *)(param_1 + 0x130) != 0x4000) goto LAB_0c0bdea0;
      *(undefined **)(param_1 + 0x24c) = &UNK_0c13db47;
      puVar4 = &UNK_0c13db91;
    }
    *(undefined **)(param_1 + 0x250) = puVar4;
  }
  else {
    uVar5 = iVar3 + 0x3ff;
    uVar6 = uVar5;
    if (uVar5 < 0x7ff) {
      uVar6 = 0x4000;
    }
    if (uVar5 < 0x7ff) {
      *(uint *)(param_1 + 0x238) = uVar6;
    }
  }
LAB_0c0bdea0:
  *(undefined4 *)(param_1 + 0x104) = 0;
  return;
}


