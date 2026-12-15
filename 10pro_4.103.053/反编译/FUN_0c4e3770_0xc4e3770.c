// FUN_0c4e3770 @ 0xc4e3770  (thumb)

void FUN_0c4e3770(int param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  char cVar4;
  byte *pbVar5;
  byte *extraout_r1;
  byte *pbVar6;
  undefined4 *puVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  int *piVar16;
  byte *unaff_r10;
  byte *pbVar17;
  undefined4 *in_r12;
  undefined8 uVar18;
  uint uStack_2c;
  
  pbVar14 = *(byte **)param_2;
  pbVar9 = *(byte **)pbVar14;
  if (*(byte **)(pbVar14 + 8) == pbVar9) goto LAB_0c4e37c0;
LAB_0c4e3788:
  bVar1 = *pbVar9;
  if (bVar1 == 0x5c) {
    iVar10 = (int)pbVar9 - *(int *)(pbVar14 + 4);
    *(byte **)pbVar14 = pbVar9 + 1;
    puVar7 = *(undefined4 **)param_2;
    pbVar9 = (byte *)*puVar7;
    if ((byte *)puVar7[2] != pbVar9) {
      pbVar14 = (byte *)0x2cdb4a5c;
      bVar1 = *(byte *)(*pbVar9 + 0x2cdb4a5c);
      if (bVar1 != 0) {
        *puVar7 = pbVar9 + 1;
        pbVar14 = (byte *)*param_3;
        pbVar5 = *(byte **)(pbVar14 + 0xc);
        pbVar6 = *(byte **)(pbVar14 + 0x10);
        pbVar9 = pbVar5 + 1;
        if (pbVar6 < pbVar9) {
          iVar10 = *(int *)(pbVar14 + 8);
          if (iVar10 == 0) {
            pbVar9 = *(byte **)pbVar14;
            if (pbVar9 == (byte *)0x0) {
              pbVar9 = (byte *)FUN_0c9c1e5c(1);
              iVar10 = *(int *)(pbVar14 + 8);
              pbVar5 = *(byte **)(pbVar14 + 0xc);
              *(byte **)pbVar14 = pbVar9;
              *(byte **)(pbVar14 + 4) = pbVar9;
            }
            pbVar6 = *(byte **)(pbVar14 + 0x14);
          }
          else {
            pbVar9 = pbVar6 + (1 - iVar10);
            pbVar6 = pbVar6 + (((uint)pbVar9 >> 1) - iVar10);
          }
          unaff_r10 = pbVar5 + -iVar10;
          pbVar17 = unaff_r10 + 1;
          if (unaff_r10 + 1 < pbVar6) {
            pbVar17 = pbVar6;
          }
          if (pbVar17 == (byte *)0x0) {
            FUN_0ca57f88();
            pbVar14[8] = 0;
            pbVar14[9] = 0;
            pbVar14[10] = 0;
            pbVar14[0xb] = 0;
            *(byte **)(pbVar14 + 0xc) = unaff_r10;
            pbVar14[0x10] = 0;
            pbVar14[0x11] = 0;
            pbVar14[0x12] = 0;
            pbVar14[0x13] = 0;
            goto LAB_0c4e3880;
          }
          iVar10 = norflash_calib_magic_word_valid_3(iVar10,pbVar17);
          pbVar5 = unaff_r10 + iVar10;
          pbVar9 = pbVar5 + 1;
          *(int *)(pbVar14 + 8) = iVar10;
          *(byte **)(pbVar14 + 0xc) = pbVar5;
          *(byte **)(pbVar14 + 0x10) = pbVar17 + iVar10;
          if (pbVar17 + iVar10 < pbVar9) goto LAB_0c4e3880;
        }
        *(byte **)(pbVar14 + 0xc) = pbVar9;
        *pbVar5 = bVar1;
        iVar10 = param_3[1] + 1;
        goto LAB_0c4e37b4;
      }
      if (*pbVar9 == 0x75) {
        *puVar7 = pbVar9 + 1;
        puVar7 = *(undefined4 **)param_2;
        pbVar9 = (byte *)*puVar7;
        if (pbVar9 == (byte *)puVar7[2]) goto LAB_0c4e3b1c;
        pbVar14 = (byte *)(uint)*pbVar9;
        pbVar5 = pbVar14 + -0x30;
        in_r12 = (undefined4 *)((uint)pbVar5 & 0xff);
        if ((undefined4 *)0x9 < in_r12) {
          if (pbVar14 + -0x41 < (byte *)0x6) {
            pbVar5 = pbVar14 + -0x37;
          }
          else {
            if ((byte *)0x5 < pbVar14 + -0x61) goto LAB_0c4e3b1c;
            pbVar5 = pbVar14 + -0x57;
          }
        }
        *puVar7 = pbVar9 + 1;
        pbVar14 = *(byte **)param_2;
        pbVar9 = *(byte **)pbVar14;
        if (pbVar9 == *(byte **)(pbVar14 + 8)) goto LAB_0c4e3b1c;
        uVar8 = (uint)*pbVar9;
        in_r12 = (undefined4 *)(uVar8 - 0x30);
        iVar13 = uVar8 + (int)pbVar5 * 0x10;
        if (in_r12 < (undefined4 *)0xa) {
          iVar13 = iVar13 + -0x30;
        }
        else {
          in_r12 = (undefined4 *)(uVar8 - 0x41);
          if (in_r12 < (undefined4 *)0x6) {
            iVar13 = iVar13 + -0x37;
          }
          else {
            if (5 < uVar8 - 0x61) goto LAB_0c4e3b1c;
            iVar13 = iVar13 + -0x57;
          }
        }
        *(byte **)pbVar14 = pbVar9 + 1;
        pbVar14 = *(byte **)param_2;
        pbVar9 = *(byte **)pbVar14;
        if (pbVar9 == *(byte **)(pbVar14 + 8)) goto LAB_0c4e3b1c;
        uVar8 = (uint)*pbVar9;
        iVar13 = uVar8 + iVar13 * 0x10;
        if (uVar8 - 0x30 < 10) {
          iVar13 = iVar13 + -0x30;
        }
        else {
          in_r12 = (undefined4 *)(uVar8 - 0x41);
          if (in_r12 < (undefined4 *)0x6) {
            iVar13 = iVar13 + -0x37;
          }
          else {
            if (5 < uVar8 - 0x61) goto LAB_0c4e3b1c;
            iVar13 = iVar13 + -0x57;
          }
        }
        *(byte **)pbVar14 = pbVar9 + 1;
        in_r12 = *(undefined4 **)param_2;
        pbVar9 = (byte *)*in_r12;
        if (pbVar9 == (byte *)in_r12[2]) goto LAB_0c4e3b1c;
        uVar8 = (uint)*pbVar9;
        iVar13 = uVar8 + iVar13 * 0x10;
        if (uVar8 - 0x30 < 10) {
          pbVar14 = (byte *)(iVar13 + -0x30);
        }
        else {
          pbVar14 = (byte *)(uVar8 - 0x41);
          if (pbVar14 < (byte *)0x6) {
            pbVar14 = (byte *)(iVar13 + -0x37);
          }
          else {
            if (5 < uVar8 - 0x61) goto LAB_0c4e3b1c;
            pbVar14 = (byte *)(iVar13 + -0x57);
          }
        }
        *in_r12 = pbVar9 + 1;
        pbVar5 = (byte *)(uint)*(byte *)(param_1 + 0x18);
        if (pbVar5 != (byte *)0x0) {
          return;
        }
        pbVar9 = pbVar14 + -0xd800;
        uVar2 = CONCAT44(pbVar9,iVar10);
        uVar18 = CONCAT44(pbVar9,iVar10);
        if ((byte *)0x3ff < pbVar9) {
          bVar1 = (byte)pbVar14;
          if (pbVar14 < (byte *)0x80) {
            piVar16 = (int *)*param_3;
            unaff_r10 = (byte *)((uint)pbVar14 & 0xff);
            pbVar5 = (byte *)piVar16[3];
            pbVar6 = (byte *)piVar16[4];
            pbVar9 = pbVar5 + 1;
            if (pbVar6 < pbVar9) {
              iVar10 = piVar16[2];
              if (iVar10 == 0) {
                pbVar9 = (byte *)*piVar16;
                if (pbVar9 == (byte *)0x0) {
                  pbVar9 = (byte *)FUN_0c9c1e5c(1);
                  iVar10 = piVar16[2];
                  pbVar5 = (byte *)piVar16[3];
                  *piVar16 = (int)pbVar9;
                  piVar16[1] = (int)pbVar9;
                }
                pbVar6 = (byte *)piVar16[5];
              }
              else {
                pbVar9 = pbVar6 + (1 - iVar10);
                pbVar6 = pbVar6 + (((uint)pbVar9 >> 1) - iVar10);
              }
              iVar13 = (int)pbVar5 - iVar10;
              pbVar14 = (byte *)(iVar13 + 1);
              if ((byte *)(iVar13 + 1) < pbVar6) {
                pbVar14 = pbVar6;
              }
              if (pbVar14 == (byte *)0x0) goto LAB_0c4e4050;
              iVar10 = norflash_calib_magic_word_valid_3(iVar10,pbVar14);
              pbVar5 = (byte *)(iVar10 + iVar13);
              pbVar14 = pbVar14 + iVar10;
              piVar16[2] = iVar10;
              piVar16[3] = (int)pbVar5;
              pbVar9 = pbVar5 + 1;
              piVar16[4] = (int)pbVar14;
              if (pbVar14 < pbVar9) goto LAB_0c4e3880;
            }
            piVar16[3] = (int)pbVar9;
            *pbVar5 = bVar1;
            iVar10 = param_3[1] + 1;
            goto LAB_0c4e37b4;
          }
          if ((byte *)0x7ff < pbVar14) {
            if ((byte *)0xffff < pbVar14) {
              if (pbVar14 < (byte *)0x110000) goto LAB_0c4e39ca;
              FUN_0ca3dfe4(0x2cc0937c,0x73);
              piVar16 = (int *)0x0;
              pbVar9 = extraout_r1;
              goto LAB_0c4e3f00;
            }
            pbVar9 = (byte *)FUN_0c4de204(*param_3);
            *pbVar9 = (byte)((uint)pbVar14 >> 0xc) | 0xe0;
            param_3[1] = param_3[1] + 1;
            pbVar9 = (byte *)FUN_0c4de204(*param_3);
            *pbVar9 = (byte)((uint)((int)pbVar14 << 0x14) >> 0x1a) | 0x80;
            param_3[1] = param_3[1] + 1;
            pbVar9 = (byte *)FUN_0c4de204(*param_3);
            *pbVar9 = bVar1 & 0x3f | 0x80;
            iVar10 = param_3[1] + 1;
            goto LAB_0c4e37b4;
          }
          piVar16 = (int *)*param_3;
          pbVar9 = (byte *)piVar16[3];
          pbVar6 = (byte *)piVar16[4];
          pbVar5 = pbVar9 + 1;
          uStack_2c = (uint)((int)pbVar14 << 0x12) >> 0x18 | 0xc0;
          if (pbVar6 < pbVar5) {
            iVar10 = piVar16[2];
            if (iVar10 == 0) {
              pbVar5 = (byte *)*piVar16;
              if (pbVar5 == (byte *)0x0) {
                pbVar5 = (byte *)FUN_0c9c1e5c(1);
                iVar10 = piVar16[2];
                pbVar9 = (byte *)piVar16[3];
                *piVar16 = (int)pbVar5;
                piVar16[1] = (int)pbVar5;
              }
              pbVar6 = (byte *)piVar16[5];
            }
            else {
              pbVar5 = pbVar6 + (1 - iVar10);
              pbVar6 = pbVar6 + (((uint)pbVar5 >> 1) - iVar10);
            }
            iVar13 = (int)pbVar9 - iVar10;
            unaff_r10 = (byte *)(iVar13 + 1);
            if ((byte *)(iVar13 + 1) < pbVar6) {
              unaff_r10 = pbVar6;
            }
            pbVar9 = pbVar5;
            if (unaff_r10 == (byte *)0x0) goto LAB_0c4e3fd0;
            iVar10 = norflash_calib_magic_word_valid_3(iVar10,unaff_r10);
            pbVar9 = (byte *)(iVar10 + iVar13);
            piVar16[2] = iVar10;
            piVar16[3] = (int)pbVar9;
            pbVar5 = pbVar9 + 1;
            piVar16[4] = (int)(unaff_r10 + iVar10);
            if (unaff_r10 + iVar10 < pbVar5) goto LAB_0c4e3880;
          }
          piVar16[3] = (int)pbVar5;
          *pbVar9 = (byte)uStack_2c;
          piVar16 = (int *)*param_3;
          param_3[1] = param_3[1] + 1;
          unaff_r10 = (byte *)((uint)pbVar14 & 0x3f | 0x80);
          puVar15 = (undefined1 *)piVar16[3];
          pbVar9 = (byte *)piVar16[4];
          pbVar5 = puVar15 + 1;
          if (pbVar9 < pbVar5) {
            iVar10 = piVar16[2];
            if (iVar10 == 0) {
              if (*piVar16 == 0) {
                iVar13 = FUN_0c9c1e5c(1);
                iVar10 = piVar16[2];
                puVar15 = (undefined1 *)piVar16[3];
                *piVar16 = iVar13;
                piVar16[1] = iVar13;
              }
              pbVar9 = (byte *)piVar16[5];
            }
            else {
              pbVar9 = pbVar9 + (((uint)(pbVar9 + (1 - iVar10)) >> 1) - iVar10);
            }
            iVar13 = (int)puVar15 - iVar10;
            pbVar14 = (byte *)(iVar13 + 1);
            if ((byte *)(iVar13 + 1) < pbVar9) {
              pbVar14 = pbVar9;
            }
            if (pbVar14 == (byte *)0x0) {
LAB_0c4e4050:
              FUN_0ca57f88();
              piVar16[2] = (int)pbVar14;
              piVar16[3] = iVar13;
              piVar16[4] = (int)pbVar14;
              goto LAB_0c4e3880;
            }
            iVar10 = norflash_calib_magic_word_valid_3(iVar10,pbVar14);
            puVar15 = (undefined1 *)(iVar10 + iVar13);
            pbVar14 = pbVar14 + iVar10;
            pbVar5 = puVar15 + 1;
            piVar16[2] = iVar10;
            piVar16[3] = (int)puVar15;
            piVar16[4] = (int)pbVar14;
            if (pbVar14 < pbVar5) goto LAB_0c4e3880;
          }
          piVar16[3] = (int)pbVar5;
          *puVar15 = (char)unaff_r10;
          iVar10 = param_3[1] + 1;
          goto LAB_0c4e37b4;
        }
        puVar7 = *(undefined4 **)param_2;
        pcVar12 = (char *)*puVar7;
        if ((pcVar12 == (char *)puVar7[2]) || (*pcVar12 != '\\')) {
LAB_0c4e3e0e:
          *(int *)(param_1 + 0x1c) = iVar10;
          *(undefined1 *)(param_1 + 0x18) = 9;
          return;
        }
        *puVar7 = pcVar12 + 1;
        pbVar14 = *(byte **)param_2;
        pcVar12 = *(char **)pbVar14;
        if ((pcVar12 != *(char **)(pbVar14 + 8)) && (*pcVar12 == 'u')) {
          *(char **)pbVar14 = pcVar12 + 1;
          pbVar14 = *(byte **)param_2;
          pbVar5 = *(byte **)pbVar14;
          if (pbVar5 == *(byte **)(pbVar14 + 8)) goto LAB_0c4e3b1c;
          uVar8 = (uint)*pbVar5;
          uVar11 = uVar8 - 0x30;
          if (9 < (uVar11 & 0xff)) {
            if (uVar8 - 0x41 < 6) {
              uVar11 = uVar8 - 0x37;
            }
            else {
              in_r12 = (undefined4 *)(uVar8 - 0x61);
              if ((undefined4 *)0x5 < in_r12) goto LAB_0c4e3b1c;
              uVar11 = uVar8 - 0x57;
            }
          }
          *(byte **)pbVar14 = pbVar5 + 1;
          in_r12 = *(undefined4 **)param_2;
          pbVar14 = (byte *)*in_r12;
          if (pbVar14 == (byte *)in_r12[2]) goto LAB_0c4e3b1c;
          uVar8 = (uint)*pbVar14;
          iVar13 = uVar8 + uVar11 * 0x10;
          if (uVar8 - 0x30 < 10) {
            iVar13 = iVar13 + -0x30;
          }
          else if (uVar8 - 0x41 < 6) {
            iVar13 = iVar13 + -0x37;
          }
          else {
            if (5 < uVar8 - 0x61) goto LAB_0c4e3b1c;
            iVar13 = iVar13 + -0x57;
          }
          *in_r12 = pbVar14 + 1;
          in_r12 = *(undefined4 **)param_2;
          pbVar14 = (byte *)*in_r12;
          if ((byte *)in_r12[2] == pbVar14) goto LAB_0c4e3b1c;
          uVar8 = (uint)*pbVar14;
          iVar13 = uVar8 + iVar13 * 0x10;
          if (uVar8 - 0x30 < 10) {
            iVar13 = iVar13 + -0x30;
          }
          else if (uVar8 - 0x41 < 6) {
            iVar13 = iVar13 + -0x37;
          }
          else {
            if (5 < uVar8 - 0x61) goto LAB_0c4e3b1c;
            iVar13 = iVar13 + -0x57;
          }
          *in_r12 = pbVar14 + 1;
          in_r12 = *(undefined4 **)param_2;
          pbVar14 = (byte *)*in_r12;
          if (pbVar14 == (byte *)in_r12[2]) goto LAB_0c4e3b1c;
          uVar8 = (uint)*pbVar14;
          uVar11 = uVar8 + iVar13 * 0x10;
          if (9 < uVar8 - 0x30) {
            if (5 < uVar8 - 0x41) goto LAB_0c4e401c;
            iVar13 = uVar11 - 0x37;
            uVar2 = CONCAT44(pbVar9,iVar10);
            goto LAB_0c4e3d5a;
          }
          iVar13 = uVar11 - 0x30;
          goto LAB_0c4e3d5a;
        }
        uVar11 = (uint)*(byte *)(param_1 + 0x18);
        if (uVar11 == 0) goto LAB_0c4e3e0e;
        FUN_0ca3dfe4(0x2cc092f4,0x36a,0);
        goto LAB_0c4e4004;
      }
    }
    uVar11 = (uint)*(byte *)(param_1 + 0x18);
    if (uVar11 != 0) {
LAB_0c4e4004:
      FUN_0ca3dfe4(0x2cc092f4,0x374,0);
      do {
        uVar8 = 0;
        uVar18 = FUN_0ca3dfe4(0x2cc092f4,0x300);
LAB_0c4e401c:
        iVar10 = (int)uVar18;
        if (uVar8 - 0x61 < 6) {
          iVar13 = uVar11 - 0x57;
          uVar2 = uVar18;
LAB_0c4e3d5a:
          iVar10 = (int)uVar2;
          *in_r12 = pbVar14 + 1;
          if (*(char *)(param_1 + 0x18) != '\0') {
            return;
          }
          if (0x3ff < iVar13 - 0xdc00U) goto LAB_0c4e3e0e;
          pbVar14 = (byte *)((iVar13 - 0xdc00U | (int)((ulonglong)uVar2 >> 0x20) << 10) + 0x10000);
LAB_0c4e39ca:
          piVar16 = (int *)*param_3;
          uStack_2c = (uint)((int)pbVar14 << 6) >> 0x18 | 0xf0;
          pbVar5 = (byte *)piVar16[3];
          pbVar9 = (byte *)piVar16[4];
          pbVar6 = pbVar5 + 1;
          if (pbVar9 < pbVar6) {
            iVar10 = piVar16[2];
            if (iVar10 == 0) {
              if (*piVar16 == 0) {
                iVar13 = FUN_0c9c1e5c(1);
                iVar10 = piVar16[2];
                pbVar5 = (byte *)piVar16[3];
                *piVar16 = iVar13;
                piVar16[1] = iVar13;
              }
              pbVar9 = (byte *)piVar16[5];
            }
            else {
              pbVar9 = pbVar9 + (((uint)(pbVar9 + (1 - iVar10)) >> 1) - iVar10);
            }
            iVar13 = (int)pbVar5 - iVar10;
            unaff_r10 = (byte *)(iVar13 + 1);
            if ((byte *)(iVar13 + 1) < pbVar9) {
              unaff_r10 = pbVar9;
            }
            if (unaff_r10 == (byte *)0x0) {
LAB_0c4e3fd0:
              FUN_0ca57f88();
              piVar16[2] = (int)unaff_r10;
              piVar16[3] = iVar13;
              piVar16[4] = (int)unaff_r10;
            }
            else {
              pbVar9 = (byte *)norflash_calib_magic_word_valid_3(iVar10,unaff_r10);
              pbVar5 = pbVar9 + iVar13;
              pbVar6 = pbVar5 + 1;
              piVar16[2] = (int)pbVar9;
              piVar16[3] = (int)pbVar5;
              piVar16[4] = (int)(pbVar9 + (int)unaff_r10);
              if (pbVar6 <= pbVar9 + (int)unaff_r10) goto LAB_0c4e39e6;
            }
LAB_0c4e3880:
            do {
              while( true ) {
                iVar10 = FUN_0ca3dfe4(0x2cc09334,0x81,0);
LAB_0c4e388a:
                if (*(int *)pbVar14 == 0) {
                  uVar3 = FUN_0c9c1e5c(1);
                  iVar10 = *(int *)(pbVar14 + 8);
                  pbVar9 = *(byte **)(pbVar14 + 0xc);
                  *(undefined4 *)pbVar14 = uVar3;
                  *(undefined4 *)(pbVar14 + 4) = uVar3;
                }
                pbVar5 = *(byte **)(pbVar14 + 0x14);
LAB_0c4e3852:
                iVar13 = (int)pbVar9 - iVar10;
                pbVar17 = (byte *)(iVar13 + 1);
                if ((byte *)(iVar13 + 1) < pbVar5) {
                  pbVar17 = pbVar5;
                }
                if (pbVar17 != (byte *)0x0) break;
                FUN_0ca57f88();
                pbVar14[8] = 0;
                pbVar14[9] = 0;
                pbVar14[10] = 0;
                pbVar14[0xb] = 0;
                *(int *)(pbVar14 + 0xc) = iVar13;
                pbVar14[0x10] = 0;
                pbVar14[0x11] = 0;
                pbVar14[0x12] = 0;
                pbVar14[0x13] = 0;
              }
              iVar10 = norflash_calib_magic_word_valid_3(iVar10,pbVar17);
              pbVar9 = (byte *)(iVar10 + iVar13);
              pbVar6 = pbVar9 + 1;
              *(int *)(pbVar14 + 8) = iVar10;
              *(byte **)(pbVar14 + 0xc) = pbVar9;
              *(byte **)(pbVar14 + 0x10) = pbVar17 + iVar10;
            } while (pbVar17 + iVar10 < pbVar6);
LAB_0c4e37aa:
            *(byte **)(pbVar14 + 0xc) = pbVar6;
            *pbVar9 = (byte)unaff_r10;
            iVar10 = param_3[1] + 1;
          }
          else {
LAB_0c4e39e6:
            piVar16[3] = (int)pbVar6;
            *pbVar5 = (byte)uStack_2c;
            piVar16 = (int *)*param_3;
            param_3[1] = param_3[1] + 1;
            pbVar9 = (byte *)piVar16[3];
            pbVar6 = (byte *)piVar16[4];
            pbVar5 = pbVar9 + 1;
            uStack_2c = (uint)((int)pbVar14 << 0xe) >> 0x1a | 0x80;
            if (pbVar6 < pbVar5) {
              iVar10 = piVar16[2];
              if (iVar10 == 0) {
                pbVar5 = (byte *)*piVar16;
                if (pbVar5 == (byte *)0x0) {
                  pbVar5 = (byte *)FUN_0c9c1e5c(1);
                  iVar10 = piVar16[2];
                  pbVar9 = (byte *)piVar16[3];
                  *piVar16 = (int)pbVar5;
                  piVar16[1] = (int)pbVar5;
                }
                pbVar6 = (byte *)piVar16[5];
              }
              else {
                pbVar5 = pbVar6 + (1 - iVar10);
                pbVar6 = pbVar6 + (((uint)pbVar5 >> 1) - iVar10);
              }
              iVar13 = (int)pbVar9 - iVar10;
              unaff_r10 = (byte *)(iVar13 + 1);
              if ((byte *)(iVar13 + 1) < pbVar6) {
                unaff_r10 = pbVar6;
              }
              pbVar9 = pbVar5;
              if (unaff_r10 == (byte *)0x0) goto LAB_0c4e3fd0;
              iVar10 = norflash_calib_magic_word_valid_3(iVar10,unaff_r10);
              pbVar9 = (byte *)(iVar10 + iVar13);
              piVar16[2] = iVar10;
              piVar16[3] = (int)pbVar9;
              pbVar5 = pbVar9 + 1;
              piVar16[4] = (int)(unaff_r10 + iVar10);
              if (unaff_r10 + iVar10 < pbVar5) goto LAB_0c4e3880;
            }
            piVar16[3] = (int)pbVar5;
            *pbVar9 = (byte)uStack_2c;
            piVar16 = (int *)*param_3;
            param_3[1] = param_3[1] + 1;
            pbVar9 = (byte *)piVar16[3];
            pbVar5 = (byte *)piVar16[4];
            pbVar6 = pbVar9 + 1;
            uStack_2c = (uint)((int)pbVar14 << 0x14) >> 0x1a | 0x80;
            if (pbVar5 < pbVar6) {
LAB_0c4e3f00:
              iVar10 = piVar16[2];
              if (iVar10 == 0) {
                pbVar6 = (byte *)*piVar16;
                if (pbVar6 == (byte *)0x0) {
                  pbVar6 = (byte *)FUN_0c9c1e5c(1);
                  iVar10 = piVar16[2];
                  pbVar9 = (byte *)piVar16[3];
                  *piVar16 = (int)pbVar6;
                  piVar16[1] = (int)pbVar6;
                }
                pbVar5 = (byte *)piVar16[5];
              }
              else {
                pbVar6 = pbVar5 + (1 - iVar10);
                pbVar5 = pbVar5 + (((uint)pbVar6 >> 1) - iVar10);
              }
              iVar13 = (int)pbVar9 - iVar10;
              unaff_r10 = (byte *)(iVar13 + 1);
              if ((byte *)(iVar13 + 1) < pbVar5) {
                unaff_r10 = pbVar5;
              }
              pbVar9 = pbVar6;
              if (unaff_r10 == (byte *)0x0) goto LAB_0c4e3fd0;
              iVar10 = norflash_calib_magic_word_valid_3(iVar10,unaff_r10);
              pbVar9 = (byte *)(iVar10 + iVar13);
              piVar16[2] = iVar10;
              piVar16[3] = (int)pbVar9;
              pbVar6 = pbVar9 + 1;
              piVar16[4] = (int)(unaff_r10 + iVar10);
              if (unaff_r10 + iVar10 < pbVar6) goto LAB_0c4e3880;
            }
            piVar16[3] = (int)pbVar6;
            *pbVar9 = (byte)uStack_2c;
            piVar16 = (int *)*param_3;
            param_3[1] = param_3[1] + 1;
            pbVar14 = (byte *)((uint)pbVar14 & 0x3f | 0x80);
            pbVar6 = (byte *)piVar16[3];
            pbVar9 = (byte *)piVar16[4];
            pbVar5 = pbVar6 + 1;
            if (pbVar9 < pbVar5) {
              iVar10 = piVar16[2];
              if (iVar10 == 0) {
                if (*piVar16 == 0) {
                  iVar13 = FUN_0c9c1e5c(1);
                  iVar10 = piVar16[2];
                  pbVar6 = (byte *)piVar16[3];
                  *piVar16 = iVar13;
                  piVar16[1] = iVar13;
                }
                pbVar9 = (byte *)piVar16[5];
              }
              else {
                pbVar9 = pbVar9 + (((uint)(pbVar9 + (1 - iVar10)) >> 1) - iVar10);
              }
              iVar13 = (int)pbVar6 - iVar10;
              unaff_r10 = (byte *)(iVar13 + 1);
              if ((byte *)(iVar13 + 1) < pbVar9) {
                unaff_r10 = pbVar9;
              }
              if (unaff_r10 == (byte *)0x0) goto LAB_0c4e3fd0;
              pbVar9 = (byte *)norflash_calib_magic_word_valid_3(iVar10,unaff_r10);
              pbVar6 = pbVar9 + iVar13;
              pbVar5 = pbVar6 + 1;
              piVar16[2] = (int)pbVar9;
              piVar16[3] = (int)pbVar6;
              piVar16[4] = (int)(pbVar9 + (int)unaff_r10);
              if (pbVar9 + (int)unaff_r10 < pbVar5) goto LAB_0c4e3880;
            }
            piVar16[3] = (int)pbVar5;
            *pbVar6 = (byte)pbVar14;
            iVar10 = param_3[1] + 1;
          }
LAB_0c4e37b4:
          param_3[1] = iVar10;
          pbVar14 = *(byte **)param_2;
          pbVar9 = *(byte **)pbVar14;
          if (*(byte **)(pbVar14 + 8) != pbVar9) goto LAB_0c4e3788;
LAB_0c4e37c0:
          cVar4 = *(char *)(param_1 + 0x18);
LAB_0c4e37c4:
          if (cVar4 == '\0') {
            *(int *)(param_1 + 0x1c) = (int)pbVar9 - *(int *)(pbVar14 + 4);
            *(undefined1 *)(param_1 + 0x18) = 0xb;
            return;
          }
          FUN_0ca3dfe4(0x2cc092f4,0x37d,0);
LAB_0c4e3b04:
          iVar10 = FUN_0ca3dfe4(0x2cc092f4,0x37f,0);
        }
LAB_0c4e3b1c:
        uVar11 = (uint)*(byte *)(param_1 + 0x18);
        if (uVar11 == 0) {
          *(int *)(param_1 + 0x1c) = iVar10;
          *(undefined1 *)(param_1 + 0x18) = 8;
          return;
        }
      } while( true );
    }
    *(int *)(param_1 + 0x1c) = iVar10;
    *(undefined1 *)(param_1 + 0x18) = 10;
  }
  else {
    if (bVar1 != 0x22) {
      if (bVar1 < 0x20) {
        cVar4 = *(char *)(param_1 + 0x18);
        if (bVar1 == 0) goto LAB_0c4e37c4;
        if (cVar4 != '\0') goto LAB_0c4e3b04;
        *(int *)(param_1 + 0x1c) = (int)pbVar9 - *(int *)(pbVar14 + 4);
        *(undefined1 *)(param_1 + 0x18) = 10;
        return;
      }
      *(byte **)pbVar14 = pbVar9 + 1;
      pbVar14 = (byte *)*param_3;
      unaff_r10 = (byte *)(uint)*pbVar9;
      pbVar9 = *(byte **)(pbVar14 + 0xc);
      pbVar5 = *(byte **)(pbVar14 + 0x10);
      pbVar6 = pbVar9 + 1;
      if (pbVar6 <= pbVar5) goto LAB_0c4e37aa;
      iVar10 = *(int *)(pbVar14 + 8);
      if (iVar10 == 0) goto LAB_0c4e388a;
      pbVar5 = pbVar5 + (((uint)(pbVar5 + (1 - iVar10)) >> 1) - iVar10);
      goto LAB_0c4e3852;
    }
    *(byte **)pbVar14 = pbVar9 + 1;
    pbVar14 = (byte *)*param_3;
    pbVar9 = *(byte **)(pbVar14 + 0xc);
    pbVar5 = *(byte **)(pbVar14 + 0x10);
    pbVar6 = pbVar9 + 1;
    if (pbVar5 < pbVar6) {
      iVar10 = *(int *)(pbVar14 + 8);
      if (iVar10 == 0) {
        if (*(int *)pbVar14 == 0) {
          uVar3 = FUN_0c9c1e5c(1);
          pbVar9 = *(byte **)(pbVar14 + 0xc);
          *(undefined4 *)pbVar14 = uVar3;
          *(undefined4 *)(pbVar14 + 4) = uVar3;
          iVar10 = *(int *)(pbVar14 + 8);
        }
        pbVar5 = *(byte **)(pbVar14 + 0x14);
      }
      else {
        pbVar5 = pbVar5 + (((uint)(pbVar5 + (1 - iVar10)) >> 1) - iVar10);
      }
      param_1 = (int)pbVar9 - iVar10;
      param_2 = (byte *)(param_1 + 1);
      if ((byte *)(param_1 + 1) < pbVar5) {
        param_2 = pbVar5;
      }
      if (param_2 == (byte *)0x0) {
        FUN_0ca57f88();
        pbVar14[8] = 0;
        pbVar14[9] = 0;
        pbVar14[10] = 0;
        pbVar14[0xb] = 0;
        *(int *)(pbVar14 + 0xc) = param_1;
        pbVar14[0x10] = 0;
        pbVar14[0x11] = 0;
        pbVar14[0x12] = 0;
        pbVar14[0x13] = 0;
        param_2 = (byte *)0x0;
        goto LAB_0c4e3880;
      }
      iVar10 = norflash_calib_magic_word_valid_3(iVar10,param_2);
      pbVar9 = (byte *)(iVar10 + param_1);
      param_2 = param_2 + iVar10;
      pbVar6 = pbVar9 + 1;
      *(int *)(pbVar14 + 8) = iVar10;
      *(byte **)(pbVar14 + 0xc) = pbVar9;
      *(byte **)(pbVar14 + 0x10) = param_2;
      if (param_2 < pbVar6) goto LAB_0c4e3880;
    }
    *(byte **)(pbVar14 + 0xc) = pbVar6;
    *pbVar9 = 0;
    param_3[1] = param_3[1] + 1;
  }
  return;
}


