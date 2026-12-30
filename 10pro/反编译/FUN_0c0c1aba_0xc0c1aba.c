// FUN_0c0c1aba @ 0xc0c1aba  (thumb)

void FUN_0c0c1aba(void)

{
  char cVar1;
  code *pcVar2;
  undefined1 uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  byte *pbVar20;
  int *piVar21;
  uint *puVar22;
  uint *unaff_r7;
  char *pcVar23;
  uint uVar24;
  int iVar25;
  char in_ZR;
  
  if (in_ZR != '\0') {
    uVar5 = func_0x0c0c7db8();
    unaff_r7[0x15] = uVar5;
    uVar6 = func_0x0c0c7be0();
    unaff_r7[0xb] = uVar6;
    FUN_0c077ca8(uVar5,unaff_r7 + 0x18);
    unaff_r7[0xf] = uVar5 + 0x44;
    iVar7 = FUN_0c0a9e18(uVar5 + 0x44);
    if (iVar7 != 0) {
      puVar22 = (uint *)(uVar6 + 0x18);
      uVar8 = FUN_0c0a7814(unaff_r7 + 0x1c,unaff_r7 + 0x18,puVar22);
      unaff_r7[8] = uVar8;
      if (uVar8 != 0) {
        uVar8 = *(uint *)(uVar6 + 0x1c);
        uVar13 = *(uint *)(uVar6 + 0x20);
        uVar17 = *(uint *)(uVar6 + 0x24);
        unaff_r7[0x20] = *puVar22;
        unaff_r7[0x21] = uVar8;
        unaff_r7[0x22] = uVar13;
        unaff_r7[0x23] = uVar17;
        uVar8 = unaff_r7[0x1d];
        uVar13 = unaff_r7[0x1e];
        uVar17 = unaff_r7[0x1f];
        *puVar22 = unaff_r7[0x1c];
        *(uint *)(uVar6 + 0x1c) = uVar8;
        *(uint *)(uVar6 + 0x20) = uVar13;
        *(uint *)(uVar6 + 0x24) = uVar17;
        uVar6 = func_0x0c0c7f18(uVar5,0,0x5c);
        unaff_r7[0x2f] = uVar6;
        uVar8 = *(uint *)(uVar5 + 0x38);
        uVar5 = (unaff_r7[0x1a] - unaff_r7[0x18]) + 1;
        unaff_r7[0x10] = uVar6;
        unaff_r7[5] = uVar5;
        *unaff_r7 = uVar8;
        if ((uVar8 & 0x60000000) == 0x20000000) {
          uVar6 = uVar8 & 0x9fffffff;
          if ((int)uVar6 < 0x7d1) {
            if ((*(byte *)(unaff_r7[0x15] + 0x50) & 3) == 1) {
              *unaff_r7 = 0;
            }
            else {
              if (1000 < (int)uVar6) {
                uVar6 = 1000 - uVar6;
              }
              uVar5 = (int)(unaff_r7[5] * uVar6) / 100;
              *unaff_r7 = uVar5;
              uVar5 = unaff_r7[5] - uVar5;
            }
          }
          else {
            uVar5 = uVar5 - uVar8;
          }
        }
        else {
          uVar5 = uVar5 - uVar8;
        }
        uVar6 = func_0x0c0c7850(unaff_r7[0x15],0);
        unaff_r7[7] = uVar6;
        unaff_r7[9] = *unaff_r7 + unaff_r7[0x18];
        unaff_r7[0x13] = unaff_r7[0x19];
        puVar9 = (uint *)FUN_0c0a9e18(unaff_r7[0xf]);
        uVar6 = *puVar9;
        unaff_r7[0x14] = (uint)puVar9;
        if (uVar6 == 0) {
          FUN_0c0a9fa0(3,0x2cb3a254,0x3a7,0x2cce6c44);
          uVar6 = 0x2cb31d9c;
        }
        unaff_r7[0xe] = (uint)(unaff_r7 + 0x28);
        FUN_0c0ada24(unaff_r7 + 0x28,0,0x1c);
        unaff_r7[0xc] = (uint)(unaff_r7 + 0x2f);
        FUN_0c080280(unaff_r7 + 0x2f);
        unaff_r7[2] = (uint)puVar22;
        unaff_r7[0xd] = 0;
        unaff_r7[10] = unaff_r7[8];
        while (uVar8 = uRam20103378, unaff_r7[0x14] != 0) {
          uVar17 = 0;
          uVar13 = unaff_r7[0xd];
          unaff_r7[0x11] = 0;
          *(undefined4 *)(uVar8 + 0x700) = 0;
LAB_0c0c1bbe:
          while (pcVar23 = (char *)(uVar6 + uVar13), *(char *)(uVar6 + uVar13) == '\0') {
            puVar22 = (uint *)FUN_0c0a9e38(unaff_r7[0xf],unaff_r7[0x14]);
            unaff_r7[0x14] = (uint)puVar22;
            if (puVar22 == (uint *)0x0) goto LAB_0c0c1c62;
            uVar6 = *puVar22;
            if (uVar6 == 0) {
              FUN_0c0a9fa0(3,0x2cb3a254,0x3a7,0x2cce6c44);
              uVar6 = 0x2cb31d9c;
            }
            uVar13 = 0;
          }
          if (uVar13 == 0) {
            iVar18 = unaff_r7[0x14] + 8;
            unaff_r7[0x28] = unaff_r7[0x14];
            iVar7 = func_0x0c0c7d30(iVar18,0x5a,unaff_r7 + 0x17);
            if (iVar7 == 1) {
              uVar8 = unaff_r7[0x17];
            }
            else {
              uVar8 = func_0x0c0c7f18(unaff_r7[0x15],0,0x5a);
              unaff_r7[0x24] = uVar8;
            }
            unaff_r7[0x2a] = uVar8;
            iVar7 = func_0x0c0c7d30(iVar18,0x5b,unaff_r7 + 0x17);
            if (iVar7 == 1) {
              uVar8 = unaff_r7[0x17];
            }
            else {
              uVar8 = func_0x0c0c7f18(unaff_r7[0x15],0,0x5b);
              unaff_r7[0x24] = uVar8;
            }
            uVar14 = unaff_r7[0x2a];
            unaff_r7[0x2e] = uVar8;
            iVar7 = *(int *)(uVar14 + 0xc);
            unaff_r7[0x17] = 0;
            unaff_r7[0x2d] = iVar7 + unaff_r7[0x10];
          }
          else {
            uVar14 = unaff_r7[0x2a];
            unaff_r7[0x17] = 0;
            uVar8 = unaff_r7[0x2e];
          }
          if (*pcVar23 == '\0') {
            uVar10 = *(uint *)(uRam20103378 + 0x700);
            uVar8 = 0;
            uVar14 = 0;
            uVar24 = 0;
LAB_0c0c1c20:
            uVar15 = uRam20103378;
            unaff_r7[0x2b] = uVar8;
            unaff_r7[0x2c] = uVar14;
            unaff_r7[0x29] = (uint)pcVar23;
            if ((int)uVar17 < (int)unaff_r7[0x2d]) {
              unaff_r7[0x11] = *(uint *)(unaff_r7[0x2a] + 0x10);
              uVar17 = unaff_r7[0x2d];
            }
            if (uVar10 < 0x40) goto LAB_0c0c1cf6;
            FUN_0c0a9fa0(3,0x2cb3a254,0x340,0x2cce6c34);
LAB_0c0c1c50:
            uVar5 = uVar5 - unaff_r7[0x17];
            if ((uVar24 != 0) || ((int)uVar5 < 1)) goto LAB_0c0c1c62;
            goto LAB_0c0c1bbe;
          }
          uVar8 = FUN_0c0ac0e4(pcVar23,0xffffffff,uVar14,uVar8);
          uVar15 = uRam20103378;
          uVar14 = unaff_r7[0x17];
          if ((pcVar23[uVar8] == '\0') && ((int)uVar14 < (int)uVar5)) {
            uVar10 = *(uint *)(uRam20103378 + 0x700);
            uVar24 = 0;
            uVar13 = uVar13 + uVar8;
            goto LAB_0c0c1c20;
          }
          uVar10 = *(uint *)(uRam20103378 + 0x700);
          if (uVar8 == 0) {
            uVar24 = unaff_r7[8];
            goto LAB_0c0c1c20;
          }
          if (uVar10 == 0) {
            unaff_r7[0x2b] = uVar8;
            unaff_r7[0x2c] = uVar14;
            uVar13 = uVar13 + uVar8;
            unaff_r7[0x29] = (uint)pcVar23;
            if ((int)uVar17 < (int)unaff_r7[0x2d]) {
              uVar24 = unaff_r7[8];
              unaff_r7[0x11] = *(uint *)(unaff_r7[0x2a] + 0x10);
              uVar17 = unaff_r7[0x2d];
            }
            else {
              uVar24 = unaff_r7[8];
            }
LAB_0c0c1cf6:
            unaff_r7[0x12] = uVar15;
            FUN_0c0ada18(uVar15 + uVar10 * 0x1c,unaff_r7[0xe],0x1c);
            *(int *)(unaff_r7[0x12] + 0x700) = *(int *)(unaff_r7[0x12] + 0x700) + 1;
            goto LAB_0c0c1c50;
          }
          unaff_r7[0x12] = uVar8;
          iVar7 = FUN_0c0a9e38(unaff_r7[0xf],unaff_r7[0x14]);
          if (iVar7 == 0) {
            uVar14 = uVar14 - unaff_r7[0x2e];
          }
          if ((int)uVar14 <= (int)uVar5) {
            unaff_r7[0x24] = unaff_r7[0x12];
            pcVar2 = pcRam2cce5c74;
            unaff_r7[0x12] = unaff_r7[0x12];
            uVar14 = (*pcVar2)(pcVar23,unaff_r7 + 0x24);
            uVar15 = unaff_r7[0x12];
            uVar24 = (*pcRam2cce5c78)(uVar6 + uVar13 + uVar15,0);
            uVar8 = unaff_r7[0x12];
            if (uVar14 < 0xe) {
              uVar10 = 0x2401U >> (uVar14 & 0xff) & 1;
              if (uVar10 == 0) goto LAB_0c0c244e;
            }
            else {
              uVar10 = 0;
LAB_0c0c244e:
              uVar12 = 0x20;
              do {
                uVar10 = uVar10 + 1 & 0xff;
                if (uVar14 == uVar12) goto LAB_0c0c2212;
                uVar12 = (uint)*(byte *)(uVar10 + 0x2cb3974c);
              } while (uVar12 != 0);
              if (((((0x51ff < uVar14 - 0x4e00) && (0x5d < uVar14 - 0xff01)) &&
                   (0xff < uVar14 - 0x3000)) &&
                  ((0x7f < uVar14 - 0x2e80 && (0x2f < uVar14 - 0x31c0)))) &&
                 ((0xf < uVar14 - 0xfe10 && (0x1f < uVar14 - 0xfe30)))) {
                if (uVar24 < 0xe) {
                  if ((-0x2402 >> (uVar24 & 0xff)) << 0x1f < 0) goto LAB_0c0c24d4;
                }
                else if ((0x51ff < uVar24 - 0x4e00) && (0x5d < uVar24 - 0xff01)) {
LAB_0c0c24d4:
                  if (((0xff < uVar24 - 0x3000) &&
                      (((0x7f < uVar24 - 0x2e80 && (0x2f < uVar24 - 0x31c0)) &&
                       (0xf < uVar24 - 0xfe10)))) && (0x1f < uVar24 - 0xfe30)) {
                    uVar10 = 0x20;
                    uVar14 = 0;
                    while (uVar14 = uVar14 + 1 & 0xff, uVar24 != uVar10) {
                      uVar10 = (uint)*(byte *)(uVar14 + 0x2cb3974c);
                      if (uVar10 == 0) goto LAB_0c0c1c62;
                    }
                  }
                }
              }
            }
LAB_0c0c2212:
            uVar24 = unaff_r7[8];
            uVar14 = unaff_r7[0x17];
            uVar10 = *(uint *)(uRam20103378 + 0x700);
            uVar13 = uVar13 + uVar15;
            goto LAB_0c0c1c20;
          }
LAB_0c0c1c62:
          unaff_r7[0xd] = uVar13;
          uVar5 = uRam20103378;
          uVar8 = *(uint *)(uRam20103378 + 0x700);
          unaff_r7[0x12] = uVar8;
          if (uVar8 == 0) break;
          unaff_r7[0x13] = unaff_r7[0x13] + uVar17;
          uVar8 = unaff_r7[0x12];
          uVar13 = uVar8 - 1;
          iVar18 = uVar5 + uVar13 * 0x1c;
          iVar25 = uVar5 + uVar8 * 0x1c;
          iVar7 = *(int *)(iVar25 + -0x18);
          unaff_r7[3] = uVar8 * 0x1c;
          iVar19 = *(int *)(iVar18 + 0x14);
          cVar1 = *(char *)(iVar7 + *(int *)(iVar18 + 0xc));
          unaff_r7[4] = uVar13 * 8;
          if (cVar1 == '\0') {
            puVar11 = (undefined4 *)FUN_0c0a9e38(unaff_r7[0xf],*(undefined4 *)(iVar25 + -0x1c));
            if (puVar11 == (undefined4 *)0x0) {
              pbVar20 = (byte *)0x0;
            }
            else {
              pbVar20 = (byte *)*puVar11;
              if ((pbVar20 != (byte *)0x0) &&
                 (pbVar20 = (byte *)(uint)*pbVar20, pbVar20 != (byte *)0x0)) {
                iVar7 = func_0x0c0c7d30(puVar11 + 2,0x5a,unaff_r7 + 0x17);
                if (iVar7 == 1) {
                  uVar8 = unaff_r7[0x17];
                }
                else {
                  uVar8 = func_0x0c0c7f18(unaff_r7[0x15],0,0x5a);
                  unaff_r7[0x24] = uVar8;
                }
                pbVar20 = (byte *)(*(int *)(uVar8 + 0xc) + unaff_r7[0x10]);
              }
            }
            if ((int)(unaff_r7[0x1b] + 1) < (int)(pbVar20 + (unaff_r7[0x13] - unaff_r7[0x10]))) {
              if (*(char *)(*(int *)(iVar25 + -0x18) + *(int *)(uVar5 + uVar13 * 0x1c + 0xc)) !=
                  '\0') goto LAB_0c0c23aa;
              goto LAB_0c0c1e44;
            }
LAB_0c0c1cbe:
            if ((int)unaff_r7[0x1d] <= (int)unaff_r7[0x13]) {
              unaff_r7[1] = 0;
              unaff_r7[6] = 0;
              goto LAB_0c0c1e5c;
            }
            unaff_r7[9] = unaff_r7[0x18];
          }
          else {
            if ((int)((iVar19 + unaff_r7[0x13]) - unaff_r7[0x10]) <= (int)(unaff_r7[0x1b] + 1))
            goto LAB_0c0c1cbe;
LAB_0c0c23aa:
            uVar16 = FUN_0c0ada48();
            iVar7 = uVar5 + uVar13 * 0x1c;
            *(undefined4 *)(iVar7 + 0xc) = uVar16;
            uVar16 = FUN_0c0ac57c(*(undefined4 *)(iVar25 + -0x18),uVar16,*(undefined4 *)(iVar7 + 8),
                                  *(undefined4 *)(iVar7 + 0x18));
            *(undefined4 *)(iVar7 + 0x10) = uVar16;
LAB_0c0c1e44:
            if ((int)unaff_r7[0x13] < (int)unaff_r7[0x1d]) break;
            unaff_r7[6] = ((uint)*(byte *)(unaff_r7[0x15] + 0x50) << 0x1d) >> 0x1f;
            unaff_r7[1] = unaff_r7[8];
LAB_0c0c1e5c:
            uVar8 = func_0x0c0c7f18(unaff_r7[0x15],0,0x5e);
            unaff_r7[0x24] = uVar8;
            uVar5 = uRam20103378;
            if ((uVar8 & 0xff) - 2 < 2) {
              uVar17 = *unaff_r7;
              if (unaff_r7[10] == 0) {
                uVar17 = 0;
              }
              if (unaff_r7[6] == 0) {
                uVar14 = uRam20103378;
                do {
                  piVar21 = (int *)(uVar14 + 0x10);
                  uVar14 = uVar14 + 0x1c;
                  uVar17 = uVar17 + *piVar21;
                } while (unaff_r7[3] + uRam20103378 != uVar14);
              }
              else {
                uVar24 = 0;
                uVar10 = unaff_r7[0x12];
                uVar14 = uRam20103378;
                do {
                  if (uVar13 == uVar24) {
                    iVar18 = uVar14 + (unaff_r7[4] - uVar13) * 4;
                    pcVar23 = *(char **)(iVar18 + 4);
                    uVar16 = *(undefined4 *)(iVar18 + 8);
                    iVar7 = uVar24 << 3;
                    unaff_r7[10] = *(uint *)(iVar18 + 0x18);
                    if ((pcVar23 == (char *)0x0) || (*pcVar23 == '\0')) {
                      uVar16 = 0;
                      *(undefined4 *)(uVar14 + uVar24 * 0x1c + 0x10) = 0;
                    }
                    else {
                      uVar16 = FUN_0c0ac0e4(pcVar23,0xffffffff,uVar16,unaff_r7[10]);
                      iVar7 = uVar13 * 8;
                    }
                    *(undefined4 *)(uVar14 + (iVar7 - uVar24) * 4 + 0xc) = uVar16;
                    uVar5 = uRam20103378;
                  }
                  else {
                    iVar7 = uVar24 << 3;
                    uVar5 = uVar14;
                  }
                  iVar7 = iVar7 - uVar24;
                  uVar24 = uVar24 + 1;
                  uVar17 = uVar17 + *(int *)(uVar14 + iVar7 * 4 + 0x10);
                  uVar14 = uVar5;
                } while (uVar10 != uVar24);
              }
              iVar7 = uVar17 - *(int *)(uVar5 + (unaff_r7[4] - uVar13) * 4 + 0x18);
              if (iVar7 < (int)unaff_r7[5]) {
                iVar7 = unaff_r7[5] - iVar7;
              }
              else {
                iVar7 = 0;
              }
              if ((uVar8 & 0xff) == 2) {
                iVar7 = iVar7 >> 1;
              }
              unaff_r7[9] = unaff_r7[9] + iVar7;
            }
            unaff_r7[3] = uVar6;
            uVar6 = 0;
            uVar8 = unaff_r7[9];
            puVar22 = unaff_r7 + 0x17;
            if (unaff_r7[7] < 0xfd) {
              do {
                piVar21 = (int *)(uVar5 + uVar6 * 0x1c);
                iVar7 = *(int *)(uVar5 + uVar6 * 0x1c);
                unaff_r7[4] = uVar6 * 0x1c;
                iVar18 = *(int *)(piVar21[2] + 0x10);
                unaff_r7[10] = piVar21[1];
                unaff_r7[9] = piVar21[5];
                iVar7 = func_0x0c0c7d30(iVar7 + 8,0x58,puVar22);
                if (iVar7 == 1) {
                  uVar13 = (uint)(ushort)unaff_r7[0x17];
                  uVar3 = *(undefined1 *)((int)unaff_r7 + 0x5e);
                }
                else {
                  uVar13 = func_0x0c0c7f18(unaff_r7[0x15],0,0x58);
                  unaff_r7[0x24] = uVar13;
                  uVar3 = (undefined1)(uVar13 >> 0x10);
                }
                *(short *)(unaff_r7 + 0x3d) = (short)uVar13;
                *(undefined1 *)((int)unaff_r7 + 0xf6) = uVar3;
                iVar7 = func_0x0c0c7d30(*piVar21 + 8,0x59,puVar22);
                if (iVar7 == 1) {
                  uVar3 = (undefined1)unaff_r7[0x17];
                }
                else {
                  uVar13 = func_0x0c0c7f18(unaff_r7[0x15],0,0x59);
                  unaff_r7[0x24] = uVar13;
                  uVar3 = (undefined1)uVar13;
                }
                *(undefined1 *)(unaff_r7 + 0x45) = uVar3;
                iVar7 = func_0x0c0c7d30(*piVar21 + 8,0x5a,puVar22);
                if (iVar7 == 1) {
                  uVar13 = unaff_r7[0x17];
                }
                else {
                  uVar13 = func_0x0c0c7f18(unaff_r7[0x15],0,0x5a);
                  unaff_r7[0x24] = uVar13;
                }
                unaff_r7[0x3a] = uVar13;
                iVar7 = func_0x0c0c7d30(*piVar21 + 8,0x67,puVar22);
                if (iVar7 == 1) {
                  uVar13 = (uint)(byte)unaff_r7[0x17];
                }
                else {
                  uVar13 = func_0x0c0c7f18(unaff_r7[0x15],0,0x67);
                  unaff_r7[0x24] = uVar13;
                  uVar13 = uVar13 & 0xff;
                }
                *(char *)(unaff_r7 + 0x45) =
                     (char)((uint)((int)(short)(ushort)(byte)unaff_r7[0x45] *
                                  (int)(short)unaff_r7[7]) >> 8);
                *(byte *)(unaff_r7 + 0x46) = (byte)unaff_r7[0x46] & 199 | (byte)((uVar13 & 7) << 3);
                if ((int)uVar8 <= (int)unaff_r7[0x1e]) {
                  iVar7 = uVar5 + uVar6 * 0x1c;
                  unaff_r7[0x39] = *(uint *)(iVar7 + 0xc);
                  unaff_r7[0x36] = unaff_r7[10];
                  unaff_r7[0x41] = *(uint *)(iVar7 + 0x18);
                  unaff_r7[0x40] = unaff_r7[0x10];
                  iVar7 = func_0x0c0c7d30(*piVar21 + 8,0x5d,puVar22);
                  if (iVar7 == 1) {
                    bVar4 = (byte)unaff_r7[0x17];
                  }
                  else {
                    bVar4 = func_0x0c0c7f18(unaff_r7[0x15],0,0x5d);
                  }
                  uVar13 = (unaff_r7[0x13] - unaff_r7[9]) - (unaff_r7[0x11] - iVar18);
                  unaff_r7[0x24] = uVar8;
                  unaff_r7[0x25] = uVar13;
                  *(byte *)(unaff_r7 + 0x46) = (byte)unaff_r7[0x46] & 0xf8 | bVar4 & 7;
                  iVar7 = uVar5 + uVar6 * 0x1c;
                  unaff_r7[0x26] = *(int *)(iVar7 + 0x10) + uVar8;
                  unaff_r7[0x27] = *(int *)(iVar7 + 0x14) + uVar13;
                  if (unaff_r7[6] == 0) {
LAB_0c0c20f2:
                    FUN_0c0802fc(unaff_r7[0xb],unaff_r7[0xc],unaff_r7 + 0x24);
                  }
                  else {
                    iVar18 = FUN_0c09d0c8(*(undefined4 *)(iVar7 + 8),0x2e);
                    *(undefined1 *)((int)unaff_r7 + 0x117) = 4;
                    pcVar23 = (char *)piVar21[1];
                    uVar13 = unaff_r7[0x1a];
                    uVar8 = unaff_r7[0x24];
                    if ((pcVar23 == (char *)0x0) || (*pcVar23 == '\0')) {
                      *(undefined4 *)(uVar5 + uVar6 * 0x1c + 0x10) = 0;
                      unaff_r7[0x26] = uVar8;
                      unaff_r7[0x39] = 1;
                      goto LAB_0c0c20f2;
                    }
                    iVar19 = FUN_0c0ac0e4(pcVar23,0xffffffff,*(undefined4 *)(iVar7 + 8),
                                          *(undefined4 *)(iVar7 + 0x18));
                    if (pcVar23[iVar19] == '\0') {
                      iVar7 = *(int *)(iVar7 + 0x10);
                      unaff_r7[0x39] = iVar19 + 1;
                      unaff_r7[0x26] = unaff_r7[0x24] + iVar7;
                      FUN_0c0802fc(unaff_r7[0xb],unaff_r7[0xc],unaff_r7 + 0x24);
                      if ((int)((uVar13 - uVar8) + iVar18 * -3) <= iVar7) goto LAB_0c0c22b8;
                    }
                    else {
                      iVar7 = *(int *)(iVar7 + 0x10);
                      unaff_r7[0x39] = iVar19 + 1;
                      unaff_r7[0x26] = iVar7 + unaff_r7[0x24];
                      FUN_0c0802fc(unaff_r7[0xb],unaff_r7[0xc],unaff_r7 + 0x24);
LAB_0c0c22b8:
                      unaff_r7[0x36] = 0x2cb6519c;
                      uVar5 = unaff_r7[0x26];
                      unaff_r7[0x26] = uVar5 + iVar18 * 3;
                      unaff_r7[0x24] = uVar5;
                      FUN_0c0802fc(unaff_r7[0xb],unaff_r7[0xc],unaff_r7 + 0x24);
                    }
                  }
                  uVar8 = unaff_r7[0x26];
                }
                uVar6 = uVar6 + 1;
                uVar5 = uRam20103378;
              } while (unaff_r7[0x12] != uVar6);
            }
            else {
              do {
                piVar21 = (int *)(uVar5 + uVar6 * 0x1c);
                iVar7 = *(int *)(uVar5 + uVar6 * 0x1c);
                unaff_r7[4] = uVar6 * 0x1c;
                iVar18 = *(int *)(piVar21[2] + 0x10);
                unaff_r7[10] = piVar21[1];
                unaff_r7[9] = piVar21[5];
                iVar7 = func_0x0c0c7d30(iVar7 + 8,0x58,puVar22);
                if (iVar7 == 1) {
                  uVar13 = (uint)(ushort)unaff_r7[0x17];
                  uVar3 = *(undefined1 *)((int)unaff_r7 + 0x5e);
                }
                else {
                  uVar13 = func_0x0c0c7f18(unaff_r7[0x15],0,0x58);
                  unaff_r7[0x24] = uVar13;
                  uVar3 = (undefined1)(uVar13 >> 0x10);
                }
                *(short *)(unaff_r7 + 0x3d) = (short)uVar13;
                *(undefined1 *)((int)unaff_r7 + 0xf6) = uVar3;
                iVar7 = func_0x0c0c7d30(*piVar21 + 8,0x59,puVar22);
                if (iVar7 == 1) {
                  uVar3 = (undefined1)unaff_r7[0x17];
                }
                else {
                  uVar13 = func_0x0c0c7f18(unaff_r7[0x15],0,0x59);
                  unaff_r7[0x24] = uVar13;
                  uVar3 = (undefined1)uVar13;
                }
                *(undefined1 *)(unaff_r7 + 0x45) = uVar3;
                iVar7 = func_0x0c0c7d30(*piVar21 + 8,0x5a,puVar22);
                if (iVar7 == 1) {
                  uVar13 = unaff_r7[0x17];
                }
                else {
                  uVar13 = func_0x0c0c7f18(unaff_r7[0x15],0,0x5a);
                  unaff_r7[0x24] = uVar13;
                }
                unaff_r7[0x3a] = uVar13;
                iVar7 = func_0x0c0c7d30(*piVar21 + 8,0x67,puVar22);
                if (iVar7 == 1) {
                  bVar4 = (byte)unaff_r7[0x17];
                }
                else {
                  uVar13 = func_0x0c0c7f18(unaff_r7[0x15],0,0x67);
                  unaff_r7[0x24] = uVar13;
                  bVar4 = (byte)uVar13;
                }
                *(byte *)(unaff_r7 + 0x46) = (byte)unaff_r7[0x46] & 199 | (byte)((bVar4 & 7) << 3);
                if ((int)uVar8 <= (int)unaff_r7[0x1e]) {
                  iVar7 = uVar5 + uVar6 * 0x1c;
                  unaff_r7[0x39] = *(uint *)(iVar7 + 0xc);
                  unaff_r7[0x36] = unaff_r7[10];
                  unaff_r7[0x41] = *(uint *)(iVar7 + 0x18);
                  unaff_r7[0x40] = unaff_r7[0x10];
                  iVar7 = func_0x0c0c7d30(*piVar21 + 8,0x5d,puVar22);
                  if (iVar7 == 1) {
                    bVar4 = (byte)unaff_r7[0x17];
                  }
                  else {
                    bVar4 = func_0x0c0c7f18(unaff_r7[0x15],0,0x5d);
                  }
                  uVar13 = (unaff_r7[0x13] - unaff_r7[9]) - (unaff_r7[0x11] - iVar18);
                  unaff_r7[0x24] = uVar8;
                  unaff_r7[0x25] = uVar13;
                  *(byte *)(unaff_r7 + 0x46) = (byte)unaff_r7[0x46] & 0xf8 | bVar4 & 7;
                  iVar7 = uVar5 + uVar6 * 0x1c;
                  unaff_r7[0x26] = *(int *)(iVar7 + 0x10) + uVar8;
                  unaff_r7[0x27] = *(int *)(iVar7 + 0x14) + uVar13;
                  if (unaff_r7[6] == 0) {
                    FUN_0c0802fc(unaff_r7[0xb],unaff_r7[0xc],unaff_r7 + 0x24);
                  }
                  else {
                    iVar18 = FUN_0c09d0c8(*(undefined4 *)(iVar7 + 8),0x2e);
                    *(undefined1 *)((int)unaff_r7 + 0x117) = 4;
                    pcVar23 = (char *)piVar21[1];
                    uVar13 = unaff_r7[0x1a];
                    uVar8 = unaff_r7[0x24];
                    if ((pcVar23 == (char *)0x0) || (*pcVar23 == '\0')) {
                      *(undefined4 *)(uVar5 + uVar6 * 0x1c + 0x10) = 0;
                      unaff_r7[0x26] = uVar8;
                      unaff_r7[0x39] = 1;
                      FUN_0c0802fc(unaff_r7[0xb],unaff_r7[0xc],unaff_r7 + 0x24);
                    }
                    else {
                      iVar19 = FUN_0c0ac0e4(pcVar23,0xffffffff,*(undefined4 *)(iVar7 + 8),
                                            *(undefined4 *)(iVar7 + 0x18));
                      if (pcVar23[iVar19] == '\0') {
                        iVar7 = *(int *)(iVar7 + 0x10);
                        unaff_r7[0x39] = iVar19 + 1;
                        unaff_r7[0x26] = unaff_r7[0x24] + iVar7;
                        FUN_0c0802fc(unaff_r7[0xb],unaff_r7[0xc],unaff_r7 + 0x24);
                        if (iVar7 < (int)((uVar13 - uVar8) + iVar18 * -3)) goto LAB_0c0c1fa6;
                      }
                      else {
                        iVar7 = *(int *)(iVar7 + 0x10);
                        unaff_r7[0x39] = iVar19 + 1;
                        unaff_r7[0x26] = iVar7 + unaff_r7[0x24];
                        FUN_0c0802fc(unaff_r7[0xb],unaff_r7[0xc],unaff_r7 + 0x24);
                      }
                      unaff_r7[0x36] = 0x2cb6519c;
                      uVar5 = unaff_r7[0x26];
                      unaff_r7[0x26] = uVar5 + iVar18 * 3;
                      unaff_r7[0x24] = uVar5;
                      FUN_0c0802fc(unaff_r7[0xb],unaff_r7[0xc],unaff_r7 + 0x24);
                    }
                  }
LAB_0c0c1fa6:
                  uVar8 = unaff_r7[0x26];
                }
                uVar6 = uVar6 + 1;
                uVar5 = uRam20103378;
              } while (unaff_r7[0x12] != uVar6);
            }
            uVar6 = unaff_r7[3];
            unaff_r7[9] = unaff_r7[0x18];
            if (unaff_r7[1] != 0) break;
          }
          unaff_r7[10] = 0;
          if ((int)(unaff_r7[0x1f] + 1) < (int)unaff_r7[0x13]) break;
          uVar5 = unaff_r7[5];
        }
        puVar22 = (uint *)unaff_r7[2];
        uVar5 = unaff_r7[0x21];
        uVar6 = unaff_r7[0x22];
        uVar8 = unaff_r7[0x23];
        *puVar22 = unaff_r7[0x20];
        puVar22[1] = uVar5;
        puVar22[2] = uVar6;
        puVar22[3] = uVar8;
      }
    }
  }
  return;
}


