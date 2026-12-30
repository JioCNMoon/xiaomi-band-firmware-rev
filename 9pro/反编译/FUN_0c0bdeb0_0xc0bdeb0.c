// FUN_0c0bdeb0 @ 0xc0bdeb0  (thumb)

void FUN_0c0bdeb0(int param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  
  if (param_3 != 0x4000) {
    param_4 = unaff_r4 * param_2 + param_4 * param_3 >> 0xe;
  }
  *(int *)(param_1 + 0x238) = param_4;
  if (unaff_r4 == 0x4000) {
    puVar1 = &UNK_0c13de1b;
  }
  else {
    puVar1 = &UNK_0c13ddc3;
    if (*(short *)(param_1 + 300) == 0x4000) {
      puVar1 = &UNK_0c13de23;
    }
  }
  *(undefined **)(param_1 + 0x240) = puVar1;
  if (*(short *)(param_1 + 0x126) == 0x4000) {
    puVar1 = &UNK_0c13de1b;
  }
  else {
    puVar1 = &UNK_0c13ddef;
    if (*(short *)(param_1 + 0x128) == 0x4000) {
      puVar1 = &UNK_0c13de23;
    }
  }
  *(undefined **)(param_1 + 0x244) = puVar1;
  *(undefined **)(param_1 + 0x24c) = &UNK_0c13eb0d;
  *(undefined **)(param_1 + 0x250) = &UNK_0c13eba3;
  if (param_4 == 0x4000) {
    if (param_2 == 0x4000) {
      *(undefined **)(param_1 + 0x24c) = &UNK_0c13db15;
      puVar1 = &UNK_0c13db7f;
    }
    else {
      if (*(short *)(param_1 + 0x130) != 0x4000) goto LAB_0c0bdea0;
      *(undefined **)(param_1 + 0x24c) = &UNK_0c13db47;
      puVar1 = &UNK_0c13db91;
    }
    *(undefined **)(param_1 + 0x250) = puVar1;
  }
  else {
    uVar2 = param_4 + 0x3ff;
    uVar3 = uVar2;
    if (uVar2 < 0x7ff) {
      uVar3 = 0x4000;
    }
    if (uVar2 < 0x7ff) {
      *(uint *)(param_1 + 0x238) = uVar3;
    }
  }
LAB_0c0bdea0:
  *(undefined4 *)(param_1 + 0x104) = 0;
  return;
}


