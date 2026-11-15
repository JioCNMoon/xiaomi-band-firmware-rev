// restore_system_settings @ 0xc2b0858  (FUN_0c3a2658)

void restore_system_settings(int param_1,byte *param_2,uint param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  undefined4 unaff_r4;
  undefined1 *puVar9;
  int iVar10;
  undefined4 unaff_r5;
  int iVar11;
  byte *unaff_r6;
  int unaff_r7;
  int unaff_r11;
  uint uVar12;
  int in_lr;
  
  *(undefined4 *)(unaff_r7 + 0x20) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x18) = param_4;
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar8 = *(int *)(in_lr + 0x144);
  *(uint *)(unaff_r7 + 0x14) = param_3 >> 1;
  switch(unaff_r4) {
  case 0:
    uVar5 = param_3 >> 1;
    if (uVar5 != 0) {
      *(int *)(unaff_r7 + 0xc) = in_lr;
      *(byte **)(unaff_r7 + 0x10) = unaff_r6;
      pbVar4 = param_2;
      pbVar1 = *(byte **)(unaff_r7 + 0x1c);
      puVar9 = *(undefined1 **)(unaff_r7 + 0x18);
      do {
        pbVar3 = pbVar4 + 1;
        uVar12 = (uint)*pbVar1;
        iVar11 = *(int *)(*(int *)(unaff_r7 + 0x24) + (uint)*unaff_r6 * 4) + iVar8;
        iVar10 = *(int *)(unaff_r11 + (uint)*pbVar4 * 4);
        iVar6 = iVar8 + (*(int *)(*(int *)(unaff_r7 + 0x20) + (uint)*unaff_r6 * 4) +
                         *(int *)(iVar2 + (uint)*pbVar4 * 4) >> 0x10);
        *puVar9 = *(undefined1 *)(iVar11 + uVar12);
        iVar10 = iVar10 + iVar8;
        puVar9[1] = *(undefined1 *)(iVar6 + uVar12);
        puVar9[2] = *(undefined1 *)(iVar10 + uVar12);
        uVar12 = (uint)pbVar1[1];
        puVar9[3] = *(undefined1 *)(iVar11 + uVar12);
        puVar9[4] = *(undefined1 *)(iVar6 + uVar12);
        puVar9[5] = *(undefined1 *)(iVar10 + uVar12);
        pbVar4 = pbVar3;
        unaff_r6 = unaff_r6 + 1;
        pbVar1 = pbVar1 + 2;
        puVar9 = puVar9 + 6;
      } while (pbVar3 != param_2 + uVar5);
      iVar6 = *(int *)(unaff_r7 + 0x14);
      unaff_r6 = (byte *)(*(int *)(unaff_r7 + 0x10) + iVar6);
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + iVar6 * 2;
      param_3 = *(uint *)(*(int *)(unaff_r7 + 0xc) + 0x70);
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + iVar6 * 6;
      param_2 = param_2 + uVar5;
    }
    if (-1 < (int)(param_3 << 0x1f)) {
      return;
    }
    uVar5 = (uint)**(byte **)(unaff_r7 + 0x1c);
    iVar6 = *(int *)(unaff_r11 + (uint)*param_2 * 4);
    iVar2 = *(int *)(iVar2 + (uint)*param_2 * 4) +
            *(int *)(*(int *)(unaff_r7 + 0x20) + (uint)*unaff_r6 * 4);
    uVar7 = *(undefined1 *)
             (iVar8 + uVar5 + *(int *)(*(int *)(unaff_r7 + 0x24) + (uint)*unaff_r6 * 4));
    goto LAB_0c2b0e30;
  case 1:
  case 6:
    if (param_3 >> 1 == 0) {
      *(byte **)(unaff_r7 + 0xc) = param_2;
    }
    else {
      *(byte **)(unaff_r7 + 8) = unaff_r6;
      *(byte **)(unaff_r7 + 0xc) = param_2 + (param_3 >> 1);
      *(int *)(unaff_r7 + 0x10) = iVar2;
      *(int *)(unaff_r7 + 4) = in_lr;
      pbVar1 = *(byte **)(unaff_r7 + 0x1c);
      puVar9 = *(undefined1 **)(unaff_r7 + 0x18);
      do {
        pbVar3 = param_2 + 1;
        uVar5 = (uint)*pbVar1;
        iVar10 = iVar8 + *(int *)(*(int *)(unaff_r7 + 0x24) + (uint)*unaff_r6 * 4);
        pbVar4 = *(byte **)(unaff_r7 + 0xc);
        iVar6 = *(int *)(unaff_r11 + (uint)*param_2 * 4);
        iVar2 = iVar8 + (*(int *)(*(int *)(unaff_r7 + 0x20) + (uint)*unaff_r6 * 4) +
                         *(int *)(*(int *)(unaff_r7 + 0x10) + (uint)*param_2 * 4) >> 0x10);
        *puVar9 = *(undefined1 *)(iVar10 + uVar5);
        iVar6 = iVar6 + iVar8;
        puVar9[1] = *(undefined1 *)(iVar2 + uVar5);
        uVar7 = *(undefined1 *)(iVar6 + uVar5);
        puVar9[3] = 0xff;
        puVar9[2] = uVar7;
        uVar5 = (uint)pbVar1[1];
        puVar9[4] = *(undefined1 *)(iVar10 + uVar5);
        puVar9[5] = *(undefined1 *)(iVar2 + uVar5);
        uVar7 = *(undefined1 *)(iVar6 + uVar5);
        puVar9[7] = 0xff;
        puVar9[6] = uVar7;
        param_2 = pbVar3;
        unaff_r6 = unaff_r6 + 1;
        pbVar1 = pbVar1 + 2;
        puVar9 = puVar9 + 8;
      } while (pbVar3 != pbVar4);
      iVar6 = *(int *)(unaff_r7 + 0x14);
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + iVar6 * 2;
      unaff_r6 = (byte *)(*(int *)(unaff_r7 + 8) + iVar6);
      iVar2 = *(int *)(unaff_r7 + 0x10);
      param_3 = *(uint *)(*(int *)(unaff_r7 + 4) + 0x70);
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + iVar6 * 8;
    }
    if ((int)(param_3 << 0x1f) < 0) {
      iVar10 = *(int *)(*(int *)(unaff_r7 + 0x20) + (uint)*unaff_r6 * 4);
      iVar6 = *(int *)(iVar2 + (uint)**(byte **)(unaff_r7 + 0xc) * 4);
      uVar5 = (uint)**(byte **)(unaff_r7 + 0x1c);
      iVar2 = *(int *)(unaff_r11 + (uint)**(byte **)(unaff_r7 + 0xc) * 4);
      puVar9 = *(undefined1 **)(unaff_r7 + 0x18);
      *puVar9 = *(undefined1 *)
                 (iVar8 + uVar5 + *(int *)(*(int *)(unaff_r7 + 0x24) + (uint)*unaff_r6 * 4));
      puVar9[1] = *(undefined1 *)(iVar8 + (iVar6 + iVar10 >> 0x10) + uVar5);
      uVar7 = *(undefined1 *)(iVar2 + iVar8 + uVar5);
      puVar9[3] = 0xff;
      puVar9[2] = uVar7;
    }
    break;
  case 2:
    uVar5 = param_3 >> 1;
    if (uVar5 != 0) {
      *(int *)(unaff_r7 + 0xc) = in_lr;
      *(byte **)(unaff_r7 + 0x10) = unaff_r6;
      pbVar4 = param_2;
      pbVar1 = *(byte **)(unaff_r7 + 0x1c);
      puVar9 = *(undefined1 **)(unaff_r7 + 0x18);
      do {
        pbVar3 = pbVar4 + 1;
        uVar12 = (uint)*pbVar1;
        iVar11 = *(int *)(*(int *)(unaff_r7 + 0x24) + (uint)*unaff_r6 * 4) + iVar8;
        iVar10 = *(int *)(unaff_r11 + (uint)*pbVar4 * 4);
        iVar6 = iVar8 + (*(int *)(*(int *)(unaff_r7 + 0x20) + (uint)*unaff_r6 * 4) +
                         *(int *)(iVar2 + (uint)*pbVar4 * 4) >> 0x10);
        puVar9[2] = *(undefined1 *)(iVar11 + uVar12);
        iVar10 = iVar10 + iVar8;
        puVar9[1] = *(undefined1 *)(iVar6 + uVar12);
        *puVar9 = *(undefined1 *)(iVar10 + uVar12);
        uVar12 = (uint)pbVar1[1];
        puVar9[5] = *(undefined1 *)(iVar11 + uVar12);
        puVar9[4] = *(undefined1 *)(iVar6 + uVar12);
        puVar9[3] = *(undefined1 *)(iVar10 + uVar12);
        pbVar4 = pbVar3;
        unaff_r6 = unaff_r6 + 1;
        pbVar1 = pbVar1 + 2;
        puVar9 = puVar9 + 6;
      } while (pbVar3 != param_2 + uVar5);
      iVar6 = *(int *)(unaff_r7 + 0x14);
      unaff_r6 = (byte *)(*(int *)(unaff_r7 + 0x10) + iVar6);
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + iVar6 * 2;
      param_3 = *(uint *)(*(int *)(unaff_r7 + 0xc) + 0x70);
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + iVar6 * 6;
      param_2 = param_2 + uVar5;
    }
    if ((int)(param_3 << 0x1f) < 0) {
      iVar10 = *(int *)(*(int *)(unaff_r7 + 0x20) + (uint)*unaff_r6 * 4);
      iVar6 = *(int *)(iVar2 + (uint)*param_2 * 4);
      uVar5 = (uint)**(byte **)(unaff_r7 + 0x1c);
      iVar2 = *(int *)(unaff_r11 + (uint)*param_2 * 4);
      puVar9 = *(undefined1 **)(unaff_r7 + 0x18);
      puVar9[2] = *(undefined1 *)
                   (iVar8 + uVar5 + *(int *)(*(int *)(unaff_r7 + 0x24) + (uint)*unaff_r6 * 4));
      puVar9[1] = *(undefined1 *)(iVar8 + (iVar6 + iVar10 >> 0x10) + uVar5);
      *puVar9 = *(undefined1 *)(iVar2 + iVar8 + uVar5);
    }
    break;
  case 3:
  case 7:
    if (param_3 >> 1 == 0) {
      *(byte **)(unaff_r7 + 0xc) = param_2;
    }
    else {
      *(byte **)(unaff_r7 + 8) = unaff_r6;
      *(byte **)(unaff_r7 + 0xc) = param_2 + (param_3 >> 1);
      *(int *)(unaff_r7 + 0x10) = iVar2;
      *(int *)(unaff_r7 + 4) = in_lr;
      pbVar1 = *(byte **)(unaff_r7 + 0x1c);
      puVar9 = *(undefined1 **)(unaff_r7 + 0x18);
      do {
        pbVar3 = param_2 + 1;
        uVar5 = (uint)*pbVar1;
        iVar10 = iVar8 + *(int *)(*(int *)(unaff_r7 + 0x24) + (uint)*unaff_r6 * 4);
        pbVar4 = *(byte **)(unaff_r7 + 0xc);
        iVar6 = *(int *)(unaff_r11 + (uint)*param_2 * 4);
        iVar2 = iVar8 + (*(int *)(*(int *)(unaff_r7 + 0x20) + (uint)*unaff_r6 * 4) +
                         *(int *)(*(int *)(unaff_r7 + 0x10) + (uint)*param_2 * 4) >> 0x10);
        puVar9[2] = *(undefined1 *)(iVar10 + uVar5);
        iVar6 = iVar6 + iVar8;
        puVar9[1] = *(undefined1 *)(iVar2 + uVar5);
        uVar7 = *(undefined1 *)(iVar6 + uVar5);
        puVar9[3] = 0xff;
        *puVar9 = uVar7;
        uVar5 = (uint)pbVar1[1];
        puVar9[6] = *(undefined1 *)(iVar10 + uVar5);
        puVar9[5] = *(undefined1 *)(iVar2 + uVar5);
        uVar7 = *(undefined1 *)(iVar6 + uVar5);
        puVar9[7] = 0xff;
        puVar9[4] = uVar7;
        param_2 = pbVar3;
        unaff_r6 = unaff_r6 + 1;
        pbVar1 = pbVar1 + 2;
        puVar9 = puVar9 + 8;
      } while (pbVar3 != pbVar4);
      iVar6 = *(int *)(unaff_r7 + 0x14);
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + iVar6 * 2;
      unaff_r6 = (byte *)(*(int *)(unaff_r7 + 8) + iVar6);
      iVar2 = *(int *)(unaff_r7 + 0x10);
      param_3 = *(uint *)(*(int *)(unaff_r7 + 4) + 0x70);
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + iVar6 * 8;
    }
    if ((int)(param_3 << 0x1f) < 0) {
      iVar10 = *(int *)(*(int *)(unaff_r7 + 0x20) + (uint)*unaff_r6 * 4);
      iVar6 = *(int *)(iVar2 + (uint)**(byte **)(unaff_r7 + 0xc) * 4);
      uVar5 = (uint)**(byte **)(unaff_r7 + 0x1c);
      iVar2 = *(int *)(unaff_r11 + (uint)**(byte **)(unaff_r7 + 0xc) * 4);
      puVar9 = *(undefined1 **)(unaff_r7 + 0x18);
      puVar9[2] = *(undefined1 *)
                   (iVar8 + uVar5 + *(int *)(*(int *)(unaff_r7 + 0x24) + (uint)*unaff_r6 * 4));
      puVar9[1] = *(undefined1 *)(iVar8 + (iVar6 + iVar10 >> 0x10) + uVar5);
      uVar7 = *(undefined1 *)(iVar2 + iVar8 + uVar5);
      puVar9[3] = 0xff;
      *puVar9 = uVar7;
    }
    break;
  case 4:
  case 8:
    if (param_3 >> 1 == 0) {
      *(byte **)(unaff_r7 + 0xc) = param_2;
    }
    else {
      *(byte **)(unaff_r7 + 8) = unaff_r6;
      *(byte **)(unaff_r7 + 0xc) = param_2 + (param_3 >> 1);
      *(int *)(unaff_r7 + 0x10) = iVar2;
      *(int *)(unaff_r7 + 4) = in_lr;
      pbVar1 = *(byte **)(unaff_r7 + 0x1c);
      puVar9 = *(undefined1 **)(unaff_r7 + 0x18);
      do {
        pbVar3 = param_2 + 1;
        uVar5 = (uint)*pbVar1;
        iVar10 = iVar8 + *(int *)(*(int *)(unaff_r7 + 0x24) + (uint)*unaff_r6 * 4);
        pbVar4 = *(byte **)(unaff_r7 + 0xc);
        iVar6 = *(int *)(unaff_r11 + (uint)*param_2 * 4);
        iVar2 = iVar8 + (*(int *)(*(int *)(unaff_r7 + 0x20) + (uint)*unaff_r6 * 4) +
                         *(int *)(*(int *)(unaff_r7 + 0x10) + (uint)*param_2 * 4) >> 0x10);
        puVar9[3] = *(undefined1 *)(iVar10 + uVar5);
        iVar6 = iVar6 + iVar8;
        puVar9[2] = *(undefined1 *)(iVar2 + uVar5);
        uVar7 = *(undefined1 *)(iVar6 + uVar5);
        *puVar9 = 0xff;
        puVar9[1] = uVar7;
        uVar5 = (uint)pbVar1[1];
        puVar9[7] = *(undefined1 *)(iVar10 + uVar5);
        puVar9[6] = *(undefined1 *)(iVar2 + uVar5);
        uVar7 = *(undefined1 *)(iVar6 + uVar5);
        puVar9[4] = 0xff;
        puVar9[5] = uVar7;
        param_2 = pbVar3;
        unaff_r6 = unaff_r6 + 1;
        pbVar1 = pbVar1 + 2;
        puVar9 = puVar9 + 8;
      } while (pbVar4 != pbVar3);
      iVar6 = *(int *)(unaff_r7 + 0x14);
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + iVar6 * 2;
      unaff_r6 = (byte *)(*(int *)(unaff_r7 + 8) + iVar6);
      iVar2 = *(int *)(unaff_r7 + 0x10);
      param_3 = *(uint *)(*(int *)(unaff_r7 + 4) + 0x70);
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + iVar6 * 8;
    }
    if ((int)(param_3 << 0x1f) < 0) {
      iVar10 = *(int *)(*(int *)(unaff_r7 + 0x20) + (uint)*unaff_r6 * 4);
      iVar6 = *(int *)(iVar2 + (uint)**(byte **)(unaff_r7 + 0xc) * 4);
      uVar5 = (uint)**(byte **)(unaff_r7 + 0x1c);
      iVar2 = *(int *)(unaff_r11 + (uint)**(byte **)(unaff_r7 + 0xc) * 4);
      puVar9 = *(undefined1 **)(unaff_r7 + 0x18);
      puVar9[3] = *(undefined1 *)
                   (iVar8 + uVar5 + *(int *)(*(int *)(unaff_r7 + 0x24) + (uint)*unaff_r6 * 4));
      puVar9[2] = *(undefined1 *)(iVar8 + (iVar6 + iVar10 >> 0x10) + uVar5);
      uVar7 = *(undefined1 *)(iVar2 + iVar8 + uVar5);
      *puVar9 = 0xff;
      puVar9[1] = uVar7;
    }
    break;
  case 5:
  case 9:
    if (param_3 >> 1 == 0) {
      *(byte **)(unaff_r7 + 0xc) = param_2;
    }
    else {
      *(byte **)(unaff_r7 + 8) = unaff_r6;
      *(byte **)(unaff_r7 + 0xc) = param_2 + (param_3 >> 1);
      *(int *)(unaff_r7 + 0x10) = iVar2;
      *(int *)(unaff_r7 + 4) = in_lr;
      pbVar1 = *(byte **)(unaff_r7 + 0x1c);
      puVar9 = *(undefined1 **)(unaff_r7 + 0x18);
      do {
        pbVar3 = param_2 + 1;
        uVar5 = (uint)*pbVar1;
        iVar10 = iVar8 + *(int *)(*(int *)(unaff_r7 + 0x24) + (uint)*unaff_r6 * 4);
        pbVar4 = *(byte **)(unaff_r7 + 0xc);
        iVar6 = *(int *)(unaff_r11 + (uint)*param_2 * 4);
        iVar2 = iVar8 + (*(int *)(*(int *)(unaff_r7 + 0x20) + (uint)*unaff_r6 * 4) +
                         *(int *)(*(int *)(unaff_r7 + 0x10) + (uint)*param_2 * 4) >> 0x10);
        puVar9[1] = *(undefined1 *)(iVar10 + uVar5);
        iVar6 = iVar6 + iVar8;
        puVar9[2] = *(undefined1 *)(iVar2 + uVar5);
        uVar7 = *(undefined1 *)(iVar6 + uVar5);
        *puVar9 = 0xff;
        puVar9[3] = uVar7;
        uVar5 = (uint)pbVar1[1];
        puVar9[5] = *(undefined1 *)(iVar10 + uVar5);
        puVar9[6] = *(undefined1 *)(iVar2 + uVar5);
        uVar7 = *(undefined1 *)(iVar6 + uVar5);
        puVar9[4] = 0xff;
        puVar9[7] = uVar7;
        param_2 = pbVar3;
        unaff_r6 = unaff_r6 + 1;
        pbVar1 = pbVar1 + 2;
        puVar9 = puVar9 + 8;
      } while (pbVar4 != pbVar3);
      iVar6 = *(int *)(unaff_r7 + 0x14);
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + iVar6 * 2;
      unaff_r6 = (byte *)(*(int *)(unaff_r7 + 8) + iVar6);
      iVar2 = *(int *)(unaff_r7 + 0x10);
      param_3 = *(uint *)(*(int *)(unaff_r7 + 4) + 0x70);
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + iVar6 * 8;
    }
    if ((int)(param_3 << 0x1f) < 0) {
      iVar10 = *(int *)(*(int *)(unaff_r7 + 0x20) + (uint)*unaff_r6 * 4);
      iVar6 = *(int *)(iVar2 + (uint)**(byte **)(unaff_r7 + 0xc) * 4);
      uVar5 = (uint)**(byte **)(unaff_r7 + 0x1c);
      iVar2 = *(int *)(unaff_r11 + (uint)**(byte **)(unaff_r7 + 0xc) * 4);
      puVar9 = *(undefined1 **)(unaff_r7 + 0x18);
      puVar9[1] = *(undefined1 *)
                   (iVar8 + uVar5 + *(int *)(*(int *)(unaff_r7 + 0x24) + (uint)*unaff_r6 * 4));
      puVar9[2] = *(undefined1 *)(iVar8 + (iVar6 + iVar10 >> 0x10) + uVar5);
      uVar7 = *(undefined1 *)(iVar2 + iVar8 + uVar5);
      *puVar9 = 0xff;
      puVar9[3] = uVar7;
    }
    break;
  default:
    if (param_3 >> 1 == 0) {
      *(byte **)(unaff_r7 + 0x10) = param_2;
    }
    else {
      *(byte **)(unaff_r7 + 0xc) = unaff_r6;
      *(byte **)(unaff_r7 + 8) = unaff_r6;
      *(byte **)(unaff_r7 + 0x10) = param_2 + (param_3 >> 1);
      puVar9 = *(undefined1 **)(unaff_r7 + 0x18);
      pbVar1 = *(byte **)(unaff_r7 + 0x1c);
      do {
        uVar5 = (uint)**(byte **)(unaff_r7 + 0xc);
        iVar11 = *(int *)(*(int *)(unaff_r7 + 0x24) + uVar5 * 4);
        *(byte **)(unaff_r7 + 0xc) = *(byte **)(unaff_r7 + 0xc) + 1;
        pbVar4 = param_2 + 1;
        uVar12 = (uint)*pbVar1;
        iVar11 = iVar11 + iVar8;
        iVar10 = *(int *)(unaff_r11 + (uint)*param_2 * 4);
        iVar6 = iVar8 + (*(int *)(*(int *)(unaff_r7 + 0x20) + uVar5 * 4) +
                         *(int *)(iVar2 + (uint)*param_2 * 4) >> 0x10);
        *puVar9 = *(undefined1 *)(iVar11 + uVar12);
        iVar10 = iVar10 + iVar8;
        puVar9[1] = *(undefined1 *)(iVar6 + uVar12);
        puVar9[2] = *(undefined1 *)(iVar10 + uVar12);
        uVar5 = (uint)pbVar1[1];
        puVar9[3] = *(undefined1 *)(iVar11 + uVar5);
        puVar9[4] = *(undefined1 *)(iVar6 + uVar5);
        puVar9[5] = *(undefined1 *)(iVar10 + uVar5);
        param_2 = pbVar4;
        puVar9 = puVar9 + 6;
        pbVar1 = pbVar1 + 2;
      } while (*(byte **)(unaff_r7 + 0x10) != pbVar4);
      iVar6 = *(int *)(unaff_r7 + 0x14);
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + iVar6 * 2;
      unaff_r6 = (byte *)(*(int *)(unaff_r7 + 8) + iVar6);
      param_3 = *(uint *)(in_lr + 0x70);
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + iVar6 * 6;
    }
    if (-1 < (int)(param_3 << 0x1f)) {
      return;
    }
    uVar5 = (uint)**(byte **)(unaff_r7 + 0x1c);
    iVar6 = *(int *)(unaff_r11 + (uint)**(byte **)(unaff_r7 + 0x10) * 4);
    iVar2 = *(int *)(iVar2 + (uint)**(byte **)(unaff_r7 + 0x10) * 4) +
            *(int *)(*(int *)(unaff_r7 + 0x20) + (uint)*unaff_r6 * 4);
    uVar7 = *(undefined1 *)
             (iVar8 + uVar5 + *(int *)(*(int *)(unaff_r7 + 0x24) + (uint)*unaff_r6 * 4));
LAB_0c2b0e30:
    puVar9 = *(undefined1 **)(unaff_r7 + 0x18);
    *puVar9 = uVar7;
    puVar9[1] = *(undefined1 *)(iVar8 + (iVar2 >> 0x10) + uVar5);
    puVar9[2] = *(undefined1 *)(iVar6 + iVar8 + uVar5);
  }
  return;
}


