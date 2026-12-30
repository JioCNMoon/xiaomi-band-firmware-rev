// FUN_0c0bde2c @ 0xc0bde2c  (thumb)

void FUN_0c0bde2c(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar1 = (int)*(short *)(param_1 + 0x12e);
  iVar6 = (int)*(short *)(param_1 + 0x12a);
  iVar3 = iVar6;
  if (iVar1 != 0x4000) {
    iVar3 = (int)*(short *)(param_1 + 300);
    if (*(short *)(param_1 + 0x130) != 0x4000) {
      iVar3 = iVar6 * iVar1 + (int)*(short *)(param_1 + 300) * (int)*(short *)(param_1 + 0x130) >>
              0xe;
    }
  }
  *(int *)(param_1 + 0x238) = iVar3;
  if (iVar6 == 0x4000) {
    puVar2 = &UNK_0c13de1b;
  }
  else {
    puVar2 = &UNK_0c13ddc3;
    if (*(short *)(param_1 + 300) == 0x4000) {
      puVar2 = &UNK_0c13de23;
    }
  }
  *(undefined **)(param_1 + 0x240) = puVar2;
  if (*(short *)(param_1 + 0x126) == 0x4000) {
    puVar2 = &UNK_0c13de1b;
  }
  else {
    puVar2 = &UNK_0c13ddef;
    if (*(short *)(param_1 + 0x128) == 0x4000) {
      puVar2 = &UNK_0c13de23;
    }
  }
  *(undefined **)(param_1 + 0x244) = puVar2;
  *(undefined **)(param_1 + 0x24c) = &UNK_0c13eb0d;
  *(undefined **)(param_1 + 0x250) = &UNK_0c13eba3;
  if (iVar3 == 0x4000) {
    if (iVar1 == 0x4000) {
      *(undefined **)(param_1 + 0x24c) = &UNK_0c13db15;
      puVar2 = &UNK_0c13db7f;
    }
    else {
      if (*(short *)(param_1 + 0x130) != 0x4000) goto LAB_0c0bdea0;
      *(undefined **)(param_1 + 0x24c) = &UNK_0c13db47;
      puVar2 = &UNK_0c13db91;
    }
    *(undefined **)(param_1 + 0x250) = puVar2;
  }
  else {
    uVar4 = iVar3 + 0x3ff;
    uVar5 = uVar4;
    if (uVar4 < 0x7ff) {
      uVar5 = 0x4000;
    }
    if (uVar4 < 0x7ff) {
      *(uint *)(param_1 + 0x238) = uVar5;
    }
  }
LAB_0c0bdea0:
  *(undefined4 *)(param_1 + 0x104) = 0;
  return;
}


