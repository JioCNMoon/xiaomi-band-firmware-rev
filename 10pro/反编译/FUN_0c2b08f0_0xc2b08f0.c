// FUN_0c2b08f0 @ 0xc2b08f0  (thumb)

void FUN_0c2b08f0(byte *param_1,byte *param_2,undefined1 *param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *unaff_r4;
  int unaff_r5;
  undefined1 *puVar5;
  int unaff_r6;
  int iVar6;
  int unaff_r7;
  byte *unaff_r8;
  undefined1 unaff_r9;
  int unaff_r11;
  int in_r12;
  undefined1 in_lr;
  uint uVar7;
  
  while( true ) {
    param_3[-5] = in_lr;
    uVar7 = (uint)unaff_r4[-1];
    param_3[-3] = *(undefined1 *)(in_r12 + uVar7);
    param_3[-2] = *(undefined1 *)(unaff_r5 + uVar7);
    uVar1 = *(undefined1 *)(unaff_r6 + uVar7);
    param_3[-4] = unaff_r9;
    param_3[-1] = uVar1;
    if (param_1 == param_2) break;
    uVar7 = (uint)*unaff_r4;
    in_r12 = param_4 + *(int *)(*(int *)(unaff_r7 + 0x24) + (uint)*unaff_r8 * 4);
    param_1 = *(byte **)(unaff_r7 + 0xc);
    iVar2 = *(int *)(unaff_r11 + (uint)*param_2 * 4);
    unaff_r5 = param_4 + (*(int *)(*(int *)(unaff_r7 + 0x20) + (uint)*unaff_r8 * 4) +
                          *(int *)(*(int *)(unaff_r7 + 0x10) + (uint)*param_2 * 4) >> 0x10);
    param_3[1] = *(undefined1 *)(in_r12 + uVar7);
    unaff_r6 = iVar2 + param_4;
    param_3[2] = *(undefined1 *)(unaff_r5 + uVar7);
    in_lr = *(undefined1 *)(unaff_r6 + uVar7);
    *param_3 = unaff_r9;
    param_2 = param_2 + 1;
    param_3 = param_3 + 8;
    unaff_r4 = unaff_r4 + 2;
    unaff_r8 = unaff_r8 + 1;
  }
  iVar2 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + iVar2 * 2;
  iVar3 = *(int *)(*(int *)(unaff_r7 + 4) + 0x70);
  *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + iVar2 * 8;
  if (iVar3 << 0x1f < 0) {
    uVar4 = (uint)*(byte *)(*(int *)(unaff_r7 + 8) + iVar2);
    iVar6 = *(int *)(*(int *)(unaff_r7 + 0x20) + uVar4 * 4);
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x10) + (uint)**(byte **)(unaff_r7 + 0xc) * 4);
    uVar7 = (uint)**(byte **)(unaff_r7 + 0x1c);
    iVar2 = *(int *)(unaff_r11 + (uint)**(byte **)(unaff_r7 + 0xc) * 4);
    puVar5 = *(undefined1 **)(unaff_r7 + 0x18);
    puVar5[1] = *(undefined1 *)(param_4 + uVar7 + *(int *)(*(int *)(unaff_r7 + 0x24) + uVar4 * 4));
    puVar5[2] = *(undefined1 *)(param_4 + (iVar3 + iVar6 >> 0x10) + uVar7);
    uVar1 = *(undefined1 *)(iVar2 + param_4 + uVar7);
    *puVar5 = 0xff;
    puVar5[3] = uVar1;
  }
  return;
}


