// FUN_0c1b3424 @ 0xc1b3424  (thumb)

/* WARNING: Instruction at (ram,0x0c1b3f20) overlaps instruction at (ram,0x0c1b3f1e)
    */

byte * FUN_0c1b3424(byte *param_1,int param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  int iVar10;
  undefined1 uVar11;
  byte bVar12;
  undefined1 *puVar13;
  int iVar14;
  int *piVar15;
  byte *pbVar16;
  byte *pbVar17;
  undefined4 *puVar18;
  byte *pbVar19;
  byte *unaff_r10;
  byte *unaff_r11;
  undefined4 uVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  bool bVar24;
  undefined8 uVar25;
  undefined4 auStack_90 [5];
  undefined8 uStack_7c;
  byte *pbStack_74;
  undefined1 auStack_70 [24];
  byte *pbStack_58;
  byte *pbStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  byte *pbStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar22 = &uStack_48;
  puVar18 = &uStack_48;
  pbVar17 = (byte *)0x0;
  pbVar1 = (byte *)FUN_0c1b3350();
  if (pbVar1 == (byte *)0x0) {
    pbVar1 = param_3;
  }
  pbVar19 = (byte *)0xffffff;
  *(byte **)(param_2 + 0x4c) = pbVar1;
  do {
    pbVar1 = (byte *)**(undefined4 **)(param_1 + 4);
    **(undefined4 **)(param_1 + 4) = pbVar1 + -1;
    if (pbVar1 == (byte *)0x0) {
      pbVar2 = (byte *)FUN_0c1b7c58(*(undefined4 *)(param_1 + 4));
      pbVar9 = pbVar2 + 1;
      if (pbVar9 == (byte *)0x0) goto LAB_0c1b3c3e;
      pbVar1 = (byte *)((uint)pbVar2 & 0xff);
    }
    else {
      pbVar9 = *(byte **)(param_1 + 4);
      pbVar1 = *(byte **)(pbVar9 + 4);
      *(byte **)(pbVar9 + 4) = pbVar1 + 1;
      pbVar2 = (byte *)(uint)*pbVar1;
      pbVar1 = pbVar2;
    }
    if ((byte *)0xfffffe < pbVar17) goto LAB_0c1b3c36;
    pbVar17 = (byte *)((uint)pbVar1 & 0x7f | (int)pbVar17 << 7);
  } while (-1 < (int)pbVar2 << 0x18);
  pbVar19 = (byte *)0x0;
  param_3 = (byte *)0xffffff;
  *(byte **)(param_2 + 0x28) = pbVar17;
  do {
    pbVar9 = *(byte **)(param_1 + 4);
    pbVar1 = *(byte **)pbVar9;
    *(byte **)pbVar9 = pbVar1 + -1;
    if (pbVar1 == (byte *)0x0) {
      pbVar2 = (byte *)FUN_0c1b7c58(*(undefined4 *)(param_1 + 4));
      pbVar17 = pbVar2 + 1;
      if (pbVar17 == (byte *)0x0) goto LAB_0c1b3c3e;
      pbVar1 = (byte *)((uint)pbVar2 & 0xff);
    }
    else {
      pbVar9 = *(byte **)(param_1 + 4);
      pbVar1 = *(byte **)(pbVar9 + 4);
      *(byte **)(pbVar9 + 4) = pbVar1 + 1;
      pbVar2 = (byte *)(uint)*pbVar1;
      pbVar1 = pbVar2;
    }
    if ((byte *)0xfffffe < pbVar19) goto LAB_0c1b3c36;
    pbVar19 = (byte *)((uint)pbVar1 & 0x7f | (int)pbVar19 << 7);
  } while (-1 < (int)pbVar2 << 0x18);
  *(byte **)(param_2 + 0x2c) = pbVar19;
  pbVar1 = (byte *)**(undefined4 **)(param_1 + 4);
  **(undefined4 **)(param_1 + 4) = pbVar1 + -1;
  if (pbVar1 == (byte *)0x0) {
    iVar14 = FUN_0c1b7c58(*(undefined4 *)(param_1 + 4));
    pbVar9 = (byte *)(iVar14 + 1);
    if (pbVar9 == (byte *)0x0) goto LAB_0c1b3c3e;
    uVar11 = (undefined1)iVar14;
  }
  else {
    puVar13 = *(undefined1 **)(*(int *)(param_1 + 4) + 4);
    *(undefined1 **)(*(int *)(param_1 + 4) + 4) = puVar13 + 1;
    uVar11 = *puVar13;
  }
  *(undefined1 *)(param_2 + 6) = uVar11;
  pbVar9 = *(byte **)(param_1 + 4);
  pbVar1 = *(byte **)pbVar9;
  *(byte **)pbVar9 = pbVar1 + -1;
  if (pbVar1 == (byte *)0x0) {
    iVar14 = FUN_0c1b7c58(*(undefined4 *)(param_1 + 4));
    pbVar17 = (byte *)(iVar14 + 1);
    if (pbVar17 == (byte *)0x0) goto LAB_0c1b3c3e;
    uVar11 = (undefined1)iVar14;
  }
  else {
    puVar13 = *(undefined1 **)(*(int *)(param_1 + 4) + 4);
    *(undefined1 **)(*(int *)(param_1 + 4) + 4) = puVar13 + 1;
    uVar11 = *puVar13;
  }
  *(undefined1 *)(param_2 + 7) = uVar11;
  pbVar9 = *(byte **)(param_1 + 4);
  iVar14 = *(int *)pbVar9;
  *(int *)pbVar9 = iVar14 + -1;
  if (iVar14 == 0) {
    pbVar1 = (byte *)FUN_0c1b7c58(*(undefined4 *)(param_1 + 4));
    if (pbVar1 == (byte *)0xffffffff) goto LAB_0c1b3c3e;
    uVar11 = SUB41(pbVar1,0);
  }
  else {
    puVar13 = *(undefined1 **)(*(int *)(param_1 + 4) + 4);
    *(undefined1 **)(*(int *)(param_1 + 4) + 4) = puVar13 + 1;
    uVar11 = *puVar13;
  }
  pbVar17 = (byte *)0x0;
  pbVar19 = (byte *)0xffffff;
  *(undefined1 *)(param_2 + 8) = uVar11;
  do {
    pbVar9 = *(byte **)(param_1 + 4);
    pbVar1 = *(byte **)pbVar9;
    *(byte **)pbVar9 = pbVar1 + -1;
    if (pbVar1 == (byte *)0x0) {
      pbVar2 = (byte *)FUN_0c1b7c58(*(undefined4 *)(param_1 + 4));
      if (pbVar2 == (byte *)0xffffffff) goto LAB_0c1b3c3e;
      pbVar1 = (byte *)((uint)pbVar2 & 0xff);
    }
    else {
      pbVar9 = *(byte **)(param_1 + 4);
      pbVar1 = *(byte **)(pbVar9 + 4);
      *(byte **)(pbVar9 + 4) = pbVar1 + 1;
      pbVar2 = (byte *)(uint)*pbVar1;
      pbVar1 = pbVar2;
    }
    if ((byte *)0xfffffe < pbVar17) goto LAB_0c1b3c36;
    pbVar9 = (byte *)((int)pbVar2 << 0x18);
    pbVar17 = (byte *)((uint)pbVar1 & 0x7f | (int)pbVar17 << 7);
  } while (-1 < (int)pbVar9);
  pbVar1 = pbVar17 + 1;
  if ((byte *)0x3fffffff < pbVar1) goto LAB_0c1b3c46;
  pbVar19 = (byte *)((int)pbVar17 << 2);
  uVar3 = FUN_0c1acb30(*(undefined4 *)param_1,pbVar19,0);
  *(byte **)(param_2 + 0x14) = pbVar17;
  *(undefined4 *)(param_2 + 0x34) = uVar3;
  pbVar9 = pbVar19;
  pbVar17 = (byte *)FUN_0c1b7ca0(*(undefined4 *)(param_1 + 4),uVar3);
  if (pbVar17 == (byte *)0x0) {
    param_3 = (byte *)0xffffff;
    pbVar19 = (byte *)0x0;
    do {
      pbVar9 = *(byte **)(param_1 + 4);
      iVar14 = *(int *)pbVar9;
      *(int *)pbVar9 = iVar14 + -1;
      if (iVar14 == 0) {
        pbVar2 = (byte *)FUN_0c1b7c58(*(undefined4 *)(param_1 + 4));
        pbVar1 = pbVar2 + 1;
        if (pbVar1 == (byte *)0x0) goto LAB_0c1b3c3e;
        pbVar1 = (byte *)((uint)pbVar2 & 0xff);
      }
      else {
        pbVar9 = *(byte **)(param_1 + 4);
        pbVar1 = *(byte **)(pbVar9 + 4);
        *(byte **)(pbVar9 + 4) = pbVar1 + 1;
        pbVar2 = (byte *)(uint)*pbVar1;
        pbVar1 = pbVar2;
      }
      if ((byte *)0xfffffe < pbVar19) goto LAB_0c1b3c36;
      pbVar19 = (byte *)((uint)pbVar1 & 0x7f | (int)pbVar19 << 7);
    } while (-1 < (int)pbVar2 << 0x18);
    pbVar1 = pbVar19 + 1;
    if ((byte *)0xfffffff < pbVar1) goto LAB_0c1b3c46;
    iVar14 = FUN_0c1acb30(*(undefined4 *)param_1,(int)pbVar19 * 0x10,0);
    *(byte **)(param_2 + 0x10) = pbVar19;
    *(int *)(param_2 + 0x30) = iVar14;
    if (pbVar19 != (byte *)0x0) {
      *(undefined1 *)(iVar14 + 8) = 0;
      if (pbVar19 != (byte *)0x1) {
        iVar14 = 0x10;
        do {
          iVar10 = *(int *)(param_2 + 0x30) + iVar14;
          iVar14 = iVar14 + 0x10;
          *(undefined1 *)(iVar10 + 8) = 0;
        } while ((int)pbVar19 * 0x10 != iVar14);
      }
      param_3 = (byte *)0x0;
      do {
        unaff_r10 = *(byte **)(param_2 + 0x30);
        iVar14 = **(int **)(param_1 + 4);
        pbVar1 = (byte *)(iVar14 + -1);
        unaff_r11 = unaff_r10 + (int)param_3 * 0x10;
        **(int **)(param_1 + 4) = (int)pbVar1;
        if (iVar14 == 0) {
          pbStack_3c = (byte *)((int)param_3 << 4);
          iVar14 = FUN_0c1b7c58(*(undefined4 *)(param_1 + 4));
          pbVar9 = (byte *)(iVar14 + 1);
          if (pbVar9 == (byte *)0x0) goto LAB_0c1b3c3e;
          uVar11 = (undefined1)iVar14;
          pbVar9 = pbStack_3c;
        }
        else {
          puVar13 = *(undefined1 **)(*(int *)(param_1 + 4) + 4);
          pbVar1 = puVar13 + 1;
          *(byte **)(*(int *)(param_1 + 4) + 4) = pbVar1;
          uVar11 = *puVar13;
          pbVar9 = (byte *)((int)param_3 << 4);
        }
        switch(uVar11) {
        case 0:
          unaff_r11[8] = 0;
        default:
          break;
        case 1:
          unaff_r11[8] = 1;
          break;
        case 3:
          pbVar9 = (byte *)0x8;
          iVar14 = FUN_0c1b7ca0(*(undefined4 *)(param_1 + 4),&uStack_30);
          if (iVar14 != 0) goto LAB_0c1b3c3e;
          *(undefined4 *)unaff_r11 = uStack_30;
          *(undefined4 *)(unaff_r11 + 4) = uStack_2c;
          unaff_r11[8] = 3;
          break;
        case 4:
        case 0x14:
          pbStack_3c = pbVar9;
          iVar14 = FUN_0c1b3350(param_1,param_2);
          pbVar9 = pbStack_3c;
          if (iVar14 == 0) goto code_r0x0c1b3c4a;
          *(int *)(unaff_r10 + (int)pbStack_3c) = iVar14;
          unaff_r11[8] = *(byte *)(iVar14 + 4) | 0x40;
          break;
        case 0x11:
          unaff_r11[8] = 0x11;
          break;
        case 0x13:
          pbVar9 = (byte *)0x8;
          iVar14 = FUN_0c1b7ca0(*(undefined4 *)(param_1 + 4),&uStack_38);
          if (iVar14 != 0) goto LAB_0c1b3c3e;
          *(undefined4 *)unaff_r11 = uStack_38;
          *(undefined4 *)(unaff_r11 + 4) = uStack_34;
          unaff_r11[8] = 0x13;
        }
        param_3 = param_3 + 1;
      } while (pbVar19 != param_3);
    }
    pbVar19 = (byte *)0x0;
    param_3 = (byte *)0xffffff;
    do {
      pbVar9 = *(byte **)(param_1 + 4);
      iVar14 = *(int *)pbVar9;
      *(int *)pbVar9 = iVar14 + -1;
      if (iVar14 == 0) {
        pbVar2 = (byte *)FUN_0c1b7c58(*(undefined4 *)(param_1 + 4));
        pbVar1 = pbVar2 + 1;
        if (pbVar1 == (byte *)0x0) goto LAB_0c1b3c3e;
        pbVar1 = (byte *)((uint)pbVar2 & 0xff);
      }
      else {
        pbVar9 = *(byte **)(param_1 + 4);
        pbVar1 = *(byte **)(pbVar9 + 4);
        *(byte **)(pbVar9 + 4) = pbVar1 + 1;
        pbVar2 = (byte *)(uint)*pbVar1;
        pbVar1 = pbVar2;
      }
      if ((byte *)0xfffffe < pbVar19) goto LAB_0c1b3c36;
      pbVar19 = (byte *)((uint)pbVar1 & 0x7f | (int)pbVar19 << 7);
    } while (-1 < (int)pbVar2 << 0x18);
    pbVar1 = pbVar19 + 1;
    if ((byte *)0x1fffffff < pbVar1) goto LAB_0c1b3c46;
    iVar14 = FUN_0c1acb30(*(undefined4 *)param_1,(int)pbVar19 << 3,0);
    *(byte **)(param_2 + 0xc) = pbVar19;
    *(int *)(param_2 + 0x3c) = iVar14;
    if (pbVar19 != (byte *)0x0) {
      param_3 = (byte *)0x0;
      while( true ) {
        *(undefined4 *)(iVar14 + (int)param_3 * 8) = 0;
        pbVar9 = *(byte **)(param_2 + 0x3c);
        iVar14 = **(int **)(param_1 + 4);
        unaff_r10 = (byte *)((int)param_3 * 8);
        pbVar1 = (byte *)(iVar14 + -1);
        unaff_r11 = pbVar9 + (int)param_3 * 8;
        **(int **)(param_1 + 4) = (int)pbVar1;
        if (iVar14 == 0) {
          iVar14 = FUN_0c1b7c58(*(undefined4 *)(param_1 + 4));
          if (iVar14 == -1) goto LAB_0c1b3c3e;
          bVar12 = (byte)iVar14;
        }
        else {
          pbVar1 = *(byte **)(*(int *)(param_1 + 4) + 4);
          *(byte **)(*(int *)(param_1 + 4) + 4) = pbVar1 + 1;
          bVar12 = *pbVar1;
        }
        unaff_r11[4] = bVar12;
        iVar14 = **(int **)(param_1 + 4);
        unaff_r11 = unaff_r10 + *(int *)(param_2 + 0x3c);
        pbVar1 = (byte *)(iVar14 + -1);
        **(int **)(param_1 + 4) = (int)pbVar1;
        if (iVar14 == 0) {
          iVar14 = FUN_0c1b7c58(*(undefined4 *)(param_1 + 4));
          pbVar9 = (byte *)(iVar14 + 1);
          if (pbVar9 == (byte *)0x0) goto LAB_0c1b3c3e;
          bVar12 = (byte)iVar14;
        }
        else {
          pbVar1 = *(byte **)(*(int *)(param_1 + 4) + 4);
          *(byte **)(*(int *)(param_1 + 4) + 4) = pbVar1 + 1;
          bVar12 = *pbVar1;
        }
        unaff_r11[5] = bVar12;
        iVar14 = **(int **)(param_1 + 4);
        unaff_r11 = unaff_r10 + *(int *)(param_2 + 0x3c);
        **(int **)(param_1 + 4) = iVar14 + -1;
        if (iVar14 == 0) {
          iVar14 = FUN_0c1b7c58(*(undefined4 *)(param_1 + 4));
          pbVar1 = (byte *)(iVar14 + 1);
          if (pbVar1 == (byte *)0x0) goto LAB_0c1b3c3e;
          unaff_r11[6] = (byte)iVar14;
        }
        else {
          pbVar1 = *(byte **)(*(int *)(param_1 + 4) + 4);
          *(byte **)(*(int *)(param_1 + 4) + 4) = pbVar1 + 1;
          unaff_r11[6] = *pbVar1;
        }
        if (pbVar19 == param_3 + 1) break;
        param_3 = param_3 + 1;
        iVar14 = *(int *)(param_2 + 0x3c);
      }
    }
    pbVar19 = (byte *)0x0;
    param_3 = (byte *)0xffffff;
    do {
      pbVar9 = *(byte **)(param_1 + 4);
      pbVar1 = *(byte **)pbVar9;
      *(byte **)pbVar9 = pbVar1 + -1;
      if (pbVar1 == (byte *)0x0) {
        pbVar2 = (byte *)FUN_0c1b7c58(*(undefined4 *)(param_1 + 4));
        if (pbVar2 == (byte *)0xffffffff) goto LAB_0c1b3c3e;
        pbVar1 = (byte *)((uint)pbVar2 & 0xff);
      }
      else {
        pbVar9 = *(byte **)(param_1 + 4);
        pbVar1 = *(byte **)(pbVar9 + 4);
        *(byte **)(pbVar9 + 4) = pbVar1 + 1;
        pbVar2 = (byte *)(uint)*pbVar1;
        pbVar1 = pbVar2;
      }
      if ((byte *)0xfffffe < pbVar19) goto LAB_0c1b3c36;
      pbVar9 = (byte *)((int)pbVar2 << 0x18);
      pbVar19 = (byte *)((uint)pbVar1 & 0x7f | (int)pbVar19 << 7);
    } while (-1 < (int)pbVar9);
    pbVar1 = pbVar19 + 1;
    if ((byte *)0x3fffffff < pbVar1) goto LAB_0c1b3c46;
    param_3 = (byte *)((int)pbVar19 * 4);
    puVar4 = (undefined4 *)FUN_0c1acb30(*(undefined4 *)param_1,param_3,0);
    *(byte **)(param_2 + 0x1c) = pbVar19;
    *(undefined4 **)(param_2 + 0x38) = puVar4;
    if (pbVar19 != (byte *)0x0) {
      *puVar4 = 0;
      if (pbVar19 != (byte *)0x1) {
        pbVar1 = (byte *)0x4;
        do {
          pbVar9 = pbVar1 + *(int *)(param_2 + 0x38);
          pbVar9[0] = 0;
          pbVar9[1] = 0;
          pbVar9[2] = 0;
          pbVar9[3] = 0;
          pbVar1 = pbVar1 + 4;
        } while (param_3 != pbVar1);
      }
      param_3 = (byte *)0x0;
      do {
        unaff_r11 = *(byte **)(param_2 + 0x38);
        uVar3 = FUN_0c1a8960(*(undefined4 *)param_1);
        *(undefined4 *)(unaff_r11 + (int)param_3 * 4) = uVar3;
        unaff_r10 = (byte *)((int)param_3 * 4);
        iVar14 = *(int *)(*(int *)(param_2 + 0x38) + (int)param_3 * 4);
        if (((*(byte *)(param_2 + 5) & 0x20) != 0) && ((*(byte *)(iVar14 + 5) & 0x18) != 0)) {
          FUN_0c1aa380(*(undefined4 *)param_1,param_2,iVar14);
          iVar14 = *(int *)(unaff_r10 + *(int *)(param_2 + 0x38));
        }
        param_3 = param_3 + 1;
        FUN_0c1b3424(param_1,iVar14,*(undefined4 *)(param_2 + 0x4c));
      } while (pbVar19 != param_3);
    }
    pbVar19 = (byte *)0xffffff;
    do {
      pbVar9 = *(byte **)(param_1 + 4);
      iVar14 = *(int *)pbVar9;
      *(int *)pbVar9 = iVar14 + -1;
      if (iVar14 == 0) {
        pbVar2 = (byte *)FUN_0c1b7c58(*(undefined4 *)(param_1 + 4));
        pbVar1 = pbVar2 + 1;
        if (pbVar1 == (byte *)0x0) goto LAB_0c1b3c3e;
        pbVar1 = (byte *)((uint)pbVar2 & 0xff);
      }
      else {
        pbVar9 = *(byte **)(param_1 + 4);
        pbVar1 = *(byte **)(pbVar9 + 4);
        *(byte **)(pbVar9 + 4) = pbVar1 + 1;
        pbVar2 = (byte *)(uint)*pbVar1;
        pbVar1 = pbVar2;
      }
      if ((byte *)0xfffffe < pbVar17) goto LAB_0c1b3c36;
      pbVar1 = (byte *)((uint)pbVar1 & 0x7f);
      pbVar17 = (byte *)((uint)pbVar1 | (int)pbVar17 << 7);
    } while (-1 < (int)pbVar2 << 0x18);
    uVar3 = FUN_0c1acb30(*(undefined4 *)param_1,pbVar17,0);
    *(byte **)(param_2 + 0x18) = pbVar17;
    *(undefined4 *)(param_2 + 0x40) = uVar3;
    pbVar9 = pbVar17;
    pbVar19 = (byte *)FUN_0c1b7ca0(*(undefined4 *)(param_1 + 4),uVar3);
    if (pbVar19 == (byte *)0x0) {
      param_3 = (byte *)0xffffff;
      pbVar17 = (byte *)0x0;
      do {
        pbVar9 = *(byte **)(param_1 + 4);
        pbVar1 = *(byte **)pbVar9;
        *(byte **)pbVar9 = pbVar1 + -1;
        if (pbVar1 == (byte *)0x0) {
          pbVar2 = (byte *)FUN_0c1b7c58(*(undefined4 *)(param_1 + 4));
          if (pbVar2 == (byte *)0xffffffff) goto LAB_0c1b3c3e;
          pbVar1 = (byte *)((uint)pbVar2 & 0xff);
        }
        else {
          pbVar9 = *(byte **)(param_1 + 4);
          pbVar1 = *(byte **)(pbVar9 + 4);
          *(byte **)(pbVar9 + 4) = pbVar1 + 1;
          pbVar2 = (byte *)(uint)*pbVar1;
          pbVar1 = pbVar2;
        }
        if ((byte *)0xfffffe < pbVar17) goto LAB_0c1b3c36;
        pbVar9 = (byte *)((int)pbVar2 << 0x18);
        pbVar17 = (byte *)((uint)pbVar1 & 0x7f | (int)pbVar17 << 7);
      } while (-1 < (int)pbVar9);
      pbVar1 = pbVar17 + 1;
      if (pbVar1 < (byte *)0x20000000) {
        iVar14 = FUN_0c1acb30(*(undefined4 *)param_1,(int)pbVar17 << 3,0);
        *(byte **)(param_2 + 0x24) = pbVar17;
        *(int *)(param_2 + 0x44) = iVar14;
        if (pbVar17 != (byte *)0x0) {
          unaff_r11 = (byte *)0xffffff;
          pbStack_3c = (byte *)0x0;
          while( true ) {
            iStack_44 = (int)pbStack_3c << 3;
            puStack_40 = (undefined4 *)(iVar14 + (int)pbStack_3c * 8);
            param_3 = (byte *)0x0;
            do {
              iVar14 = **(int **)(param_1 + 4);
              pbVar9 = (byte *)(iVar14 + -1);
              **(int **)(param_1 + 4) = (int)pbVar9;
              if (iVar14 == 0) {
                pbVar2 = (byte *)FUN_0c1b7c58();
                pbVar1 = pbVar2 + 1;
                if (pbVar1 == (byte *)0x0) goto LAB_0c1b3c3e;
                pbVar1 = (byte *)((uint)pbVar2 & 0xff);
              }
              else {
                pbVar1 = *(byte **)(*(int *)(param_1 + 4) + 4);
                pbVar9 = pbVar1 + 1;
                *(byte **)(*(int *)(param_1 + 4) + 4) = pbVar9;
                pbVar2 = (byte *)(uint)*pbVar1;
                pbVar1 = pbVar2;
              }
              if ((byte *)0xfffffe < param_3) goto LAB_0c1b3c36;
              param_3 = (byte *)((uint)pbVar1 & 0x7f | (int)param_3 << 7);
            } while (-1 < (int)pbVar2 << 0x18);
            unaff_r10 = (byte *)0x0;
            *puStack_40 = param_3;
            param_3 = (byte *)(iStack_44 + *(int *)(param_2 + 0x44));
            do {
              iVar14 = **(int **)(param_1 + 4);
              pbVar1 = (byte *)(iVar14 + -1);
              **(int **)(param_1 + 4) = (int)pbVar1;
              if (iVar14 == 0) {
                uVar5 = FUN_0c1b7c58();
                if (uVar5 == 0xffffffff) goto LAB_0c1b3c3e;
                uVar7 = uVar5 & 0xff;
              }
              else {
                pbVar2 = *(byte **)(*(int *)(param_1 + 4) + 4);
                pbVar1 = pbVar2 + 1;
                *(byte **)(*(int *)(param_1 + 4) + 4) = pbVar1;
                uVar5 = (uint)*pbVar2;
                uVar7 = uVar5;
              }
              if ((byte *)0xfffffe < unaff_r10) goto LAB_0c1b3c36;
              pbVar9 = (byte *)(uVar5 << 0x18);
              unaff_r10 = (byte *)(uVar7 & 0x7f | (int)unaff_r10 << 7);
            } while (-1 < (int)pbVar9);
            *(byte **)(param_3 + 4) = unaff_r10;
            pbStack_3c = pbStack_3c + 1;
            if (pbVar17 == pbStack_3c) break;
            iVar14 = *(int *)(param_2 + 0x44);
          }
        }
        pbVar17 = (byte *)0x0;
        param_3 = (byte *)0xffffff;
        do {
          pbVar9 = *(byte **)(param_1 + 4);
          iVar14 = *(int *)pbVar9;
          *(int *)pbVar9 = iVar14 + -1;
          if (iVar14 == 0) {
            pbVar2 = (byte *)FUN_0c1b7c58(*(undefined4 *)(param_1 + 4));
            pbVar1 = pbVar2 + 1;
            if (pbVar1 == (byte *)0x0) goto LAB_0c1b3c3e;
            pbVar1 = (byte *)((uint)pbVar2 & 0xff);
          }
          else {
            pbVar9 = *(byte **)(param_1 + 4);
            pbVar1 = *(byte **)(pbVar9 + 4);
            *(byte **)(pbVar9 + 4) = pbVar1 + 1;
            pbVar2 = (byte *)(uint)*pbVar1;
            pbVar1 = pbVar2;
          }
          if ((byte *)0xfffffe < pbVar17) goto LAB_0c1b3c36;
          pbVar17 = (byte *)((uint)pbVar1 & 0x7f | (int)pbVar17 << 7);
        } while (-1 < (int)pbVar2 << 0x18);
        pbVar1 = (byte *)0x15555555;
        pbVar9 = pbVar17 + 1;
        if (pbVar9 < (byte *)0x15555556) {
          param_3 = (byte *)((int)pbVar17 * 0xc);
          puVar4 = (undefined4 *)FUN_0c1acb30(*(undefined4 *)param_1,param_3,0);
          *(byte **)(param_2 + 0x20) = pbVar17;
          *(undefined4 **)(param_2 + 0x48) = puVar4;
          if (pbVar17 != (byte *)0x0) {
            *puVar4 = 0;
            if (pbVar17 != (byte *)0x1) {
              pbVar1 = (byte *)0xc;
              do {
                pbVar9 = pbVar1 + *(int *)(param_2 + 0x48);
                pbVar9[0] = 0;
                pbVar9[1] = 0;
                pbVar9[2] = 0;
                pbVar9[3] = 0;
                pbVar1 = pbVar1 + 0xc;
              } while (param_3 != pbVar1);
            }
            unaff_r11 = (byte *)0xffffff;
            pbStack_3c = (byte *)0x0;
            do {
              pbVar1 = pbStack_3c;
              iStack_44 = *(int *)(param_2 + 0x48);
              unaff_r10 = (byte *)((int)pbStack_3c * 3);
              puStack_40 = (undefined4 *)((int)pbStack_3c * 0xc);
              uVar3 = FUN_0c1b3350(param_1,param_2);
              *(undefined4 *)(iStack_44 + (int)pbVar1 * 0xc) = uVar3;
              param_3 = (byte *)0x0;
              iStack_44 = *(int *)(param_2 + 0x48) + (int)puStack_40;
              do {
                pbVar9 = (byte *)**(undefined4 **)(param_1 + 4);
                pbVar1 = pbVar9 + -1;
                **(undefined4 **)(param_1 + 4) = pbVar1;
                if (pbVar9 == (byte *)0x0) {
                  pbVar2 = (byte *)FUN_0c1b7c58();
                  if (pbVar2 == (byte *)0xffffffff) goto LAB_0c1b3c3e;
                  pbVar9 = (byte *)((uint)pbVar2 & 0xff);
                }
                else {
                  pbVar9 = *(byte **)(*(int *)(param_1 + 4) + 4);
                  pbVar1 = pbVar9 + 1;
                  *(byte **)(*(int *)(param_1 + 4) + 4) = pbVar1;
                  pbVar2 = (byte *)(uint)*pbVar9;
                  pbVar9 = pbVar2;
                }
                if ((byte *)0xfffffe < param_3) goto LAB_0c1b3c36;
                param_3 = (byte *)((uint)pbVar9 & 0x7f | (int)param_3 << 7);
                pbVar9 = (byte *)((int)pbVar2 << 0x18);
              } while (-1 < (int)pbVar9);
              unaff_r10 = (byte *)0x0;
              *(byte **)(iStack_44 + 4) = param_3;
              param_3 = (byte *)((int)puStack_40 + *(int *)(param_2 + 0x48));
              do {
                iVar14 = **(int **)(param_1 + 4);
                **(int **)(param_1 + 4) = iVar14 + -1;
                if (iVar14 == 0) {
                  uVar5 = FUN_0c1b7c58();
                  pbVar1 = (byte *)(uVar5 + 1);
                  if (pbVar1 == (byte *)0x0) goto LAB_0c1b3c3e;
                  uVar7 = uVar5 & 0xff;
                }
                else {
                  pbVar2 = *(byte **)(*(int *)(param_1 + 4) + 4);
                  pbVar1 = pbVar2 + 1;
                  *(byte **)(*(int *)(param_1 + 4) + 4) = pbVar1;
                  uVar5 = (uint)*pbVar2;
                  uVar7 = uVar5;
                }
                if ((byte *)0xfffffe < unaff_r10) goto LAB_0c1b3c36;
                unaff_r10 = (byte *)(uVar7 & 0x7f | (int)unaff_r10 << 7);
              } while (-1 < (int)(uVar5 << 0x18));
              *(byte **)(param_3 + 8) = unaff_r10;
              pbStack_3c = pbStack_3c + 1;
            } while (pbVar17 != pbStack_3c);
          }
          pbVar17 = (byte *)0xffffff;
          do {
            pbVar1 = (byte *)**(undefined4 **)(param_1 + 4);
            **(undefined4 **)(param_1 + 4) = pbVar1 + -1;
            if (pbVar1 == (byte *)0x0) {
              pbVar2 = (byte *)FUN_0c1b7c58(*(undefined4 *)(param_1 + 4));
              pbVar9 = pbVar2 + 1;
              if (pbVar9 == (byte *)0x0) goto LAB_0c1b3c3e;
              pbVar1 = (byte *)((uint)pbVar2 & 0xff);
            }
            else {
              pbVar9 = *(byte **)(param_1 + 4);
              pbVar1 = *(byte **)(pbVar9 + 4);
              *(byte **)(pbVar9 + 4) = pbVar1 + 1;
              pbVar2 = (byte *)(uint)*pbVar1;
              pbVar1 = pbVar2;
            }
            if ((byte *)0xfffffe < pbVar19) goto LAB_0c1b3c36;
            pbVar19 = (byte *)((uint)pbVar1 & 0x7f | (int)pbVar19 << 7);
            if ((int)pbVar2 << 0x18 < 0) {
              if (pbVar19 != (byte *)0x0) {
                pbVar17 = (byte *)0x0;
                do {
                  iVar14 = *(int *)(param_2 + 0x3c);
                  pbVar2 = (byte *)FUN_0c1b3350(param_1,param_2);
                  *(byte **)(iVar14 + (int)pbVar17 * 8) = pbVar2;
                  pbVar17 = pbVar17 + 1;
                } while (pbVar19 != pbVar17);
              }
              return pbVar2;
            }
          } while( true );
        }
      }
      goto LAB_0c1b3c46;
    }
  }
LAB_0c1b3c3e:
  FUN_0c1b3314(param_1,0x2cbbd954);
LAB_0c1b3c46:
  FUN_0c1aca44();
code_r0x0c1b3c4a:
  uVar3 = 0xc1b3c53;
  uVar25 = FUN_0c1b3314(param_1,0x2cbbd978);
  pbVar2 = (byte *)uVar25;
  pbVar9[param_2] = (byte)param_2;
  pbVar16 = (byte *)((int)pbVar9 >> 0x15);
  if (((int)pbVar9 >> 0x14 & 1U) == 0 || pbVar16 == (byte *)0x0) goto LAB_0c1b3d24;
  puVar18 = &uStack_48;
  puVar22 = &uStack_48;
  if (param_1 < (byte *)0xbc) goto LAB_0c1b3d08;
  bVar24 = param_1 == (byte *)0xbb;
  puVar18 = &uStack_48;
  puVar22 = &uStack_48;
  if (param_1 < (byte *)0xbc) goto LAB_0c1b3d54;
  puVar23 = auStack_90;
  puVar21 = auStack_90;
  puVar4 = auStack_90;
  puVar8 = auStack_90;
  pbVar1 = (byte *)(uint)*pbVar9;
  if ((pbVar1 == (byte *)0x40) || (pbVar1 == (byte *)0x3d)) {
    pbVar9 = pbVar9 + 1;
  }
  else if (pbVar1 == (byte *)0x1b) {
    pbVar9 = (byte *)0x2cbbd998;
  }
  pbStack_74 = pbVar9;
  pbStack_58 = param_1;
  pbStack_54 = pbVar16;
  puStack_50 = (undefined1 *)&uStack_48;
  uStack_4c = uVar3;
  uStack_7c = uVar25;
  pbVar16 = (byte *)func_0x0c5975d8(0x2cbbd22d);
  pbVar9 = pbVar16;
  iVar14 = FUN_0c1b7ca0(uStack_7c._4_4_,auStack_70);
  param_1 = pbVar2;
  puVar18 = auStack_90;
  puVar22 = auStack_90;
  if (iVar14 != 0) goto LAB_0c1b3e6c;
  pbVar9 = pbVar16;
  iVar14 = FUN_0ca4ed90(0x2cbbd22d,auStack_70);
  if (iVar14 != 0) goto LAB_0c1b3e8a;
  iVar14 = *(int *)uStack_7c._4_4_;
  *(int *)uStack_7c._4_4_ = iVar14 + -1;
  pbVar9 = uStack_7c._4_4_;
  if (iVar14 == 0) {
    pbVar1 = (byte *)0x0;
    pbVar6 = uStack_7c._4_4_;
    puVar4 = auStack_90;
    puVar21 = auStack_90;
    goto LAB_0c1b3e0c;
  }
  pbVar1 = *(byte **)(uStack_7c._4_4_ + 4);
  *(byte **)(uStack_7c._4_4_ + 4) = pbVar1 + 1;
  bVar12 = *pbVar1;
LAB_0c1b3cd0:
  pbVar2 = param_1;
  puVar18 = puVar4;
  puVar23 = puVar21;
  if (bVar12 != 0x54) goto LAB_0c1b3e94;
  pbVar1 = *(byte **)puVar4[6];
  *(byte **)puVar4[6] = pbVar1 + -1;
  puVar22 = puVar21;
  if (pbVar1 == (byte *)0x0) {
    iVar14 = FUN_0c1b7c58(puVar4[6]);
    pbVar9 = (byte *)(iVar14 + 1);
    if (pbVar9 == (byte *)0x0) goto LAB_0c1b3e6c;
    bVar12 = (byte)iVar14;
  }
  else {
    pbVar9 = (byte *)puVar4[6];
    pbVar1 = *(byte **)(pbVar9 + 4);
    *(byte **)(pbVar9 + 4) = pbVar1 + 1;
    bVar12 = *pbVar1;
  }
  if (bVar12 != 0) goto LAB_0c1b3ebc;
  pbVar16 = (byte *)func_0x0c5975d8(0x2cbbd234);
  pbVar9 = pbVar16;
  pbVar2 = (byte *)FUN_0c1b7ca0(puVar4[6],puVar4 + 0xb);
LAB_0c1b3d08:
  if (pbVar2 != (byte *)0x0) goto LAB_0c1b3e6c;
  pbVar9 = pbVar16;
  iVar14 = FUN_0ca4ed90(0x2cbbd234,puVar18 + 0xb);
  if (iVar14 != 0) goto LAB_0c1b3eb2;
  pbVar9 = (byte *)puVar18[6];
  pbVar1 = *(byte **)pbVar9;
LAB_0c1b3d24:
  *(byte **)pbVar9 = pbVar1 + -1;
  if (pbVar1 == (byte *)0x0) {
    iVar14 = FUN_0c1b7c58(puVar18[6]);
    pbVar1 = (byte *)(iVar14 + 1);
    if (pbVar1 == (byte *)0x0) goto LAB_0c1b3e6c;
    bVar12 = (byte)iVar14;
  }
  else {
    pbVar9 = (byte *)puVar18[6];
    pbVar1 = *(byte **)(pbVar9 + 4);
    *(byte **)(pbVar9 + 4) = pbVar1 + 1;
    bVar12 = *pbVar1;
  }
  if (bVar12 != 4) goto LAB_0c1b3e76;
  pbVar9 = (byte *)puVar18[6];
  pbVar1 = *(byte **)pbVar9;
  *(byte **)pbVar9 = pbVar1 + -1;
  if (pbVar1 == (byte *)0x0) {
    iVar14 = FUN_0c1b7c58(puVar18[6]);
    pbVar16 = (byte *)(iVar14 + 1);
    if (pbVar16 == (byte *)0x0) goto LAB_0c1b3e6c;
    bVar12 = (byte)iVar14;
  }
  else {
    pbVar9 = (byte *)puVar18[6];
    pbVar1 = *(byte **)(pbVar9 + 4);
    *(byte **)(pbVar9 + 4) = pbVar1 + 1;
    bVar12 = *pbVar1;
  }
  bVar24 = bVar12 == 8;
LAB_0c1b3d54:
  pbVar2 = param_1;
  puVar8 = puVar18;
  puVar23 = puVar22;
  if (!bVar24) goto LAB_0c1b3e80;
  pbVar9 = (byte *)puVar18[6];
  iVar14 = *(int *)pbVar9;
  *(int *)pbVar9 = iVar14 + -1;
  if (iVar14 == 0) {
    pbVar6 = (byte *)puVar18[6];
    pbVar1 = (byte *)0x0;
    goto LAB_0c1b3e44;
  }
  pbVar9 = (byte *)puVar18[6];
  pbVar1 = *(byte **)(pbVar9 + 4);
  *(byte **)(pbVar9 + 4) = pbVar1 + 1;
  bVar12 = *pbVar1;
LAB_0c1b3d6e:
  pbVar16 = (byte *)(uint)bVar12;
  puVar22 = puVar23;
  if (pbVar16 != (byte *)0x8) goto LAB_0c1b3ec6;
  pbVar9 = pbVar16;
  iVar14 = FUN_0c1b7ca0(puVar18[6],puVar18 + 2);
  param_1 = pbVar2;
  if (iVar14 == 0) {
    pbVar9 = (byte *)puVar18[3];
    pbVar1 = (byte *)(puVar18[2] - 0x5678 | (uint)pbVar9);
    if (pbVar1 != (byte *)0x0) goto LAB_0c1b3ea8;
    pbVar9 = pbVar16;
    iVar14 = FUN_0c1b7ca0(puVar18[6],puVar18);
    if (iVar14 == 0) {
      pbVar9 = (byte *)0x0;
      pbVar1 = (byte *)0x40772800;
      iVar14 = FUN_0ca9d8dc(*puVar18,puVar18[1]);
      if (iVar14 == 0) goto LAB_0c1b3e9e;
      pbVar1 = *(byte **)puVar18[6];
      *(byte **)puVar18[6] = pbVar1 + -1;
      if (pbVar1 == (byte *)0x0) {
        iVar14 = FUN_0c1b7c58(puVar18[6]);
        pbVar9 = (byte *)(iVar14 + 1);
        if (pbVar9 == (byte *)0x0) goto LAB_0c1b3e6c;
        uVar11 = (undefined1)iVar14;
      }
      else {
        puVar13 = *(undefined1 **)(puVar18[6] + 4);
        *(undefined1 **)(puVar18[6] + 4) = puVar13 + 1;
        uVar11 = *puVar13;
      }
      pbVar17 = (byte *)FUN_0c1a8618(pbVar2,uVar11);
      piVar15 = *(int **)(pbVar2 + 0xc);
      *(undefined1 *)(piVar15 + 2) = 0x46;
      *piVar15 = (int)pbVar17;
      FUN_0c1a67f4(pbVar2);
      iVar14 = FUN_0c1a8960(pbVar2);
      *(int *)(pbVar17 + 0xc) = iVar14;
      if (((int)((uint)pbVar17[5] << 0x1a) < 0) && ((*(byte *)(iVar14 + 5) & 0x18) != 0)) {
        FUN_0c1aa380(pbVar2,pbVar17,iVar14);
        iVar14 = *(int *)(pbVar17 + 0xc);
      }
      FUN_0c1b3424(puVar18 + 5,iVar14,0);
      return pbVar17;
    }
  }
LAB_0c1b3e6c:
  FUN_0c1b3314(puVar18 + 5,0x2cbbd954);
LAB_0c1b3e76:
  FUN_0c1b3334(puVar18 + 5,0x2cbbd9e0);
  pbVar2 = param_1;
  puVar8 = puVar18;
  puVar23 = puVar22;
LAB_0c1b3e80:
  FUN_0c1b3334(puVar8 + 5,0x2cbbd9ec);
LAB_0c1b3e8a:
  FUN_0c1b3314(puVar8 + 5,0x2cbbd9a8);
  puVar18 = puVar8;
LAB_0c1b3e94:
  FUN_0c1b3314(puVar18 + 5,0x2cbbd9bc);
LAB_0c1b3e9e:
  uVar25 = CONCAT44(0x2cbbda1c,puVar18 + 5);
  puVar22 = puVar23;
LAB_0c1b3ea4:
  FUN_0c1b3314((int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
  param_1 = pbVar2;
LAB_0c1b3ea8:
  do {
    FUN_0c1b3314(puVar18 + 5,0x2cbbda04);
LAB_0c1b3eb2:
    FUN_0c1b3314(puVar18 + 5,0x2cbbd9d0);
LAB_0c1b3ebc:
    FUN_0c1b3314(puVar18 + 5,0x2cbbda0c);
    pbVar2 = param_1;
LAB_0c1b3ec6:
    puVar8 = (undefined4 *)0x2cbbd9f8;
    while( true ) {
      uVar3 = 0xc1b3ed1;
      uVar25 = FUN_0c1b3334(puVar18 + 5,puVar8);
      puVar8 = (undefined4 *)((ulonglong)uVar25 >> 0x20);
      pbVar6 = (byte *)uVar25;
      puVar18 = (undefined4 *)((uint)puVar18 ^ (uint)pbVar17);
      param_1 = pbVar2;
      puVar4 = puVar18;
      puVar21 = puVar22;
      if (puVar18 == (undefined4 *)0x0) goto LAB_0c1b3e0c;
      if ((byte *)0xba < pbVar2) goto LAB_0c1b3f3a;
      bVar24 = pbVar2 == (byte *)0xbb;
      if ((byte *)0xba < pbVar2) goto LAB_0c1b3f4c;
      bVar24 = pbVar2 == (byte *)0xbb;
      if (pbVar2 < (byte *)0xbc) goto LAB_0c1b3f90;
      param_1 = pbVar9;
      if (pbVar2 < (byte *)0xbc) break;
      if ((byte *)0xbb < pbVar2) {
        if (pbVar2 < (byte *)0xbc) goto LAB_0c1b3e44;
        if (pbVar2 < (byte *)0xbc) goto LAB_0c1b3e6c;
        bVar24 = (byte *)0xba < pbVar2;
        if (0xba < (int)pbVar2) goto LAB_0c1b3f34;
        bVar24 = (int)(pbVar2 + -0xbb) < 0;
        goto LAB_0c1b3efc;
      }
    }
  } while( true );
LAB_0c1b3c36:
  FUN_0c1b3314(param_1,0x2cbbd964);
  goto LAB_0c1b3c3e;
LAB_0c1b3e0c:
  iVar14 = FUN_0c1b7c58(pbVar6);
  puVar18 = puVar4;
  puVar22 = puVar21;
  if (iVar14 != -1) {
    bVar12 = (byte)iVar14;
    goto LAB_0c1b3cd0;
  }
  goto LAB_0c1b3e6c;
LAB_0c1b3e44:
  iVar14 = FUN_0c1b7c58(pbVar6);
  param_1 = pbVar2;
  if (iVar14 != -1) goto code_r0x0c1b3e4c;
  goto LAB_0c1b3e6c;
code_r0x0c1b3e4c:
  bVar12 = (byte)iVar14;
  puVar23 = puVar22;
  goto LAB_0c1b3d6e;
LAB_0c1b3efc:
  if (bVar24 != SBORROW4((int)pbVar2,0xbb)) {
    if (pbVar2 < (byte *)0xbc) goto LAB_0c1b3ea4;
    if (0xba < (int)pbVar2) {
      pbVar6 = (byte *)(uint)*(ushort *)(pbVar6 + 8);
      goto code_r0x0c1b3f1e;
    }
    bVar24 = (int)(pbVar2 + -0xbb) < 0;
  }
  if ((byte *)0xbb < pbVar2) {
    *(undefined4 *)((int)puVar22 + -4) = uVar3;
    *(byte **)((int)puVar22 + -8) = unaff_r11;
    *(byte **)((int)puVar22 + -0xc) = unaff_r10;
    *(byte **)((int)puVar22 + -0x10) = param_3;
    *(byte **)((int)puVar22 + -0x14) = pbVar19;
    *(undefined4 **)((int)puVar22 + -0x18) = puVar18;
    *(byte **)((int)puVar22 + -0x1c) = pbVar17;
    *(byte **)((int)puVar22 + -0x20) = pbVar16;
    *(byte **)((int)puVar22 + -0x24) = pbVar2;
    *(byte **)((int)puVar22 + -0x28) = pbVar1;
    pbVar1 = (byte *)(uint)*(byte *)(puVar8 + 2);
    unaff_r10 = (byte *)*puVar8;
    unaff_r11 = (byte *)puVar8[1];
    pbVar2 = unaff_r10;
    pbVar16 = unaff_r11;
    if (pbVar6[8] == 3) {
      pbVar19 = *(byte **)pbVar6;
      pbVar17 = *(byte **)(pbVar6 + 4);
      if (pbVar1 == (byte *)0x3) {
        return (byte *)(uint)((int)(unaff_r11 + (-(uint)(unaff_r10 < pbVar19) - (int)pbVar17)) < 0
                             == (SBORROW4((int)unaff_r11,(int)pbVar17) !=
                                SBORROW4((int)unaff_r11 - (int)pbVar17,(uint)(unaff_r10 < pbVar19)))
                             );
      }
      pbVar1 = pbVar17 + 0x200000;
      if (pbVar1 < (byte *)0x400000 || 0x400000U - (int)pbVar1 < (uint)(pbVar19 == (byte *)0x0)) {
        uVar25 = FUN_0ca9d3b0(pbVar19,pbVar17,pbVar1,
                              (0x400000 - (int)pbVar1) - (uint)(pbVar19 != (byte *)0x0));
        iVar14 = FUN_0ca9d904((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),unaff_r10,unaff_r11);
        if (iVar14 == 0) {
          return (byte *)0x0;
        }
        return (byte *)0x1;
      }
      uVar25 = FUN_0caa4820(unaff_r10);
      pbVar16 = (byte *)((ulonglong)uVar25 >> 0x20);
      pbVar2 = (byte *)uVar25;
      iVar14 = FUN_0ca9d918(pbVar2,pbVar16,0,0xc3e00000);
      bVar24 = iVar14 == 0;
LAB_0c1b3f90:
      if (!bVar24) {
        iVar14 = FUN_0ca9d8f0(pbVar2,pbVar16,0,0x43e00000);
        if (iVar14 != 0) {
          uVar25 = FUN_0ca9de14(pbVar2,pbVar16);
          iVar14 = (int)((ulonglong)uVar25 >> 0x20);
          bVar24 = (byte *)uVar25 < pbVar19;
          return (byte *)(uint)((int)((iVar14 - (int)pbVar17) - (uint)bVar24) < 0 ==
                               (SBORROW4(iVar14,(int)pbVar17) !=
                               SBORROW4(iVar14 - (int)pbVar17,(uint)bVar24)));
        }
      }
      pbVar17 = (byte *)FUN_0ca9d92c(unaff_r10,unaff_r11,0,0);
      if (pbVar17 != (byte *)0x0) {
        pbVar17 = (byte *)0x1;
      }
      return pbVar17;
    }
code_r0x0c1b3f1e:
    uVar25 = CONCAT44(pbVar16,pbVar2);
    pbVar19 = *(byte **)pbVar6;
    param_3 = *(byte **)(pbVar6 + 4);
    if (pbVar1 != (byte *)0x13) {
      bVar24 = pbVar16 + 0x200000 < (byte *)0x400000 ||
               0x400000U - (int)(pbVar16 + 0x200000) < (uint)(pbVar2 == (byte *)0x0);
LAB_0c1b3f34:
      uVar25 = CONCAT44(pbVar16,pbVar2);
      if (!bVar24) {
        uVar25 = FUN_0caa4820(pbVar19);
        uVar3 = (undefined4)((ulonglong)uVar25 >> 0x20);
        iVar14 = FUN_0ca9d8dc(pbVar19,param_3,(int)uVar25,uVar3);
        if (iVar14 == 0) {
          uVar25 = FUN_0ca9d0a0((int)uVar25,uVar3,0,0x3ff00000);
        }
        uVar20 = (undefined4)((ulonglong)uVar25 >> 0x20);
        uVar3 = (undefined4)uVar25;
        iVar14 = FUN_0ca9d918(uVar3,uVar20,0,0xc3e00000);
        if (iVar14 != 0) {
          iVar14 = FUN_0ca9d8f0(uVar3,uVar20,0,0x43e00000);
          if (iVar14 != 0) {
            uVar25 = FUN_0ca9de14(uVar3,uVar20);
            iVar14 = (int)((ulonglong)uVar25 >> 0x20);
            bVar24 = pbVar2 < (byte *)uVar25;
            return (byte *)(uint)((int)(pbVar16 + (-(uint)bVar24 - iVar14)) < 0 ==
                                 (SBORROW4((int)pbVar16,iVar14) !=
                                 SBORROW4((int)pbVar16 - iVar14,(uint)bVar24)));
          }
        }
        pbVar17 = (byte *)FUN_0ca9d8f0(pbVar19,param_3,0,0);
        if (pbVar17 != (byte *)0x0) {
          pbVar17 = (byte *)0x1;
        }
        return pbVar17;
      }
LAB_0c1b3f3a:
      uVar25 = FUN_0ca9d3b0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
    }
    pbVar6 = (byte *)FUN_0ca9d904(pbVar19,param_3,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
    bVar24 = pbVar6 == (byte *)0x0;
LAB_0c1b3f4c:
    if (bVar24) {
      return pbVar6;
    }
    return (byte *)0x1;
  }
  goto LAB_0c1b3efc;
}


