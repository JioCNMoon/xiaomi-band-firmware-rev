// FUN_0c16aa00 @ 0xc16aa00  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0c16b18e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c16b19c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c16b192) */
/* WARNING: Removing unreachable block (ram,0x0c16b1a0) */

void FUN_0c16aa00(int param_1)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int **ppiVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  bool bVar24;
  undefined1 auStack_e0 [4];
  uint uStack_dc;
  uint uStack_d8;
  code *pcStack_d4;
  uint uStack_d0;
  uint *puStack_cc;
  undefined1 *puStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  int *piStack_bc;
  int iStack_b8;
  uint uStack_b4;
  int *piStack_b0;
  code *pcStack_ac;
  code *pcStack_a8;
  code *pcStack_a4;
  code *pcStack_a0;
  int iStack_9c;
  int iStack_98;
  uint uStack_94;
  code *pcStack_90;
  code *pcStack_8c;
  int iStack_88;
  uint uStack_84;
  int *piStack_80;
  uint uStack_7c;
  int *piStack_78;
  int *piStack_74;
  undefined1 uStack_6c;
  char cStack_6b;
  undefined1 uStack_6a;
  byte bStack_69;
  int iStack_68;
  int iStack_64;
  uint uStack_60;
  int iStack_5c;
  int iStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  int *piStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  int iStack_30;
  byte bStack_2c;
  
  uStack_44 = func_0x0c195d2c(param_1,0,0x7d);
  bStack_69 = ~(byte)uStack_44 & 1 | (byte)(((uStack_44 << 0x1d) >> 0x1f) << 1) |
              (byte)(((uStack_44 << 0x1c) >> 0x1f) << 2) | bStack_69 & 0xf8;
  uStack_44 = func_0x0c195d2c(param_1,0,0x7e);
  uStack_6c = (undefined1)uStack_44;
  uStack_44 = func_0x0c195d2c(param_1,0,0x7f);
  cStack_6b = (char)uStack_44;
  uStack_44 = func_0x0c195d2c(param_1,0,0x80);
  uVar22 = uStack_44 & 0xff;
  uStack_6a = (undefined1)uStack_44;
  uStack_44 = func_0x0c195d2c(param_1,0,0x27);
  bVar2 = bStack_69;
  uVar16 = (uint)bStack_69;
  uStack_b4 = uStack_44 & 0xff;
  bVar1 = bStack_69 & 1;
  uVar21 = uVar16 & 1;
  if ((bStack_69 & 1) == 0) {
    uStack_d0 = func_0x0c195d2c(param_1,uVar21,0x15);
    uStack_44 = uStack_d0;
    uStack_94 = func_0x0c195d2c(param_1,uVar21,0x14);
    uStack_44 = uStack_94;
    iStack_b8 = FUN_0c13f554(param_1);
  }
  else {
    uStack_d0 = func_0x0c195d2c(param_1,0,0x14);
    uStack_44 = uStack_d0;
    uStack_94 = func_0x0c195d2c(param_1,0,0x15);
    uStack_44 = uStack_94;
    iStack_b8 = FUN_0c13f4f0(param_1);
  }
  uVar4 = func_0x0c195d2c(param_1,0,0x30);
  uStack_44 = uVar4;
  uVar5 = func_0x0c195d2c(param_1,0,0x34);
  uStack_44 = uVar5;
  uStack_44 = func_0x0c195d2c(param_1,0,0x12);
  uVar18 = uStack_44;
  if ((uVar5 & 4) != 0) {
    uVar18 = uStack_44 + uVar4;
  }
  uStack_44 = func_0x0c195d2c(param_1,0,0x10);
  iVar8 = *(int *)(param_1 + 0x20);
  uVar12 = uStack_44;
  if ((uVar5 & 2) != 0) {
    uVar12 = uStack_44 + uVar4;
  }
  iStack_68 = FUN_0c1416f0(param_1);
  iVar13 = *(int *)(param_1 + 0x1c);
  iStack_68 = (uVar12 + iVar8) - iStack_68;
  iVar8 = FUN_0c1416dc(param_1);
  iVar8 = (uVar18 + iVar13) - iVar8;
  uVar16 = uVar16 & 4;
  iStack_64 = iVar8;
  if (bVar1 == 0) {
    uVar18 = func_0x0c195d2c(param_1,uVar21,1);
    uStack_44 = uVar18;
    uStack_d8 = func_0x0c195d2c(param_1,uVar21,2);
    uStack_44 = uStack_d8;
    if ((uVar18 == 0x200007d1) && ((*(byte *)(param_1 + 0x33) & 8) == 0)) {
      if (uStack_b4 != 1) {
        piStack_74 = &iStack_64;
        goto LAB_0c16b33a;
      }
LAB_0c16b350:
      piStack_74 = &iStack_64;
      uVar22 = 1;
LAB_0c16ab82:
      uVar4 = uStack_d0;
      uStack_60 = 0;
      uVar5 = (uint)*(ushort *)(*(int *)(param_1 + 8) + 0x34);
      uStack_d8 = uStack_44;
      if ((bVar2 & 4) == 0) {
        uVar19 = uVar16;
        uVar12 = uVar16;
        if (uVar5 != 0) {
LAB_0c16ab96:
          uVar19 = 0;
          uVar12 = 0;
          puStack_c8 = &uStack_6c;
          puStack_cc = &uStack_44;
          do {
            bStack_2c = bStack_2c & 0xfe;
            uVar16 = FUN_0c16a734(param_1,puStack_c8,uVar16,iStack_b8);
            uVar19 = uVar19 + 1;
            uVar12 = uVar12 + uStack_44 + uVar4;
          } while (uVar16 < *(ushort *)(*(int *)(param_1 + 8) + 0x34));
          uVar21 = bStack_69 & 1;
          uVar16 = bStack_69 & 4;
          if (uVar19 != 0) {
            uVar12 = uVar12 - uStack_d0;
          }
        }
      }
      else {
        uVar16 = uVar5 - 1;
        if (uVar5 != 0) goto LAB_0c16ab96;
        uVar16 = 4;
        uVar19 = 0;
        uVar12 = 0;
      }
      if (uVar21 == 0) {
        uVar6 = FUN_0c13f4f0(param_1);
      }
      else {
        uVar6 = FUN_0c13f554();
      }
      FUN_0c16a63c(uVar22,uVar6,uVar12,uVar19);
      iVar13 = *(int *)(param_1 + 8);
      uVar22 = uVar12;
      if (uVar16 != 0) goto LAB_0c16ac20;
LAB_0c16b270:
      if (uStack_b4 != 1) goto LAB_0c16b278;
      uStack_84 = uVar16;
      if (uVar21 != 0) goto LAB_0c16b38e;
      uStack_84 = 0;
LAB_0c16b386:
      iVar8 = *piStack_74 + uVar12;
    }
    else {
      if (uStack_b4 != 1) {
        piStack_74 = &iStack_64;
        goto joined_r0x0c16b260;
      }
      if (uVar22 == 0) goto LAB_0c16b350;
      uStack_60 = 0;
      if (uVar22 != 1) {
        piStack_74 = &iStack_64;
        goto LAB_0c16ab82;
      }
      iVar13 = *(int *)(param_1 + 8);
      if ((bVar2 & 4) != 0) {
        piStack_74 = &iStack_64;
        goto LAB_0c16b374;
      }
      piStack_74 = &iStack_64;
      uStack_84 = uVar16;
    }
    *piStack_74 = iVar8;
LAB_0c16b38e:
    if ((int)(uint)*(ushort *)(iVar13 + 0x34) <= (int)uStack_84) goto LAB_0c16afda;
LAB_0c16ac2e:
    if (uStack_84 == 0xffffffff) goto LAB_0c16afda;
  }
  else {
    uVar18 = func_0x0c195d2c(param_1,0,1);
    uStack_44 = uVar18;
    uStack_d8 = func_0x0c195d2c(param_1,0,2);
    if ((uStack_d8 != 0x200007d1) ||
       (uStack_60 = *(byte *)(param_1 + 0x33) & 4, (*(byte *)(param_1 + 0x33) & 4) != 0)) {
      piStack_74 = &iStack_68;
joined_r0x0c16b260:
      uStack_44 = uStack_d8;
      if (uVar22 != 0) goto LAB_0c16ab82;
      uStack_60 = 0;
      iVar13 = *(int *)(param_1 + 8);
      uVar12 = 0;
      uVar22 = 0;
      if ((bVar2 & 4) == 0) goto LAB_0c16b270;
LAB_0c16ac20:
      uStack_84 = *(ushort *)(iVar13 + 0x34) - 1;
      if (uStack_b4 == 1) {
LAB_0c16b37e:
        uVar12 = uVar22;
        if (uVar21 == 0) goto LAB_0c16b386;
      }
      goto LAB_0c16ac2e;
    }
    uStack_44 = uStack_d8;
    if (uStack_b4 == 1) {
      iVar13 = *(int *)(param_1 + 8);
      if ((bVar2 & 4) != 0) {
        piStack_74 = &iStack_68;
        uVar21 = 1;
LAB_0c16b374:
        uVar22 = 0;
        uStack_84 = *(ushort *)(iVar13 + 0x34) - 1;
        uStack_d8 = uStack_44;
        goto LAB_0c16b37e;
      }
      piStack_74 = &iStack_68;
      uStack_84 = uVar16;
      goto LAB_0c16b38e;
    }
    piStack_74 = &iStack_68;
LAB_0c16b33a:
    uStack_60 = 0;
    iVar13 = *(int *)(param_1 + 8);
    uStack_d8 = uStack_44;
    if ((bVar2 & 4) != 0) {
      uStack_84 = *(ushort *)(iVar13 + 0x34) - 1;
      goto LAB_0c16ac2e;
    }
LAB_0c16b278:
    if (*(short *)(iVar13 + 0x34) == 0) goto LAB_0c16afda;
    uStack_84 = 0;
  }
  puStack_c8 = &uStack_6c;
  puStack_cc = &uStack_44;
  piVar7 = piStack_74;
  uStack_dc = uVar18;
  iStack_88 = param_1;
  do {
    uVar22 = uStack_84;
    bStack_2c = bStack_2c | 1;
    uStack_84 = FUN_0c16a734(iStack_88,puStack_c8,uStack_84,iStack_b8);
    piVar3 = piStack_34;
    piVar10 = piStack_40;
    if (uStack_b4 == 1) {
      if ((bStack_69 & 1) == 0) {
        *piVar7 = *piVar7 - uStack_44;
        pcStack_ac = (code *)0x1c056475;
        pcStack_a0 = (code *)0x1c05644d;
        pcStack_8c = (code *)0x1c056439;
        pcStack_a8 = (code *)0x1c056461;
        pcStack_a4 = (code *)0x1c056369;
        pcStack_d4 = (code *)0x1c05eaf9;
        pcStack_90 = (code *)0x1c05637d;
      }
      else {
        pcStack_a0 = (code *)0x1c056475;
        pcStack_8c = (code *)0x1c056461;
        pcStack_a8 = (code *)0x1c056439;
        pcStack_a4 = (code *)0x1c05637d;
        pcStack_d4 = (code *)0x1c05eae5;
        pcStack_90 = (code *)0x1c056369;
        pcStack_ac = (code *)0x1c05644d;
      }
    }
    else {
      pcStack_a0 = (code *)0x1c05eae5;
      bVar24 = (bStack_69 & 1) == 0;
      pcStack_d4 = (code *)0x1c05eaf9;
      if (!bVar24) {
        pcStack_d4 = (code *)0x1c05eae5;
      }
      pcStack_ac = (code *)0x1c05644d;
      if (bVar24) {
        pcStack_a0 = (code *)0x1c05644d;
        pcStack_ac = (code *)0x1c056475;
      }
      pcStack_a8 = (code *)0x1c056461;
      pcStack_8c = pcStack_ac;
      if (!bVar24) {
        pcStack_8c = (code *)0x1c056461;
        pcStack_a8 = (code *)0x1c056439;
      }
      pcStack_90 = (code *)0x1c05637d;
      if (bVar24) {
        pcStack_8c = (code *)0x1c056439;
        pcStack_a4 = (code *)0x1c056369;
      }
      else {
        pcStack_a4 = (code *)0x1c05637d;
        pcStack_90 = (code *)0x1c056369;
        pcStack_a0 = (code *)0x1c056475;
      }
    }
    uStack_c0 = bStack_69 & 1;
    iStack_98 = iStack_64;
    iStack_9c = iStack_68;
    piVar17 = piStack_34 + iStack_30 * 6;
    if (iStack_30 != 0) {
      do {
        iVar8 = 0;
        iVar13 = (int)piStack_40 - iStack_3c;
        piVar9 = piStack_34;
        do {
          piVar20 = piVar9 + 6;
          if ((int)((uint)*(byte *)(piVar9 + 5) << 0x1f) < 0) {
            iVar13 = iVar13 - piVar9[3];
          }
          else {
            iVar8 = iVar8 + piVar9[4];
          }
          piVar9 = piVar20;
        } while (piVar17 != piVar20);
        bVar24 = false;
        iVar23 = 0;
        piVar9 = piStack_34;
        piVar20 = piStack_34;
        do {
          piStack_80 = piVar17;
          uStack_7c = uVar22;
          if ((*(byte *)(piVar9 + 5) & 1) == 0) {
            if (iVar8 == 0) {
              iVar8 = 0x15d;
              iVar13 = 0x2cd85a0c;
              FUN_0c175ce8(3,0x2cbde9f8);
              FUN_0c173b98();
              iRam2cbda528 = iVar8 * -0x80000000;
              *(short *)(iVar13 + 0x28) = (short)auStack_e0;
              piVar20[0x11] = 0x2cbdea34;
              *(undefined4 *)(iRam2cbda528 + 0x44) = 0;
              iRam00000034 = iRam2cbda528;
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            piVar20 = (int *)piVar9[4];
            iVar14 = (int)piVar20 * (iVar13 / iVar8);
            iVar15 = piVar9[2];
            if (iVar14 <= piVar9[2]) {
              iVar15 = iVar14;
            }
            if (iVar15 < piVar9[1]) {
              iVar15 = piVar9[1];
            }
            if (iVar14 - iVar15 != 0) {
              bVar24 = true;
              *(byte *)(piVar9 + 5) = *(byte *)(piVar9 + 5) | 1;
            }
            iVar8 = iVar8 - (int)piVar20;
            piVar9[3] = iVar15;
            iVar13 = iVar13 - iVar15;
          }
          iVar23 = iVar23 + 1;
          piVar9 = piVar9 + 6;
        } while (iStack_30 != iVar23);
        piStack_78 = piStack_40;
        piStack_74 = piStack_34;
      } while (bVar24);
    }
    piStack_54 = (int *)func_0x0c195d2c(iStack_88,0,0x27);
    iStack_5c = 0;
    iStack_58 = 0;
    piVar17 = (int *)((uint)piStack_54 & 0xff);
    piStack_80 = piVar17;
    FUN_0c16a63c(uStack_6c,iStack_b8,piVar10,uStack_38);
    if ((uStack_c0 != 0) && (piVar17 == (int *)0x1)) {
      iStack_5c = iStack_b8 - iStack_5c;
    }
    param_1 = FUN_0c143f28(iStack_88,uVar22);
    uVar21 = uStack_c0;
    piStack_b0 = piVar3;
    if ((param_1 != 0) && (uStack_84 != uVar22)) {
      uStack_c4 = uStack_c0 ^ 1;
      piStack_bc = piVar7;
      do {
        iVar8 = FUN_0c13d758(param_1,0x60001);
        if (iVar8 == 0) {
          piStack_54 = (int *)func_0x0c195d2c(param_1,0,0x81);
          if (((uint)piStack_54 & 0xff) == 0) {
            *(byte *)(param_1 + 0x33) = *(byte *)(param_1 + 0x33) & 0xf3;
          }
          else {
            iVar8 = iStack_30;
            if (iStack_30 != 0) {
              iVar8 = 0;
              piVar7 = piStack_b0;
              do {
                if (*piVar7 == param_1) {
                  iVar8 = piVar7[3];
                  goto LAB_0c16b142;
                }
                iVar8 = iVar8 + 1;
                piVar7 = piVar7 + 6;
              } while (iVar8 != iStack_30);
              iVar8 = 0;
            }
LAB_0c16b142:
            *(byte *)(param_1 + 0x33) =
                 (byte)(uStack_c4 << 2) | (byte)(uVar21 << 3) | *(byte *)(param_1 + 0x33) & 0xf3;
            iVar13 = (*pcStack_90)(param_1 + 0x1c);
            if (iVar13 != iVar8) {
              FUN_0c13fc14(param_1);
              uStack_48 = *(undefined4 *)(param_1 + 0x28);
              piStack_54 = *(int **)(param_1 + 0x1c);
              uStack_50 = *(undefined4 *)(param_1 + 0x20);
              uStack_4c = *(undefined4 *)(param_1 + 0x24);
              (*pcStack_d4)(param_1 + 0x1c,iVar8);
              ppiVar11 = &piStack_54;
              uVar6 = 0x2f;
              goto SUB_0c196174;
            }
          }
          uVar16 = uStack_44;
          if (cStack_6b == '\x01') {
            iVar13 = (*pcStack_a4)(param_1 + 0x1c);
            iVar8 = (*pcStack_ac)(param_1,0);
            iVar8 = (uVar16 - iVar13) - iVar8;
          }
          else if (cStack_6b == '\x02') {
            uVar16 = uStack_44 + 1;
            iVar8 = (*pcStack_a4)(param_1 + 0x1c);
            iVar13 = (*pcStack_a8)(param_1,0);
            iVar23 = (*pcStack_ac)(param_1,0);
            iVar8 = (int)((uVar16 & 0xfffffffe) - iVar8) / 2 + (iVar13 - iVar23) / 2;
          }
          else {
            iVar8 = (*pcStack_a8)(param_1,0);
          }
          iVar13 = iStack_5c;
          if ((uVar21 != 0) && (piStack_80 == (int *)0x1)) {
            iStack_5c = (*pcStack_90)(param_1 + 0x1c);
            iStack_5c = iVar13 - iStack_5c;
          }
          iVar13 = iStack_5c;
          piVar7 = (int *)func_0x0c195d2c(param_1,0,0x6a);
          piStack_54 = piVar7;
          piStack_78 = (int *)func_0x0c195d2c(param_1,0,0x6b);
          piStack_74 = piStack_78;
          piStack_54 = piStack_78;
          uStack_7c = FUN_0c13f4c8(param_1);
          iVar23 = FUN_0c13f4dc(param_1);
          if ((((uint)piVar7 & 0x60000000) == 0x20000000) &&
             (uVar16 = (uint)piVar7 & 0x9fffffff, (int)uVar16 < 0x7d1)) {
            if (1000 < (int)uVar16) {
              uVar16 = 1000 - uVar16;
            }
            piVar7 = (int *)((int)(uVar16 * uStack_7c) / 100);
          }
          piVar10 = piStack_74;
          if ((((uint)piStack_78 & 0x60000000) == 0x20000000) &&
             (uVar16 = (uint)piStack_78 & 0x9fffffff, (int)uVar16 < 0x7d1)) {
            if (1000 < (int)uVar16) {
              uVar16 = 1000 - uVar16;
            }
            piVar10 = (int *)((int)(uVar16 * iVar23) / 100);
          }
          iVar23 = iStack_98 - *(int *)(param_1 + 0x1c);
          iVar15 = iStack_9c - *(int *)(param_1 + 0x20);
          if (uVar21 == 0) {
            iVar14 = (*pcStack_8c)(param_1,0);
            iVar8 = (int)piVar7 + iVar8 + iVar23;
            iVar15 = (int)piVar10 + iVar14 + iVar13 + iVar15;
            if ((iVar8 != 0) || (iVar15 != 0)) goto LAB_0c16b05c;
LAB_0c16af4a:
            iVar8 = (*pcStack_90)(param_1 + 0x1c);
            iVar23 = iVar8 + uStack_94 + iStack_58;
            iVar8 = (*pcStack_8c)(param_1,0);
            iStack_5c = (*pcStack_a0)(param_1,0);
            iStack_5c = iVar23 + iVar8 + iStack_5c;
          }
          else {
            iVar14 = (*pcStack_8c)(param_1,0);
            iVar15 = (int)piVar10 + iVar8 + iVar15;
            iVar8 = (int)piVar7 + iVar14 + iVar13 + iVar23;
            if ((iVar8 != 0) || (iVar15 != 0)) {
LAB_0c16b05c:
              FUN_0c13fc14(param_1);
              *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + iVar8;
              *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + iVar8;
              *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar15;
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + iVar15;
              FUN_0c13fc14(param_1);
              FUN_0c13f734(param_1,iVar8,iVar15,0);
              if (uVar21 == 0) goto LAB_0c16af4a;
            }
            if (piStack_80 != (int *)0x1) goto LAB_0c16af4a;
            iStack_5c = -(iStack_58 + uStack_94);
          }
          iStack_5c = iStack_5c + iVar13;
          if ((int)((uint)bStack_69 << 0x1d) < 0) goto LAB_0c16af7e;
LAB_0c16b02e:
          uVar22 = uVar22 + 1;
          piVar7 = piStack_bc;
          if ((int)(uint)*(ushort *)(*(int **)(iStack_88 + 8) + 0xd) <= (int)uVar22) break;
          param_1 = *(int *)(**(int **)(iStack_88 + 8) + uVar22 * 4);
        }
        else {
          if (-1 < (int)((uint)bStack_69 << 0x1d)) goto LAB_0c16b02e;
LAB_0c16af7e:
          uVar22 = uVar22 - 1;
          piVar7 = piStack_bc;
          if ((int)uVar22 < 0) break;
          param_1 = *(int *)(**(int **)(iStack_88 + 8) + uVar22 * 4);
        }
        piVar7 = piStack_bc;
        if ((param_1 == 0) || (uStack_84 == uVar22)) break;
      } while( true );
    }
    FUN_0c17a334(piStack_b0);
    if ((uStack_b4 == 1) && (uStack_c0 == 0)) {
      iVar8 = *piVar7 - (uStack_60 + uStack_d0);
    }
    else {
      iVar8 = uStack_60 + uStack_44 + uStack_d0 + *piVar7;
    }
    *piVar7 = iVar8;
    param_1 = iStack_88;
    uVar18 = uStack_dc;
  } while (uStack_84 < *(ushort *)(*(int *)(iStack_88 + 8) + 0x34));
LAB_0c16afda:
  if ((uVar18 == 0x200007d1) || (uStack_d8 == 0x200007d1)) {
    FUN_0c13fc84(param_1);
  }
  ppiVar11 = (int **)0x0;
  uVar6 = 0x31;
SUB_0c196174:
  (*(code *)0x2c6af1)(param_1,uVar6,ppiVar11);
  return;
}


