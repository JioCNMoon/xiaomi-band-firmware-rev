// FUN_0c1b3334 @ 0xc1b3334  (thumb)

/* WARNING: Instruction at (ram,0x0c1b3f20) overlaps instruction at (ram,0x0c1b3f1e)
    */

byte * FUN_0c1b3334(byte *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  byte bVar13;
  int iVar14;
  undefined1 *puVar15;
  int iVar16;
  int *piVar17;
  byte *pbVar18;
  byte *pbVar19;
  int unaff_r5;
  byte *unaff_r6;
  undefined4 *puVar20;
  undefined4 *puVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *unaff_r10;
  byte *unaff_r11;
  undefined4 uVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  char in_ZR;
  undefined1 in_CY;
  undefined1 uVar28;
  bool bVar29;
  undefined1 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined1 auStack_98 [36];
  byte *pbStack_74;
  int iStack_70;
  byte *pbStack_6c;
  undefined1 *puStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined1 auStack_50 [44];
  byte *pbStack_24;
  
  uVar2 = FUN_0c1adc20(*(undefined4 *)param_1,0x2cbbd940,param_2);
  uVar31 = FUN_0c1b3314(param_1,uVar2);
  iVar6 = (int)((ulonglong)uVar31 >> 0x20);
  puVar5 = (undefined4 *)uVar31;
  if (!(bool)in_CY || (bool)in_ZR) goto LAB_0c1b33d0;
  puVar9 = (undefined4 *)auStack_50;
  pbVar18 = (byte *)0x0;
  unaff_r6 = (byte *)*puVar5;
  pbStack_24 = param_1;
  do {
    pbVar10 = (byte *)puVar5[1];
    iVar14 = *(int *)pbVar10;
    *(int *)pbVar10 = iVar14 + -1;
    if (iVar14 == 0) {
      uVar3 = FUN_0c1b7c58(puVar5[1]);
      uVar30 = 0xfffffffe < uVar3;
      uVar28 = uVar3 == 0xffffffff;
      if ((bool)uVar28) goto LAB_0c1b3414;
      uVar8 = uVar3 & 0xff;
    }
    else {
      pbVar10 = (byte *)puVar5[1];
      pbVar11 = *(byte **)(pbVar10 + 4);
      *(byte **)(pbVar10 + 4) = pbVar11 + 1;
      uVar3 = (uint)*pbVar11;
      uVar8 = uVar3;
    }
    uVar30 = (byte *)0x1fffffe < pbVar18;
    uVar28 = pbVar18 == (byte *)0x1ffffff;
    if ((bool)uVar30) {
      FUN_0c1b3314(puVar5,0x2cbbd964);
      goto LAB_0c1b3414;
    }
    pbVar18 = (byte *)(uVar8 & 0x7f | (int)pbVar18 << 7);
  } while (-1 < (int)(uVar3 << 0x18));
  if (pbVar18 == (byte *)0x0) {
    return (byte *)0x0;
  }
  pbVar18 = pbVar18 + -1;
  uVar30 = (byte *)0x27 < pbVar18;
  uVar28 = pbVar18 == (byte *)0x28;
  if (pbVar18 < (byte *)0x29) {
    pbVar10 = pbVar18;
    iVar14 = FUN_0c1b7ca0(puVar5[1],auStack_50);
    if (iVar14 != 0) goto LAB_0c1b3414;
    param_1 = (byte *)FUN_0c1b1860(unaff_r6,auStack_50,pbVar18);
  }
  else {
    param_1 = (byte *)FUN_0c1b1804(unaff_r6,pbVar18);
    iVar14 = FUN_0c1b7ca0(puVar5[1],param_1 + 0x10);
    pbVar10 = pbVar18;
    pbVar18 = param_1;
    if (iVar14 != 0) {
LAB_0c1b3414:
      uVar32 = FUN_0c1b3314(puVar5,0x2cbbd954);
      iVar14 = (int)((ulonglong)uVar32 >> 0x20);
      pbVar19 = (byte *)uVar32;
      pbVar11 = pbVar10;
      pbVar22 = (byte *)0x1ffffff;
      if ((bool)uVar30 && !(bool)uVar28) {
        pbVar11 = (byte *)0x1ffffff;
        puVar9 = (undefined4 *)auStack_50;
        if ((byte *)0xbb < pbVar18) {
          uStack_60 = 0x1ffffff;
          pbStack_74 = pbVar18;
          iStack_70 = iVar6;
          pbStack_6c = unaff_r6;
          puStack_68 = auStack_50;
          puStack_64 = puVar5;
          pbVar18 = (byte *)FUN_0c1b3350();
          if (pbVar18 == (byte *)0x0) {
            pbVar18 = pbVar10;
          }
          pbVar22 = (byte *)0xffffff;
          *(byte **)(iVar14 + 0x4c) = pbVar18;
          unaff_r6 = (byte *)0x0;
          do {
            pbVar18 = (byte *)**(undefined4 **)(pbVar19 + 4);
            **(undefined4 **)(pbVar19 + 4) = pbVar18 + -1;
            if (pbVar18 == (byte *)0x0) {
              pbVar4 = (byte *)FUN_0c1b7c58(*(undefined4 *)(pbVar19 + 4));
              pbVar11 = pbVar4 + 1;
              puVar9 = (undefined4 *)auStack_98;
              uVar31 = CONCAT44(iVar14,0xffffff);
              if (pbVar11 == (byte *)0x0) goto LAB_0c1b3c3e;
              pbVar18 = (byte *)((uint)pbVar4 & 0xff);
            }
            else {
              pbVar11 = *(byte **)(pbVar19 + 4);
              pbVar18 = *(byte **)(pbVar11 + 4);
              *(byte **)(pbVar11 + 4) = pbVar18 + 1;
              pbVar4 = (byte *)(uint)*pbVar18;
              pbVar18 = pbVar4;
            }
            puVar9 = (undefined4 *)auStack_98;
            if ((byte *)0xfffffe < unaff_r6) goto LAB_0c1b3c36;
            unaff_r6 = (byte *)((uint)pbVar18 & 0x7f | (int)unaff_r6 << 7);
          } while (-1 < (int)pbVar4 << 0x18);
          pbVar22 = (byte *)0x0;
          pbVar10 = (byte *)0xffffff;
          *(byte **)(iVar14 + 0x28) = unaff_r6;
          do {
            pbVar11 = *(byte **)(pbVar19 + 4);
            pbVar18 = *(byte **)pbVar11;
            *(byte **)pbVar11 = pbVar18 + -1;
            if (pbVar18 == (byte *)0x0) {
              pbVar4 = (byte *)FUN_0c1b7c58(*(undefined4 *)(pbVar19 + 4));
              unaff_r6 = pbVar4 + 1;
              puVar9 = (undefined4 *)auStack_98;
              uVar31 = CONCAT44(iVar14,pbVar22);
              if (unaff_r6 == (byte *)0x0) goto LAB_0c1b3c3e;
              pbVar18 = (byte *)((uint)pbVar4 & 0xff);
            }
            else {
              pbVar11 = *(byte **)(pbVar19 + 4);
              pbVar18 = *(byte **)(pbVar11 + 4);
              *(byte **)(pbVar11 + 4) = pbVar18 + 1;
              pbVar4 = (byte *)(uint)*pbVar18;
              pbVar18 = pbVar4;
            }
            puVar9 = (undefined4 *)auStack_98;
            if ((byte *)0xfffffe < pbVar22) goto LAB_0c1b3c36;
            pbVar22 = (byte *)((uint)pbVar18 & 0x7f | (int)pbVar22 << 7);
            uVar31 = CONCAT44(iVar14,pbVar22);
          } while (-1 < (int)pbVar4 << 0x18);
          *(byte **)(iVar14 + 0x2c) = pbVar22;
          pbVar18 = pbVar19;
          pbVar11 = pbVar10;
          puVar9 = (undefined4 *)auStack_98;
        }
        pbVar10 = pbVar11;
        pbVar19 = pbVar18;
        pbVar18 = (byte *)**(undefined4 **)(pbVar19 + 4);
        **(undefined4 **)(pbVar19 + 4) = pbVar18 + -1;
        if (pbVar18 == (byte *)0x0) {
          iVar6 = FUN_0c1b7c58(*(undefined4 *)(pbVar19 + 4));
          pbVar11 = (byte *)(iVar6 + 1);
          if (pbVar11 == (byte *)0x0) goto LAB_0c1b3c3e;
          uVar28 = (undefined1)iVar6;
        }
        else {
          puVar15 = *(undefined1 **)(*(int *)(pbVar19 + 4) + 4);
          *(undefined1 **)(*(int *)(pbVar19 + 4) + 4) = puVar15 + 1;
          uVar28 = *puVar15;
        }
        *(undefined1 *)((int)((ulonglong)uVar31 >> 0x20) + 6) = uVar28;
        pbVar11 = *(byte **)(pbVar19 + 4);
        pbVar18 = pbVar19;
        pbVar22 = pbVar10;
      }
      pbVar10 = pbVar22;
      pbVar19 = pbVar18;
      iVar6 = (int)((ulonglong)uVar31 >> 0x20);
      pbVar18 = *(byte **)pbVar11;
      *(byte **)pbVar11 = pbVar18 + -1;
      if (pbVar18 == (byte *)0x0) {
        iVar14 = FUN_0c1b7c58(*(undefined4 *)(pbVar19 + 4));
        unaff_r6 = (byte *)(iVar14 + 1);
        if (unaff_r6 == (byte *)0x0) goto LAB_0c1b3c3e;
        uVar28 = (undefined1)iVar14;
      }
      else {
        puVar15 = *(undefined1 **)(*(int *)(pbVar19 + 4) + 4);
        *(undefined1 **)(*(int *)(pbVar19 + 4) + 4) = puVar15 + 1;
        uVar28 = *puVar15;
      }
      *(undefined1 *)(iVar6 + 7) = uVar28;
      pbVar11 = *(byte **)(pbVar19 + 4);
      iVar14 = *(int *)pbVar11;
      *(int *)pbVar11 = iVar14 + -1;
      if (iVar14 == 0) {
        pbVar18 = (byte *)FUN_0c1b7c58(*(undefined4 *)(pbVar19 + 4));
        if (pbVar18 == (byte *)0xffffffff) goto LAB_0c1b3c3e;
        uVar28 = SUB41(pbVar18,0);
      }
      else {
        puVar15 = *(undefined1 **)(*(int *)(pbVar19 + 4) + 4);
        *(undefined1 **)(*(int *)(pbVar19 + 4) + 4) = puVar15 + 1;
        uVar28 = *puVar15;
      }
      unaff_r6 = (byte *)0x0;
      pbVar22 = (byte *)0xffffff;
      *(undefined1 *)(iVar6 + 8) = uVar28;
      do {
        pbVar11 = *(byte **)(pbVar19 + 4);
        pbVar18 = *(byte **)pbVar11;
        *(byte **)pbVar11 = pbVar18 + -1;
        if (pbVar18 == (byte *)0x0) {
          pbVar4 = (byte *)FUN_0c1b7c58(*(undefined4 *)(pbVar19 + 4));
          uVar31 = CONCAT44(iVar6,0xffffff);
          if (pbVar4 == (byte *)0xffffffff) goto LAB_0c1b3c3e;
          pbVar18 = (byte *)((uint)pbVar4 & 0xff);
        }
        else {
          pbVar11 = *(byte **)(pbVar19 + 4);
          pbVar18 = *(byte **)(pbVar11 + 4);
          *(byte **)(pbVar11 + 4) = pbVar18 + 1;
          pbVar4 = (byte *)(uint)*pbVar18;
          pbVar18 = pbVar4;
        }
        uVar32 = CONCAT44(iVar6,pbVar19);
        if ((byte *)0xfffffe < unaff_r6) goto LAB_0c1b3c36;
        pbVar11 = (byte *)((int)pbVar4 << 0x18);
        unaff_r6 = (byte *)((uint)pbVar18 & 0x7f | (int)unaff_r6 << 7);
      } while (-1 < (int)pbVar11);
      pbVar18 = unaff_r6 + 1;
      uVar31 = CONCAT44(iVar6,0xffffff);
      if ((byte *)0x3fffffff < pbVar18) goto LAB_0c1b3c46;
      pbVar11 = (byte *)((int)unaff_r6 << 2);
      uVar31 = CONCAT44(iVar6,pbVar11);
      uVar2 = FUN_0c1acb30(*(undefined4 *)pbVar19,pbVar11,0);
      *(byte **)(iVar6 + 0x14) = unaff_r6;
      *(undefined4 *)(iVar6 + 0x34) = uVar2;
      unaff_r6 = (byte *)FUN_0c1b7ca0(*(undefined4 *)(pbVar19 + 4),uVar2);
      if (unaff_r6 == (byte *)0x0) {
        pbVar10 = (byte *)0xffffff;
        pbVar22 = (byte *)0x0;
        do {
          pbVar11 = *(byte **)(pbVar19 + 4);
          iVar14 = *(int *)pbVar11;
          *(int *)pbVar11 = iVar14 + -1;
          if (iVar14 == 0) {
            pbVar4 = (byte *)FUN_0c1b7c58(*(undefined4 *)(pbVar19 + 4));
            pbVar18 = pbVar4 + 1;
            uVar31 = CONCAT44(iVar6,pbVar22);
            if (pbVar18 == (byte *)0x0) goto LAB_0c1b3c3e;
            pbVar18 = (byte *)((uint)pbVar4 & 0xff);
          }
          else {
            pbVar11 = *(byte **)(pbVar19 + 4);
            pbVar18 = *(byte **)(pbVar11 + 4);
            *(byte **)(pbVar11 + 4) = pbVar18 + 1;
            pbVar4 = (byte *)(uint)*pbVar18;
            pbVar18 = pbVar4;
          }
          uVar32 = CONCAT44(iVar6,pbVar19);
          if ((byte *)0xfffffe < pbVar22) goto LAB_0c1b3c36;
          pbVar22 = (byte *)((uint)pbVar18 & 0x7f | (int)pbVar22 << 7);
          uVar32 = CONCAT44(iVar6,pbVar22);
        } while (-1 < (int)pbVar4 << 0x18);
        pbVar18 = pbVar22 + 1;
        uVar31 = uVar32;
        if ((byte *)0xfffffff < pbVar18) goto LAB_0c1b3c46;
        iVar14 = FUN_0c1acb30(*(undefined4 *)pbVar19,(int)pbVar22 * 0x10,0);
        *(byte **)(iVar6 + 0x10) = pbVar22;
        *(int *)(iVar6 + 0x30) = iVar14;
        if (pbVar22 != (byte *)0x0) {
          *(undefined1 *)(iVar14 + 8) = 0;
          if (pbVar22 != (byte *)0x1) {
            iVar14 = 0x10;
            do {
              iVar12 = *(int *)(iVar6 + 0x30) + iVar14;
              iVar14 = iVar14 + 0x10;
              *(undefined1 *)(iVar12 + 8) = 0;
            } while ((int)pbVar22 * 0x10 != iVar14);
          }
          pbVar10 = (byte *)0x0;
          do {
            unaff_r10 = *(byte **)(iVar6 + 0x30);
            iVar14 = **(int **)(pbVar19 + 4);
            iVar12 = (int)pbVar10 << 4;
            pbVar18 = (byte *)(iVar14 + -1);
            unaff_r11 = unaff_r10 + (int)pbVar10 * 0x10;
            **(int **)(pbVar19 + 4) = (int)pbVar18;
            if (iVar14 == 0) {
              uVar2 = *(undefined4 *)(pbVar19 + 4);
              *(int *)((int)puVar9 + 0xc) = iVar12;
              iVar14 = FUN_0c1b7c58(uVar2);
              pbVar11 = (byte *)(iVar14 + 1);
              uVar31 = CONCAT44(iVar6,pbVar22);
              if (pbVar11 == (byte *)0x0) goto LAB_0c1b3c3e;
              iVar12 = *(int *)((int)puVar9 + 0xc);
              uVar28 = (undefined1)iVar14;
            }
            else {
              puVar15 = *(undefined1 **)(*(int *)(pbVar19 + 4) + 4);
              pbVar18 = puVar15 + 1;
              *(byte **)(*(int *)(pbVar19 + 4) + 4) = pbVar18;
              uVar28 = *puVar15;
            }
            switch(uVar28) {
            case 0:
              unaff_r11[8] = 0;
            default:
              break;
            case 1:
              unaff_r11[8] = 1;
              break;
            case 3:
              pbVar11 = (byte *)0x8;
              iVar14 = FUN_0c1b7ca0(*(undefined4 *)(pbVar19 + 4),(undefined1 *)((int)puVar9 + 0x18))
              ;
              uVar31 = uVar32;
              if (iVar14 != 0) goto LAB_0c1b3c3e;
              uVar2 = *(undefined4 *)((int)puVar9 + 0x1c);
              *(undefined4 *)unaff_r11 = *(undefined4 *)((int)puVar9 + 0x18);
              *(undefined4 *)(unaff_r11 + 4) = uVar2;
              unaff_r11[8] = 3;
              break;
            case 4:
            case 0x14:
              *(int *)((int)puVar9 + 0xc) = iVar12;
              iVar14 = FUN_0c1b3350(pbVar19,iVar6);
              pbVar11 = *(byte **)((int)puVar9 + 0xc);
              if (iVar14 == 0) goto code_r0x0c1b3c4a;
              *(int *)(unaff_r10 + (int)pbVar11) = iVar14;
              unaff_r11[8] = *(byte *)(iVar14 + 4) | 0x40;
              break;
            case 0x11:
              unaff_r11[8] = 0x11;
              break;
            case 0x13:
              pbVar11 = (byte *)0x8;
              iVar14 = FUN_0c1b7ca0(*(undefined4 *)(pbVar19 + 4),(undefined1 *)((int)puVar9 + 0x10))
              ;
              uVar31 = CONCAT44(iVar6,pbVar22);
              if (iVar14 != 0) goto LAB_0c1b3c3e;
              uVar2 = *(undefined4 *)((int)puVar9 + 0x14);
              *(undefined4 *)unaff_r11 = *(undefined4 *)((int)puVar9 + 0x10);
              *(undefined4 *)(unaff_r11 + 4) = uVar2;
              unaff_r11[8] = 0x13;
            }
            pbVar10 = pbVar10 + 1;
          } while (pbVar22 != pbVar10);
        }
        pbVar22 = (byte *)0x0;
        pbVar10 = (byte *)0xffffff;
        do {
          pbVar11 = *(byte **)(pbVar19 + 4);
          iVar14 = *(int *)pbVar11;
          *(int *)pbVar11 = iVar14 + -1;
          if (iVar14 == 0) {
            pbVar4 = (byte *)FUN_0c1b7c58(*(undefined4 *)(pbVar19 + 4));
            pbVar18 = pbVar4 + 1;
            uVar31 = CONCAT44(iVar6,pbVar22);
            if (pbVar18 == (byte *)0x0) goto LAB_0c1b3c3e;
            pbVar18 = (byte *)((uint)pbVar4 & 0xff);
          }
          else {
            pbVar11 = *(byte **)(pbVar19 + 4);
            pbVar18 = *(byte **)(pbVar11 + 4);
            *(byte **)(pbVar11 + 4) = pbVar18 + 1;
            pbVar4 = (byte *)(uint)*pbVar18;
            pbVar18 = pbVar4;
          }
          uVar32 = CONCAT44(iVar6,pbVar19);
          if ((byte *)0xfffffe < pbVar22) goto LAB_0c1b3c36;
          pbVar22 = (byte *)((uint)pbVar18 & 0x7f | (int)pbVar22 << 7);
        } while (-1 < (int)pbVar4 << 0x18);
        pbVar18 = pbVar22 + 1;
        uVar31 = CONCAT44(iVar6,pbVar22);
        if ((byte *)0x1fffffff < pbVar18) goto LAB_0c1b3c46;
        iVar14 = FUN_0c1acb30(*(undefined4 *)pbVar19,(int)pbVar22 << 3,0);
        *(byte **)(iVar6 + 0xc) = pbVar22;
        *(int *)(iVar6 + 0x3c) = iVar14;
        if (pbVar22 != (byte *)0x0) {
          pbVar10 = (byte *)0x0;
          while( true ) {
            *(undefined4 *)(iVar14 + (int)pbVar10 * 8) = 0;
            pbVar11 = *(byte **)(iVar6 + 0x3c);
            iVar14 = **(int **)(pbVar19 + 4);
            unaff_r10 = (byte *)((int)pbVar10 * 8);
            pbVar18 = (byte *)(iVar14 + -1);
            unaff_r11 = pbVar11 + (int)pbVar10 * 8;
            **(int **)(pbVar19 + 4) = (int)pbVar18;
            if (iVar14 == 0) {
              iVar14 = FUN_0c1b7c58(*(undefined4 *)(pbVar19 + 4));
              uVar31 = CONCAT44(iVar6,pbVar22);
              if (iVar14 == -1) goto LAB_0c1b3c3e;
              bVar13 = (byte)iVar14;
            }
            else {
              pbVar18 = *(byte **)(*(int *)(pbVar19 + 4) + 4);
              *(byte **)(*(int *)(pbVar19 + 4) + 4) = pbVar18 + 1;
              bVar13 = *pbVar18;
            }
            unaff_r11[4] = bVar13;
            iVar14 = **(int **)(pbVar19 + 4);
            unaff_r11 = unaff_r10 + *(int *)(iVar6 + 0x3c);
            pbVar18 = (byte *)(iVar14 + -1);
            **(int **)(pbVar19 + 4) = (int)pbVar18;
            if (iVar14 == 0) {
              iVar14 = FUN_0c1b7c58(*(undefined4 *)(pbVar19 + 4));
              pbVar11 = (byte *)(iVar14 + 1);
              uVar31 = CONCAT44(iVar6,pbVar22);
              if (pbVar11 == (byte *)0x0) goto LAB_0c1b3c3e;
              bVar13 = (byte)iVar14;
            }
            else {
              pbVar18 = *(byte **)(*(int *)(pbVar19 + 4) + 4);
              *(byte **)(*(int *)(pbVar19 + 4) + 4) = pbVar18 + 1;
              bVar13 = *pbVar18;
            }
            unaff_r11[5] = bVar13;
            iVar14 = **(int **)(pbVar19 + 4);
            unaff_r11 = unaff_r10 + *(int *)(iVar6 + 0x3c);
            **(int **)(pbVar19 + 4) = iVar14 + -1;
            if (iVar14 == 0) {
              iVar14 = FUN_0c1b7c58(*(undefined4 *)(pbVar19 + 4));
              pbVar18 = (byte *)(iVar14 + 1);
              uVar31 = CONCAT44(iVar6,pbVar22);
              if (pbVar18 == (byte *)0x0) goto LAB_0c1b3c3e;
              unaff_r11[6] = (byte)iVar14;
            }
            else {
              pbVar18 = *(byte **)(*(int *)(pbVar19 + 4) + 4);
              *(byte **)(*(int *)(pbVar19 + 4) + 4) = pbVar18 + 1;
              unaff_r11[6] = *pbVar18;
            }
            if (pbVar22 == pbVar10 + 1) break;
            pbVar10 = pbVar10 + 1;
            iVar14 = *(int *)(iVar6 + 0x3c);
          }
        }
        pbVar22 = (byte *)0x0;
        pbVar10 = (byte *)0xffffff;
        do {
          pbVar11 = *(byte **)(pbVar19 + 4);
          pbVar18 = *(byte **)pbVar11;
          *(byte **)pbVar11 = pbVar18 + -1;
          if (pbVar18 == (byte *)0x0) {
            pbVar4 = (byte *)FUN_0c1b7c58(*(undefined4 *)(pbVar19 + 4));
            uVar31 = CONCAT44(iVar6,pbVar22);
            if (pbVar4 == (byte *)0xffffffff) goto LAB_0c1b3c3e;
            pbVar18 = (byte *)((uint)pbVar4 & 0xff);
          }
          else {
            pbVar11 = *(byte **)(pbVar19 + 4);
            pbVar18 = *(byte **)(pbVar11 + 4);
            *(byte **)(pbVar11 + 4) = pbVar18 + 1;
            pbVar4 = (byte *)(uint)*pbVar18;
            pbVar18 = pbVar4;
          }
          uVar32 = CONCAT44(iVar6,pbVar19);
          if ((byte *)0xfffffe < pbVar22) goto LAB_0c1b3c36;
          pbVar11 = (byte *)((int)pbVar4 << 0x18);
          pbVar22 = (byte *)((uint)pbVar18 & 0x7f | (int)pbVar22 << 7);
        } while (-1 < (int)pbVar11);
        pbVar18 = pbVar22 + 1;
        uVar31 = CONCAT44(iVar6,pbVar22);
        if ((byte *)0x3fffffff < pbVar18) goto LAB_0c1b3c46;
        pbVar10 = (byte *)((int)pbVar22 * 4);
        puVar5 = (undefined4 *)FUN_0c1acb30(*(undefined4 *)pbVar19,pbVar10,0);
        *(byte **)(iVar6 + 0x1c) = pbVar22;
        *(undefined4 **)(iVar6 + 0x38) = puVar5;
        if (pbVar22 != (byte *)0x0) {
          *puVar5 = 0;
          if (pbVar22 != (byte *)0x1) {
            pbVar18 = (byte *)0x4;
            do {
              pbVar11 = pbVar18 + *(int *)(iVar6 + 0x38);
              pbVar11[0] = 0;
              pbVar11[1] = 0;
              pbVar11[2] = 0;
              pbVar11[3] = 0;
              pbVar18 = pbVar18 + 4;
            } while (pbVar10 != pbVar18);
          }
          pbVar10 = (byte *)0x0;
          do {
            unaff_r11 = *(byte **)(iVar6 + 0x38);
            uVar2 = FUN_0c1a8960(*(undefined4 *)pbVar19);
            *(undefined4 *)(unaff_r11 + (int)pbVar10 * 4) = uVar2;
            unaff_r10 = (byte *)((int)pbVar10 * 4);
            iVar14 = *(int *)(*(int *)(iVar6 + 0x38) + (int)pbVar10 * 4);
            if (((*(byte *)(iVar6 + 5) & 0x20) != 0) && ((*(byte *)(iVar14 + 5) & 0x18) != 0)) {
              FUN_0c1aa380(*(undefined4 *)pbVar19,iVar6,iVar14);
              iVar14 = *(int *)(unaff_r10 + *(int *)(iVar6 + 0x38));
            }
            pbVar10 = pbVar10 + 1;
            FUN_0c1b3424(pbVar19,iVar14,*(undefined4 *)(iVar6 + 0x4c));
          } while (pbVar22 != pbVar10);
        }
        pbVar22 = (byte *)0xffffff;
        do {
          pbVar11 = *(byte **)(pbVar19 + 4);
          iVar14 = *(int *)pbVar11;
          *(int *)pbVar11 = iVar14 + -1;
          if (iVar14 == 0) {
            pbVar4 = (byte *)FUN_0c1b7c58(*(undefined4 *)(pbVar19 + 4));
            pbVar18 = pbVar4 + 1;
            uVar31 = CONCAT44(iVar6,0xffffff);
            if (pbVar18 == (byte *)0x0) goto LAB_0c1b3c3e;
            pbVar18 = (byte *)((uint)pbVar4 & 0xff);
          }
          else {
            pbVar11 = *(byte **)(pbVar19 + 4);
            pbVar18 = *(byte **)(pbVar11 + 4);
            *(byte **)(pbVar11 + 4) = pbVar18 + 1;
            pbVar4 = (byte *)(uint)*pbVar18;
            pbVar18 = pbVar4;
          }
          uVar32 = CONCAT44(iVar6,pbVar19);
          if ((byte *)0xfffffe < unaff_r6) goto LAB_0c1b3c36;
          pbVar18 = (byte *)((uint)pbVar18 & 0x7f);
          unaff_r6 = (byte *)((uint)pbVar18 | (int)unaff_r6 << 7);
        } while (-1 < (int)pbVar4 << 0x18);
        uVar2 = FUN_0c1acb30(*(undefined4 *)pbVar19,unaff_r6,0);
        *(byte **)(iVar6 + 0x18) = unaff_r6;
        *(undefined4 *)(iVar6 + 0x40) = uVar2;
        pbVar11 = unaff_r6;
        iVar14 = FUN_0c1b7ca0(*(undefined4 *)(pbVar19 + 4),uVar2);
        uVar1 = CONCAT44(iVar6,iVar14);
        uVar31 = CONCAT44(iVar6,iVar14);
        if (iVar14 == 0) {
          pbVar10 = (byte *)0xffffff;
          unaff_r6 = (byte *)0x0;
          do {
            pbVar11 = *(byte **)(pbVar19 + 4);
            pbVar18 = *(byte **)pbVar11;
            *(byte **)pbVar11 = pbVar18 + -1;
            if (pbVar18 == (byte *)0x0) {
              pbVar4 = (byte *)FUN_0c1b7c58(*(undefined4 *)(pbVar19 + 4));
              uVar31 = CONCAT44(iVar6,iVar14);
              if (pbVar4 == (byte *)0xffffffff) goto LAB_0c1b3c3e;
              pbVar18 = (byte *)((uint)pbVar4 & 0xff);
            }
            else {
              pbVar11 = *(byte **)(pbVar19 + 4);
              pbVar18 = *(byte **)(pbVar11 + 4);
              *(byte **)(pbVar11 + 4) = pbVar18 + 1;
              pbVar4 = (byte *)(uint)*pbVar18;
              pbVar18 = pbVar4;
            }
            pbVar22 = (byte *)0x0;
            uVar32 = CONCAT44(iVar6,pbVar19);
            if ((byte *)0xfffffe < unaff_r6) goto LAB_0c1b3c36;
            pbVar11 = (byte *)((int)pbVar4 << 0x18);
            unaff_r6 = (byte *)((uint)pbVar18 & 0x7f | (int)unaff_r6 << 7);
          } while (-1 < (int)pbVar11);
          pbVar18 = unaff_r6 + 1;
          uVar31 = uVar1;
          if (pbVar18 < (byte *)0x20000000) {
            iVar12 = FUN_0c1acb30(*(undefined4 *)pbVar19,(int)unaff_r6 << 3,0);
            *(byte **)(iVar6 + 0x24) = unaff_r6;
            *(int *)(iVar6 + 0x44) = iVar12;
            if (unaff_r6 != (byte *)0x0) {
              pbVar18 = (byte *)0x0;
              unaff_r11 = (byte *)0xffffff;
              *(undefined4 *)((int)puVar9 + 0xc) = 0;
              while( true ) {
                pbVar10 = (byte *)0x0;
                *(int *)((int)puVar9 + 4) = (int)pbVar18 << 3;
                *(int *)((int)puVar9 + 8) = iVar12 + (int)pbVar18 * 8;
                do {
                  iVar12 = **(int **)(pbVar19 + 4);
                  pbVar11 = (byte *)(iVar12 + -1);
                  **(int **)(pbVar19 + 4) = (int)pbVar11;
                  if (iVar12 == 0) {
                    pbVar4 = (byte *)FUN_0c1b7c58();
                    pbVar18 = pbVar4 + 1;
                    uVar31 = CONCAT44(iVar6,iVar14);
                    if (pbVar18 == (byte *)0x0) goto LAB_0c1b3c3e;
                    pbVar18 = (byte *)((uint)pbVar4 & 0xff);
                  }
                  else {
                    pbVar18 = *(byte **)(*(int *)(pbVar19 + 4) + 4);
                    pbVar11 = pbVar18 + 1;
                    *(byte **)(*(int *)(pbVar19 + 4) + 4) = pbVar11;
                    pbVar4 = (byte *)(uint)*pbVar18;
                    pbVar18 = pbVar4;
                  }
                  uVar32 = CONCAT44(iVar6,pbVar19);
                  if ((byte *)0xfffffe < pbVar10) goto LAB_0c1b3c36;
                  pbVar10 = (byte *)((uint)pbVar18 & 0x7f | (int)pbVar10 << 7);
                } while (-1 < (int)pbVar4 << 0x18);
                unaff_r10 = (byte *)0x0;
                **(undefined4 **)((int)puVar9 + 8) = pbVar10;
                pbVar10 = (byte *)(*(int *)((int)puVar9 + 4) + *(int *)(iVar6 + 0x44));
                do {
                  iVar12 = **(int **)(pbVar19 + 4);
                  pbVar18 = (byte *)(iVar12 + -1);
                  **(int **)(pbVar19 + 4) = (int)pbVar18;
                  if (iVar12 == 0) {
                    uVar3 = FUN_0c1b7c58();
                    uVar31 = CONCAT44(iVar6,iVar14);
                    if (uVar3 == 0xffffffff) goto LAB_0c1b3c3e;
                    uVar8 = uVar3 & 0xff;
                  }
                  else {
                    pbVar4 = *(byte **)(*(int *)(pbVar19 + 4) + 4);
                    pbVar18 = pbVar4 + 1;
                    *(byte **)(*(int *)(pbVar19 + 4) + 4) = pbVar18;
                    uVar3 = (uint)*pbVar4;
                    uVar8 = uVar3;
                  }
                  uVar32 = CONCAT44(iVar6,pbVar19);
                  if ((byte *)0xfffffe < unaff_r10) goto LAB_0c1b3c36;
                  pbVar11 = (byte *)(uVar3 << 0x18);
                  unaff_r10 = (byte *)(uVar8 & 0x7f | (int)unaff_r10 << 7);
                } while (-1 < (int)pbVar11);
                iVar12 = *(int *)((int)puVar9 + 0xc);
                *(byte **)(pbVar10 + 4) = unaff_r10;
                pbVar18 = (byte *)(iVar12 + 1);
                *(byte **)((int)puVar9 + 0xc) = pbVar18;
                if (unaff_r6 == pbVar18) break;
                iVar12 = *(int *)(iVar6 + 0x44);
              }
            }
            unaff_r6 = (byte *)0x0;
            pbVar10 = (byte *)0xffffff;
            do {
              pbVar11 = *(byte **)(pbVar19 + 4);
              iVar12 = *(int *)pbVar11;
              *(int *)pbVar11 = iVar12 + -1;
              if (iVar12 == 0) {
                pbVar4 = (byte *)FUN_0c1b7c58(*(undefined4 *)(pbVar19 + 4));
                pbVar18 = pbVar4 + 1;
                uVar31 = CONCAT44(iVar6,iVar14);
                if (pbVar18 == (byte *)0x0) goto LAB_0c1b3c3e;
                pbVar18 = (byte *)((uint)pbVar4 & 0xff);
              }
              else {
                pbVar11 = *(byte **)(pbVar19 + 4);
                pbVar18 = *(byte **)(pbVar11 + 4);
                *(byte **)(pbVar11 + 4) = pbVar18 + 1;
                pbVar4 = (byte *)(uint)*pbVar18;
                pbVar18 = pbVar4;
              }
              uVar32 = CONCAT44(iVar6,pbVar19);
              if ((byte *)0xfffffe < unaff_r6) goto LAB_0c1b3c36;
              unaff_r6 = (byte *)((uint)pbVar18 & 0x7f | (int)unaff_r6 << 7);
            } while (-1 < (int)pbVar4 << 0x18);
            pbVar18 = (byte *)0x15555555;
            pbVar11 = unaff_r6 + 1;
            uVar31 = uVar1;
            if (pbVar11 < (byte *)0x15555556) {
              pbVar10 = (byte *)((int)unaff_r6 * 0xc);
              puVar5 = (undefined4 *)FUN_0c1acb30(*(undefined4 *)pbVar19,pbVar10,0);
              *(byte **)(iVar6 + 0x20) = unaff_r6;
              *(undefined4 **)(iVar6 + 0x48) = puVar5;
              if (unaff_r6 != (byte *)0x0) {
                *puVar5 = 0;
                if (unaff_r6 != (byte *)0x1) {
                  pbVar18 = (byte *)0xc;
                  do {
                    pbVar11 = pbVar18 + *(int *)(iVar6 + 0x48);
                    pbVar11[0] = 0;
                    pbVar11[1] = 0;
                    pbVar11[2] = 0;
                    pbVar11[3] = 0;
                    pbVar18 = pbVar18 + 0xc;
                  } while (pbVar10 != pbVar18);
                }
                unaff_r11 = (byte *)0xffffff;
                *(undefined4 *)((int)puVar9 + 0xc) = 0;
                do {
                  iVar12 = *(int *)((int)puVar9 + 0xc);
                  unaff_r10 = (byte *)(iVar12 * 3);
                  *(undefined4 *)((int)puVar9 + 4) = *(undefined4 *)(iVar6 + 0x48);
                  *(int *)((int)puVar9 + 8) = iVar12 * 0xc;
                  uVar2 = FUN_0c1b3350(pbVar19,iVar6);
                  iVar16 = *(int *)((int)puVar9 + 8);
                  *(undefined4 *)(*(int *)((int)puVar9 + 4) + iVar12 * 0xc) = uVar2;
                  pbVar10 = (byte *)0x0;
                  *(int *)((int)puVar9 + 4) = *(int *)(iVar6 + 0x48) + iVar16;
                  do {
                    pbVar11 = (byte *)**(undefined4 **)(pbVar19 + 4);
                    pbVar18 = pbVar11 + -1;
                    **(undefined4 **)(pbVar19 + 4) = pbVar18;
                    if (pbVar11 == (byte *)0x0) {
                      pbVar4 = (byte *)FUN_0c1b7c58();
                      uVar31 = CONCAT44(iVar6,iVar14);
                      if (pbVar4 == (byte *)0xffffffff) goto LAB_0c1b3c3e;
                      pbVar11 = (byte *)((uint)pbVar4 & 0xff);
                    }
                    else {
                      pbVar11 = *(byte **)(*(int *)(pbVar19 + 4) + 4);
                      pbVar18 = pbVar11 + 1;
                      *(byte **)(*(int *)(pbVar19 + 4) + 4) = pbVar18;
                      pbVar4 = (byte *)(uint)*pbVar11;
                      pbVar11 = pbVar4;
                    }
                    uVar32 = CONCAT44(iVar6,pbVar19);
                    if ((byte *)0xfffffe < pbVar10) goto LAB_0c1b3c36;
                    pbVar10 = (byte *)((uint)pbVar11 & 0x7f | (int)pbVar10 << 7);
                    pbVar11 = (byte *)((int)pbVar4 << 0x18);
                  } while (-1 < (int)pbVar11);
                  unaff_r10 = (byte *)0x0;
                  *(byte **)(*(int *)((int)puVar9 + 4) + 4) = pbVar10;
                  pbVar10 = (byte *)(*(int *)((int)puVar9 + 8) + *(int *)(iVar6 + 0x48));
                  do {
                    iVar12 = **(int **)(pbVar19 + 4);
                    **(int **)(pbVar19 + 4) = iVar12 + -1;
                    if (iVar12 == 0) {
                      uVar3 = FUN_0c1b7c58();
                      pbVar18 = (byte *)(uVar3 + 1);
                      uVar31 = uVar1;
                      if (pbVar18 == (byte *)0x0) goto LAB_0c1b3c3e;
                      uVar8 = uVar3 & 0xff;
                    }
                    else {
                      pbVar4 = *(byte **)(*(int *)(pbVar19 + 4) + 4);
                      pbVar18 = pbVar4 + 1;
                      *(byte **)(*(int *)(pbVar19 + 4) + 4) = pbVar18;
                      uVar3 = (uint)*pbVar4;
                      uVar8 = uVar3;
                    }
                    uVar32 = CONCAT44(iVar6,pbVar19);
                    if ((byte *)0xfffffe < unaff_r10) goto LAB_0c1b3c36;
                    unaff_r10 = (byte *)(uVar8 & 0x7f | (int)unaff_r10 << 7);
                  } while (-1 < (int)(uVar3 << 0x18));
                  iVar12 = *(int *)((int)puVar9 + 0xc);
                  *(byte **)(pbVar10 + 8) = unaff_r10;
                  *(byte **)((int)puVar9 + 0xc) = (byte *)(iVar12 + 1);
                } while (unaff_r6 != (byte *)(iVar12 + 1));
              }
              unaff_r6 = (byte *)0xffffff;
              do {
                pbVar18 = (byte *)**(undefined4 **)(pbVar19 + 4);
                **(undefined4 **)(pbVar19 + 4) = pbVar18 + -1;
                if (pbVar18 == (byte *)0x0) {
                  pbVar4 = (byte *)FUN_0c1b7c58(*(undefined4 *)(pbVar19 + 4));
                  pbVar11 = pbVar4 + 1;
                  uVar31 = CONCAT44(iVar6,pbVar22);
                  if (pbVar11 == (byte *)0x0) goto LAB_0c1b3c3e;
                  pbVar18 = (byte *)((uint)pbVar4 & 0xff);
                }
                else {
                  pbVar11 = *(byte **)(pbVar19 + 4);
                  pbVar18 = *(byte **)(pbVar11 + 4);
                  *(byte **)(pbVar11 + 4) = pbVar18 + 1;
                  pbVar4 = (byte *)(uint)*pbVar18;
                  pbVar18 = pbVar4;
                }
                uVar32 = CONCAT44(iVar6,pbVar19);
                if ((byte *)0xfffffe < pbVar22) goto LAB_0c1b3c36;
                pbVar22 = (byte *)((uint)pbVar18 & 0x7f | (int)pbVar22 << 7);
                if ((int)pbVar4 << 0x18 < 0) {
                  if (pbVar22 != (byte *)0x0) {
                    pbVar18 = (byte *)0x0;
                    do {
                      iVar14 = *(int *)(iVar6 + 0x3c);
                      pbVar4 = (byte *)FUN_0c1b3350(pbVar19,iVar6);
                      *(byte **)(iVar14 + (int)pbVar18 * 8) = pbVar4;
                      pbVar18 = pbVar18 + 1;
                    } while (pbVar22 != pbVar18);
                  }
                  return pbVar4;
                }
              } while( true );
            }
          }
          goto LAB_0c1b3c46;
        }
      }
      goto LAB_0c1b3c3e;
    }
  }
  if (-1 < (int)((uint)*(byte *)(iVar6 + 5) << 0x1a)) {
    return param_1;
  }
  in_ZR = (param_1[5] & 0x18) == 0;
  unaff_r5 = iVar6;
LAB_0c1b33d0:
  if (in_ZR != '\0') {
    return param_1;
  }
  FUN_0c1aa380(unaff_r6,unaff_r5,param_1);
  return param_1;
LAB_0c1b3c36:
  pbVar19 = (byte *)uVar32;
  FUN_0c1b3314(pbVar19,0x2cbbd964);
  uVar31 = CONCAT44((int)((ulonglong)uVar32 >> 0x20),pbVar22);
LAB_0c1b3c3e:
  FUN_0c1b3314(pbVar19,0x2cbbd954);
LAB_0c1b3c46:
  FUN_0c1aca44();
  uVar32 = uVar31;
code_r0x0c1b3c4a:
  pbVar23 = (byte *)uVar32;
  uVar2 = 0xc1b3c53;
  uVar31 = FUN_0c1b3314(pbVar19,0x2cbbd978);
  pbVar22 = (byte *)uVar31;
  pbVar11[(int)((ulonglong)uVar32 >> 0x20)] = (byte)((ulonglong)uVar32 >> 0x20);
  pbVar4 = (byte *)((int)pbVar11 >> 0x15);
  puVar5 = puVar9;
  puVar26 = puVar9;
  if (((int)pbVar11 >> 0x14 & 1U) == 0 || pbVar4 == (byte *)0x0) goto LAB_0c1b3d24;
  if (pbVar19 < (byte *)0xbc) goto LAB_0c1b3d08;
  bVar29 = pbVar19 == (byte *)0xbb;
  if (pbVar19 < (byte *)0xbc) goto LAB_0c1b3d54;
  puVar9[-1] = uVar2;
  puVar9[-2] = puVar9;
  puVar9[-3] = pbVar4;
  puVar9[-4] = pbVar19;
  puVar27 = puVar9 + -0x12;
  puVar25 = puVar9 + -0x12;
  puVar20 = puVar9 + -0x12;
  puVar21 = puVar9 + -0x12;
  pbVar18 = (byte *)(uint)*pbVar11;
  if ((pbVar18 == (byte *)0x40) || (pbVar18 == (byte *)0x3d)) {
    pbVar11 = pbVar11 + 1;
  }
  else if (pbVar18 == (byte *)0x1b) {
    pbVar11 = (byte *)0x2cbbd998;
  }
  *(undefined8 *)(puVar9 + -0xd) = uVar31;
  puVar9[-0xb] = pbVar11;
  pbVar4 = (byte *)func_0x0c5975d8(0x2cbbd22d);
  pbVar11 = pbVar4;
  iVar6 = FUN_0c1b7ca0(puVar9[-0xc],puVar9 + -10);
  pbVar19 = pbVar22;
  puVar5 = puVar9 + -0x12;
  puVar26 = puVar9 + -0x12;
  if (iVar6 != 0) goto LAB_0c1b3e6c;
  pbVar11 = pbVar4;
  iVar6 = FUN_0ca4ed90(0x2cbbd22d,puVar9 + -10);
  if (iVar6 != 0) goto LAB_0c1b3e8a;
  pbVar11 = (byte *)puVar9[-0xc];
  iVar6 = *(int *)pbVar11;
  *(int *)pbVar11 = iVar6 + -1;
  if (iVar6 == 0) {
    pbVar7 = (byte *)puVar9[-0xc];
    pbVar18 = (byte *)0x0;
    puVar20 = puVar9 + -0x12;
    puVar25 = puVar9 + -0x12;
    goto LAB_0c1b3e0c;
  }
  pbVar11 = (byte *)puVar9[-0xc];
  pbVar18 = *(byte **)(pbVar11 + 4);
  *(byte **)(pbVar11 + 4) = pbVar18 + 1;
  bVar13 = *pbVar18;
LAB_0c1b3cd0:
  pbVar22 = pbVar19;
  puVar5 = puVar20;
  puVar27 = puVar25;
  if (bVar13 != 0x54) goto LAB_0c1b3e94;
  pbVar18 = *(byte **)puVar20[6];
  *(byte **)puVar20[6] = pbVar18 + -1;
  puVar26 = puVar25;
  if (pbVar18 == (byte *)0x0) {
    iVar6 = FUN_0c1b7c58(puVar20[6]);
    pbVar11 = (byte *)(iVar6 + 1);
    if (pbVar11 == (byte *)0x0) goto LAB_0c1b3e6c;
    bVar13 = (byte)iVar6;
  }
  else {
    pbVar11 = (byte *)puVar20[6];
    pbVar18 = *(byte **)(pbVar11 + 4);
    *(byte **)(pbVar11 + 4) = pbVar18 + 1;
    bVar13 = *pbVar18;
  }
  if (bVar13 != 0) goto LAB_0c1b3ebc;
  pbVar4 = (byte *)func_0x0c5975d8(0x2cbbd234);
  pbVar11 = pbVar4;
  pbVar22 = (byte *)FUN_0c1b7ca0(puVar20[6],puVar20 + 0xb);
LAB_0c1b3d08:
  if (pbVar22 != (byte *)0x0) goto LAB_0c1b3e6c;
  pbVar11 = pbVar4;
  iVar6 = FUN_0ca4ed90(0x2cbbd234,puVar5 + 0xb);
  if (iVar6 != 0) goto LAB_0c1b3eb2;
  pbVar11 = (byte *)puVar5[6];
  pbVar18 = *(byte **)pbVar11;
LAB_0c1b3d24:
  *(byte **)pbVar11 = pbVar18 + -1;
  if (pbVar18 == (byte *)0x0) {
    iVar6 = FUN_0c1b7c58(puVar5[6]);
    pbVar18 = (byte *)(iVar6 + 1);
    if (pbVar18 == (byte *)0x0) goto LAB_0c1b3e6c;
    bVar13 = (byte)iVar6;
  }
  else {
    pbVar11 = (byte *)puVar5[6];
    pbVar18 = *(byte **)(pbVar11 + 4);
    *(byte **)(pbVar11 + 4) = pbVar18 + 1;
    bVar13 = *pbVar18;
  }
  if (bVar13 != 4) goto LAB_0c1b3e76;
  pbVar11 = (byte *)puVar5[6];
  pbVar18 = *(byte **)pbVar11;
  *(byte **)pbVar11 = pbVar18 + -1;
  if (pbVar18 == (byte *)0x0) {
    iVar6 = FUN_0c1b7c58(puVar5[6]);
    pbVar4 = (byte *)(iVar6 + 1);
    if (pbVar4 == (byte *)0x0) goto LAB_0c1b3e6c;
    bVar13 = (byte)iVar6;
  }
  else {
    pbVar11 = (byte *)puVar5[6];
    pbVar18 = *(byte **)(pbVar11 + 4);
    *(byte **)(pbVar11 + 4) = pbVar18 + 1;
    bVar13 = *pbVar18;
  }
  bVar29 = bVar13 == 8;
LAB_0c1b3d54:
  pbVar22 = pbVar19;
  puVar21 = puVar5;
  puVar27 = puVar26;
  if (!bVar29) goto LAB_0c1b3e80;
  pbVar11 = (byte *)puVar5[6];
  iVar6 = *(int *)pbVar11;
  *(int *)pbVar11 = iVar6 + -1;
  if (iVar6 == 0) {
    pbVar7 = (byte *)puVar5[6];
    pbVar18 = (byte *)0x0;
    goto LAB_0c1b3e44;
  }
  pbVar11 = (byte *)puVar5[6];
  pbVar18 = *(byte **)(pbVar11 + 4);
  *(byte **)(pbVar11 + 4) = pbVar18 + 1;
  bVar13 = *pbVar18;
LAB_0c1b3d6e:
  pbVar4 = (byte *)(uint)bVar13;
  puVar26 = puVar27;
  if (pbVar4 != (byte *)0x8) goto LAB_0c1b3ec6;
  pbVar11 = pbVar4;
  iVar6 = FUN_0c1b7ca0(puVar5[6],puVar5 + 2);
  pbVar19 = pbVar22;
  if (iVar6 == 0) {
    pbVar11 = (byte *)puVar5[3];
    pbVar18 = (byte *)(puVar5[2] - 0x5678 | (uint)pbVar11);
    if (pbVar18 != (byte *)0x0) goto LAB_0c1b3ea8;
    pbVar11 = pbVar4;
    iVar6 = FUN_0c1b7ca0(puVar5[6],puVar5);
    if (iVar6 == 0) {
      pbVar11 = (byte *)0x0;
      pbVar18 = (byte *)0x40772800;
      iVar6 = FUN_0ca9d8dc(*puVar5,puVar5[1]);
      if (iVar6 == 0) goto LAB_0c1b3e9e;
      pbVar18 = *(byte **)puVar5[6];
      *(byte **)puVar5[6] = pbVar18 + -1;
      if (pbVar18 == (byte *)0x0) {
        iVar6 = FUN_0c1b7c58(puVar5[6]);
        pbVar11 = (byte *)(iVar6 + 1);
        if (pbVar11 == (byte *)0x0) goto LAB_0c1b3e6c;
        uVar28 = (undefined1)iVar6;
      }
      else {
        puVar15 = *(undefined1 **)(puVar5[6] + 4);
        *(undefined1 **)(puVar5[6] + 4) = puVar15 + 1;
        uVar28 = *puVar15;
      }
      pbVar18 = (byte *)FUN_0c1a8618(pbVar22,uVar28);
      piVar17 = *(int **)(pbVar22 + 0xc);
      *(undefined1 *)(piVar17 + 2) = 0x46;
      *piVar17 = (int)pbVar18;
      FUN_0c1a67f4(pbVar22);
      iVar6 = FUN_0c1a8960(pbVar22);
      *(int *)(pbVar18 + 0xc) = iVar6;
      if (((int)((uint)pbVar18[5] << 0x1a) < 0) && ((*(byte *)(iVar6 + 5) & 0x18) != 0)) {
        FUN_0c1aa380(pbVar22,pbVar18,iVar6);
        iVar6 = *(int *)(pbVar18 + 0xc);
      }
      FUN_0c1b3424(puVar5 + 5,iVar6,0);
      return pbVar18;
    }
  }
LAB_0c1b3e6c:
  FUN_0c1b3314(puVar5 + 5,0x2cbbd954);
LAB_0c1b3e76:
  FUN_0c1b3334(puVar5 + 5,0x2cbbd9e0);
  pbVar22 = pbVar19;
  puVar21 = puVar5;
  puVar27 = puVar26;
LAB_0c1b3e80:
  FUN_0c1b3334(puVar21 + 5,0x2cbbd9ec);
LAB_0c1b3e8a:
  FUN_0c1b3314(puVar21 + 5,0x2cbbd9a8);
  puVar5 = puVar21;
LAB_0c1b3e94:
  FUN_0c1b3314(puVar5 + 5,0x2cbbd9bc);
LAB_0c1b3e9e:
  uVar31 = CONCAT44(0x2cbbda1c,puVar5 + 5);
  puVar26 = puVar27;
LAB_0c1b3ea4:
  FUN_0c1b3314((int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
  pbVar19 = pbVar22;
LAB_0c1b3ea8:
  do {
    FUN_0c1b3314(puVar5 + 5,0x2cbbda04);
LAB_0c1b3eb2:
    FUN_0c1b3314(puVar5 + 5,0x2cbbd9d0);
LAB_0c1b3ebc:
    FUN_0c1b3314(puVar5 + 5,0x2cbbda0c);
    pbVar22 = pbVar19;
LAB_0c1b3ec6:
    puVar9 = (undefined4 *)0x2cbbd9f8;
    while( true ) {
      uVar2 = 0xc1b3ed1;
      uVar31 = FUN_0c1b3334(puVar5 + 5,puVar9);
      puVar9 = (undefined4 *)((ulonglong)uVar31 >> 0x20);
      pbVar7 = (byte *)uVar31;
      puVar5 = (undefined4 *)((uint)puVar5 ^ (uint)unaff_r6);
      pbVar19 = pbVar22;
      puVar20 = puVar5;
      puVar25 = puVar26;
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c1b3e0c;
      if ((byte *)0xba < pbVar22) goto LAB_0c1b3f3a;
      bVar29 = pbVar22 == (byte *)0xbb;
      if ((byte *)0xba < pbVar22) goto LAB_0c1b3f4c;
      bVar29 = pbVar22 == (byte *)0xbb;
      if (pbVar22 < (byte *)0xbc) goto LAB_0c1b3f90;
      pbVar19 = pbVar11;
      if (pbVar22 < (byte *)0xbc) break;
      if ((byte *)0xbb < pbVar22) {
        if (pbVar22 < (byte *)0xbc) goto LAB_0c1b3e44;
        if (pbVar22 < (byte *)0xbc) goto LAB_0c1b3e6c;
        bVar29 = (byte *)0xba < pbVar22;
        if (0xba < (int)pbVar22) goto LAB_0c1b3f34;
        bVar29 = (int)(pbVar22 + -0xbb) < 0;
        goto LAB_0c1b3efc;
      }
    }
  } while( true );
LAB_0c1b3e0c:
  iVar6 = FUN_0c1b7c58(pbVar7);
  puVar5 = puVar20;
  puVar26 = puVar25;
  if (iVar6 != -1) {
    bVar13 = (byte)iVar6;
    goto LAB_0c1b3cd0;
  }
  goto LAB_0c1b3e6c;
LAB_0c1b3e44:
  iVar6 = FUN_0c1b7c58(pbVar7);
  pbVar19 = pbVar22;
  if (iVar6 != -1) goto code_r0x0c1b3e4c;
  goto LAB_0c1b3e6c;
code_r0x0c1b3e4c:
  bVar13 = (byte)iVar6;
  puVar27 = puVar26;
  goto LAB_0c1b3d6e;
LAB_0c1b3efc:
  if (bVar29 == SBORROW4((int)pbVar22,0xbb)) goto LAB_0c1b3f08;
  if ((byte *)0xbb < pbVar22) {
    if ((int)pbVar22 < 0xbb) {
      bVar29 = (int)(pbVar22 + -0xbb) < 0;
      goto LAB_0c1b3f08;
    }
    pbVar7 = (byte *)(uint)*(ushort *)(pbVar7 + 8);
    goto code_r0x0c1b3f1e;
  }
  goto LAB_0c1b3ea4;
LAB_0c1b3f08:
  if ((byte *)0xbb < pbVar22) {
    *(undefined4 *)((int)puVar26 + -4) = uVar2;
    *(byte **)((int)puVar26 + -8) = unaff_r11;
    *(byte **)((int)puVar26 + -0xc) = unaff_r10;
    *(byte **)((int)puVar26 + -0x10) = pbVar10;
    *(byte **)((int)puVar26 + -0x14) = pbVar23;
    *(undefined4 **)((int)puVar26 + -0x18) = puVar5;
    *(byte **)((int)puVar26 + -0x1c) = unaff_r6;
    *(byte **)((int)puVar26 + -0x20) = pbVar4;
    *(byte **)((int)puVar26 + -0x24) = pbVar22;
    *(byte **)((int)puVar26 + -0x28) = pbVar18;
    pbVar18 = (byte *)(uint)*(byte *)(puVar9 + 2);
    unaff_r10 = (byte *)*puVar9;
    unaff_r11 = (byte *)puVar9[1];
    pbVar22 = unaff_r10;
    pbVar4 = unaff_r11;
    if (pbVar7[8] == 3) {
      pbVar23 = *(byte **)pbVar7;
      unaff_r6 = *(byte **)(pbVar7 + 4);
      if (pbVar18 == (byte *)0x3) {
        return (byte *)(uint)((int)(unaff_r11 + (-(uint)(unaff_r10 < pbVar23) - (int)unaff_r6)) < 0
                             == (SBORROW4((int)unaff_r11,(int)unaff_r6) !=
                                SBORROW4((int)unaff_r11 - (int)unaff_r6,(uint)(unaff_r10 < pbVar23))
                                ));
      }
      pbVar18 = unaff_r6 + 0x200000;
      if (pbVar18 < (byte *)0x400000 || 0x400000U - (int)pbVar18 < (uint)(pbVar23 == (byte *)0x0)) {
        uVar31 = FUN_0ca9d3b0(pbVar23,unaff_r6,pbVar18,
                              (0x400000 - (int)pbVar18) - (uint)(pbVar23 != (byte *)0x0));
        pbVar7 = (byte *)FUN_0ca9d904((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),unaff_r10,
                                      unaff_r11);
        if (pbVar7 != (byte *)0x0) {
          pbVar7 = (byte *)0x1;
        }
      }
      else {
        uVar31 = FUN_0caa4820(unaff_r10);
        pbVar4 = (byte *)((ulonglong)uVar31 >> 0x20);
        pbVar22 = (byte *)uVar31;
        iVar6 = FUN_0ca9d918(pbVar22,pbVar4,0,0xc3e00000);
        bVar29 = iVar6 == 0;
LAB_0c1b3f90:
        if ((bVar29) || (iVar6 = FUN_0ca9d8f0(pbVar22,pbVar4,0,0x43e00000), iVar6 == 0)) {
          pbVar18 = (byte *)FUN_0ca9d92c(unaff_r10,unaff_r11,0,0);
          if (pbVar18 != (byte *)0x0) {
            pbVar18 = (byte *)0x1;
          }
          return pbVar18;
        }
        uVar31 = FUN_0ca9de14(pbVar22,pbVar4);
        iVar6 = (int)((ulonglong)uVar31 >> 0x20);
        bVar29 = (byte *)uVar31 < pbVar23;
        pbVar7 = (byte *)(uint)((int)((iVar6 - (int)unaff_r6) - (uint)bVar29) < 0 ==
                               (SBORROW4(iVar6,(int)unaff_r6) !=
                               SBORROW4(iVar6 - (int)unaff_r6,(uint)bVar29)));
      }
    }
    else {
code_r0x0c1b3f1e:
      uVar31 = CONCAT44(pbVar4,pbVar22);
      pbVar23 = *(byte **)pbVar7;
      pbVar10 = *(byte **)(pbVar7 + 4);
      if (pbVar18 != (byte *)0x13) {
        bVar29 = pbVar4 + 0x200000 < (byte *)0x400000 ||
                 0x400000U - (int)(pbVar4 + 0x200000) < (uint)(pbVar22 == (byte *)0x0);
LAB_0c1b3f34:
        uVar31 = CONCAT44(pbVar4,pbVar22);
        if (!bVar29) {
          uVar31 = FUN_0caa4820(pbVar23);
          uVar2 = (undefined4)((ulonglong)uVar31 >> 0x20);
          iVar6 = FUN_0ca9d8dc(pbVar23,pbVar10,(int)uVar31,uVar2);
          if (iVar6 == 0) {
            uVar31 = FUN_0ca9d0a0((int)uVar31,uVar2,0,0x3ff00000);
          }
          uVar24 = (undefined4)((ulonglong)uVar31 >> 0x20);
          uVar2 = (undefined4)uVar31;
          iVar6 = FUN_0ca9d918(uVar2,uVar24,0,0xc3e00000);
          if ((iVar6 != 0) && (iVar6 = FUN_0ca9d8f0(uVar2,uVar24,0,0x43e00000), iVar6 != 0)) {
            uVar31 = FUN_0ca9de14(uVar2,uVar24);
            iVar6 = (int)((ulonglong)uVar31 >> 0x20);
            bVar29 = pbVar22 < (byte *)uVar31;
            return (byte *)(uint)((int)(pbVar4 + (-(uint)bVar29 - iVar6)) < 0 ==
                                 (SBORROW4((int)pbVar4,iVar6) !=
                                 SBORROW4((int)pbVar4 - iVar6,(uint)bVar29)));
          }
          pbVar18 = (byte *)FUN_0ca9d8f0(pbVar23,pbVar10,0,0);
          if (pbVar18 != (byte *)0x0) {
            pbVar18 = (byte *)0x1;
          }
          return pbVar18;
        }
LAB_0c1b3f3a:
        uVar31 = FUN_0ca9d3b0((int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
      }
      pbVar7 = (byte *)FUN_0ca9d904(pbVar23,pbVar10,(int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
      bVar29 = pbVar7 == (byte *)0x0;
LAB_0c1b3f4c:
      if (!bVar29) {
        pbVar7 = (byte *)0x1;
      }
    }
    return pbVar7;
  }
  goto LAB_0c1b3efc;
}


