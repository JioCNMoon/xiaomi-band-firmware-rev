// FUN_0c1b3316 @ 0xc1b3316  (thumb)

/* WARNING: Instruction at (ram,0x0c1b3f20) overlaps instruction at (ram,0x0c1b3f1e)
    */

byte * FUN_0c1b3316(undefined4 *param_1,uint param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  int iVar12;
  byte bVar13;
  int iVar14;
  byte *pbVar15;
  undefined1 *puVar16;
  int iVar17;
  int *piVar18;
  byte *unaff_r4;
  byte *pbVar19;
  int unaff_r5;
  byte *pbVar20;
  byte *unaff_r6;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 unaff_r8;
  byte *unaff_r9;
  byte *unaff_r10;
  byte *unaff_r11;
  undefined1 *puVar23;
  undefined1 *puVar33;
  undefined1 *puVar34;
  undefined4 uVar35;
  undefined1 in_CY;
  bool bVar36;
  char cVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined4 auStack_58 [11];
  byte *pbStack_2c;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  undefined4 *puVar28;
  undefined4 *puVar29;
  undefined4 *puVar30;
  undefined4 *puVar31;
  undefined4 *puVar32;
  
  uVar41 = CONCAT44(unaff_r5,unaff_r8);
  puVar22 = (undefined4 *)&stack0xfffffff8;
  FUN_0c1adc20(*param_1,0x2cbbd924,param_1[2]);
  bVar36 = false;
  uVar40 = FUN_0c1a6450(*(undefined4 *)unaff_r4);
  pbVar3 = (byte *)uVar40;
  puVar10 = puVar22;
  if (!(bool)in_CY || bVar36) goto LAB_0c1b337c;
  uVar38 = (byte *)0xba < unaff_r4;
  cVar37 = unaff_r4 == (byte *)0xbb;
  uVar2 = FUN_0c1adc20(*(undefined4 *)pbVar3,0x2cbbd940,(int)((ulonglong)uVar40 >> 0x20));
  uVar41 = FUN_0c1b3314(pbVar3,uVar2);
  if (!(bool)uVar38 || (bool)cVar37) goto LAB_0c1b33d0;
  puVar10 = auStack_58;
  puVar22 = auStack_58;
  unaff_r4 = (byte *)0x0;
  unaff_r9 = (byte *)0x1ffffff;
  unaff_r6 = (byte *)*(undefined4 *)uVar41;
  pbStack_2c = pbVar3;
  do {
    iVar17 = (int)uVar41;
    pbVar11 = *(byte **)(iVar17 + 4);
    iVar14 = *(int *)pbVar11;
    *(int *)pbVar11 = iVar14 + -1;
    if (iVar14 == 0) {
      pbVar3 = (byte *)FUN_0c1b7c58(*(undefined4 *)(iVar17 + 4));
      uVar39 = (byte *)0xfffffffe < pbVar3;
      uVar38 = pbVar3 == (byte *)0xffffffff;
      if ((bool)uVar38) goto LAB_0c1b3414;
      pbVar4 = (byte *)((uint)pbVar3 & 0xff);
    }
    else {
      pbVar11 = *(byte **)(iVar17 + 4);
      pbVar3 = *(byte **)(pbVar11 + 4);
      *(byte **)(pbVar11 + 4) = pbVar3 + 1;
      pbVar3 = (byte *)(uint)*pbVar3;
      pbVar4 = pbVar3;
    }
    uVar39 = unaff_r9 <= unaff_r4;
    uVar38 = unaff_r4 == unaff_r9;
    if ((bool)uVar39) {
      FUN_0c1b3314(iVar17,0x2cbbd964);
      goto LAB_0c1b3414;
    }
    param_2 = (uint)pbVar4 & 0x7f;
LAB_0c1b337c:
    unaff_r5 = (int)((ulonglong)uVar41 >> 0x20);
    unaff_r4 = (byte *)(param_2 | (int)unaff_r4 << 7);
  } while (-1 < (int)pbVar3 << 0x18);
  if (unaff_r4 == (byte *)0x0) {
    return (byte *)0x0;
  }
  unaff_r4 = unaff_r4 + -1;
  uVar39 = (byte *)0x27 < unaff_r4;
  uVar38 = unaff_r4 == (byte *)0x28;
  if (unaff_r4 < (byte *)0x29) {
    pbVar11 = unaff_r4;
    iVar14 = FUN_0c1b7ca0(*(undefined4 *)((int)uVar41 + 4),puVar22);
    if (iVar14 != 0) goto LAB_0c1b3414;
    pbVar3 = (byte *)FUN_0c1b1860(unaff_r6,puVar22,unaff_r4);
  }
  else {
    pbVar3 = (byte *)FUN_0c1b1804(unaff_r6,unaff_r4);
    iVar14 = FUN_0c1b7ca0(*(undefined4 *)((int)uVar41 + 4),pbVar3 + 0x10);
    pbVar11 = unaff_r4;
    unaff_r4 = pbVar3;
    if (iVar14 != 0) {
LAB_0c1b3414:
      uVar2 = (undefined4)((ulonglong)uVar41 >> 0x20);
      pbVar3 = (byte *)uVar41;
      uVar35 = 0xc1b341d;
      uVar40 = FUN_0c1b3314(pbVar3,0x2cbbd954);
      iVar17 = (int)((ulonglong)uVar40 >> 0x20);
      iVar14 = (int)uVar40;
      pbVar4 = pbVar11;
      if ((bool)uVar39 && !(bool)uVar38) {
        uVar1 = CONCAT44(uVar2,unaff_r4);
        if ((byte *)0xbb < unaff_r4) {
          *(undefined4 *)((int)puVar10 + -4) = uVar35;
          *(byte **)((int)puVar10 + -8) = unaff_r11;
          *(byte **)((int)puVar10 + -0xc) = unaff_r10;
          *(byte **)((int)puVar10 + -0x10) = unaff_r9;
          *(byte **)((int)puVar10 + -0x14) = pbVar3;
          *(undefined4 **)((int)puVar10 + -0x18) = puVar22;
          *(byte **)((int)puVar10 + -0x1c) = unaff_r6;
          *(undefined4 *)((int)puVar10 + -0x20) = uVar2;
          *(byte **)((int)puVar10 + -0x24) = unaff_r4;
          puVar23 = (undefined1 *)((int)puVar10 + -0x48);
          puVar24 = (undefined1 *)((int)puVar10 + -0x48);
          puVar25 = (undefined1 *)((int)puVar10 + -0x48);
          puVar26 = (undefined1 *)((int)puVar10 + -0x48);
          puVar27 = (undefined1 *)((int)puVar10 + -0x48);
          puVar28 = (undefined4 *)((int)puVar10 + -0x48);
          puVar29 = (undefined4 *)((int)puVar10 + -0x48);
          puVar30 = (undefined4 *)((int)puVar10 + -0x48);
          puVar31 = (undefined4 *)((int)puVar10 + -0x48);
          puVar32 = (undefined4 *)((int)puVar10 + -0x48);
          unaff_r6 = (byte *)0x0;
          pbVar4 = (byte *)FUN_0c1b3350();
          if (pbVar4 == (byte *)0x0) {
            pbVar4 = pbVar11;
          }
          pbVar3 = (byte *)0xffffff;
          *(byte **)(iVar17 + 0x4c) = pbVar4;
          do {
            pbVar15 = (byte *)**(undefined4 **)(iVar14 + 4);
            **(undefined4 **)(iVar14 + 4) = pbVar15 + -1;
            uVar1 = uVar40;
            if (pbVar15 == (byte *)0x0) {
              pbVar5 = (byte *)FUN_0c1b7c58(*(undefined4 *)(iVar14 + 4));
              pbVar4 = pbVar5 + 1;
              puVar22 = puVar30;
              puVar10 = (undefined4 *)puVar23;
              if (pbVar4 == (byte *)0x0) goto LAB_0c1b3c3e;
              pbVar15 = (byte *)((uint)pbVar5 & 0xff);
            }
            else {
              pbVar4 = *(byte **)(iVar14 + 4);
              pbVar15 = *(byte **)(pbVar4 + 4);
              *(byte **)(pbVar4 + 4) = pbVar15 + 1;
              pbVar5 = (byte *)(uint)*pbVar15;
              pbVar15 = pbVar5;
            }
            puVar22 = puVar29;
            puVar10 = (undefined4 *)puVar24;
            if ((byte *)0xfffffe < unaff_r6) goto LAB_0c1b3c36;
            unaff_r6 = (byte *)((uint)pbVar15 & 0x7f | (int)unaff_r6 << 7);
          } while (-1 < (int)pbVar5 << 0x18);
          pbVar3 = (byte *)0x0;
          pbVar11 = (byte *)0xffffff;
          *(byte **)(iVar17 + 0x28) = unaff_r6;
          do {
            pbVar4 = *(byte **)(iVar14 + 4);
            pbVar15 = *(byte **)pbVar4;
            *(byte **)pbVar4 = pbVar15 + -1;
            if (pbVar15 == (byte *)0x0) {
              pbVar5 = (byte *)FUN_0c1b7c58(*(undefined4 *)(iVar14 + 4));
              unaff_r6 = pbVar5 + 1;
              puVar22 = puVar32;
              puVar10 = (undefined4 *)puVar25;
              if (unaff_r6 == (byte *)0x0) goto LAB_0c1b3c3e;
              pbVar15 = (byte *)((uint)pbVar5 & 0xff);
            }
            else {
              pbVar4 = *(byte **)(iVar14 + 4);
              pbVar15 = *(byte **)(pbVar4 + 4);
              *(byte **)(pbVar4 + 4) = pbVar15 + 1;
              pbVar5 = (byte *)(uint)*pbVar15;
              pbVar15 = pbVar5;
            }
            puVar22 = puVar31;
            puVar10 = (undefined4 *)puVar26;
            if ((byte *)0xfffffe < pbVar3) goto LAB_0c1b3c36;
            pbVar3 = (byte *)((uint)pbVar15 & 0x7f | (int)pbVar3 << 7);
          } while (-1 < (int)pbVar5 << 0x18);
          *(byte **)(iVar17 + 0x2c) = pbVar3;
          puVar22 = puVar28;
          unaff_r9 = pbVar11;
          puVar10 = (undefined4 *)puVar27;
        }
        pbVar11 = unaff_r9;
        iVar14 = (int)((ulonglong)uVar1 >> 0x20);
        unaff_r4 = (byte *)uVar1;
        uVar41 = CONCAT44(iVar14,pbVar3);
        pbVar15 = (byte *)**(undefined4 **)(unaff_r4 + 4);
        **(undefined4 **)(unaff_r4 + 4) = pbVar15 + -1;
        if (pbVar15 == (byte *)0x0) {
          iVar17 = FUN_0c1b7c58(*(undefined4 *)(unaff_r4 + 4));
          pbVar4 = (byte *)(iVar17 + 1);
          if (pbVar4 == (byte *)0x0) goto LAB_0c1b3c3e;
          uVar38 = (undefined1)iVar17;
        }
        else {
          puVar16 = *(undefined1 **)(*(int *)(unaff_r4 + 4) + 4);
          *(undefined1 **)(*(int *)(unaff_r4 + 4) + 4) = puVar16 + 1;
          uVar38 = *puVar16;
        }
        *(undefined1 *)(iVar14 + 6) = uVar38;
        pbVar4 = *(byte **)(unaff_r4 + 4);
        unaff_r9 = pbVar11;
      }
      pbVar11 = unaff_r9;
      iVar14 = (int)((ulonglong)uVar41 >> 0x20);
      uVar40 = CONCAT44(iVar14,unaff_r4);
      pbVar3 = (byte *)uVar41;
      pbVar15 = *(byte **)pbVar4;
      *(byte **)pbVar4 = pbVar15 + -1;
      if (pbVar15 == (byte *)0x0) {
        iVar17 = FUN_0c1b7c58(*(undefined4 *)(unaff_r4 + 4));
        unaff_r6 = (byte *)(iVar17 + 1);
        uVar1 = CONCAT44(iVar14,unaff_r4);
        if (unaff_r6 == (byte *)0x0) goto LAB_0c1b3c3e;
        uVar38 = (undefined1)iVar17;
      }
      else {
        puVar16 = *(undefined1 **)(*(int *)(unaff_r4 + 4) + 4);
        *(undefined1 **)(*(int *)(unaff_r4 + 4) + 4) = puVar16 + 1;
        uVar38 = *puVar16;
      }
      *(undefined1 *)(iVar14 + 7) = uVar38;
      pbVar4 = *(byte **)(unaff_r4 + 4);
      iVar17 = *(int *)pbVar4;
      *(int *)pbVar4 = iVar17 + -1;
      if (iVar17 == 0) {
        pbVar15 = (byte *)FUN_0c1b7c58(*(undefined4 *)(unaff_r4 + 4));
        uVar1 = CONCAT44(iVar14,unaff_r4);
        if (pbVar15 == (byte *)0xffffffff) goto LAB_0c1b3c3e;
        uVar38 = SUB41(pbVar15,0);
      }
      else {
        puVar16 = *(undefined1 **)(*(int *)(unaff_r4 + 4) + 4);
        *(undefined1 **)(*(int *)(unaff_r4 + 4) + 4) = puVar16 + 1;
        uVar38 = *puVar16;
      }
      unaff_r6 = (byte *)0x0;
      pbVar3 = (byte *)0xffffff;
      *(undefined1 *)(iVar14 + 8) = uVar38;
      do {
        pbVar4 = *(byte **)(unaff_r4 + 4);
        pbVar15 = *(byte **)pbVar4;
        *(byte **)pbVar4 = pbVar15 + -1;
        if (pbVar15 == (byte *)0x0) {
          pbVar5 = (byte *)FUN_0c1b7c58(*(undefined4 *)(unaff_r4 + 4));
          uVar1 = CONCAT44(iVar14,unaff_r4);
          if (pbVar5 == (byte *)0xffffffff) goto LAB_0c1b3c3e;
          pbVar15 = (byte *)((uint)pbVar5 & 0xff);
        }
        else {
          pbVar4 = *(byte **)(unaff_r4 + 4);
          pbVar15 = *(byte **)(pbVar4 + 4);
          *(byte **)(pbVar4 + 4) = pbVar15 + 1;
          pbVar5 = (byte *)(uint)*pbVar15;
          pbVar15 = pbVar5;
        }
        if ((byte *)0xfffffe < unaff_r6) goto LAB_0c1b3c36;
        pbVar4 = (byte *)((int)pbVar5 << 0x18);
        unaff_r6 = (byte *)((uint)pbVar15 & 0x7f | (int)unaff_r6 << 7);
      } while (-1 < (int)pbVar4);
      pbVar15 = unaff_r6 + 1;
      uVar1 = uVar40;
      if ((byte *)0x3fffffff < pbVar15) goto LAB_0c1b3c46;
      pbVar3 = (byte *)((int)unaff_r6 << 2);
      uVar2 = FUN_0c1acb30(*(undefined4 *)unaff_r4,pbVar3,0);
      *(byte **)(iVar14 + 0x14) = unaff_r6;
      *(undefined4 *)(iVar14 + 0x34) = uVar2;
      pbVar4 = pbVar3;
      unaff_r6 = (byte *)FUN_0c1b7ca0(*(undefined4 *)(unaff_r4 + 4),uVar2);
      uVar1 = CONCAT44(iVar14,unaff_r4);
      if (unaff_r6 == (byte *)0x0) {
        pbVar11 = (byte *)0xffffff;
        pbVar3 = (byte *)0x0;
        do {
          pbVar4 = *(byte **)(unaff_r4 + 4);
          iVar17 = *(int *)pbVar4;
          *(int *)pbVar4 = iVar17 + -1;
          if (iVar17 == 0) {
            pbVar5 = (byte *)FUN_0c1b7c58(*(undefined4 *)(unaff_r4 + 4));
            pbVar15 = pbVar5 + 1;
            uVar1 = CONCAT44(iVar14,unaff_r4);
            if (pbVar15 == (byte *)0x0) goto LAB_0c1b3c3e;
            pbVar15 = (byte *)((uint)pbVar5 & 0xff);
          }
          else {
            pbVar4 = *(byte **)(unaff_r4 + 4);
            pbVar15 = *(byte **)(pbVar4 + 4);
            *(byte **)(pbVar4 + 4) = pbVar15 + 1;
            pbVar5 = (byte *)(uint)*pbVar15;
            pbVar15 = pbVar5;
          }
          if ((byte *)0xfffffe < pbVar3) goto LAB_0c1b3c36;
          pbVar3 = (byte *)((uint)pbVar15 & 0x7f | (int)pbVar3 << 7);
        } while (-1 < (int)pbVar5 << 0x18);
        pbVar15 = pbVar3 + 1;
        uVar1 = uVar40;
        if ((byte *)0xfffffff < pbVar15) goto LAB_0c1b3c46;
        iVar17 = FUN_0c1acb30(*(undefined4 *)unaff_r4,(int)pbVar3 * 0x10,0);
        *(byte **)(iVar14 + 0x10) = pbVar3;
        *(int *)(iVar14 + 0x30) = iVar17;
        if (pbVar3 != (byte *)0x0) {
          *(undefined1 *)(iVar17 + 8) = 0;
          if (pbVar3 != (byte *)0x1) {
            iVar17 = 0x10;
            do {
              iVar12 = *(int *)(iVar14 + 0x30) + iVar17;
              iVar17 = iVar17 + 0x10;
              *(undefined1 *)(iVar12 + 8) = 0;
            } while ((int)pbVar3 * 0x10 != iVar17);
          }
          pbVar11 = (byte *)0x0;
          do {
            unaff_r10 = *(byte **)(iVar14 + 0x30);
            iVar17 = **(int **)(unaff_r4 + 4);
            iVar12 = (int)pbVar11 << 4;
            pbVar15 = (byte *)(iVar17 + -1);
            unaff_r11 = unaff_r10 + (int)pbVar11 * 0x10;
            **(int **)(unaff_r4 + 4) = (int)pbVar15;
            if (iVar17 == 0) {
              uVar2 = *(undefined4 *)(unaff_r4 + 4);
              puVar22[3] = iVar12;
              iVar17 = FUN_0c1b7c58(uVar2);
              pbVar4 = (byte *)(iVar17 + 1);
              uVar1 = CONCAT44(iVar14,unaff_r4);
              if (pbVar4 == (byte *)0x0) goto LAB_0c1b3c3e;
              iVar12 = puVar22[3];
              uVar38 = (undefined1)iVar17;
            }
            else {
              puVar16 = *(undefined1 **)(*(int *)(unaff_r4 + 4) + 4);
              pbVar15 = puVar16 + 1;
              *(byte **)(*(int *)(unaff_r4 + 4) + 4) = pbVar15;
              uVar38 = *puVar16;
            }
            switch(uVar38) {
            case 0:
              unaff_r11[8] = 0;
            default:
              break;
            case 1:
              unaff_r11[8] = 1;
              break;
            case 3:
              pbVar4 = (byte *)0x8;
              iVar17 = FUN_0c1b7ca0(*(undefined4 *)(unaff_r4 + 4),puVar22 + 6);
              uVar1 = uVar40;
              if (iVar17 != 0) goto LAB_0c1b3c3e;
              uVar2 = puVar22[7];
              *(undefined4 *)unaff_r11 = puVar22[6];
              *(undefined4 *)(unaff_r11 + 4) = uVar2;
              unaff_r11[8] = 3;
              break;
            case 4:
            case 0x14:
              puVar22[3] = iVar12;
              iVar17 = FUN_0c1b3350(unaff_r4,iVar14);
              pbVar4 = (byte *)puVar22[3];
              if (iVar17 == 0) goto code_r0x0c1b3c4a;
              *(int *)(unaff_r10 + (int)pbVar4) = iVar17;
              unaff_r11[8] = *(byte *)(iVar17 + 4) | 0x40;
              break;
            case 0x11:
              unaff_r11[8] = 0x11;
              break;
            case 0x13:
              pbVar4 = (byte *)0x8;
              iVar17 = FUN_0c1b7ca0(*(undefined4 *)(unaff_r4 + 4),puVar22 + 4);
              uVar1 = CONCAT44(iVar14,unaff_r4);
              if (iVar17 != 0) goto LAB_0c1b3c3e;
              uVar2 = puVar22[5];
              *(undefined4 *)unaff_r11 = puVar22[4];
              *(undefined4 *)(unaff_r11 + 4) = uVar2;
              unaff_r11[8] = 0x13;
            }
            pbVar11 = pbVar11 + 1;
          } while (pbVar3 != pbVar11);
        }
        pbVar3 = (byte *)0x0;
        pbVar11 = (byte *)0xffffff;
        do {
          pbVar4 = *(byte **)(unaff_r4 + 4);
          iVar17 = *(int *)pbVar4;
          *(int *)pbVar4 = iVar17 + -1;
          if (iVar17 == 0) {
            pbVar5 = (byte *)FUN_0c1b7c58(*(undefined4 *)(unaff_r4 + 4));
            pbVar15 = pbVar5 + 1;
            uVar1 = CONCAT44(iVar14,unaff_r4);
            if (pbVar15 == (byte *)0x0) goto LAB_0c1b3c3e;
            pbVar15 = (byte *)((uint)pbVar5 & 0xff);
          }
          else {
            pbVar4 = *(byte **)(unaff_r4 + 4);
            pbVar15 = *(byte **)(pbVar4 + 4);
            *(byte **)(pbVar4 + 4) = pbVar15 + 1;
            pbVar5 = (byte *)(uint)*pbVar15;
            pbVar15 = pbVar5;
          }
          if ((byte *)0xfffffe < pbVar3) goto LAB_0c1b3c36;
          pbVar3 = (byte *)((uint)pbVar15 & 0x7f | (int)pbVar3 << 7);
        } while (-1 < (int)pbVar5 << 0x18);
        pbVar15 = pbVar3 + 1;
        uVar1 = uVar40;
        if ((byte *)0x1fffffff < pbVar15) goto LAB_0c1b3c46;
        iVar17 = FUN_0c1acb30(*(undefined4 *)unaff_r4,(int)pbVar3 << 3,0);
        *(byte **)(iVar14 + 0xc) = pbVar3;
        *(int *)(iVar14 + 0x3c) = iVar17;
        if (pbVar3 != (byte *)0x0) {
          pbVar11 = (byte *)0x0;
          while( true ) {
            *(undefined4 *)(iVar17 + (int)pbVar11 * 8) = 0;
            pbVar4 = *(byte **)(iVar14 + 0x3c);
            iVar17 = **(int **)(unaff_r4 + 4);
            unaff_r10 = (byte *)((int)pbVar11 * 8);
            pbVar15 = (byte *)(iVar17 + -1);
            unaff_r11 = pbVar4 + (int)pbVar11 * 8;
            **(int **)(unaff_r4 + 4) = (int)pbVar15;
            if (iVar17 == 0) {
              iVar17 = FUN_0c1b7c58(*(undefined4 *)(unaff_r4 + 4));
              uVar1 = CONCAT44(iVar14,unaff_r4);
              if (iVar17 == -1) goto LAB_0c1b3c3e;
              bVar13 = (byte)iVar17;
            }
            else {
              pbVar15 = *(byte **)(*(int *)(unaff_r4 + 4) + 4);
              *(byte **)(*(int *)(unaff_r4 + 4) + 4) = pbVar15 + 1;
              bVar13 = *pbVar15;
            }
            unaff_r11[4] = bVar13;
            iVar17 = **(int **)(unaff_r4 + 4);
            unaff_r11 = unaff_r10 + *(int *)(iVar14 + 0x3c);
            pbVar15 = (byte *)(iVar17 + -1);
            **(int **)(unaff_r4 + 4) = (int)pbVar15;
            if (iVar17 == 0) {
              iVar17 = FUN_0c1b7c58(*(undefined4 *)(unaff_r4 + 4));
              pbVar4 = (byte *)(iVar17 + 1);
              uVar1 = CONCAT44(iVar14,unaff_r4);
              if (pbVar4 == (byte *)0x0) goto LAB_0c1b3c3e;
              bVar13 = (byte)iVar17;
            }
            else {
              pbVar15 = *(byte **)(*(int *)(unaff_r4 + 4) + 4);
              *(byte **)(*(int *)(unaff_r4 + 4) + 4) = pbVar15 + 1;
              bVar13 = *pbVar15;
            }
            unaff_r11[5] = bVar13;
            iVar17 = **(int **)(unaff_r4 + 4);
            unaff_r11 = unaff_r10 + *(int *)(iVar14 + 0x3c);
            **(int **)(unaff_r4 + 4) = iVar17 + -1;
            if (iVar17 == 0) {
              iVar17 = FUN_0c1b7c58(*(undefined4 *)(unaff_r4 + 4));
              pbVar15 = (byte *)(iVar17 + 1);
              uVar1 = CONCAT44(iVar14,unaff_r4);
              if (pbVar15 == (byte *)0x0) goto LAB_0c1b3c3e;
              unaff_r11[6] = (byte)iVar17;
            }
            else {
              pbVar4 = *(byte **)(*(int *)(unaff_r4 + 4) + 4);
              *(byte **)(*(int *)(unaff_r4 + 4) + 4) = pbVar4 + 1;
              unaff_r11[6] = *pbVar4;
            }
            if (pbVar3 == pbVar11 + 1) break;
            pbVar11 = pbVar11 + 1;
            iVar17 = *(int *)(iVar14 + 0x3c);
          }
        }
        pbVar3 = (byte *)0x0;
        pbVar11 = (byte *)0xffffff;
        do {
          pbVar4 = *(byte **)(unaff_r4 + 4);
          pbVar15 = *(byte **)pbVar4;
          *(byte **)pbVar4 = pbVar15 + -1;
          if (pbVar15 == (byte *)0x0) {
            pbVar5 = (byte *)FUN_0c1b7c58(*(undefined4 *)(unaff_r4 + 4));
            uVar1 = CONCAT44(iVar14,unaff_r4);
            if (pbVar5 == (byte *)0xffffffff) goto LAB_0c1b3c3e;
            pbVar15 = (byte *)((uint)pbVar5 & 0xff);
          }
          else {
            pbVar4 = *(byte **)(unaff_r4 + 4);
            pbVar15 = *(byte **)(pbVar4 + 4);
            *(byte **)(pbVar4 + 4) = pbVar15 + 1;
            pbVar5 = (byte *)(uint)*pbVar15;
            pbVar15 = pbVar5;
          }
          if ((byte *)0xfffffe < pbVar3) goto LAB_0c1b3c36;
          pbVar4 = (byte *)((int)pbVar5 << 0x18);
          pbVar3 = (byte *)((uint)pbVar15 & 0x7f | (int)pbVar3 << 7);
        } while (-1 < (int)pbVar4);
        pbVar15 = pbVar3 + 1;
        uVar1 = uVar40;
        if ((byte *)0x3fffffff < pbVar15) goto LAB_0c1b3c46;
        pbVar11 = (byte *)((int)pbVar3 * 4);
        puVar6 = (undefined4 *)FUN_0c1acb30(*(undefined4 *)unaff_r4,pbVar11,0);
        *(byte **)(iVar14 + 0x1c) = pbVar3;
        *(undefined4 **)(iVar14 + 0x38) = puVar6;
        if (pbVar3 != (byte *)0x0) {
          *puVar6 = 0;
          if (pbVar3 != (byte *)0x1) {
            pbVar4 = (byte *)0x4;
            do {
              pbVar15 = pbVar4 + *(int *)(iVar14 + 0x38);
              pbVar15[0] = 0;
              pbVar15[1] = 0;
              pbVar15[2] = 0;
              pbVar15[3] = 0;
              pbVar4 = pbVar4 + 4;
            } while (pbVar11 != pbVar4);
          }
          pbVar11 = (byte *)0x0;
          do {
            unaff_r11 = *(byte **)(iVar14 + 0x38);
            uVar2 = FUN_0c1a8960(*(undefined4 *)unaff_r4);
            *(undefined4 *)(unaff_r11 + (int)pbVar11 * 4) = uVar2;
            unaff_r10 = (byte *)((int)pbVar11 * 4);
            iVar17 = *(int *)(*(int *)(iVar14 + 0x38) + (int)pbVar11 * 4);
            if (((*(byte *)(iVar14 + 5) & 0x20) != 0) && ((*(byte *)(iVar17 + 5) & 0x18) != 0)) {
              FUN_0c1aa380(*(undefined4 *)unaff_r4,iVar14,iVar17);
              iVar17 = *(int *)(unaff_r10 + *(int *)(iVar14 + 0x38));
            }
            pbVar11 = pbVar11 + 1;
            FUN_0c1b3424(unaff_r4,iVar17,*(undefined4 *)(iVar14 + 0x4c));
          } while (pbVar3 != pbVar11);
        }
        pbVar3 = (byte *)0xffffff;
        do {
          pbVar4 = *(byte **)(unaff_r4 + 4);
          iVar17 = *(int *)pbVar4;
          *(int *)pbVar4 = iVar17 + -1;
          if (iVar17 == 0) {
            pbVar5 = (byte *)FUN_0c1b7c58(*(undefined4 *)(unaff_r4 + 4));
            pbVar15 = pbVar5 + 1;
            uVar1 = CONCAT44(iVar14,unaff_r4);
            if (pbVar15 == (byte *)0x0) goto LAB_0c1b3c3e;
            pbVar15 = (byte *)((uint)pbVar5 & 0xff);
          }
          else {
            pbVar4 = *(byte **)(unaff_r4 + 4);
            pbVar15 = *(byte **)(pbVar4 + 4);
            *(byte **)(pbVar4 + 4) = pbVar15 + 1;
            pbVar5 = (byte *)(uint)*pbVar15;
            pbVar15 = pbVar5;
          }
          if ((byte *)0xfffffe < unaff_r6) goto LAB_0c1b3c36;
          pbVar15 = (byte *)((uint)pbVar15 & 0x7f);
          unaff_r6 = (byte *)((uint)pbVar15 | (int)unaff_r6 << 7);
        } while (-1 < (int)pbVar5 << 0x18);
        uVar2 = FUN_0c1acb30(*(undefined4 *)unaff_r4,unaff_r6,0);
        *(byte **)(iVar14 + 0x18) = unaff_r6;
        *(undefined4 *)(iVar14 + 0x40) = uVar2;
        pbVar4 = unaff_r6;
        pbVar3 = (byte *)FUN_0c1b7ca0(*(undefined4 *)(unaff_r4 + 4),uVar2);
        uVar1 = CONCAT44(iVar14,unaff_r4);
        if (pbVar3 == (byte *)0x0) {
          pbVar11 = (byte *)0xffffff;
          unaff_r6 = (byte *)0x0;
          do {
            pbVar4 = *(byte **)(unaff_r4 + 4);
            pbVar15 = *(byte **)pbVar4;
            *(byte **)pbVar4 = pbVar15 + -1;
            if (pbVar15 == (byte *)0x0) {
              pbVar5 = (byte *)FUN_0c1b7c58(*(undefined4 *)(unaff_r4 + 4));
              uVar1 = CONCAT44(iVar14,unaff_r4);
              if (pbVar5 == (byte *)0xffffffff) goto LAB_0c1b3c3e;
              pbVar15 = (byte *)((uint)pbVar5 & 0xff);
            }
            else {
              pbVar4 = *(byte **)(unaff_r4 + 4);
              pbVar15 = *(byte **)(pbVar4 + 4);
              *(byte **)(pbVar4 + 4) = pbVar15 + 1;
              pbVar5 = (byte *)(uint)*pbVar15;
              pbVar15 = pbVar5;
            }
            if ((byte *)0xfffffe < unaff_r6) goto LAB_0c1b3c36;
            pbVar4 = (byte *)((int)pbVar5 << 0x18);
            unaff_r6 = (byte *)((uint)pbVar15 & 0x7f | (int)unaff_r6 << 7);
          } while (-1 < (int)pbVar4);
          pbVar15 = unaff_r6 + 1;
          uVar1 = uVar40;
          if (pbVar15 < (byte *)0x20000000) {
            iVar17 = FUN_0c1acb30(*(undefined4 *)unaff_r4,(int)unaff_r6 << 3,0);
            *(byte **)(iVar14 + 0x24) = unaff_r6;
            *(int *)(iVar14 + 0x44) = iVar17;
            if (unaff_r6 != (byte *)0x0) {
              pbVar4 = (byte *)0x0;
              unaff_r11 = (byte *)0xffffff;
              puVar22[3] = 0;
              while( true ) {
                pbVar11 = (byte *)0x0;
                puVar22[1] = (int)pbVar4 << 3;
                puVar22[2] = iVar17 + (int)pbVar4 * 8;
                do {
                  iVar17 = **(int **)(unaff_r4 + 4);
                  pbVar4 = (byte *)(iVar17 + -1);
                  **(int **)(unaff_r4 + 4) = (int)pbVar4;
                  if (iVar17 == 0) {
                    pbVar5 = (byte *)FUN_0c1b7c58();
                    pbVar15 = pbVar5 + 1;
                    uVar1 = CONCAT44(iVar14,unaff_r4);
                    if (pbVar15 == (byte *)0x0) goto LAB_0c1b3c3e;
                    pbVar15 = (byte *)((uint)pbVar5 & 0xff);
                  }
                  else {
                    pbVar15 = *(byte **)(*(int *)(unaff_r4 + 4) + 4);
                    pbVar4 = pbVar15 + 1;
                    *(byte **)(*(int *)(unaff_r4 + 4) + 4) = pbVar4;
                    pbVar5 = (byte *)(uint)*pbVar15;
                    pbVar15 = pbVar5;
                  }
                  if ((byte *)0xfffffe < pbVar11) goto LAB_0c1b3c36;
                  pbVar11 = (byte *)((uint)pbVar15 & 0x7f | (int)pbVar11 << 7);
                } while (-1 < (int)pbVar5 << 0x18);
                unaff_r10 = (byte *)0x0;
                *(byte **)puVar22[2] = pbVar11;
                pbVar11 = (byte *)(puVar22[1] + *(int *)(iVar14 + 0x44));
                do {
                  iVar17 = **(int **)(unaff_r4 + 4);
                  pbVar15 = (byte *)(iVar17 + -1);
                  **(int **)(unaff_r4 + 4) = (int)pbVar15;
                  if (iVar17 == 0) {
                    uVar7 = FUN_0c1b7c58();
                    uVar1 = CONCAT44(iVar14,unaff_r4);
                    if (uVar7 == 0xffffffff) goto LAB_0c1b3c3e;
                    uVar9 = uVar7 & 0xff;
                  }
                  else {
                    pbVar5 = *(byte **)(*(int *)(unaff_r4 + 4) + 4);
                    pbVar15 = pbVar5 + 1;
                    *(byte **)(*(int *)(unaff_r4 + 4) + 4) = pbVar15;
                    uVar7 = (uint)*pbVar5;
                    uVar9 = uVar7;
                  }
                  if ((byte *)0xfffffe < unaff_r10) goto LAB_0c1b3c36;
                  pbVar4 = (byte *)(uVar7 << 0x18);
                  unaff_r10 = (byte *)(uVar9 & 0x7f | (int)unaff_r10 << 7);
                } while (-1 < (int)pbVar4);
                iVar17 = puVar22[3];
                *(byte **)(pbVar11 + 4) = unaff_r10;
                pbVar4 = (byte *)(iVar17 + 1);
                puVar22[3] = pbVar4;
                if (unaff_r6 == pbVar4) break;
                iVar17 = *(int *)(iVar14 + 0x44);
              }
            }
            unaff_r6 = (byte *)0x0;
            pbVar11 = (byte *)0xffffff;
            do {
              pbVar4 = *(byte **)(unaff_r4 + 4);
              iVar17 = *(int *)pbVar4;
              *(int *)pbVar4 = iVar17 + -1;
              if (iVar17 == 0) {
                pbVar5 = (byte *)FUN_0c1b7c58(*(undefined4 *)(unaff_r4 + 4));
                pbVar15 = pbVar5 + 1;
                uVar1 = CONCAT44(iVar14,unaff_r4);
                if (pbVar15 == (byte *)0x0) goto LAB_0c1b3c3e;
                pbVar15 = (byte *)((uint)pbVar5 & 0xff);
              }
              else {
                pbVar4 = *(byte **)(unaff_r4 + 4);
                pbVar15 = *(byte **)(pbVar4 + 4);
                *(byte **)(pbVar4 + 4) = pbVar15 + 1;
                pbVar5 = (byte *)(uint)*pbVar15;
                pbVar15 = pbVar5;
              }
              if ((byte *)0xfffffe < unaff_r6) goto LAB_0c1b3c36;
              unaff_r6 = (byte *)((uint)pbVar15 & 0x7f | (int)unaff_r6 << 7);
            } while (-1 < (int)pbVar5 << 0x18);
            pbVar15 = (byte *)0x15555555;
            pbVar4 = unaff_r6 + 1;
            uVar1 = uVar40;
            if (pbVar4 < (byte *)0x15555556) {
              pbVar11 = (byte *)((int)unaff_r6 * 0xc);
              puVar6 = (undefined4 *)FUN_0c1acb30(*(undefined4 *)unaff_r4,pbVar11,0);
              *(byte **)(iVar14 + 0x20) = unaff_r6;
              *(undefined4 **)(iVar14 + 0x48) = puVar6;
              if (unaff_r6 != (byte *)0x0) {
                *puVar6 = 0;
                if (unaff_r6 != (byte *)0x1) {
                  pbVar4 = (byte *)0xc;
                  do {
                    pbVar15 = pbVar4 + *(int *)(iVar14 + 0x48);
                    pbVar15[0] = 0;
                    pbVar15[1] = 0;
                    pbVar15[2] = 0;
                    pbVar15[3] = 0;
                    pbVar4 = pbVar4 + 0xc;
                  } while (pbVar11 != pbVar4);
                }
                unaff_r11 = (byte *)0xffffff;
                puVar22[3] = 0;
                do {
                  iVar17 = puVar22[3];
                  unaff_r10 = (byte *)(iVar17 * 3);
                  puVar22[1] = *(undefined4 *)(iVar14 + 0x48);
                  puVar22[2] = iVar17 * 0xc;
                  uVar2 = FUN_0c1b3350(unaff_r4,iVar14);
                  iVar12 = puVar22[2];
                  *(undefined4 *)(puVar22[1] + iVar17 * 0xc) = uVar2;
                  pbVar11 = (byte *)0x0;
                  puVar22[1] = *(int *)(iVar14 + 0x48) + iVar12;
                  do {
                    pbVar4 = (byte *)**(undefined4 **)(unaff_r4 + 4);
                    pbVar15 = pbVar4 + -1;
                    **(undefined4 **)(unaff_r4 + 4) = pbVar15;
                    if (pbVar4 == (byte *)0x0) {
                      pbVar5 = (byte *)FUN_0c1b7c58();
                      uVar1 = CONCAT44(iVar14,unaff_r4);
                      if (pbVar5 == (byte *)0xffffffff) goto LAB_0c1b3c3e;
                      pbVar4 = (byte *)((uint)pbVar5 & 0xff);
                    }
                    else {
                      pbVar4 = *(byte **)(*(int *)(unaff_r4 + 4) + 4);
                      pbVar15 = pbVar4 + 1;
                      *(byte **)(*(int *)(unaff_r4 + 4) + 4) = pbVar15;
                      pbVar5 = (byte *)(uint)*pbVar4;
                      pbVar4 = pbVar5;
                    }
                    if ((byte *)0xfffffe < pbVar11) goto LAB_0c1b3c36;
                    pbVar11 = (byte *)((uint)pbVar4 & 0x7f | (int)pbVar11 << 7);
                    pbVar4 = (byte *)((int)pbVar5 << 0x18);
                  } while (-1 < (int)pbVar4);
                  unaff_r10 = (byte *)0x0;
                  *(byte **)(puVar22[1] + 4) = pbVar11;
                  pbVar11 = (byte *)(puVar22[2] + *(int *)(iVar14 + 0x48));
                  do {
                    iVar17 = **(int **)(unaff_r4 + 4);
                    **(int **)(unaff_r4 + 4) = iVar17 + -1;
                    if (iVar17 == 0) {
                      uVar7 = FUN_0c1b7c58();
                      pbVar15 = (byte *)(uVar7 + 1);
                      uVar1 = CONCAT44(iVar14,unaff_r4);
                      if (pbVar15 == (byte *)0x0) goto LAB_0c1b3c3e;
                      uVar9 = uVar7 & 0xff;
                    }
                    else {
                      pbVar5 = *(byte **)(*(int *)(unaff_r4 + 4) + 4);
                      pbVar15 = pbVar5 + 1;
                      *(byte **)(*(int *)(unaff_r4 + 4) + 4) = pbVar15;
                      uVar7 = (uint)*pbVar5;
                      uVar9 = uVar7;
                    }
                    if ((byte *)0xfffffe < unaff_r10) goto LAB_0c1b3c36;
                    unaff_r10 = (byte *)(uVar9 & 0x7f | (int)unaff_r10 << 7);
                  } while (-1 < (int)(uVar7 << 0x18));
                  iVar17 = puVar22[3];
                  *(byte **)(pbVar11 + 8) = unaff_r10;
                  puVar22[3] = (byte *)(iVar17 + 1);
                } while (unaff_r6 != (byte *)(iVar17 + 1));
              }
              unaff_r6 = (byte *)0xffffff;
              do {
                pbVar15 = (byte *)**(undefined4 **)(unaff_r4 + 4);
                **(undefined4 **)(unaff_r4 + 4) = pbVar15 + -1;
                if (pbVar15 == (byte *)0x0) {
                  pbVar5 = (byte *)FUN_0c1b7c58(*(undefined4 *)(unaff_r4 + 4));
                  pbVar4 = pbVar5 + 1;
                  uVar1 = CONCAT44(iVar14,unaff_r4);
                  if (pbVar4 == (byte *)0x0) goto LAB_0c1b3c3e;
                  pbVar15 = (byte *)((uint)pbVar5 & 0xff);
                }
                else {
                  pbVar4 = *(byte **)(unaff_r4 + 4);
                  pbVar15 = *(byte **)(pbVar4 + 4);
                  *(byte **)(pbVar4 + 4) = pbVar15 + 1;
                  pbVar5 = (byte *)(uint)*pbVar15;
                  pbVar15 = pbVar5;
                }
                if ((byte *)0xfffffe < pbVar3) goto LAB_0c1b3c36;
                pbVar3 = (byte *)((uint)pbVar15 & 0x7f | (int)pbVar3 << 7);
                if ((int)pbVar5 << 0x18 < 0) {
                  if (pbVar3 != (byte *)0x0) {
                    pbVar11 = (byte *)0x0;
                    do {
                      iVar17 = *(int *)(iVar14 + 0x3c);
                      pbVar5 = (byte *)FUN_0c1b3350(unaff_r4,iVar14);
                      *(byte **)(iVar17 + (int)pbVar11 * 8) = pbVar5;
                      pbVar11 = pbVar11 + 1;
                    } while (pbVar3 != pbVar11);
                  }
                  return pbVar5;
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
  if (-1 < (int)((uint)*(byte *)(unaff_r5 + 5) << 0x1a)) {
    return pbVar3;
  }
  cVar37 = (pbVar3[5] & 0x18) == 0;
LAB_0c1b33d0:
  if (cVar37 != '\0') {
    return pbVar3;
  }
  FUN_0c1aa380(unaff_r6,unaff_r5,pbVar3);
  return pbVar3;
LAB_0c1b3c36:
  FUN_0c1b3314((int)uVar40,0x2cbbd964);
  uVar1 = uVar40;
LAB_0c1b3c3e:
  FUN_0c1b3314((int)uVar1,0x2cbbd954);
LAB_0c1b3c46:
  FUN_0c1aca44();
  uVar40 = uVar1;
code_r0x0c1b3c4a:
  pbVar19 = (byte *)uVar40;
  uVar2 = 0xc1b3c53;
  uVar41 = FUN_0c1b3314(pbVar19,0x2cbbd978);
  pbVar5 = (byte *)uVar41;
  pbVar4[(int)((ulonglong)uVar40 >> 0x20)] = (byte)((ulonglong)uVar40 >> 0x20);
  pbVar20 = (byte *)((int)pbVar4 >> 0x15);
  puVar16 = (undefined1 *)puVar10;
  if (((int)pbVar4 >> 0x14 & 1U) == 0 || pbVar20 == (byte *)0x0) goto LAB_0c1b3d24;
  if (pbVar19 < (byte *)0xbc) goto LAB_0c1b3d08;
  bVar36 = pbVar19 == (byte *)0xbb;
  if (pbVar19 < (byte *)0xbc) goto LAB_0c1b3d54;
  *(undefined4 *)((int)puVar10 + -4) = uVar2;
  *(undefined4 **)((int)puVar10 + -8) = puVar22;
  *(byte **)((int)puVar10 + -0xc) = pbVar20;
  *(byte **)((int)puVar10 + -0x10) = pbVar19;
  puVar34 = (undefined1 *)((int)puVar10 + -0x48);
  puVar33 = (undefined1 *)((int)puVar10 + -0x48);
  puVar6 = (undefined4 *)((int)puVar10 + -0x48);
  puVar21 = (undefined4 *)((int)puVar10 + -0x48);
  pbVar15 = (byte *)(uint)*pbVar4;
  if ((pbVar15 == (byte *)0x40) || (pbVar15 == (byte *)0x3d)) {
    pbVar4 = pbVar4 + 1;
  }
  else if (pbVar15 == (byte *)0x1b) {
    pbVar4 = (byte *)0x2cbbd998;
  }
  *(undefined8 *)((int)puVar10 + -0x34) = uVar41;
  *(byte **)((int)puVar10 + -0x2c) = pbVar4;
  pbVar20 = (byte *)func_0x0c5975d8(0x2cbbd22d);
  pbVar4 = pbVar20;
  iVar14 = FUN_0c1b7ca0(*(undefined4 *)((int)puVar10 + -0x30),(undefined1 *)((int)puVar10 + -0x28));
  pbVar19 = pbVar5;
  puVar22 = (undefined4 *)((int)puVar10 + -0x48);
  puVar16 = (undefined1 *)((int)puVar10 + -0x48);
  if (iVar14 != 0) goto LAB_0c1b3e6c;
  pbVar4 = pbVar20;
  iVar14 = FUN_0ca4ed90(0x2cbbd22d,(undefined1 *)((int)puVar10 + -0x28));
  if (iVar14 != 0) goto LAB_0c1b3e8a;
  pbVar4 = *(byte **)((int)puVar10 + -0x30);
  iVar14 = *(int *)pbVar4;
  *(int *)pbVar4 = iVar14 + -1;
  if (iVar14 == 0) {
    pbVar8 = *(byte **)((int)puVar10 + -0x30);
    pbVar15 = (byte *)0x0;
    puVar6 = (undefined4 *)((int)puVar10 + -0x48);
    puVar33 = (undefined1 *)((int)puVar10 + -0x48);
    goto LAB_0c1b3e0c;
  }
  pbVar4 = *(byte **)((int)puVar10 + -0x30);
  pbVar15 = *(byte **)(pbVar4 + 4);
  *(byte **)(pbVar4 + 4) = pbVar15 + 1;
  bVar13 = *pbVar15;
LAB_0c1b3cd0:
  pbVar5 = pbVar19;
  puVar22 = puVar6;
  puVar34 = puVar33;
  if (bVar13 != 0x54) goto LAB_0c1b3e94;
  pbVar15 = *(byte **)puVar6[6];
  *(byte **)puVar6[6] = pbVar15 + -1;
  puVar16 = puVar33;
  if (pbVar15 == (byte *)0x0) {
    iVar14 = FUN_0c1b7c58(puVar6[6]);
    pbVar4 = (byte *)(iVar14 + 1);
    if (pbVar4 == (byte *)0x0) goto LAB_0c1b3e6c;
    bVar13 = (byte)iVar14;
  }
  else {
    pbVar4 = (byte *)puVar6[6];
    pbVar15 = *(byte **)(pbVar4 + 4);
    *(byte **)(pbVar4 + 4) = pbVar15 + 1;
    bVar13 = *pbVar15;
  }
  if (bVar13 != 0) goto LAB_0c1b3ebc;
  pbVar20 = (byte *)func_0x0c5975d8(0x2cbbd234);
  pbVar4 = pbVar20;
  pbVar5 = (byte *)FUN_0c1b7ca0(puVar6[6],puVar6 + 0xb);
LAB_0c1b3d08:
  if (pbVar5 != (byte *)0x0) goto LAB_0c1b3e6c;
  pbVar4 = pbVar20;
  iVar14 = FUN_0ca4ed90(0x2cbbd234,puVar22 + 0xb);
  if (iVar14 != 0) goto LAB_0c1b3eb2;
  pbVar4 = (byte *)puVar22[6];
  pbVar15 = *(byte **)pbVar4;
LAB_0c1b3d24:
  *(byte **)pbVar4 = pbVar15 + -1;
  if (pbVar15 == (byte *)0x0) {
    iVar14 = FUN_0c1b7c58(puVar22[6]);
    pbVar15 = (byte *)(iVar14 + 1);
    if (pbVar15 == (byte *)0x0) goto LAB_0c1b3e6c;
    bVar13 = (byte)iVar14;
  }
  else {
    pbVar4 = (byte *)puVar22[6];
    pbVar15 = *(byte **)(pbVar4 + 4);
    *(byte **)(pbVar4 + 4) = pbVar15 + 1;
    bVar13 = *pbVar15;
  }
  if (bVar13 != 4) goto LAB_0c1b3e76;
  pbVar4 = (byte *)puVar22[6];
  pbVar15 = *(byte **)pbVar4;
  *(byte **)pbVar4 = pbVar15 + -1;
  if (pbVar15 == (byte *)0x0) {
    iVar14 = FUN_0c1b7c58(puVar22[6]);
    pbVar20 = (byte *)(iVar14 + 1);
    if (pbVar20 == (byte *)0x0) goto LAB_0c1b3e6c;
    bVar13 = (byte)iVar14;
  }
  else {
    pbVar4 = (byte *)puVar22[6];
    pbVar15 = *(byte **)(pbVar4 + 4);
    *(byte **)(pbVar4 + 4) = pbVar15 + 1;
    bVar13 = *pbVar15;
  }
  bVar36 = bVar13 == 8;
LAB_0c1b3d54:
  pbVar5 = pbVar19;
  puVar21 = puVar22;
  puVar34 = puVar16;
  if (!bVar36) goto LAB_0c1b3e80;
  pbVar4 = (byte *)puVar22[6];
  iVar14 = *(int *)pbVar4;
  *(int *)pbVar4 = iVar14 + -1;
  if (iVar14 == 0) {
    pbVar8 = (byte *)puVar22[6];
    pbVar15 = (byte *)0x0;
    goto LAB_0c1b3e44;
  }
  pbVar4 = (byte *)puVar22[6];
  pbVar15 = *(byte **)(pbVar4 + 4);
  *(byte **)(pbVar4 + 4) = pbVar15 + 1;
  bVar13 = *pbVar15;
LAB_0c1b3d6e:
  pbVar20 = (byte *)(uint)bVar13;
  puVar16 = puVar34;
  if (pbVar20 != (byte *)0x8) goto LAB_0c1b3ec6;
  pbVar4 = pbVar20;
  iVar14 = FUN_0c1b7ca0(puVar22[6],puVar22 + 2);
  pbVar19 = pbVar5;
  if (iVar14 == 0) {
    pbVar4 = (byte *)puVar22[3];
    pbVar15 = (byte *)(puVar22[2] - 0x5678 | (uint)pbVar4);
    if (pbVar15 != (byte *)0x0) goto LAB_0c1b3ea8;
    pbVar4 = pbVar20;
    iVar14 = FUN_0c1b7ca0(puVar22[6],puVar22);
    if (iVar14 == 0) {
      pbVar4 = (byte *)0x0;
      pbVar15 = (byte *)0x40772800;
      iVar14 = FUN_0ca9d8dc(*puVar22,puVar22[1]);
      if (iVar14 == 0) goto LAB_0c1b3e9e;
      pbVar15 = *(byte **)puVar22[6];
      *(byte **)puVar22[6] = pbVar15 + -1;
      if (pbVar15 == (byte *)0x0) {
        iVar14 = FUN_0c1b7c58(puVar22[6]);
        pbVar4 = (byte *)(iVar14 + 1);
        if (pbVar4 == (byte *)0x0) goto LAB_0c1b3e6c;
        uVar38 = (undefined1)iVar14;
      }
      else {
        puVar16 = *(undefined1 **)(puVar22[6] + 4);
        *(undefined1 **)(puVar22[6] + 4) = puVar16 + 1;
        uVar38 = *puVar16;
      }
      pbVar3 = (byte *)FUN_0c1a8618(pbVar5,uVar38);
      piVar18 = *(int **)(pbVar5 + 0xc);
      *(undefined1 *)(piVar18 + 2) = 0x46;
      *piVar18 = (int)pbVar3;
      FUN_0c1a67f4(pbVar5);
      iVar14 = FUN_0c1a8960(pbVar5);
      *(int *)(pbVar3 + 0xc) = iVar14;
      if (((int)((uint)pbVar3[5] << 0x1a) < 0) && ((*(byte *)(iVar14 + 5) & 0x18) != 0)) {
        FUN_0c1aa380(pbVar5,pbVar3,iVar14);
        iVar14 = *(int *)(pbVar3 + 0xc);
      }
      FUN_0c1b3424(puVar22 + 5,iVar14,0);
      return pbVar3;
    }
  }
LAB_0c1b3e6c:
  FUN_0c1b3314(puVar22 + 5,0x2cbbd954);
LAB_0c1b3e76:
  FUN_0c1b3334(puVar22 + 5,0x2cbbd9e0);
  pbVar5 = pbVar19;
  puVar21 = puVar22;
  puVar34 = puVar16;
LAB_0c1b3e80:
  FUN_0c1b3334(puVar21 + 5,0x2cbbd9ec);
LAB_0c1b3e8a:
  FUN_0c1b3314(puVar21 + 5,0x2cbbd9a8);
  puVar22 = puVar21;
LAB_0c1b3e94:
  FUN_0c1b3314(puVar22 + 5,0x2cbbd9bc);
LAB_0c1b3e9e:
  uVar41 = CONCAT44(0x2cbbda1c,puVar22 + 5);
  puVar16 = puVar34;
LAB_0c1b3ea4:
  FUN_0c1b3314((int)uVar41,(int)((ulonglong)uVar41 >> 0x20));
  pbVar19 = pbVar5;
LAB_0c1b3ea8:
  do {
    FUN_0c1b3314(puVar22 + 5,0x2cbbda04);
LAB_0c1b3eb2:
    FUN_0c1b3314(puVar22 + 5,0x2cbbd9d0);
LAB_0c1b3ebc:
    FUN_0c1b3314(puVar22 + 5,0x2cbbda0c);
    pbVar5 = pbVar19;
LAB_0c1b3ec6:
    puVar10 = (undefined4 *)0x2cbbd9f8;
    while( true ) {
      uVar2 = 0xc1b3ed1;
      uVar41 = FUN_0c1b3334(puVar22 + 5,puVar10);
      puVar10 = (undefined4 *)((ulonglong)uVar41 >> 0x20);
      pbVar8 = (byte *)uVar41;
      puVar22 = (undefined4 *)((uint)puVar22 ^ (uint)unaff_r6);
      pbVar19 = pbVar5;
      puVar6 = puVar22;
      puVar33 = puVar16;
      if (puVar22 == (undefined4 *)0x0) goto LAB_0c1b3e0c;
      if ((byte *)0xba < pbVar5) goto LAB_0c1b3f3a;
      bVar36 = pbVar5 == (byte *)0xbb;
      if ((byte *)0xba < pbVar5) goto LAB_0c1b3f4c;
      bVar36 = pbVar5 == (byte *)0xbb;
      if (pbVar5 < (byte *)0xbc) goto LAB_0c1b3f90;
      pbVar19 = pbVar4;
      if (pbVar5 < (byte *)0xbc) break;
      if ((byte *)0xbb < pbVar5) {
        if (pbVar5 < (byte *)0xbc) goto LAB_0c1b3e44;
        if (pbVar5 < (byte *)0xbc) goto LAB_0c1b3e6c;
        bVar36 = (byte *)0xba < pbVar5;
        if (0xba < (int)pbVar5) goto LAB_0c1b3f34;
        bVar36 = (int)(pbVar5 + -0xbb) < 0;
        goto LAB_0c1b3efc;
      }
    }
  } while( true );
LAB_0c1b3e0c:
  iVar14 = FUN_0c1b7c58(pbVar8);
  puVar22 = puVar6;
  puVar16 = puVar33;
  if (iVar14 != -1) {
    bVar13 = (byte)iVar14;
    goto LAB_0c1b3cd0;
  }
  goto LAB_0c1b3e6c;
LAB_0c1b3e44:
  iVar14 = FUN_0c1b7c58(pbVar8);
  pbVar19 = pbVar5;
  if (iVar14 != -1) goto code_r0x0c1b3e4c;
  goto LAB_0c1b3e6c;
code_r0x0c1b3e4c:
  bVar13 = (byte)iVar14;
  puVar34 = puVar16;
  goto LAB_0c1b3d6e;
LAB_0c1b3efc:
  if (bVar36 == SBORROW4((int)pbVar5,0xbb)) goto LAB_0c1b3f08;
  if ((byte *)0xbb < pbVar5) {
    if ((int)pbVar5 < 0xbb) {
      bVar36 = (int)(pbVar5 + -0xbb) < 0;
      goto LAB_0c1b3f08;
    }
    pbVar8 = (byte *)(uint)*(ushort *)(pbVar8 + 8);
    goto code_r0x0c1b3f1e;
  }
  goto LAB_0c1b3ea4;
LAB_0c1b3f08:
  if ((byte *)0xbb < pbVar5) {
    *(undefined4 *)(puVar16 + -4) = uVar2;
    *(byte **)(puVar16 + -8) = unaff_r11;
    *(byte **)(puVar16 + -0xc) = unaff_r10;
    *(byte **)(puVar16 + -0x10) = pbVar11;
    *(byte **)(puVar16 + -0x14) = pbVar3;
    *(undefined4 **)(puVar16 + -0x18) = puVar22;
    *(byte **)(puVar16 + -0x1c) = unaff_r6;
    *(byte **)(puVar16 + -0x20) = pbVar20;
    *(byte **)(puVar16 + -0x24) = pbVar5;
    *(byte **)(puVar16 + -0x28) = pbVar15;
    pbVar15 = (byte *)(uint)*(byte *)(puVar10 + 2);
    unaff_r10 = (byte *)*puVar10;
    unaff_r11 = (byte *)puVar10[1];
    pbVar5 = unaff_r10;
    pbVar20 = unaff_r11;
    if (pbVar8[8] == 3) {
      pbVar3 = *(byte **)pbVar8;
      unaff_r6 = *(byte **)(pbVar8 + 4);
      if (pbVar15 == (byte *)0x3) {
        return (byte *)(uint)((int)(unaff_r11 + (-(uint)(unaff_r10 < pbVar3) - (int)unaff_r6)) < 0
                             == (SBORROW4((int)unaff_r11,(int)unaff_r6) !=
                                SBORROW4((int)unaff_r11 - (int)unaff_r6,(uint)(unaff_r10 < pbVar3)))
                             );
      }
      pbVar11 = unaff_r6 + 0x200000;
      if (pbVar11 < (byte *)0x400000 || 0x400000U - (int)pbVar11 < (uint)(pbVar3 == (byte *)0x0)) {
        uVar41 = FUN_0ca9d3b0(pbVar3,unaff_r6,pbVar11,
                              (0x400000 - (int)pbVar11) - (uint)(pbVar3 != (byte *)0x0));
        pbVar8 = (byte *)FUN_0ca9d904((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),unaff_r10,
                                      unaff_r11);
        if (pbVar8 != (byte *)0x0) {
          pbVar8 = (byte *)0x1;
        }
      }
      else {
        uVar41 = FUN_0caa4820(unaff_r10);
        pbVar20 = (byte *)((ulonglong)uVar41 >> 0x20);
        pbVar5 = (byte *)uVar41;
        iVar14 = FUN_0ca9d918(pbVar5,pbVar20,0,0xc3e00000);
        bVar36 = iVar14 == 0;
LAB_0c1b3f90:
        if ((bVar36) || (iVar14 = FUN_0ca9d8f0(pbVar5,pbVar20,0,0x43e00000), iVar14 == 0)) {
          pbVar3 = (byte *)FUN_0ca9d92c(unaff_r10,unaff_r11,0,0);
          if (pbVar3 != (byte *)0x0) {
            pbVar3 = (byte *)0x1;
          }
          return pbVar3;
        }
        uVar41 = FUN_0ca9de14(pbVar5,pbVar20);
        iVar14 = (int)((ulonglong)uVar41 >> 0x20);
        bVar36 = (byte *)uVar41 < pbVar3;
        pbVar8 = (byte *)(uint)((int)((iVar14 - (int)unaff_r6) - (uint)bVar36) < 0 ==
                               (SBORROW4(iVar14,(int)unaff_r6) !=
                               SBORROW4(iVar14 - (int)unaff_r6,(uint)bVar36)));
      }
    }
    else {
code_r0x0c1b3f1e:
      uVar41 = CONCAT44(pbVar20,pbVar5);
      pbVar3 = *(byte **)pbVar8;
      pbVar11 = *(byte **)(pbVar8 + 4);
      if (pbVar15 != (byte *)0x13) {
        bVar36 = pbVar20 + 0x200000 < (byte *)0x400000 ||
                 0x400000U - (int)(pbVar20 + 0x200000) < (uint)(pbVar5 == (byte *)0x0);
LAB_0c1b3f34:
        uVar41 = CONCAT44(pbVar20,pbVar5);
        if (!bVar36) {
          uVar41 = FUN_0caa4820(pbVar3);
          uVar2 = (undefined4)((ulonglong)uVar41 >> 0x20);
          iVar14 = FUN_0ca9d8dc(pbVar3,pbVar11,(int)uVar41,uVar2);
          if (iVar14 == 0) {
            uVar41 = FUN_0ca9d0a0((int)uVar41,uVar2,0,0x3ff00000);
          }
          uVar35 = (undefined4)((ulonglong)uVar41 >> 0x20);
          uVar2 = (undefined4)uVar41;
          iVar14 = FUN_0ca9d918(uVar2,uVar35,0,0xc3e00000);
          if ((iVar14 != 0) && (iVar14 = FUN_0ca9d8f0(uVar2,uVar35,0,0x43e00000), iVar14 != 0)) {
            uVar41 = FUN_0ca9de14(uVar2,uVar35);
            iVar14 = (int)((ulonglong)uVar41 >> 0x20);
            bVar36 = pbVar5 < (byte *)uVar41;
            return (byte *)(uint)((int)(pbVar20 + (-(uint)bVar36 - iVar14)) < 0 ==
                                 (SBORROW4((int)pbVar20,iVar14) !=
                                 SBORROW4((int)pbVar20 - iVar14,(uint)bVar36)));
          }
          pbVar3 = (byte *)FUN_0ca9d8f0(pbVar3,pbVar11,0,0);
          if (pbVar3 != (byte *)0x0) {
            pbVar3 = (byte *)0x1;
          }
          return pbVar3;
        }
LAB_0c1b3f3a:
        uVar41 = FUN_0ca9d3b0((int)uVar41,(int)((ulonglong)uVar41 >> 0x20));
      }
      pbVar8 = (byte *)FUN_0ca9d904(pbVar3,pbVar11,(int)uVar41,(int)((ulonglong)uVar41 >> 0x20));
      bVar36 = pbVar8 == (byte *)0x0;
LAB_0c1b3f4c:
      if (!bVar36) {
        pbVar8 = (byte *)0x1;
      }
    }
    return pbVar8;
  }
  goto LAB_0c1b3efc;
}


