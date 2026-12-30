// FUN_0c2b1040 @ 0xc2b1040  (thumb)

void FUN_0c2b1040(int param_1,byte *param_2,undefined1 *param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  byte *pbVar4;
  int unaff_r5;
  int iVar5;
  int unaff_r6;
  undefined1 *puVar6;
  int unaff_r7;
  int unaff_r8;
  undefined1 unaff_r9;
  uint uVar7;
  uint unaff_r10;
  uint uVar8;
  undefined1 unaff_r11;
  int in_r12;
  int in_lr;
  
  while( true ) {
    param_3[-2] = unaff_r11;
    uVar2 = *(undefined1 *)(unaff_r6 + unaff_r10);
    param_3[-4] = unaff_r9;
    param_3[-1] = uVar2;
    uVar8 = (uint)*(byte *)(in_lr + -2);
    *(undefined1 *)(param_4 + -0xf) = *(undefined1 *)(in_r12 + uVar8);
    *(undefined1 *)(param_4 + -0xe) = *(undefined1 *)(unaff_r5 + uVar8);
    uVar2 = *(undefined1 *)(unaff_r6 + uVar8);
    *(undefined1 *)(param_4 + -0x10) = unaff_r9;
    *(undefined1 *)(param_4 + -0xd) = uVar2;
    uVar8 = (uint)*(byte *)(in_lr + -1);
    pbVar4 = *(byte **)(unaff_r7 + 8);
    *(undefined1 *)(param_4 + -0xb) = *(undefined1 *)(in_r12 + uVar8);
    *(undefined1 *)(param_4 + -10) = *(undefined1 *)(unaff_r5 + uVar8);
    uVar2 = *(undefined1 *)(unaff_r6 + uVar8);
    *(undefined1 *)(param_4 + -0xc) = unaff_r9;
    *(undefined1 *)(param_4 + -9) = uVar2;
    if (param_2 == pbVar4) break;
    uVar8 = (uint)**(byte **)(unaff_r7 + 0x18);
    bVar1 = *param_2;
    *(byte **)(unaff_r7 + 0x18) = *(byte **)(unaff_r7 + 0x18) + 1;
    uVar7 = (uint)*(byte *)(unaff_r8 + -2);
    in_r12 = param_1 + *(int *)(*(int *)(unaff_r7 + 0x34) + uVar8 * 4);
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x10) + (uint)bVar1 * 4);
    unaff_r5 = param_1 + (*(int *)(*(int *)(unaff_r7 + 0x30) + uVar8 * 4) +
                          *(int *)(*(int *)(unaff_r7 + 0xc) + (uint)bVar1 * 4) >> 0x10);
    param_3[1] = *(undefined1 *)(in_r12 + uVar7);
    unaff_r6 = iVar3 + param_1;
    param_3[2] = *(undefined1 *)(unaff_r5 + uVar7);
    uVar2 = *(undefined1 *)(unaff_r6 + uVar7);
    *param_3 = unaff_r9;
    param_3[3] = uVar2;
    unaff_r10 = (uint)*(byte *)(unaff_r8 + -1);
    param_4 = param_4 + 8;
    unaff_r8 = unaff_r8 + 2;
    param_3[5] = *(undefined1 *)(in_r12 + unaff_r10);
    unaff_r11 = *(undefined1 *)(unaff_r5 + unaff_r10);
    param_2 = param_2 + 1;
    param_3 = param_3 + 8;
    in_lr = in_lr + 2;
  }
  iVar3 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + iVar3;
  iVar5 = *(int *)(*(int *)(unaff_r7 + 4) + 0x70);
  *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + iVar3 * 2;
  *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + iVar3 * 8;
  *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + iVar3 * 2;
  *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + iVar3 * 8;
  if (iVar5 << 0x1f < 0) {
    uVar8 = (uint)**(byte **)(unaff_r7 + 0x28);
    iVar5 = param_1 + *(int *)(*(int *)(unaff_r7 + 0x34) + (uint)**(byte **)(unaff_r7 + 0x2c) * 4);
    iVar3 = param_1 + (*(int *)(*(int *)(unaff_r7 + 0xc) + (uint)**(byte **)(unaff_r7 + 8) * 4) +
                       *(int *)(*(int *)(unaff_r7 + 0x30) + (uint)**(byte **)(unaff_r7 + 0x2c) * 4)
                      >> 0x10);
    param_1 = *(int *)(*(int *)(unaff_r7 + 0x10) + (uint)**(byte **)(unaff_r7 + 8) * 4) + param_1;
    puVar6 = *(undefined1 **)(unaff_r7 + 0x24);
    puVar6[1] = *(undefined1 *)(iVar5 + uVar8);
    puVar6[2] = *(undefined1 *)(iVar3 + uVar8);
    uVar2 = *(undefined1 *)(param_1 + uVar8);
    *puVar6 = 0xff;
    puVar6[3] = uVar2;
    puVar6 = *(undefined1 **)(unaff_r7 + 0x1c);
    uVar8 = (uint)**(byte **)(unaff_r7 + 0x20);
    puVar6[1] = *(undefined1 *)(iVar5 + uVar8);
    puVar6[2] = *(undefined1 *)(iVar3 + uVar8);
    uVar2 = *(undefined1 *)(param_1 + uVar8);
    *puVar6 = 0xff;
    puVar6[3] = uVar2;
  }
  return;
}


