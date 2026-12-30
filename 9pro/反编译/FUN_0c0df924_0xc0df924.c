// FUN_0c0df924 @ 0xc0df924  (thumb)

void FUN_0c0df924(undefined4 param_1,int param_2,undefined1 *param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int unaff_r7;
  undefined1 unaff_r8;
  int iVar9;
  byte *unaff_r11;
  int in_r12;
  uint uVar10;
  int in_lr;
  char in_ZR;
  
  while (in_ZR == '\0') {
    uVar6 = (uint)**(byte **)(unaff_r7 + 8);
    bVar1 = *unaff_r11;
    iVar7 = *(int *)(*(int *)(unaff_r7 + 0x10) + uVar6 * 4);
    *(byte **)(unaff_r7 + 8) = *(byte **)(unaff_r7 + 8) + 1;
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x18) + (uint)bVar1 * 4);
    iVar4 = *(int *)(unaff_r7 + 0x34);
    uVar10 = (uint)*(byte *)(in_lr + -2);
    iVar7 = iVar7 + iVar4;
    iVar5 = iVar4 + (*(int *)(*(int *)(unaff_r7 + 0x14) + uVar6 * 4) +
                     *(int *)(*(int *)(unaff_r7 + 0x1c) + (uint)bVar1 * 4) >> 0x10);
    *(undefined1 *)(param_2 + -6) = *(undefined1 *)(iVar7 + uVar10);
    iVar3 = iVar3 + iVar4;
    *(undefined1 *)(param_2 + -7) = *(undefined1 *)(iVar5 + uVar10);
    uVar2 = *(undefined1 *)(iVar3 + uVar10);
    *(undefined1 *)(param_2 + -5) = unaff_r8;
    *(undefined1 *)(param_2 + -8) = uVar2;
    uVar6 = (uint)*(byte *)(in_lr + -1);
    *(undefined1 *)(param_2 + -2) = *(undefined1 *)(iVar7 + uVar6);
    *(undefined1 *)(param_2 + -3) = *(undefined1 *)(iVar5 + uVar6);
    uVar2 = *(undefined1 *)(iVar3 + uVar6);
    *(undefined1 *)(param_2 + -1) = unaff_r8;
    *(undefined1 *)(param_2 + -4) = uVar2;
    uVar6 = (uint)*(byte *)(in_r12 + -2);
    param_3[2] = *(undefined1 *)(iVar7 + uVar6);
    param_3[1] = *(undefined1 *)(iVar5 + uVar6);
    uVar2 = *(undefined1 *)(iVar3 + uVar6);
    param_3[3] = unaff_r8;
    *param_3 = uVar2;
    uVar6 = (uint)*(byte *)(in_r12 + -1);
    param_3[6] = *(undefined1 *)(iVar7 + uVar6);
    param_3[5] = *(undefined1 *)(iVar5 + uVar6);
    uVar2 = *(undefined1 *)(iVar3 + uVar6);
    param_3[7] = unaff_r8;
    param_3[4] = uVar2;
    in_lr = in_lr + 2;
    param_2 = param_2 + 8;
    in_r12 = in_r12 + 2;
    in_ZR = unaff_r11 + 1 == *(byte **)(unaff_r7 + 4);
    param_3 = param_3 + 8;
    unaff_r11 = unaff_r11 + 1;
  }
  iVar4 = *(int *)(unaff_r7 + 0x2c) + param_4 * 8;
  iVar5 = *(int *)(unaff_r7 + 0x30) + param_4 * 8;
  if (*(int *)(*(int *)(unaff_r7 + 0xc) + 0x70) << 0x1f < 0) {
    uVar6 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x28) + param_4);
    iVar8 = *(int *)(*(int *)(unaff_r7 + 0x18) + (uint)*unaff_r11 * 4);
    uVar10 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + param_4 * 2);
    iVar3 = *(int *)(unaff_r7 + 0x34);
    iVar7 = *(int *)(*(int *)(unaff_r7 + 0x10) + uVar6 * 4) + iVar3;
    iVar9 = iVar3 + (*(int *)(*(int *)(unaff_r7 + 0x14) + uVar6 * 4) +
                     *(int *)(*(int *)(unaff_r7 + 0x1c) + (uint)*unaff_r11 * 4) >> 0x10);
    *(undefined1 *)(iVar4 + 2) = *(undefined1 *)(iVar7 + uVar10);
    iVar8 = iVar8 + iVar3;
    *(undefined1 *)(iVar4 + 1) = *(undefined1 *)(iVar9 + uVar10);
    *(undefined1 *)(*(int *)(unaff_r7 + 0x2c) + param_4 * 8) = *(undefined1 *)(iVar8 + uVar10);
    *(undefined1 *)(iVar4 + 3) = 0xff;
    uVar6 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + param_4 * 2);
    *(undefined1 *)(iVar5 + 2) = *(undefined1 *)(iVar7 + uVar6);
    *(undefined1 *)(iVar5 + 1) = *(undefined1 *)(iVar9 + uVar6);
    *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + param_4 * 8) = *(undefined1 *)(iVar8 + uVar6);
    *(undefined1 *)(iVar5 + 3) = 0xff;
  }
  return;
}


