// FUN_0c1b3350 @ 0xc1b3350  (thumb)

/* WARNING: Instruction at (ram,0x0c1b3f20) overlaps instruction at (ram,0x0c1b3f1e)
    */

byte * FUN_0c1b3350(byte *param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  int iVar10;
  byte bVar11;
  int iVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  int *piVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  byte *unaff_r10;
  byte *unaff_r11;
  undefined4 uVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined1 uVar25;
  bool bVar26;
  undefined1 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined1 auStack_90 [36];
  byte *pbStack_6c;
  int iStack_68;
  byte *pbStack_64;
  undefined1 *puStack_60;
  byte *pbStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_48 [44];
  
  puVar8 = (undefined4 *)auStack_48;
  pbVar16 = (byte *)0x0;
  pbVar18 = *(byte **)param_1;
  do {
    pbVar9 = *(byte **)(param_1 + 4);
    iVar12 = *(int *)pbVar9;
    *(int *)pbVar9 = iVar12 + -1;
    if (iVar12 == 0) {
      uVar1 = FUN_0c1b7c58(*(undefined4 *)(param_1 + 4));
      uVar27 = 0xfffffffe < uVar1;
      uVar25 = uVar1 == 0xffffffff;
      if ((bool)uVar25) goto LAB_0c1b3414;
      uVar7 = uVar1 & 0xff;
    }
    else {
      pbVar9 = *(byte **)(param_1 + 4);
      pbVar2 = *(byte **)(pbVar9 + 4);
      *(byte **)(pbVar9 + 4) = pbVar2 + 1;
      uVar1 = (uint)*pbVar2;
      uVar7 = uVar1;
    }
    uVar27 = (byte *)0x1fffffe < pbVar16;
    uVar25 = pbVar16 == (byte *)0x1ffffff;
    if ((bool)uVar27) {
      FUN_0c1b3314(param_1,0x2cbbd964);
      goto LAB_0c1b3414;
    }
    pbVar16 = (byte *)(uVar7 & 0x7f | (int)pbVar16 << 7);
  } while (-1 < (int)(uVar1 << 0x18));
  if (pbVar16 == (byte *)0x0) {
    return (byte *)0x0;
  }
  pbVar16 = pbVar16 + -1;
  uVar27 = (byte *)0x27 < pbVar16;
  uVar25 = pbVar16 == (byte *)0x28;
  if (pbVar16 < (byte *)0x29) {
    pbVar9 = pbVar16;
    iVar12 = FUN_0c1b7ca0(*(undefined4 *)(param_1 + 4),auStack_48);
    if (iVar12 == 0) {
      pbVar2 = (byte *)FUN_0c1b1860(pbVar18,auStack_48,pbVar16);
      goto LAB_0c1b33c4;
    }
  }
  else {
    pbVar2 = (byte *)FUN_0c1b1804(pbVar18,pbVar16);
    iVar12 = FUN_0c1b7ca0(*(undefined4 *)(param_1 + 4),pbVar2 + 0x10);
    pbVar9 = pbVar16;
    pbVar16 = pbVar2;
    if (iVar12 == 0) {
LAB_0c1b33c4:
      if (((int)((uint)*(byte *)(param_2 + 5) << 0x1a) < 0) && ((pbVar2[5] & 0x18) != 0)) {
        FUN_0c1aa380(pbVar18,param_2,pbVar2);
        return pbVar2;
      }
      return pbVar2;
    }
  }
LAB_0c1b3414:
  uVar28 = FUN_0c1b3314(param_1,0x2cbbd954);
  iVar12 = (int)((ulonglong)uVar28 >> 0x20);
  pbVar3 = (byte *)uVar28;
  pbVar2 = pbVar9;
  pbVar13 = (byte *)0x1ffffff;
  if ((bool)uVar27 && !(bool)uVar25) {
    pbVar2 = (byte *)0x1ffffff;
    puVar8 = (undefined4 *)auStack_48;
    if ((byte *)0xbb < pbVar16) {
      uStack_58 = 0x1ffffff;
      pbStack_6c = pbVar16;
      iStack_68 = param_2;
      pbStack_64 = pbVar18;
      puStack_60 = auStack_48;
      pbStack_5c = param_1;
      pbVar18 = (byte *)FUN_0c1b3350();
      if (pbVar18 == (byte *)0x0) {
        pbVar18 = pbVar9;
      }
      param_1 = (byte *)0xffffff;
      *(byte **)(iVar12 + 0x4c) = pbVar18;
      pbVar18 = (byte *)0x0;
      do {
        pbVar13 = (byte *)**(undefined4 **)(pbVar3 + 4);
        **(undefined4 **)(pbVar3 + 4) = pbVar13 + -1;
        if (pbVar13 == (byte *)0x0) {
          pbVar16 = (byte *)FUN_0c1b7c58(*(undefined4 *)(pbVar3 + 4));
          pbVar2 = pbVar16 + 1;
          puVar8 = (undefined4 *)auStack_90;
          if (pbVar2 == (byte *)0x0) goto LAB_0c1b3c3e;
          pbVar13 = (byte *)((uint)pbVar16 & 0xff);
        }
        else {
          pbVar2 = *(byte **)(pbVar3 + 4);
          pbVar16 = *(byte **)(pbVar2 + 4);
          *(byte **)(pbVar2 + 4) = pbVar16 + 1;
          pbVar16 = (byte *)(uint)*pbVar16;
          pbVar13 = pbVar16;
        }
        puVar8 = (undefined4 *)auStack_90;
        uVar29 = uVar28;
        if ((byte *)0xfffffe < pbVar18) goto LAB_0c1b3c36;
        pbVar18 = (byte *)((uint)pbVar13 & 0x7f | (int)pbVar18 << 7);
      } while (-1 < (int)pbVar16 << 0x18);
      param_1 = (byte *)0x0;
      pbVar9 = (byte *)0xffffff;
      *(byte **)(iVar12 + 0x28) = pbVar18;
      do {
        pbVar2 = *(byte **)(pbVar3 + 4);
        pbVar13 = *(byte **)pbVar2;
        *(byte **)pbVar2 = pbVar13 + -1;
        if (pbVar13 == (byte *)0x0) {
          pbVar16 = (byte *)FUN_0c1b7c58(*(undefined4 *)(pbVar3 + 4));
          pbVar18 = pbVar16 + 1;
          puVar8 = (undefined4 *)auStack_90;
          if (pbVar18 == (byte *)0x0) goto LAB_0c1b3c3e;
          pbVar13 = (byte *)((uint)pbVar16 & 0xff);
        }
        else {
          pbVar2 = *(byte **)(pbVar3 + 4);
          pbVar16 = *(byte **)(pbVar2 + 4);
          *(byte **)(pbVar2 + 4) = pbVar16 + 1;
          pbVar16 = (byte *)(uint)*pbVar16;
          pbVar13 = pbVar16;
        }
        puVar8 = (undefined4 *)auStack_90;
        if ((byte *)0xfffffe < param_1) goto LAB_0c1b3c36;
        param_1 = (byte *)((uint)pbVar13 & 0x7f | (int)param_1 << 7);
      } while (-1 < (int)pbVar16 << 0x18);
      *(byte **)(iVar12 + 0x2c) = param_1;
      pbVar16 = pbVar3;
      param_2 = iVar12;
      pbVar2 = pbVar9;
      puVar8 = (undefined4 *)auStack_90;
    }
    pbVar9 = pbVar2;
    uVar28 = CONCAT44(param_2,pbVar16);
    pbVar13 = (byte *)**(undefined4 **)(pbVar16 + 4);
    **(undefined4 **)(pbVar16 + 4) = pbVar13 + -1;
    if (pbVar13 == (byte *)0x0) {
      iVar12 = FUN_0c1b7c58(*(undefined4 *)(pbVar16 + 4));
      pbVar2 = (byte *)(iVar12 + 1);
      if (pbVar2 == (byte *)0x0) goto LAB_0c1b3c3e;
      uVar25 = (undefined1)iVar12;
    }
    else {
      puVar14 = *(undefined1 **)(*(int *)(pbVar16 + 4) + 4);
      *(undefined1 **)(*(int *)(pbVar16 + 4) + 4) = puVar14 + 1;
      uVar25 = *puVar14;
    }
    *(undefined1 *)(param_2 + 6) = uVar25;
    pbVar2 = *(byte **)(pbVar16 + 4);
    pbVar13 = pbVar9;
  }
  pbVar9 = pbVar13;
  uVar28 = CONCAT44(param_2,pbVar16);
  pbVar13 = *(byte **)pbVar2;
  *(byte **)pbVar2 = pbVar13 + -1;
  if (pbVar13 == (byte *)0x0) {
    iVar12 = FUN_0c1b7c58(*(undefined4 *)(pbVar16 + 4));
    pbVar18 = (byte *)(iVar12 + 1);
    if (pbVar18 == (byte *)0x0) goto LAB_0c1b3c3e;
    uVar25 = (undefined1)iVar12;
  }
  else {
    puVar14 = *(undefined1 **)(*(int *)(pbVar16 + 4) + 4);
    *(undefined1 **)(*(int *)(pbVar16 + 4) + 4) = puVar14 + 1;
    uVar25 = *puVar14;
  }
  *(undefined1 *)(param_2 + 7) = uVar25;
  pbVar2 = *(byte **)(pbVar16 + 4);
  iVar12 = *(int *)pbVar2;
  *(int *)pbVar2 = iVar12 + -1;
  if (iVar12 == 0) {
    pbVar13 = (byte *)FUN_0c1b7c58(*(undefined4 *)(pbVar16 + 4));
    if (pbVar13 == (byte *)0xffffffff) goto LAB_0c1b3c3e;
    uVar25 = SUB41(pbVar13,0);
  }
  else {
    puVar14 = *(undefined1 **)(*(int *)(pbVar16 + 4) + 4);
    *(undefined1 **)(*(int *)(pbVar16 + 4) + 4) = puVar14 + 1;
    uVar25 = *puVar14;
  }
  pbVar18 = (byte *)0x0;
  param_1 = (byte *)0xffffff;
  *(undefined1 *)(param_2 + 8) = uVar25;
  do {
    pbVar2 = *(byte **)(pbVar16 + 4);
    pbVar13 = *(byte **)pbVar2;
    *(byte **)pbVar2 = pbVar13 + -1;
    if (pbVar13 == (byte *)0x0) {
      pbVar3 = (byte *)FUN_0c1b7c58(*(undefined4 *)(pbVar16 + 4));
      if (pbVar3 == (byte *)0xffffffff) goto LAB_0c1b3c3e;
      pbVar13 = (byte *)((uint)pbVar3 & 0xff);
    }
    else {
      pbVar2 = *(byte **)(pbVar16 + 4);
      pbVar13 = *(byte **)(pbVar2 + 4);
      *(byte **)(pbVar2 + 4) = pbVar13 + 1;
      pbVar3 = (byte *)(uint)*pbVar13;
      pbVar13 = pbVar3;
    }
    uVar29 = CONCAT44(param_2,pbVar16);
    if ((byte *)0xfffffe < pbVar18) goto LAB_0c1b3c36;
    pbVar2 = (byte *)((int)pbVar3 << 0x18);
    pbVar18 = (byte *)((uint)pbVar13 & 0x7f | (int)pbVar18 << 7);
  } while (-1 < (int)pbVar2);
  pbVar13 = pbVar18 + 1;
  if ((byte *)0x3fffffff < pbVar13) goto LAB_0c1b3c46;
  param_1 = (byte *)((int)pbVar18 << 2);
  uVar4 = FUN_0c1acb30(*(undefined4 *)pbVar16,param_1,0);
  *(byte **)(param_2 + 0x14) = pbVar18;
  *(undefined4 *)(param_2 + 0x34) = uVar4;
  pbVar2 = param_1;
  pbVar18 = (byte *)FUN_0c1b7ca0(*(undefined4 *)(pbVar16 + 4),uVar4);
  if (pbVar18 == (byte *)0x0) {
    pbVar9 = (byte *)0xffffff;
    param_1 = (byte *)0x0;
    do {
      pbVar2 = *(byte **)(pbVar16 + 4);
      iVar12 = *(int *)pbVar2;
      *(int *)pbVar2 = iVar12 + -1;
      if (iVar12 == 0) {
        pbVar3 = (byte *)FUN_0c1b7c58(*(undefined4 *)(pbVar16 + 4));
        pbVar13 = pbVar3 + 1;
        if (pbVar13 == (byte *)0x0) goto LAB_0c1b3c3e;
        pbVar13 = (byte *)((uint)pbVar3 & 0xff);
      }
      else {
        pbVar2 = *(byte **)(pbVar16 + 4);
        pbVar13 = *(byte **)(pbVar2 + 4);
        *(byte **)(pbVar2 + 4) = pbVar13 + 1;
        pbVar3 = (byte *)(uint)*pbVar13;
        pbVar13 = pbVar3;
      }
      uVar29 = CONCAT44(param_2,pbVar16);
      if ((byte *)0xfffffe < param_1) goto LAB_0c1b3c36;
      param_1 = (byte *)((uint)pbVar13 & 0x7f | (int)param_1 << 7);
    } while (-1 < (int)pbVar3 << 0x18);
    pbVar13 = param_1 + 1;
    if ((byte *)0xfffffff < pbVar13) goto LAB_0c1b3c46;
    iVar12 = FUN_0c1acb30(*(undefined4 *)pbVar16,(int)param_1 * 0x10,0);
    *(byte **)(param_2 + 0x10) = param_1;
    *(int *)(param_2 + 0x30) = iVar12;
    if (param_1 != (byte *)0x0) {
      *(undefined1 *)(iVar12 + 8) = 0;
      if (param_1 != (byte *)0x1) {
        iVar12 = 0x10;
        do {
          iVar10 = *(int *)(param_2 + 0x30) + iVar12;
          iVar12 = iVar12 + 0x10;
          *(undefined1 *)(iVar10 + 8) = 0;
        } while ((int)param_1 * 0x10 != iVar12);
      }
      pbVar9 = (byte *)0x0;
      do {
        unaff_r10 = *(byte **)(param_2 + 0x30);
        iVar12 = **(int **)(pbVar16 + 4);
        iVar10 = (int)pbVar9 << 4;
        pbVar13 = (byte *)(iVar12 + -1);
        unaff_r11 = unaff_r10 + (int)pbVar9 * 0x10;
        **(int **)(pbVar16 + 4) = (int)pbVar13;
        if (iVar12 == 0) {
          uVar4 = *(undefined4 *)(pbVar16 + 4);
          *(int *)((int)puVar8 + 0xc) = iVar10;
          iVar12 = FUN_0c1b7c58(uVar4);
          pbVar2 = (byte *)(iVar12 + 1);
          if (pbVar2 == (byte *)0x0) goto LAB_0c1b3c3e;
          iVar10 = *(int *)((int)puVar8 + 0xc);
          uVar25 = (undefined1)iVar12;
        }
        else {
          puVar14 = *(undefined1 **)(*(int *)(pbVar16 + 4) + 4);
          pbVar13 = puVar14 + 1;
          *(byte **)(*(int *)(pbVar16 + 4) + 4) = pbVar13;
          uVar25 = *puVar14;
        }
        switch(uVar25) {
        case 0:
          unaff_r11[8] = 0;
        default:
          break;
        case 1:
          unaff_r11[8] = 1;
          break;
        case 3:
          pbVar2 = (byte *)0x8;
          iVar12 = FUN_0c1b7ca0(*(undefined4 *)(pbVar16 + 4),(undefined1 *)((int)puVar8 + 0x18));
          if (iVar12 != 0) goto LAB_0c1b3c3e;
          uVar4 = *(undefined4 *)((int)puVar8 + 0x1c);
          *(undefined4 *)unaff_r11 = *(undefined4 *)((int)puVar8 + 0x18);
          *(undefined4 *)(unaff_r11 + 4) = uVar4;
          unaff_r11[8] = 3;
          break;
        case 4:
        case 0x14:
          *(int *)((int)puVar8 + 0xc) = iVar10;
          iVar12 = FUN_0c1b3350(pbVar16,param_2);
          pbVar2 = *(byte **)((int)puVar8 + 0xc);
          if (iVar12 == 0) goto code_r0x0c1b3c4a;
          *(int *)(unaff_r10 + (int)pbVar2) = iVar12;
          unaff_r11[8] = *(byte *)(iVar12 + 4) | 0x40;
          break;
        case 0x11:
          unaff_r11[8] = 0x11;
          break;
        case 0x13:
          pbVar2 = (byte *)0x8;
          iVar12 = FUN_0c1b7ca0(*(undefined4 *)(pbVar16 + 4),(undefined1 *)((int)puVar8 + 0x10));
          if (iVar12 != 0) goto LAB_0c1b3c3e;
          uVar4 = *(undefined4 *)((int)puVar8 + 0x14);
          *(undefined4 *)unaff_r11 = *(undefined4 *)((int)puVar8 + 0x10);
          *(undefined4 *)(unaff_r11 + 4) = uVar4;
          unaff_r11[8] = 0x13;
        }
        pbVar9 = pbVar9 + 1;
      } while (param_1 != pbVar9);
    }
    param_1 = (byte *)0x0;
    pbVar9 = (byte *)0xffffff;
    do {
      pbVar2 = *(byte **)(pbVar16 + 4);
      iVar12 = *(int *)pbVar2;
      *(int *)pbVar2 = iVar12 + -1;
      if (iVar12 == 0) {
        pbVar3 = (byte *)FUN_0c1b7c58(*(undefined4 *)(pbVar16 + 4));
        pbVar13 = pbVar3 + 1;
        if (pbVar13 == (byte *)0x0) goto LAB_0c1b3c3e;
        pbVar13 = (byte *)((uint)pbVar3 & 0xff);
      }
      else {
        pbVar2 = *(byte **)(pbVar16 + 4);
        pbVar13 = *(byte **)(pbVar2 + 4);
        *(byte **)(pbVar2 + 4) = pbVar13 + 1;
        pbVar3 = (byte *)(uint)*pbVar13;
        pbVar13 = pbVar3;
      }
      uVar29 = CONCAT44(param_2,pbVar16);
      if ((byte *)0xfffffe < param_1) goto LAB_0c1b3c36;
      param_1 = (byte *)((uint)pbVar13 & 0x7f | (int)param_1 << 7);
    } while (-1 < (int)pbVar3 << 0x18);
    pbVar13 = param_1 + 1;
    if ((byte *)0x1fffffff < pbVar13) goto LAB_0c1b3c46;
    iVar12 = FUN_0c1acb30(*(undefined4 *)pbVar16,(int)param_1 << 3,0);
    *(byte **)(param_2 + 0xc) = param_1;
    *(int *)(param_2 + 0x3c) = iVar12;
    if (param_1 != (byte *)0x0) {
      pbVar9 = (byte *)0x0;
      while( true ) {
        *(undefined4 *)(iVar12 + (int)pbVar9 * 8) = 0;
        pbVar2 = *(byte **)(param_2 + 0x3c);
        iVar12 = **(int **)(pbVar16 + 4);
        unaff_r10 = (byte *)((int)pbVar9 * 8);
        pbVar13 = (byte *)(iVar12 + -1);
        unaff_r11 = pbVar2 + (int)pbVar9 * 8;
        **(int **)(pbVar16 + 4) = (int)pbVar13;
        if (iVar12 == 0) {
          iVar12 = FUN_0c1b7c58(*(undefined4 *)(pbVar16 + 4));
          if (iVar12 == -1) goto LAB_0c1b3c3e;
          bVar11 = (byte)iVar12;
        }
        else {
          pbVar13 = *(byte **)(*(int *)(pbVar16 + 4) + 4);
          *(byte **)(*(int *)(pbVar16 + 4) + 4) = pbVar13 + 1;
          bVar11 = *pbVar13;
        }
        unaff_r11[4] = bVar11;
        iVar12 = **(int **)(pbVar16 + 4);
        unaff_r11 = unaff_r10 + *(int *)(param_2 + 0x3c);
        pbVar13 = (byte *)(iVar12 + -1);
        **(int **)(pbVar16 + 4) = (int)pbVar13;
        if (iVar12 == 0) {
          iVar12 = FUN_0c1b7c58(*(undefined4 *)(pbVar16 + 4));
          pbVar2 = (byte *)(iVar12 + 1);
          if (pbVar2 == (byte *)0x0) goto LAB_0c1b3c3e;
          bVar11 = (byte)iVar12;
        }
        else {
          pbVar13 = *(byte **)(*(int *)(pbVar16 + 4) + 4);
          *(byte **)(*(int *)(pbVar16 + 4) + 4) = pbVar13 + 1;
          bVar11 = *pbVar13;
        }
        unaff_r11[5] = bVar11;
        iVar12 = **(int **)(pbVar16 + 4);
        unaff_r11 = unaff_r10 + *(int *)(param_2 + 0x3c);
        **(int **)(pbVar16 + 4) = iVar12 + -1;
        if (iVar12 == 0) {
          iVar12 = FUN_0c1b7c58(*(undefined4 *)(pbVar16 + 4));
          pbVar13 = (byte *)(iVar12 + 1);
          if (pbVar13 == (byte *)0x0) goto LAB_0c1b3c3e;
          unaff_r11[6] = (byte)iVar12;
        }
        else {
          pbVar2 = *(byte **)(*(int *)(pbVar16 + 4) + 4);
          *(byte **)(*(int *)(pbVar16 + 4) + 4) = pbVar2 + 1;
          unaff_r11[6] = *pbVar2;
        }
        if (param_1 == pbVar9 + 1) break;
        pbVar9 = pbVar9 + 1;
        iVar12 = *(int *)(param_2 + 0x3c);
      }
    }
    param_1 = (byte *)0x0;
    pbVar9 = (byte *)0xffffff;
    do {
      pbVar2 = *(byte **)(pbVar16 + 4);
      pbVar13 = *(byte **)pbVar2;
      *(byte **)pbVar2 = pbVar13 + -1;
      if (pbVar13 == (byte *)0x0) {
        pbVar3 = (byte *)FUN_0c1b7c58(*(undefined4 *)(pbVar16 + 4));
        if (pbVar3 == (byte *)0xffffffff) goto LAB_0c1b3c3e;
        pbVar13 = (byte *)((uint)pbVar3 & 0xff);
      }
      else {
        pbVar2 = *(byte **)(pbVar16 + 4);
        pbVar13 = *(byte **)(pbVar2 + 4);
        *(byte **)(pbVar2 + 4) = pbVar13 + 1;
        pbVar3 = (byte *)(uint)*pbVar13;
        pbVar13 = pbVar3;
      }
      uVar29 = CONCAT44(param_2,pbVar16);
      if ((byte *)0xfffffe < param_1) goto LAB_0c1b3c36;
      pbVar2 = (byte *)((int)pbVar3 << 0x18);
      param_1 = (byte *)((uint)pbVar13 & 0x7f | (int)param_1 << 7);
    } while (-1 < (int)pbVar2);
    pbVar13 = param_1 + 1;
    if ((byte *)0x3fffffff < pbVar13) goto LAB_0c1b3c46;
    pbVar9 = (byte *)((int)param_1 * 4);
    puVar5 = (undefined4 *)FUN_0c1acb30(*(undefined4 *)pbVar16,pbVar9,0);
    *(byte **)(param_2 + 0x1c) = param_1;
    *(undefined4 **)(param_2 + 0x38) = puVar5;
    if (param_1 != (byte *)0x0) {
      *puVar5 = 0;
      if (param_1 != (byte *)0x1) {
        pbVar2 = (byte *)0x4;
        do {
          pbVar13 = pbVar2 + *(int *)(param_2 + 0x38);
          pbVar13[0] = 0;
          pbVar13[1] = 0;
          pbVar13[2] = 0;
          pbVar13[3] = 0;
          pbVar2 = pbVar2 + 4;
        } while (pbVar9 != pbVar2);
      }
      pbVar9 = (byte *)0x0;
      do {
        unaff_r11 = *(byte **)(param_2 + 0x38);
        uVar4 = FUN_0c1a8960(*(undefined4 *)pbVar16);
        *(undefined4 *)(unaff_r11 + (int)pbVar9 * 4) = uVar4;
        unaff_r10 = (byte *)((int)pbVar9 * 4);
        iVar12 = *(int *)(*(int *)(param_2 + 0x38) + (int)pbVar9 * 4);
        if (((*(byte *)(param_2 + 5) & 0x20) != 0) && ((*(byte *)(iVar12 + 5) & 0x18) != 0)) {
          FUN_0c1aa380(*(undefined4 *)pbVar16,param_2,iVar12);
          iVar12 = *(int *)(unaff_r10 + *(int *)(param_2 + 0x38));
        }
        pbVar9 = pbVar9 + 1;
        FUN_0c1b3424(pbVar16,iVar12,*(undefined4 *)(param_2 + 0x4c));
      } while (param_1 != pbVar9);
    }
    param_1 = (byte *)0xffffff;
    do {
      pbVar2 = *(byte **)(pbVar16 + 4);
      iVar12 = *(int *)pbVar2;
      *(int *)pbVar2 = iVar12 + -1;
      if (iVar12 == 0) {
        pbVar3 = (byte *)FUN_0c1b7c58(*(undefined4 *)(pbVar16 + 4));
        pbVar13 = pbVar3 + 1;
        if (pbVar13 == (byte *)0x0) goto LAB_0c1b3c3e;
        pbVar13 = (byte *)((uint)pbVar3 & 0xff);
      }
      else {
        pbVar2 = *(byte **)(pbVar16 + 4);
        pbVar13 = *(byte **)(pbVar2 + 4);
        *(byte **)(pbVar2 + 4) = pbVar13 + 1;
        pbVar3 = (byte *)(uint)*pbVar13;
        pbVar13 = pbVar3;
      }
      uVar29 = CONCAT44(param_2,pbVar16);
      if ((byte *)0xfffffe < pbVar18) goto LAB_0c1b3c36;
      pbVar13 = (byte *)((uint)pbVar13 & 0x7f);
      pbVar18 = (byte *)((uint)pbVar13 | (int)pbVar18 << 7);
    } while (-1 < (int)pbVar3 << 0x18);
    uVar4 = FUN_0c1acb30(*(undefined4 *)pbVar16,pbVar18,0);
    *(byte **)(param_2 + 0x18) = pbVar18;
    *(undefined4 *)(param_2 + 0x40) = uVar4;
    pbVar2 = pbVar18;
    param_1 = (byte *)FUN_0c1b7ca0(*(undefined4 *)(pbVar16 + 4),uVar4);
    if (param_1 == (byte *)0x0) {
      pbVar9 = (byte *)0xffffff;
      pbVar18 = (byte *)0x0;
      do {
        pbVar2 = *(byte **)(pbVar16 + 4);
        pbVar13 = *(byte **)pbVar2;
        *(byte **)pbVar2 = pbVar13 + -1;
        if (pbVar13 == (byte *)0x0) {
          pbVar3 = (byte *)FUN_0c1b7c58(*(undefined4 *)(pbVar16 + 4));
          if (pbVar3 == (byte *)0xffffffff) goto LAB_0c1b3c3e;
          pbVar13 = (byte *)((uint)pbVar3 & 0xff);
        }
        else {
          pbVar2 = *(byte **)(pbVar16 + 4);
          pbVar13 = *(byte **)(pbVar2 + 4);
          *(byte **)(pbVar2 + 4) = pbVar13 + 1;
          pbVar3 = (byte *)(uint)*pbVar13;
          pbVar13 = pbVar3;
        }
        uVar29 = CONCAT44(param_2,pbVar16);
        if ((byte *)0xfffffe < pbVar18) goto LAB_0c1b3c36;
        pbVar2 = (byte *)((int)pbVar3 << 0x18);
        pbVar18 = (byte *)((uint)pbVar13 & 0x7f | (int)pbVar18 << 7);
      } while (-1 < (int)pbVar2);
      pbVar13 = pbVar18 + 1;
      if (pbVar13 < (byte *)0x20000000) {
        iVar12 = FUN_0c1acb30(*(undefined4 *)pbVar16,(int)pbVar18 << 3,0);
        *(byte **)(param_2 + 0x24) = pbVar18;
        *(int *)(param_2 + 0x44) = iVar12;
        if (pbVar18 != (byte *)0x0) {
          pbVar2 = (byte *)0x0;
          unaff_r11 = (byte *)0xffffff;
          *(undefined4 *)((int)puVar8 + 0xc) = 0;
          while( true ) {
            pbVar9 = (byte *)0x0;
            *(int *)((int)puVar8 + 4) = (int)pbVar2 << 3;
            *(int *)((int)puVar8 + 8) = iVar12 + (int)pbVar2 * 8;
            do {
              iVar12 = **(int **)(pbVar16 + 4);
              pbVar2 = (byte *)(iVar12 + -1);
              **(int **)(pbVar16 + 4) = (int)pbVar2;
              if (iVar12 == 0) {
                pbVar3 = (byte *)FUN_0c1b7c58();
                pbVar13 = pbVar3 + 1;
                if (pbVar13 == (byte *)0x0) goto LAB_0c1b3c3e;
                pbVar13 = (byte *)((uint)pbVar3 & 0xff);
              }
              else {
                pbVar13 = *(byte **)(*(int *)(pbVar16 + 4) + 4);
                pbVar2 = pbVar13 + 1;
                *(byte **)(*(int *)(pbVar16 + 4) + 4) = pbVar2;
                pbVar3 = (byte *)(uint)*pbVar13;
                pbVar13 = pbVar3;
              }
              uVar29 = CONCAT44(param_2,pbVar16);
              if ((byte *)0xfffffe < pbVar9) goto LAB_0c1b3c36;
              pbVar9 = (byte *)((uint)pbVar13 & 0x7f | (int)pbVar9 << 7);
            } while (-1 < (int)pbVar3 << 0x18);
            unaff_r10 = (byte *)0x0;
            **(undefined4 **)((int)puVar8 + 8) = pbVar9;
            pbVar9 = (byte *)(*(int *)((int)puVar8 + 4) + *(int *)(param_2 + 0x44));
            do {
              iVar12 = **(int **)(pbVar16 + 4);
              pbVar13 = (byte *)(iVar12 + -1);
              **(int **)(pbVar16 + 4) = (int)pbVar13;
              if (iVar12 == 0) {
                uVar1 = FUN_0c1b7c58();
                if (uVar1 == 0xffffffff) goto LAB_0c1b3c3e;
                uVar7 = uVar1 & 0xff;
              }
              else {
                pbVar3 = *(byte **)(*(int *)(pbVar16 + 4) + 4);
                pbVar13 = pbVar3 + 1;
                *(byte **)(*(int *)(pbVar16 + 4) + 4) = pbVar13;
                uVar1 = (uint)*pbVar3;
                uVar7 = uVar1;
              }
              uVar29 = CONCAT44(param_2,pbVar16);
              if ((byte *)0xfffffe < unaff_r10) goto LAB_0c1b3c36;
              pbVar2 = (byte *)(uVar1 << 0x18);
              unaff_r10 = (byte *)(uVar7 & 0x7f | (int)unaff_r10 << 7);
            } while (-1 < (int)pbVar2);
            iVar12 = *(int *)((int)puVar8 + 0xc);
            *(byte **)(pbVar9 + 4) = unaff_r10;
            pbVar2 = (byte *)(iVar12 + 1);
            *(byte **)((int)puVar8 + 0xc) = pbVar2;
            if (pbVar18 == pbVar2) break;
            iVar12 = *(int *)(param_2 + 0x44);
          }
        }
        pbVar18 = (byte *)0x0;
        pbVar9 = (byte *)0xffffff;
        do {
          pbVar2 = *(byte **)(pbVar16 + 4);
          iVar12 = *(int *)pbVar2;
          *(int *)pbVar2 = iVar12 + -1;
          if (iVar12 == 0) {
            pbVar3 = (byte *)FUN_0c1b7c58(*(undefined4 *)(pbVar16 + 4));
            pbVar13 = pbVar3 + 1;
            if (pbVar13 == (byte *)0x0) goto LAB_0c1b3c3e;
            pbVar13 = (byte *)((uint)pbVar3 & 0xff);
          }
          else {
            pbVar2 = *(byte **)(pbVar16 + 4);
            pbVar13 = *(byte **)(pbVar2 + 4);
            *(byte **)(pbVar2 + 4) = pbVar13 + 1;
            pbVar3 = (byte *)(uint)*pbVar13;
            pbVar13 = pbVar3;
          }
          uVar29 = CONCAT44(param_2,pbVar16);
          if ((byte *)0xfffffe < pbVar18) goto LAB_0c1b3c36;
          pbVar18 = (byte *)((uint)pbVar13 & 0x7f | (int)pbVar18 << 7);
        } while (-1 < (int)pbVar3 << 0x18);
        pbVar13 = (byte *)0x15555555;
        pbVar2 = pbVar18 + 1;
        if (pbVar2 < (byte *)0x15555556) {
          pbVar9 = (byte *)((int)pbVar18 * 0xc);
          puVar5 = (undefined4 *)FUN_0c1acb30(*(undefined4 *)pbVar16,pbVar9,0);
          *(byte **)(param_2 + 0x20) = pbVar18;
          *(undefined4 **)(param_2 + 0x48) = puVar5;
          if (pbVar18 != (byte *)0x0) {
            *puVar5 = 0;
            if (pbVar18 != (byte *)0x1) {
              pbVar2 = (byte *)0xc;
              do {
                pbVar13 = pbVar2 + *(int *)(param_2 + 0x48);
                pbVar13[0] = 0;
                pbVar13[1] = 0;
                pbVar13[2] = 0;
                pbVar13[3] = 0;
                pbVar2 = pbVar2 + 0xc;
              } while (pbVar9 != pbVar2);
            }
            unaff_r11 = (byte *)0xffffff;
            *(undefined4 *)((int)puVar8 + 0xc) = 0;
            do {
              iVar12 = *(int *)((int)puVar8 + 0xc);
              unaff_r10 = (byte *)(iVar12 * 3);
              *(undefined4 *)((int)puVar8 + 4) = *(undefined4 *)(param_2 + 0x48);
              *(int *)((int)puVar8 + 8) = iVar12 * 0xc;
              uVar4 = FUN_0c1b3350(pbVar16,param_2);
              iVar10 = *(int *)((int)puVar8 + 8);
              *(undefined4 *)(*(int *)((int)puVar8 + 4) + iVar12 * 0xc) = uVar4;
              pbVar9 = (byte *)0x0;
              *(int *)((int)puVar8 + 4) = *(int *)(param_2 + 0x48) + iVar10;
              do {
                pbVar2 = (byte *)**(undefined4 **)(pbVar16 + 4);
                pbVar13 = pbVar2 + -1;
                **(undefined4 **)(pbVar16 + 4) = pbVar13;
                if (pbVar2 == (byte *)0x0) {
                  pbVar3 = (byte *)FUN_0c1b7c58();
                  if (pbVar3 == (byte *)0xffffffff) goto LAB_0c1b3c3e;
                  pbVar2 = (byte *)((uint)pbVar3 & 0xff);
                }
                else {
                  pbVar2 = *(byte **)(*(int *)(pbVar16 + 4) + 4);
                  pbVar13 = pbVar2 + 1;
                  *(byte **)(*(int *)(pbVar16 + 4) + 4) = pbVar13;
                  pbVar3 = (byte *)(uint)*pbVar2;
                  pbVar2 = pbVar3;
                }
                uVar29 = CONCAT44(param_2,pbVar16);
                if ((byte *)0xfffffe < pbVar9) goto LAB_0c1b3c36;
                pbVar9 = (byte *)((uint)pbVar2 & 0x7f | (int)pbVar9 << 7);
                pbVar2 = (byte *)((int)pbVar3 << 0x18);
              } while (-1 < (int)pbVar2);
              unaff_r10 = (byte *)0x0;
              *(byte **)(*(int *)((int)puVar8 + 4) + 4) = pbVar9;
              pbVar9 = (byte *)(*(int *)((int)puVar8 + 8) + *(int *)(param_2 + 0x48));
              do {
                iVar12 = **(int **)(pbVar16 + 4);
                **(int **)(pbVar16 + 4) = iVar12 + -1;
                if (iVar12 == 0) {
                  uVar1 = FUN_0c1b7c58();
                  pbVar13 = (byte *)(uVar1 + 1);
                  if (pbVar13 == (byte *)0x0) goto LAB_0c1b3c3e;
                  uVar7 = uVar1 & 0xff;
                }
                else {
                  pbVar3 = *(byte **)(*(int *)(pbVar16 + 4) + 4);
                  pbVar13 = pbVar3 + 1;
                  *(byte **)(*(int *)(pbVar16 + 4) + 4) = pbVar13;
                  uVar1 = (uint)*pbVar3;
                  uVar7 = uVar1;
                }
                uVar29 = CONCAT44(param_2,pbVar16);
                if ((byte *)0xfffffe < unaff_r10) goto LAB_0c1b3c36;
                unaff_r10 = (byte *)(uVar7 & 0x7f | (int)unaff_r10 << 7);
              } while (-1 < (int)(uVar1 << 0x18));
              iVar12 = *(int *)((int)puVar8 + 0xc);
              *(byte **)(pbVar9 + 8) = unaff_r10;
              *(byte **)((int)puVar8 + 0xc) = (byte *)(iVar12 + 1);
            } while (pbVar18 != (byte *)(iVar12 + 1));
          }
          pbVar18 = (byte *)0xffffff;
          do {
            pbVar13 = (byte *)**(undefined4 **)(pbVar16 + 4);
            **(undefined4 **)(pbVar16 + 4) = pbVar13 + -1;
            if (pbVar13 == (byte *)0x0) {
              pbVar3 = (byte *)FUN_0c1b7c58(*(undefined4 *)(pbVar16 + 4));
              pbVar2 = pbVar3 + 1;
              if (pbVar2 == (byte *)0x0) goto LAB_0c1b3c3e;
              pbVar13 = (byte *)((uint)pbVar3 & 0xff);
            }
            else {
              pbVar2 = *(byte **)(pbVar16 + 4);
              pbVar13 = *(byte **)(pbVar2 + 4);
              *(byte **)(pbVar2 + 4) = pbVar13 + 1;
              pbVar3 = (byte *)(uint)*pbVar13;
              pbVar13 = pbVar3;
            }
            uVar29 = uVar28;
            if ((byte *)0xfffffe < param_1) goto LAB_0c1b3c36;
            param_1 = (byte *)((uint)pbVar13 & 0x7f | (int)param_1 << 7);
            if ((int)pbVar3 << 0x18 < 0) {
              if (param_1 != (byte *)0x0) {
                pbVar18 = (byte *)0x0;
                do {
                  iVar12 = *(int *)(param_2 + 0x3c);
                  pbVar3 = (byte *)FUN_0c1b3350(pbVar16,param_2);
                  *(byte **)(iVar12 + (int)pbVar18 * 8) = pbVar3;
                  pbVar18 = pbVar18 + 1;
                } while (param_1 != pbVar18);
              }
              return pbVar3;
            }
          } while( true );
        }
      }
      goto LAB_0c1b3c46;
    }
  }
LAB_0c1b3c3e:
  FUN_0c1b3314((int)uVar28,0x2cbbd954);
LAB_0c1b3c46:
  FUN_0c1aca44();
code_r0x0c1b3c4a:
  pbVar3 = (byte *)uVar28;
  uVar4 = 0xc1b3c53;
  uVar29 = FUN_0c1b3314(pbVar3,0x2cbbd978);
  pbVar16 = (byte *)uVar29;
  pbVar2[(int)((ulonglong)uVar28 >> 0x20)] = (byte)((ulonglong)uVar28 >> 0x20);
  pbVar17 = (byte *)((int)pbVar2 >> 0x15);
  puVar5 = puVar8;
  puVar23 = puVar8;
  if (((int)pbVar2 >> 0x14 & 1U) == 0 || pbVar17 == (byte *)0x0) goto LAB_0c1b3d24;
  if (pbVar3 < (byte *)0xbc) goto LAB_0c1b3d08;
  bVar26 = pbVar3 == (byte *)0xbb;
  if (pbVar3 < (byte *)0xbc) goto LAB_0c1b3d54;
  puVar8[-1] = uVar4;
  puVar8[-2] = puVar8;
  puVar8[-3] = pbVar17;
  puVar8[-4] = pbVar3;
  puVar24 = puVar8 + -0x12;
  puVar22 = puVar8 + -0x12;
  puVar19 = puVar8 + -0x12;
  puVar20 = puVar8 + -0x12;
  pbVar13 = (byte *)(uint)*pbVar2;
  if ((pbVar13 == (byte *)0x40) || (pbVar13 == (byte *)0x3d)) {
    pbVar2 = pbVar2 + 1;
  }
  else if (pbVar13 == (byte *)0x1b) {
    pbVar2 = (byte *)0x2cbbd998;
  }
  *(undefined8 *)(puVar8 + -0xd) = uVar29;
  puVar8[-0xb] = pbVar2;
  pbVar17 = (byte *)func_0x0c5975d8(0x2cbbd22d);
  pbVar2 = pbVar17;
  iVar12 = FUN_0c1b7ca0(puVar8[-0xc],puVar8 + -10);
  pbVar3 = pbVar16;
  puVar5 = puVar8 + -0x12;
  puVar23 = puVar8 + -0x12;
  if (iVar12 != 0) goto LAB_0c1b3e6c;
  pbVar2 = pbVar17;
  iVar12 = FUN_0ca4ed90(0x2cbbd22d,puVar8 + -10);
  if (iVar12 != 0) goto LAB_0c1b3e8a;
  pbVar2 = (byte *)puVar8[-0xc];
  iVar12 = *(int *)pbVar2;
  *(int *)pbVar2 = iVar12 + -1;
  if (iVar12 == 0) {
    pbVar6 = (byte *)puVar8[-0xc];
    pbVar13 = (byte *)0x0;
    puVar19 = puVar8 + -0x12;
    puVar22 = puVar8 + -0x12;
    goto LAB_0c1b3e0c;
  }
  pbVar2 = (byte *)puVar8[-0xc];
  pbVar13 = *(byte **)(pbVar2 + 4);
  *(byte **)(pbVar2 + 4) = pbVar13 + 1;
  bVar11 = *pbVar13;
LAB_0c1b3cd0:
  pbVar16 = pbVar3;
  puVar5 = puVar19;
  puVar24 = puVar22;
  if (bVar11 != 0x54) goto LAB_0c1b3e94;
  pbVar13 = *(byte **)puVar19[6];
  *(byte **)puVar19[6] = pbVar13 + -1;
  puVar23 = puVar22;
  if (pbVar13 == (byte *)0x0) {
    iVar12 = FUN_0c1b7c58(puVar19[6]);
    pbVar2 = (byte *)(iVar12 + 1);
    if (pbVar2 == (byte *)0x0) goto LAB_0c1b3e6c;
    bVar11 = (byte)iVar12;
  }
  else {
    pbVar2 = (byte *)puVar19[6];
    pbVar13 = *(byte **)(pbVar2 + 4);
    *(byte **)(pbVar2 + 4) = pbVar13 + 1;
    bVar11 = *pbVar13;
  }
  if (bVar11 != 0) goto LAB_0c1b3ebc;
  pbVar17 = (byte *)func_0x0c5975d8(0x2cbbd234);
  pbVar2 = pbVar17;
  pbVar16 = (byte *)FUN_0c1b7ca0(puVar19[6],puVar19 + 0xb);
LAB_0c1b3d08:
  if (pbVar16 != (byte *)0x0) goto LAB_0c1b3e6c;
  pbVar2 = pbVar17;
  iVar12 = FUN_0ca4ed90(0x2cbbd234,puVar5 + 0xb);
  if (iVar12 != 0) goto LAB_0c1b3eb2;
  pbVar2 = (byte *)puVar5[6];
  pbVar13 = *(byte **)pbVar2;
LAB_0c1b3d24:
  *(byte **)pbVar2 = pbVar13 + -1;
  if (pbVar13 == (byte *)0x0) {
    iVar12 = FUN_0c1b7c58(puVar5[6]);
    pbVar13 = (byte *)(iVar12 + 1);
    if (pbVar13 == (byte *)0x0) goto LAB_0c1b3e6c;
    bVar11 = (byte)iVar12;
  }
  else {
    pbVar2 = (byte *)puVar5[6];
    pbVar13 = *(byte **)(pbVar2 + 4);
    *(byte **)(pbVar2 + 4) = pbVar13 + 1;
    bVar11 = *pbVar13;
  }
  if (bVar11 != 4) goto LAB_0c1b3e76;
  pbVar2 = (byte *)puVar5[6];
  pbVar13 = *(byte **)pbVar2;
  *(byte **)pbVar2 = pbVar13 + -1;
  if (pbVar13 == (byte *)0x0) {
    iVar12 = FUN_0c1b7c58(puVar5[6]);
    pbVar17 = (byte *)(iVar12 + 1);
    if (pbVar17 == (byte *)0x0) goto LAB_0c1b3e6c;
    bVar11 = (byte)iVar12;
  }
  else {
    pbVar2 = (byte *)puVar5[6];
    pbVar13 = *(byte **)(pbVar2 + 4);
    *(byte **)(pbVar2 + 4) = pbVar13 + 1;
    bVar11 = *pbVar13;
  }
  bVar26 = bVar11 == 8;
LAB_0c1b3d54:
  pbVar16 = pbVar3;
  puVar20 = puVar5;
  puVar24 = puVar23;
  if (!bVar26) goto LAB_0c1b3e80;
  pbVar2 = (byte *)puVar5[6];
  iVar12 = *(int *)pbVar2;
  *(int *)pbVar2 = iVar12 + -1;
  if (iVar12 == 0) {
    pbVar6 = (byte *)puVar5[6];
    pbVar13 = (byte *)0x0;
    goto LAB_0c1b3e44;
  }
  pbVar2 = (byte *)puVar5[6];
  pbVar13 = *(byte **)(pbVar2 + 4);
  *(byte **)(pbVar2 + 4) = pbVar13 + 1;
  bVar11 = *pbVar13;
LAB_0c1b3d6e:
  pbVar17 = (byte *)(uint)bVar11;
  puVar23 = puVar24;
  if (pbVar17 != (byte *)0x8) goto LAB_0c1b3ec6;
  pbVar2 = pbVar17;
  iVar12 = FUN_0c1b7ca0(puVar5[6],puVar5 + 2);
  pbVar3 = pbVar16;
  if (iVar12 == 0) {
    pbVar2 = (byte *)puVar5[3];
    pbVar13 = (byte *)(puVar5[2] - 0x5678 | (uint)pbVar2);
    if (pbVar13 != (byte *)0x0) goto LAB_0c1b3ea8;
    pbVar2 = pbVar17;
    iVar12 = FUN_0c1b7ca0(puVar5[6],puVar5);
    if (iVar12 == 0) {
      pbVar2 = (byte *)0x0;
      pbVar13 = (byte *)0x40772800;
      iVar12 = FUN_0ca9d8dc(*puVar5,puVar5[1]);
      if (iVar12 == 0) goto LAB_0c1b3e9e;
      pbVar13 = *(byte **)puVar5[6];
      *(byte **)puVar5[6] = pbVar13 + -1;
      if (pbVar13 == (byte *)0x0) {
        iVar12 = FUN_0c1b7c58(puVar5[6]);
        pbVar2 = (byte *)(iVar12 + 1);
        if (pbVar2 == (byte *)0x0) goto LAB_0c1b3e6c;
        uVar25 = (undefined1)iVar12;
      }
      else {
        puVar14 = *(undefined1 **)(puVar5[6] + 4);
        *(undefined1 **)(puVar5[6] + 4) = puVar14 + 1;
        uVar25 = *puVar14;
      }
      pbVar18 = (byte *)FUN_0c1a8618(pbVar16,uVar25);
      piVar15 = *(int **)(pbVar16 + 0xc);
      *(undefined1 *)(piVar15 + 2) = 0x46;
      *piVar15 = (int)pbVar18;
      FUN_0c1a67f4(pbVar16);
      iVar12 = FUN_0c1a8960(pbVar16);
      *(int *)(pbVar18 + 0xc) = iVar12;
      if (((int)((uint)pbVar18[5] << 0x1a) < 0) && ((*(byte *)(iVar12 + 5) & 0x18) != 0)) {
        FUN_0c1aa380(pbVar16,pbVar18,iVar12);
        iVar12 = *(int *)(pbVar18 + 0xc);
      }
      FUN_0c1b3424(puVar5 + 5,iVar12,0);
      return pbVar18;
    }
  }
LAB_0c1b3e6c:
  FUN_0c1b3314(puVar5 + 5,0x2cbbd954);
LAB_0c1b3e76:
  FUN_0c1b3334(puVar5 + 5,0x2cbbd9e0);
  pbVar16 = pbVar3;
  puVar20 = puVar5;
  puVar24 = puVar23;
LAB_0c1b3e80:
  FUN_0c1b3334(puVar20 + 5,0x2cbbd9ec);
LAB_0c1b3e8a:
  FUN_0c1b3314(puVar20 + 5,0x2cbbd9a8);
  puVar5 = puVar20;
LAB_0c1b3e94:
  FUN_0c1b3314(puVar5 + 5,0x2cbbd9bc);
LAB_0c1b3e9e:
  uVar28 = CONCAT44(0x2cbbda1c,puVar5 + 5);
  puVar23 = puVar24;
LAB_0c1b3ea4:
  FUN_0c1b3314((int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
  pbVar3 = pbVar16;
LAB_0c1b3ea8:
  do {
    FUN_0c1b3314(puVar5 + 5,0x2cbbda04);
LAB_0c1b3eb2:
    FUN_0c1b3314(puVar5 + 5,0x2cbbd9d0);
LAB_0c1b3ebc:
    FUN_0c1b3314(puVar5 + 5,0x2cbbda0c);
    pbVar16 = pbVar3;
LAB_0c1b3ec6:
    puVar8 = (undefined4 *)0x2cbbd9f8;
    while( true ) {
      uVar4 = 0xc1b3ed1;
      uVar28 = FUN_0c1b3334(puVar5 + 5,puVar8);
      puVar8 = (undefined4 *)((ulonglong)uVar28 >> 0x20);
      pbVar6 = (byte *)uVar28;
      puVar5 = (undefined4 *)((uint)puVar5 ^ (uint)pbVar18);
      pbVar3 = pbVar16;
      puVar19 = puVar5;
      puVar22 = puVar23;
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c1b3e0c;
      if ((byte *)0xba < pbVar16) goto LAB_0c1b3f3a;
      bVar26 = pbVar16 == (byte *)0xbb;
      if ((byte *)0xba < pbVar16) goto LAB_0c1b3f4c;
      bVar26 = pbVar16 == (byte *)0xbb;
      if (pbVar16 < (byte *)0xbc) goto LAB_0c1b3f90;
      pbVar3 = pbVar2;
      if (pbVar16 < (byte *)0xbc) break;
      if ((byte *)0xbb < pbVar16) {
        if (pbVar16 < (byte *)0xbc) goto LAB_0c1b3e44;
        if (pbVar16 < (byte *)0xbc) goto LAB_0c1b3e6c;
        bVar26 = (byte *)0xba < pbVar16;
        if (0xba < (int)pbVar16) goto LAB_0c1b3f34;
        bVar26 = (int)(pbVar16 + -0xbb) < 0;
        goto LAB_0c1b3efc;
      }
    }
  } while( true );
LAB_0c1b3c36:
  FUN_0c1b3314((int)uVar29,0x2cbbd964);
  uVar28 = uVar29;
  goto LAB_0c1b3c3e;
LAB_0c1b3e0c:
  iVar12 = FUN_0c1b7c58(pbVar6);
  puVar5 = puVar19;
  puVar23 = puVar22;
  if (iVar12 != -1) {
    bVar11 = (byte)iVar12;
    goto LAB_0c1b3cd0;
  }
  goto LAB_0c1b3e6c;
LAB_0c1b3e44:
  iVar12 = FUN_0c1b7c58(pbVar6);
  pbVar3 = pbVar16;
  if (iVar12 != -1) goto code_r0x0c1b3e4c;
  goto LAB_0c1b3e6c;
code_r0x0c1b3e4c:
  bVar11 = (byte)iVar12;
  puVar24 = puVar23;
  goto LAB_0c1b3d6e;
LAB_0c1b3efc:
  if (bVar26 == SBORROW4((int)pbVar16,0xbb)) goto LAB_0c1b3f08;
  if ((byte *)0xbb < pbVar16) {
    if ((int)pbVar16 < 0xbb) {
      bVar26 = (int)(pbVar16 + -0xbb) < 0;
      goto LAB_0c1b3f08;
    }
    pbVar6 = (byte *)(uint)*(ushort *)(pbVar6 + 8);
    goto code_r0x0c1b3f1e;
  }
  goto LAB_0c1b3ea4;
LAB_0c1b3f08:
  if ((byte *)0xbb < pbVar16) {
    *(undefined4 *)((int)puVar23 + -4) = uVar4;
    *(byte **)((int)puVar23 + -8) = unaff_r11;
    *(byte **)((int)puVar23 + -0xc) = unaff_r10;
    *(byte **)((int)puVar23 + -0x10) = pbVar9;
    *(byte **)((int)puVar23 + -0x14) = param_1;
    *(undefined4 **)((int)puVar23 + -0x18) = puVar5;
    *(byte **)((int)puVar23 + -0x1c) = pbVar18;
    *(byte **)((int)puVar23 + -0x20) = pbVar17;
    *(byte **)((int)puVar23 + -0x24) = pbVar16;
    *(byte **)((int)puVar23 + -0x28) = pbVar13;
    pbVar13 = (byte *)(uint)*(byte *)(puVar8 + 2);
    unaff_r10 = (byte *)*puVar8;
    unaff_r11 = (byte *)puVar8[1];
    pbVar16 = unaff_r10;
    pbVar17 = unaff_r11;
    if (pbVar6[8] == 3) {
      param_1 = *(byte **)pbVar6;
      pbVar18 = *(byte **)(pbVar6 + 4);
      if (pbVar13 == (byte *)0x3) {
        return (byte *)(uint)((int)(unaff_r11 + (-(uint)(unaff_r10 < param_1) - (int)pbVar18)) < 0
                             == (SBORROW4((int)unaff_r11,(int)pbVar18) !=
                                SBORROW4((int)unaff_r11 - (int)pbVar18,(uint)(unaff_r10 < param_1)))
                             );
      }
      pbVar16 = pbVar18 + 0x200000;
      if (pbVar16 < (byte *)0x400000 || 0x400000U - (int)pbVar16 < (uint)(param_1 == (byte *)0x0)) {
        uVar28 = FUN_0ca9d3b0(param_1,pbVar18,pbVar16,
                              (0x400000 - (int)pbVar16) - (uint)(param_1 != (byte *)0x0));
        pbVar6 = (byte *)FUN_0ca9d904((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),unaff_r10,
                                      unaff_r11);
        if (pbVar6 != (byte *)0x0) {
          pbVar6 = (byte *)0x1;
        }
      }
      else {
        uVar28 = FUN_0caa4820(unaff_r10);
        pbVar17 = (byte *)((ulonglong)uVar28 >> 0x20);
        pbVar16 = (byte *)uVar28;
        iVar12 = FUN_0ca9d918(pbVar16,pbVar17,0,0xc3e00000);
        bVar26 = iVar12 == 0;
LAB_0c1b3f90:
        if ((bVar26) || (iVar12 = FUN_0ca9d8f0(pbVar16,pbVar17,0,0x43e00000), iVar12 == 0)) {
          pbVar18 = (byte *)FUN_0ca9d92c(unaff_r10,unaff_r11,0,0);
          if (pbVar18 != (byte *)0x0) {
            pbVar18 = (byte *)0x1;
          }
          return pbVar18;
        }
        uVar28 = FUN_0ca9de14(pbVar16,pbVar17);
        iVar12 = (int)((ulonglong)uVar28 >> 0x20);
        bVar26 = (byte *)uVar28 < param_1;
        pbVar6 = (byte *)(uint)((int)((iVar12 - (int)pbVar18) - (uint)bVar26) < 0 ==
                               (SBORROW4(iVar12,(int)pbVar18) !=
                               SBORROW4(iVar12 - (int)pbVar18,(uint)bVar26)));
      }
    }
    else {
code_r0x0c1b3f1e:
      uVar28 = CONCAT44(pbVar17,pbVar16);
      param_1 = *(byte **)pbVar6;
      pbVar9 = *(byte **)(pbVar6 + 4);
      if (pbVar13 != (byte *)0x13) {
        bVar26 = pbVar17 + 0x200000 < (byte *)0x400000 ||
                 0x400000U - (int)(pbVar17 + 0x200000) < (uint)(pbVar16 == (byte *)0x0);
LAB_0c1b3f34:
        uVar28 = CONCAT44(pbVar17,pbVar16);
        if (!bVar26) {
          uVar28 = FUN_0caa4820(param_1);
          uVar4 = (undefined4)((ulonglong)uVar28 >> 0x20);
          iVar12 = FUN_0ca9d8dc(param_1,pbVar9,(int)uVar28,uVar4);
          if (iVar12 == 0) {
            uVar28 = FUN_0ca9d0a0((int)uVar28,uVar4,0,0x3ff00000);
          }
          uVar21 = (undefined4)((ulonglong)uVar28 >> 0x20);
          uVar4 = (undefined4)uVar28;
          iVar12 = FUN_0ca9d918(uVar4,uVar21,0,0xc3e00000);
          if ((iVar12 != 0) && (iVar12 = FUN_0ca9d8f0(uVar4,uVar21,0,0x43e00000), iVar12 != 0)) {
            uVar28 = FUN_0ca9de14(uVar4,uVar21);
            iVar12 = (int)((ulonglong)uVar28 >> 0x20);
            bVar26 = pbVar16 < (byte *)uVar28;
            return (byte *)(uint)((int)(pbVar17 + (-(uint)bVar26 - iVar12)) < 0 ==
                                 (SBORROW4((int)pbVar17,iVar12) !=
                                 SBORROW4((int)pbVar17 - iVar12,(uint)bVar26)));
          }
          pbVar18 = (byte *)FUN_0ca9d8f0(param_1,pbVar9,0,0);
          if (pbVar18 != (byte *)0x0) {
            pbVar18 = (byte *)0x1;
          }
          return pbVar18;
        }
LAB_0c1b3f3a:
        uVar28 = FUN_0ca9d3b0((int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
      }
      pbVar6 = (byte *)FUN_0ca9d904(param_1,pbVar9,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
      bVar26 = pbVar6 == (byte *)0x0;
LAB_0c1b3f4c:
      if (!bVar26) {
        pbVar6 = (byte *)0x1;
      }
    }
    return pbVar6;
  }
  goto LAB_0c1b3efc;
}


