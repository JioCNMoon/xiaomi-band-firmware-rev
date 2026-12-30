// FUN_0c0c29f0 @ 0xc0c29f0  (thumb)

uint FUN_0c0c29f0(void)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  int iVar13;
  uint uVar14;
  int unaff_r4;
  uint uVar15;
  uint *unaff_r7;
  int *piVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint unaff_r10;
  int *unaff_r11;
  ushort *puVar20;
  ushort *puVar21;
  undefined1 *puVar23;
  char cVar24;
  uint uVar25;
  char *pcVar26;
  bool bVar27;
  bool bVar28;
  undefined8 unaff_d8;
  undefined8 uVar29;
  ushort *puVar22;
  
code_r0x0c0c29f0:
  if (unaff_r7[0x34] == 0) {
    do {
      while( true ) {
        while( true ) {
          puVar8 = (undefined1 *)unaff_r7[0x23];
          *puVar8 = (char)(unaff_r7[0x17] >> 0x18);
          puVar8[1] = (char)(unaff_r7[0x17] >> 0x10);
          puVar8[2] = (char)(unaff_r7[0x17] >> 8);
          puVar8[3] = (char)unaff_r7[0x17];
          uVar15 = unaff_r7[0x23];
          *(char *)(uVar15 + 4) = (char)(unaff_r10 >> 0x18);
          *(char *)(uVar15 + 5) = (char)(unaff_r10 >> 0x10);
          *(char *)(uVar15 + 6) = (char)(unaff_r10 >> 8);
          uVar11 = unaff_r7[0x1a];
          *(char *)(uVar15 + 7) = (char)unaff_r10;
          *(char *)(uVar15 + 8) = (char)(uVar11 >> 0x18);
          *(char *)(uVar15 + 9) = (char)(unaff_r7[0x1a] >> 0x10);
          *(char *)(uVar15 + 10) = (char)(unaff_r7[0x1a] >> 8);
          *(char *)(uVar15 + 0xb) = (char)unaff_r7[0x1a];
          uVar15 = unaff_r7[0x23];
          *(char *)(uVar15 + 0xc) = (char)(unaff_r7[0x12] >> 0x18);
          *(char *)(uVar15 + 0xd) = (char)(unaff_r7[0x12] >> 0x10);
          *(char *)(uVar15 + 0xe) = (char)(unaff_r7[0x12] >> 8);
          *(char *)(uVar15 + 0xf) = (char)unaff_r7[0x12];
          FUN_0c0bf33c(unaff_r7 + 0x2e,unaff_r7 + 0x2b,unaff_r7 + 0x30);
          iVar3 = lv_uv_start(unaff_r7[0x23],0x10);
          unaff_r7[0xd] = unaff_r7[0xd] + iVar3 + unaff_r10;
          iVar3 = FUN_0c0bf3a4(unaff_r7 + 0x2e,unaff_r7 + 0x2b,unaff_r7 + 0x2f);
          if ((iVar3 != 0) || (unaff_r7[0x2f] < unaff_r7[0x12] + unaff_r7[0x1a])) goto LAB_0c0c1856;
          unaff_r7[0x1f] = unaff_r7[0x1f] + 1;
          if ((int)((ulonglong)unaff_d8 >> 0x20) <= (int)unaff_r7[0x1f]) {
            iVar3 = FUN_0c0be7d4(unaff_r7[0x21]);
            uVar15 = unaff_r7[0x2e];
            if ((iVar3 == 0) || (*(uint *)(iVar3 + 8) < 0xc)) goto LAB_0c0c1856;
            iVar3 = *(int *)(iVar3 + 0x1c) + 8;
            iVar10 = -0x4e4f5046 - unaff_r7[0xd];
            *(char *)(uVar15 + iVar3) = (char)((uint)iVar10 >> 0x18);
            iVar3 = uVar15 + iVar3;
            *(char *)(iVar3 + 1) = (char)((uint)iVar10 >> 0x10);
            *(char *)(iVar3 + 3) = (char)iVar10;
            uVar11 = unaff_r7[0x2f];
            *(char *)(iVar3 + 2) = (char)((uint)iVar10 >> 8);
            unaff_r7[0x45] = uVar11;
            goto LAB_0c0c16c6;
          }
          iVar3 = *(int *)(unaff_r7[0x21] + unaff_r7[0x1f] * 4);
          uVar11 = *(uint *)(iVar3 + 0x10);
          iVar10 = *(int *)(iVar3 + 0x14);
          unaff_r7[0x17] = *(uint *)(iVar3 + 4);
          uVar19 = *(uint *)(iVar3 + 0x18);
          uVar15 = *(uint *)(iVar3 + 0x1c);
          unaff_r7[0x12] = *(uint *)(iVar3 + 8);
          unaff_r7[0x1a] = uVar15;
          uVar15 = FUN_0c0b61a8();
          unaff_r7[0x2d] = uVar15;
          if ((uVar15 != 0) || (unaff_r7[10] < iVar10 + uVar19)) goto LAB_0c0c1856;
          if (unaff_r7[0x17] == 0x68686561) {
            unaff_r7[0x47] = 0;
            uVar15 = FUN_0c0b61cc();
            unaff_r7[0x47] = uVar15;
            if (uVar15 != 0) goto LAB_0c0c1856;
            uVar15 = FUN_0c0b62d2();
            unaff_r7[0x1d] = uVar15;
            if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
          }
          if ((uVar11 & 0x100) != 0) break;
          if (unaff_r7[0x17] == 0x68656164) {
            if (uVar19 < 0xc) goto LAB_0c0c1856;
            iVar3 = unaff_r7[0x25] + iVar10 + 8;
            *(undefined1 *)(unaff_r7[0x25] + iVar10 + 8) = 0;
            *(undefined1 *)(iVar3 + 1) = 0;
            *(undefined1 *)(iVar3 + 2) = 0;
            *(undefined1 *)(iVar3 + 3) = 0;
          }
          unaff_r7[0x1a] = unaff_r7[0x2f];
          unaff_r7[0x27] = unaff_r7[0x25] + iVar10;
          unaff_r10 = lv_uv_start(unaff_r7[0x25] + iVar10,uVar19);
          iVar3 = FUN_0c0bf33c(unaff_r7 + 0x2e,unaff_r7 + 0x2b,unaff_r7 + 0x2f,unaff_r7[0x27]);
          if (iVar3 != 0) goto LAB_0c0c1856;
        }
        if (unaff_r7[0x17] != 0x676c7966) break;
        puVar5 = unaff_r7 + 0x31;
        unaff_r7[0x1a] = unaff_r7[0x2f];
        *puVar5 = 0;
        unaff_r7[0x32] = unaff_r7[0x2e];
        unaff_r7[0x28] = unaff_r11[2];
        unaff_r7[0x33] = unaff_r7[0x1a];
        uVar15 = FUN_0c0b6396();
        unaff_r7[0x27] = uVar15;
        if (*puVar5 == 0) {
          uVar15 = FUN_0c0b61cc();
          *puVar5 = uVar15;
          if (uVar15 != 0) {
LAB_0c0c2672:
            unaff_r7[0x1c] = unaff_r7[0x29];
            goto LAB_0c0c2678;
          }
          uVar15 = FUN_0c0b62d2();
          unaff_r7[0x1c] = uVar15;
          if (*puVar5 != 0) goto LAB_0c0c2686;
          uVar15 = FUN_0c0b62d2();
          unaff_r7[8] = uVar15;
          if (*puVar5 != 0) goto LAB_0c0c2672;
          if (uVar15 == 0) {
            uVar15 = 2;
          }
          else {
            uVar15 = 4;
          }
          unaff_r7[7] = uVar15;
          if ((unaff_r7[0x1c] * uVar15 + uVar15 != *(int *)(unaff_r7[0x14] + 8)) ||
             (*(uint *)(unaff_r7[0x18] + 0xc) < 0x24)) goto LAB_0c0c2678;
          iVar3 = 0x24;
          piVar16 = (int *)unaff_r7[0x27];
          piVar6 = piVar16 + 0x15;
          do {
            unaff_r7[0x29] = (uint)piVar6;
            uVar15 = FUN_0c0b631c();
            if ((*puVar5 != 0) || ((uint)(*(int *)(unaff_r7[0x18] + 0xc) - iVar3) < uVar15))
            goto LAB_0c0c2678;
            uVar11 = unaff_r7[0x28];
            piVar6 = (int *)unaff_r7[0x29];
            piVar16[2] = uVar15;
            *piVar16 = uVar11 + iVar3;
            piVar16[1] = uVar11 + iVar3;
            piVar16 = piVar16 + 3;
            iVar3 = iVar3 + uVar15;
          } while (piVar6 != piVar16);
          unaff_r7[0xc] = unaff_r7[0x1c] + 1;
          uVar15 = FUN_0c0b6396();
          unaff_r7[0x1e] = uVar15;
          if (*puVar5 != 0) {
            unaff_r7[0x28] = 0;
            unaff_r7[0x29] = 0;
LAB_0c0c2698:
            unaff_r10 = 0;
            unaff_r7[0x24] = 0;
            goto LAB_0c0c23b6;
          }
          unaff_r7[6] = *(uint *)(unaff_r7[0x27] + 0x40);
          *(uint *)(unaff_r7[0x27] + 0x40) = unaff_r7[6] + (unaff_r7[0x1c] + 0x1f >> 5) * 4;
          uVar15 = FUN_0c0b6396();
          unaff_r7[0x29] = uVar15;
          if ((*puVar5 != 0) || (unaff_r4 = FUN_0c0b6396(), *puVar5 != 0)) {
            unaff_r7[0x28] = 0;
            goto LAB_0c0c2698;
          }
          unaff_r7[0x13] = 0;
          unaff_r7[0x16] = 0x1400;
          unaff_r10 = 0;
          while (unaff_r7[0x13] < unaff_r7[0x1c]) {
            uVar15 = FUN_0c0b61a8();
            puVar5 = unaff_r7 + 0x31;
            *puVar5 = uVar15;
            if (uVar15 != 0) goto LAB_0c0c1cec;
            bVar1 = FUN_0c0b628a();
            unaff_r7[0x28] = *puVar5;
            if (*puVar5 != 0) {
LAB_0c0c26c0:
              uVar15 = 0;
              unaff_r7[0x28] = 0;
              goto LAB_0c0c26aa;
            }
            unaff_r7[0x19] = 0x80 >> (unaff_r7[0x13] & 7) & (uint)bVar1;
            uVar15 = FUN_0c0b61a8();
            *puVar5 = uVar15;
            if (uVar15 != 0) {
              uVar15 = unaff_r7[0x28];
              goto LAB_0c0c26aa;
            }
            uVar15 = FUN_0c0b62d2();
            unaff_r7[0x1b] = uVar15;
            if (*puVar5 != 0) {
              unaff_r7[0x28] = 0;
              uVar15 = 0;
              goto LAB_0c0c26aa;
            }
            *(int *)(unaff_r7[0x27] + 4) = *(int *)(unaff_r7[0x27] + 4) + 2;
            if (uVar15 == 0xffff) {
              *(undefined2 *)(unaff_r7 + 0x35) = 0;
              if (unaff_r7[0x19] == 0) goto LAB_0c0c1cec;
              iVar3 = *(int *)(unaff_r7[0x27] + 0x34);
              uVar15 = FUN_0c0b61a8();
              unaff_r7[0x47] = uVar15;
              if (uVar15 == 0) {
                unaff_r7[0x28] = 0;
                do {
                  uVar15 = FUN_0c0b62d2();
                  if (unaff_r7[0x47] != 0) goto LAB_0c0c1c78;
                  unaff_r7[0x28] = unaff_r7[0x28] | (uVar15 << 0x17) >> 0x1f;
                  uVar11 = FUN_0c0b61cc();
                  unaff_r7[0x47] = uVar11;
                  if (uVar11 != 0) goto LAB_0c0c1c78;
                } while ((uVar15 & 0x20) != 0);
                iVar3 = unaff_r11[2] - iVar3;
              }
              else {
LAB_0c0c1c78:
                iVar3 = 0;
                unaff_r7[0x28] = 0;
              }
              if (unaff_r7[0x47] != 0) goto LAB_0c0c1cec;
              if (unaff_r7[0x28] != 0) {
                uVar15 = FUN_0c0b61a8();
                unaff_r7[0x31] = uVar15;
                if (uVar15 != 0) goto LAB_0c0c1cec;
                uVar15 = FUN_0c0bfaec();
                unaff_r7[0x31] = uVar15;
                if (uVar15 != 0) goto LAB_0c0c1cec;
                *(int *)(unaff_r7[0x27] + 0x28) = unaff_r11[2];
              }
              uVar11 = (ushort)unaff_r7[0x35] + 0xc + iVar3;
              if (unaff_r7[0x16] < uVar11) {
                uVar15 = FUN_0c0b6396();
                unaff_r7[0x29] = uVar15;
                if (unaff_r7[0x31] != 0) goto LAB_0c0c1cec;
              }
              else {
                uVar11 = unaff_r7[0x16];
              }
              puVar8 = (undefined1 *)unaff_r7[0x29];
              *puVar8 = 0xff;
              puVar8[1] = 0xff;
              uVar15 = FUN_0c0b61a8();
              unaff_r7[0x31] = uVar15;
              if (uVar15 != 0) goto LAB_0c0c1cec;
              uVar15 = FUN_0c0b62d2();
              unaff_r7[0x19] = uVar15;
              if (unaff_r7[0x31] != 0) goto LAB_0c0c1cec;
              uVar15 = FUN_0c0b61a8();
              unaff_r7[0x31] = uVar15;
              if (uVar15 != 0) goto LAB_0c0c1cec;
              uVar15 = FUN_0c0b6224();
              unaff_r7[0x31] = uVar15;
              if (uVar15 != 0) goto LAB_0c0c1cec;
              *(int *)(unaff_r7[0x27] + 0x40) = *(int *)(unaff_r7[0x27] + 0x40) + 8;
              uVar15 = FUN_0c0b61a8();
              unaff_r7[0x31] = uVar15;
              if (uVar15 != 0) goto LAB_0c0c1cec;
              uVar15 = FUN_0c0b6224();
              unaff_r7[0x31] = uVar15;
              if (uVar15 != 0) goto LAB_0c0c1cec;
              uVar15 = iVar3 + 10;
              *(int *)(unaff_r7[0x27] + 0x34) = *(int *)(unaff_r7[0x27] + 0x34) + iVar3;
              if (unaff_r7[0x28] != 0) {
                uVar19 = unaff_r7[0x29];
                *(char *)(unaff_r7[0x29] + uVar15) = (char)((ushort)(short)unaff_r7[0x35] >> 8);
                *(char *)(uVar19 + uVar15 + 1) = (char)(short)unaff_r7[0x35];
                uVar15 = FUN_0c0b61a8();
                unaff_r7[0x31] = uVar15;
                if (uVar15 != 0) goto LAB_0c0c1cec;
                uVar15 = FUN_0c0b6224();
                unaff_r7[0x31] = uVar15;
                if (uVar15 != 0) goto LAB_0c0c1cec;
                uVar15 = unaff_r7[0x35];
                *(uint *)(unaff_r7[0x27] + 0x4c) =
                     *(int *)(unaff_r7[0x27] + 0x4c) + (uint)(ushort)uVar15;
                uVar15 = iVar3 + 0xc + (uint)(ushort)uVar15;
              }
              unaff_r7[0x16] = uVar11;
            }
            else {
              if (unaff_r7[0x1b] != 0) {
                uVar15 = FUN_0c0b6396();
                unaff_r7[0x24] = uVar15;
                if (*puVar5 == 0) {
                  uVar15 = FUN_0c0b61a8();
                  *puVar5 = uVar15;
                  if (uVar15 == 0) {
                    unaff_r7[0x20] = 0;
                    for (uVar15 = 0; uVar15 < unaff_r7[0x1b]; uVar15 = uVar15 + 1) {
                      uVar11 = FUN_0c0bfaec();
                      *puVar5 = uVar11;
                      if (uVar11 != 0) goto LAB_0c0c2634;
                      *(short *)(unaff_r7[0x24] + uVar15 * 2) = (short)unaff_r7[0x35];
                      uVar11 = unaff_r7[0x20];
                      unaff_r7[0x20] = (ushort)unaff_r7[0x35] + uVar11;
                      if (CARRY4((uint)(ushort)unaff_r7[0x35],uVar11)) {
                        unaff_r7[0x28] = 0;
                        goto LAB_0c0c23b6;
                      }
                    }
                    uVar15 = unaff_r7[0x27];
                    *(int *)(uVar15 + 0x10) = unaff_r11[2];
                    if (unaff_r7[0x20] <= *(uint *)(uVar15 + 0x20)) {
                      iVar17 = *unaff_r11;
                      iVar13 = *(int *)(unaff_r7[0x27] + 0x1c);
                      iVar3 = *(int *)(unaff_r7[0x27] + 0x24);
                      iVar10 = *(int *)(unaff_r7[0x27] + 0x28);
                      unaff_r7[5] = iVar17 + iVar10;
                      if ((uint)(iVar10 - iVar3) <= *(uint *)(unaff_r7[0x27] + 0x2c)) {
                        unaff_r7[4] = (*(uint *)(unaff_r7[0x27] + 0x2c) + iVar3) - iVar10;
                        uVar15 = FUN_0c0b6396();
                        unaff_r7[0x28] = uVar15;
                        if ((unaff_r7[0x31] == 0) && (unaff_r7[0x20] <= unaff_r7[4])) {
                          unaff_r7[0x11] = unaff_r7[0x28];
                          unaff_r7[0xe] = iVar13 + iVar17;
                          unaff_r7[1] = unaff_r7[0x20] + unaff_r7[0xe];
                          unaff_r7[0x15] = unaff_r7[0x28];
                          iVar3 = 0;
                          iVar10 = 0;
                          uVar15 = 0;
                          while (unaff_r7[1] != unaff_r7[0xe]) {
                            bVar1 = *(byte *)unaff_r7[0xe];
                            uVar19 = (uint)bVar1;
                            unaff_r7[0xe] = (uint)((byte *)unaff_r7[0xe] + 1);
                            *unaff_r7 = (~uVar19 << 0x18) >> 0x1f;
                            uVar11 = uVar19 & 0x7f;
                            if (uVar11 < 0x54) {
                              uVar7 = 1;
                            }
                            else if (uVar11 < 0x78) {
                              uVar7 = 2;
                            }
                            else if (uVar11 < 0x7c) {
                              uVar7 = 3;
                            }
                            else {
                              uVar7 = 4;
                            }
                            unaff_r7[2] = uVar15 + uVar7;
                            unaff_r7[0xb] = (uint)CARRY4(uVar15,uVar7);
                            if ((unaff_r7[4] < unaff_r7[2]) || (unaff_r7[0xb] != 0))
                            goto LAB_0c0c23b6;
                            uVar9 = (uint)*(byte *)(unaff_r7[5] + uVar15);
                            uVar7 = uVar19 & 1;
                            if (uVar11 < 10) {
                              uVar9 = uVar9 + (uVar19 & 0xe) * 0x80;
                              if ((bVar1 & 1) == 0) {
                                uVar19 = uVar7;
                                uVar7 = -uVar9;
                              }
                              else {
                                uVar19 = unaff_r7[0xb];
                                uVar7 = uVar9;
                              }
LAB_0c0c22a8:
                              if (iVar10 < 1) {
LAB_0c0c236e:
                                if (iVar10 != 0) {
                                  uVar15 = 0x80000000 - iVar10;
                                  bVar28 = SBORROW4(uVar15,uVar19);
                                  iVar13 = uVar15 - uVar19;
                                  bVar27 = uVar15 == uVar19;
                                  goto LAB_0c0c23a4;
                                }
                              }
                            }
                            else {
                              if (uVar11 < 0x14) {
                                uVar19 = ((uVar11 - 10) * 0x80 & 0x700) + uVar9;
                                if ((bVar1 & 1) == 0) {
                                  uVar19 = -uVar19;
                                  goto LAB_0c0c22a8;
                                }
                                uVar7 = unaff_r7[0xb];
                              }
                              else {
                                if (uVar11 < 0x54) {
                                  uVar19 = (uVar11 - 0x14 & 0x30) + 1 +
                                           (uint)(*(byte *)(unaff_r7[5] + uVar15) >> 4);
                                  if ((bVar1 & 1) == 0) {
                                    uVar19 = -uVar19;
                                  }
                                  uVar7 = (uVar9 & 0xf) + ((uVar11 - 0x14) * 4 & 0x30) + 1;
LAB_0c0c22f8:
                                  if ((bVar1 & 2) != 0) goto LAB_0c0c236a;
                                }
                                else {
                                  iVar13 = unaff_r7[5] + uVar15;
                                  uVar15 = (uint)*(byte *)(iVar13 + 1);
                                  if (uVar11 < 0x78) {
                                    uVar19 = uVar9 + ((uVar11 - 0x54) / 0xc) * 0x100 + 1;
                                    if ((bVar1 & 1) == 0) {
                                      uVar19 = -uVar19;
                                    }
                                    uVar7 = uVar15 + ((int)((uVar11 - 0x54) % 0xc) >> 2) * 0x100 + 1
                                    ;
                                    goto LAB_0c0c22f8;
                                  }
                                  if (uVar11 < 0x7c) {
                                    uVar19 = ((int)uVar15 >> 4) + uVar9 * 0x10;
                                    if ((bVar1 & 1) == 0) {
                                      uVar19 = -uVar19;
                                    }
                                    uVar7 = (uint)*(byte *)(iVar13 + 2) + (uVar15 & 0xf) * 0x100;
                                    bVar27 = uVar11 >> 1 == 0x3c;
                                  }
                                  else {
                                    uVar19 = uVar15 + uVar9 * 0x100;
                                    if ((bVar1 & 1) == 0) {
                                      uVar19 = -uVar19;
                                    }
                                    bVar27 = uVar11 >> 1 == 0x3e;
                                    uVar7 = (uint)*(byte *)(iVar13 + 3) +
                                            (uint)*(byte *)(iVar13 + 2) * 0x100;
                                  }
                                  if (!bVar27) goto LAB_0c0c236a;
                                }
                                uVar7 = -uVar7;
                              }
LAB_0c0c236a:
                              if (iVar10 < 1) goto LAB_0c0c236e;
                              uVar15 = 0x7fffffff - iVar10;
                              bVar28 = SBORROW4(uVar19,uVar15);
                              iVar13 = uVar19 - uVar15;
                              bVar27 = uVar19 == uVar15;
LAB_0c0c23a4:
                              if (!bVar27 && iVar13 < 0 == bVar28) goto LAB_0c0c23b6;
                            }
                            iVar10 = iVar10 + uVar19;
                            if (iVar3 < 1) {
                              if ((iVar3 != 0) && ((int)uVar7 < -0x80000000 - iVar3))
                              goto LAB_0c0c23b6;
                            }
                            else if (0x7fffffff - iVar3 < (int)uVar7) goto LAB_0c0c23b6;
                            piVar6 = (int *)unaff_r7[0x15];
                            iVar3 = iVar3 + uVar7;
                            *(char *)(piVar6 + 2) = (char)*unaff_r7;
                            *piVar6 = iVar10;
                            piVar6[1] = iVar3;
                            uVar15 = unaff_r7[2];
                            unaff_r7[0x15] = (uint)(piVar6 + 3);
                          }
                          uVar11 = unaff_r7[0x27];
                          *(uint *)(uVar11 + 0x1c) =
                               *(int *)(unaff_r7[0x27] + 0x1c) + unaff_r7[0x20];
                          *(uint *)(uVar11 + 0x28) = uVar15 + *(int *)(uVar11 + 0x28);
                          uVar15 = FUN_0c0b61a8();
                          puVar5 = unaff_r7 + 0x31;
                          *puVar5 = uVar15;
                          if (uVar15 == 0) {
                            uVar15 = FUN_0c0bfaec();
                            *puVar5 = uVar15;
                            if ((uVar15 == 0) &&
                               (*(int *)(unaff_r7[0x27] + 0x28) = unaff_r11[2],
                               unaff_r7[0x20] < 0x8000000)) {
                              uVar15 = unaff_r7[0x1b];
                              unaff_r7[0x15] =
                                   (uint)(ushort)unaff_r7[0x47] + (uVar15 + 6) * 2 +
                                   unaff_r7[0x20] * 5;
                              if (unaff_r7[0x16] < unaff_r7[0x15]) {
                                uVar11 = FUN_0c0b6396();
                                unaff_r7[0x29] = uVar11;
                                if (*puVar5 != 0) goto LAB_0c0c23b6;
                              }
                              else {
                                unaff_r7[0x15] = unaff_r7[0x16];
                              }
                              puVar8 = (undefined1 *)unaff_r7[0x29];
                              *puVar8 = (char)(unaff_r7[0x1b] >> 8);
                              puVar8[1] = (char)unaff_r7[0x1b];
                              if (unaff_r7[0x19] == 0) {
                                if (unaff_r7[0x20] == 0) {
                                  uVar11 = unaff_r7[0x20];
                                  uVar19 = uVar11;
                                  uVar7 = uVar11;
                                }
                                else {
                                  unaff_r7[0x19] = *(uint *)unaff_r7[0x28];
                                  uVar19 = *(uint *)(unaff_r7[0x28] + 4);
                                  uVar11 = unaff_r7[0x19];
                                  uVar7 = uVar19;
                                  puVar5 = (uint *)unaff_r7[0x28];
                                  for (uVar9 = 1; unaff_r7[0x20] != uVar9; uVar9 = uVar9 + 1) {
                                    uVar18 = puVar5[3];
                                    uVar25 = puVar5[4];
                                    uVar14 = unaff_r7[0x19];
                                    if ((int)uVar18 <= (int)unaff_r7[0x19]) {
                                      uVar14 = uVar18;
                                    }
                                    if ((int)uVar25 <= (int)uVar7) {
                                      uVar7 = uVar25;
                                    }
                                    if ((int)uVar11 < (int)uVar18) {
                                      uVar11 = uVar18;
                                    }
                                    if ((int)uVar19 < (int)uVar25) {
                                      uVar19 = uVar25;
                                    }
                                    unaff_r7[0x19] = uVar14;
                                    puVar5 = puVar5 + 3;
                                  }
                                }
                                uVar9 = unaff_r7[0x29];
                                *(char *)(uVar9 + 2) = (char)(unaff_r7[0x19] >> 8);
                                *(char *)(uVar9 + 3) = (char)unaff_r7[0x19];
                                uVar14 = unaff_r7[0x29];
                                *(char *)(uVar14 + 5) = (char)uVar7;
                                *(char *)(uVar14 + 6) = (char)(uVar11 >> 8);
                                *(char *)(uVar14 + 8) = (char)(uVar19 >> 8);
                                uVar9 = unaff_r7[0x19];
                                *(char *)(uVar14 + 4) = (char)(uVar7 >> 8);
                                *(char *)(uVar14 + 7) = (char)uVar11;
                                *(char *)(uVar14 + 9) = (char)uVar19;
                                unaff_r7[0x19] = (uint)(ushort)uVar9;
                              }
                              else {
                                uVar11 = FUN_0c0b61a8();
                                unaff_r7[0x31] = uVar11;
                                if (uVar11 != 0) goto LAB_0c0c23b6;
                                uVar11 = FUN_0c0b62d2();
                                unaff_r7[0x19] = uVar11;
                                if (unaff_r7[0x31] != 0) goto LAB_0c0c23b6;
                                uVar11 = FUN_0c0b61a8();
                                unaff_r7[0x31] = uVar11;
                                if (uVar11 != 0) goto LAB_0c0c23b6;
                                uVar11 = FUN_0c0b6224();
                                unaff_r7[0x31] = uVar11;
                                if (uVar11 != 0) goto LAB_0c0c23b6;
                                *(int *)(unaff_r7[0x27] + 0x40) =
                                     *(int *)(unaff_r7[0x27] + 0x40) + 8;
                              }
                              iVar3 = -1;
                              puVar20 = (ushort *)unaff_r7[0x24];
                              uVar11 = unaff_r7[0x1b];
                              puVar8 = (undefined1 *)(unaff_r7[0x29] + 10);
                              puVar21 = puVar20;
                              do {
                                puVar23 = puVar8;
                                puVar22 = puVar21 + 1;
                                iVar3 = iVar3 + (uint)*puVar21;
                                if (0xffff < iVar3) goto LAB_0c0c23b6;
                                *puVar23 = (char)((uint)iVar3 >> 8);
                                puVar23[1] = (char)iVar3;
                                puVar8 = puVar23 + 2;
                                puVar21 = puVar22;
                              } while (puVar22 != puVar20 + uVar11);
                              uVar11 = unaff_r7[0x47];
                              puVar23[2] = (char)((ushort)(short)uVar11 >> 8);
                              puVar23[3] = (char)(short)uVar11;
                              uVar11 = FUN_0c0b61a8();
                              unaff_r7[0x31] = uVar11;
                              if (uVar11 == 0) {
                                uVar11 = FUN_0c0b6224();
                                unaff_r7[0x31] = uVar11;
                                if (uVar11 == 0) {
                                  uVar11 = unaff_r7[0x47];
                                  *(uint *)(unaff_r7[0x27] + 0x4c) =
                                       *(int *)(unaff_r7[0x27] + 0x4c) + (uint)(ushort)uVar11;
                                  uVar14 = (uint)(ushort)uVar11 + (uVar15 + 6) * 2;
                                  unaff_r7[5] = unaff_r7[0x20] * 0xc + unaff_r7[0x28];
                                  uVar9 = 0xff;
                                  unaff_r7[0x20] = unaff_r7[0x28];
                                  uVar15 = 0;
                                  uVar11 = 0;
                                  uVar19 = 0;
                                  uVar7 = 0;
                                  cVar24 = '\0';
                                  while (unaff_r7[0xb] = uVar9, unaff_r7[5] != unaff_r7[0x20]) {
                                    unaff_r7[0x16] = *(uint *)unaff_r7[0x20];
                                    unaff_r7[0xe] = *(uint *)(unaff_r7[0x20] + 4);
                                    uVar9 = (uint)*(byte *)(unaff_r7[0x20] + 8);
                                    iVar3 = unaff_r7[0xe] - uVar19;
                                    if (uVar9 != 0) {
                                      uVar9 = 1;
                                    }
                                    iVar10 = unaff_r7[0x16] - uVar11;
                                    if (iVar10 == 0) {
                                      uVar9 = uVar9 | 0x10;
                                    }
                                    else if (iVar10 + 0xffU < 0x1ff) {
                                      if (iVar10 < 1) {
                                        uVar11 = 2;
                                      }
                                      else {
                                        uVar11 = 0x12;
                                      }
                                      uVar15 = uVar15 + 1;
                                      uVar9 = uVar11 | uVar9;
                                    }
                                    else {
                                      uVar15 = uVar15 + 2;
                                    }
                                    if (iVar3 == 0) {
                                      uVar9 = uVar9 | 0x20;
                                    }
                                    else if (iVar3 + 0xffU < 0x1ff) {
                                      if (iVar3 < 1) {
                                        uVar11 = 4;
                                      }
                                      else {
                                        uVar11 = 0x24;
                                      }
                                      uVar7 = uVar7 + 1;
                                      uVar9 = uVar9 | uVar11;
                                    }
                                    else {
                                      uVar7 = uVar7 + 2;
                                    }
                                    if (unaff_r7[0xb] == uVar9) {
                                      if (cVar24 == -1) {
LAB_0c0c2576:
                                        if (uVar14 < unaff_r7[0x15]) {
                                          *(char *)(unaff_r7[0x29] + uVar14) = cVar24;
                                          uVar14 = uVar14 + 1;
                                          goto LAB_0c0c2588;
                                        }
                                        goto LAB_0c0c23b6;
                                      }
                                      cVar24 = cVar24 + '\x01';
                                      *(byte *)(unaff_r7[0x29] + (uVar14 - 1)) =
                                           *(byte *)(unaff_r7[0x29] + (uVar14 - 1)) | 8;
                                    }
                                    else {
                                      if (cVar24 != '\0') goto LAB_0c0c2576;
LAB_0c0c2588:
                                      if (unaff_r7[0x15] <= uVar14) goto LAB_0c0c23b6;
                                      cVar24 = '\0';
                                      *(char *)(unaff_r7[0x29] + uVar14) = (char)uVar9;
                                      uVar14 = uVar14 + 1;
                                    }
                                    uVar19 = unaff_r7[0xe];
                                    uVar11 = unaff_r7[0x16];
                                    unaff_r7[0x20] = unaff_r7[0x20] + 0xc;
                                  }
                                  if (cVar24 != '\0') {
                                    if (unaff_r7[0x15] <= uVar14) goto LAB_0c0c23b6;
                                    *(char *)(unaff_r7[0x29] + uVar14) = cVar24;
                                    uVar14 = uVar14 + 1;
                                  }
                                  if (((!CARRY4(uVar15,uVar7)) && (!CARRY4(uVar15 + uVar7,uVar14)))
                                     && (uVar15 + uVar7 + uVar14 <= unaff_r7[0x15])) {
                                    uVar15 = uVar15 + uVar14;
                                    iVar3 = 0;
                                    iVar10 = 0;
                                    while (unaff_r7[0x20] != unaff_r7[0x11]) {
                                      iVar13 = *(int *)unaff_r7[0x11];
                                      iVar17 = ((int *)unaff_r7[0x11])[1];
                                      iVar3 = iVar13 - iVar3;
                                      iVar10 = iVar17 - iVar10;
                                      if (iVar3 != 0) {
                                        pcVar26 = (char *)(unaff_r7[0x29] + uVar14);
                                        cVar24 = (char)iVar3;
                                        if (iVar3 + 0xffU < 0x1ff) {
                                          if (iVar3 < 0) {
                                            cVar24 = -cVar24;
                                          }
                                          uVar14 = uVar14 + 1;
                                          *pcVar26 = cVar24;
                                        }
                                        else {
                                          *(char *)(unaff_r7[0x29] + uVar14) =
                                               (char)((uint)iVar3 >> 8);
                                          pcVar26[1] = cVar24;
                                          uVar14 = uVar14 + 2;
                                        }
                                      }
                                      if (iVar10 != 0) {
                                        pcVar26 = (char *)(unaff_r7[0x29] + uVar15);
                                        cVar24 = (char)iVar10;
                                        if (iVar10 + 0xffU < 0x1ff) {
                                          if (iVar10 < 0) {
                                            cVar24 = -cVar24;
                                          }
                                          uVar15 = uVar15 + 1;
                                          *pcVar26 = cVar24;
                                        }
                                        else {
                                          *(char *)(unaff_r7[0x29] + uVar15) =
                                               (char)((uint)iVar10 >> 8);
                                          pcVar26[1] = cVar24;
                                          uVar15 = uVar15 + 2;
                                        }
                                      }
                                      unaff_r7[0x11] = unaff_r7[0x11] + 0xc;
                                      iVar3 = iVar13;
                                      iVar10 = iVar17;
                                    }
                                    FUN_0c0b66ba();
                                    FUN_0c0b66ba();
                                    unaff_r7[0x16] = unaff_r7[0x15];
                                    goto LAB_0c0c1e72;
                                  }
                                }
                              }
                            }
                          }
                        }
                        goto LAB_0c0c23b6;
                      }
                    }
LAB_0c0c2634:
                    unaff_r7[0x28] = 0;
                  }
                  else {
                    unaff_r7[0x28] = 0;
                  }
                }
                else {
                  unaff_r7[0x28] = 0;
                }
                goto LAB_0c0c23b6;
              }
              if (unaff_r7[0x19] != 0) {
                uVar15 = unaff_r7[0x1b];
                goto LAB_0c0c26ba;
              }
              uVar15 = unaff_r7[0x1b];
              unaff_r7[0x19] = uVar15;
            }
LAB_0c0c1e72:
            *(uint *)(unaff_r7[0x1e] + unaff_r7[0x13] * 4) = unaff_r7[0x33] - unaff_r7[0x1a];
            iVar3 = FUN_0c0bf33c(unaff_r7 + 0x32,unaff_r7 + 0x2b,unaff_r7 + 0x33,unaff_r7[0x29]);
            if (iVar3 != 0) goto LAB_0c0c1cec;
            iVar3 = FUN_0c0bf3a4(unaff_r7 + 0x32,unaff_r7 + 0x2b,unaff_r7 + 0x33);
            if (iVar3 != 0) goto LAB_0c0c26c0;
            iVar3 = lv_uv_start(unaff_r7[0x29],uVar15);
            unaff_r10 = unaff_r10 + iVar3;
            if (unaff_r7[0x1b] != 0) {
              *(short *)(unaff_r4 + unaff_r7[0x13] * 2) = (short)unaff_r7[0x19];
            }
            unaff_r7[0x13] = unaff_r7[0x13] + 1;
          }
          uVar19 = unaff_r7[0x33];
          uVar11 = unaff_r7[0x18];
          *(uint *)(uVar11 + 8) = uVar19 - *(int *)(unaff_r7[0x18] + 0x1c);
          uVar15 = unaff_r7[0x1c];
          *(uint *)(unaff_r7[0x14] + 0x1c) = uVar19;
          *(undefined4 *)(unaff_r7[0x1e] + uVar15 * 4) = *(undefined4 *)(uVar11 + 8);
          unaff_r7[0x47] = uVar19;
          unaff_r7[0x35] = unaff_r7[0x32];
          uVar11 = unaff_r7[7];
          uVar15 = unaff_r7[0xc];
          unaff_r7[0x34] = 0;
          puVar8 = (undefined1 *)FUN_0c0b6396();
          if (unaff_r7[0x34] == 0) {
            uVar19 = 0;
            puVar23 = puVar8;
            do {
              uVar7 = *(uint *)(unaff_r7[0x1e] + uVar19 * 4);
              if (unaff_r7[8] == 0) {
                puVar12 = puVar23 + 2;
                *puVar23 = (char)(uVar7 >> 9);
                puVar23[1] = (char)(uVar7 >> 1);
              }
              else {
                *puVar23 = (char)(uVar7 >> 0x18);
                puVar23[1] = (char)(uVar7 >> 0x10);
                puVar23[2] = (char)(uVar7 >> 8);
                puVar23[3] = (char)uVar7;
                puVar12 = puVar23 + 4;
              }
              uVar19 = uVar19 + 1;
              puVar23 = puVar12;
            } while (uVar19 < unaff_r7[0xc]);
            uVar15 = lv_uv_start(puVar8,uVar15 * uVar11);
            unaff_r7[3] = uVar15;
            iVar3 = FUN_0c0bf33c(unaff_r7 + 0x35,unaff_r7 + 0x2b,unaff_r7 + 0x47,puVar8);
            if (iVar3 != 0) goto LAB_0c0c265e;
            unaff_r7[0x32] = unaff_r7[0x35];
            unaff_r7[0x33] = unaff_r7[0x47];
          }
          else {
LAB_0c0c265e:
            if (unaff_r7[0x34] == 0) {
              unaff_r7[0x34] = 8;
            }
          }
          FUN_0c0b66ba();
          if (unaff_r7[0x34] != 0) {
LAB_0c0c1cec:
            uVar15 = 0;
LAB_0c0c26ba:
            unaff_r7[0x28] = uVar15;
LAB_0c0c26aa:
            unaff_r7[0x24] = uVar15;
            goto LAB_0c0c23b6;
          }
          iVar3 = *(int *)(unaff_r7[0x14] + 0x1c);
          unaff_r7[0x2e] = unaff_r7[0x32];
          unaff_r7[0x2f] = unaff_r7[0x33];
          *(uint *)(unaff_r7[0x14] + 8) = unaff_r7[0x33] - iVar3;
          FUN_0c0b66ba();
          FUN_0c0b66ba();
        }
        else {
LAB_0c0c2686:
          unaff_r7[0x1c] = unaff_r7[0x29];
LAB_0c0c2678:
          unaff_r10 = 0;
          unaff_r7[0x28] = 0;
          unaff_r7[0x29] = 0;
          unaff_r7[0x24] = 0;
          unaff_r7[0x1e] = 0;
LAB_0c0c23b6:
          if (unaff_r7[0x31] == 0) {
            unaff_r7[0x31] = 8;
          }
          unaff_r7[0x2e] = unaff_r7[0x32];
          FUN_0c0b66ba();
          FUN_0c0b66ba();
          FUN_0c0b66ba();
          FUN_0c0b66ba();
        }
        FUN_0c0b66ba();
        unaff_r7[0x29] = unaff_r7[0x1c];
        if (unaff_r7[0x31] != 0) goto LAB_0c0c1856;
        unaff_r7[0x28] = 1;
      }
      if (unaff_r7[0x17] != 0x6c6f6361) goto code_r0x0c0c26d2;
      unaff_r10 = unaff_r7[3];
    } while( true );
  }
  goto LAB_0c0c1856;
code_r0x0c0c26d2:
  if (unaff_r7[0x17] != 0x686d7478) goto LAB_0c0c1856;
  if (unaff_r7[0x28] == 0) {
    iVar3 = 0x6d617870;
    unaff_r7[0x47] = 0;
    uVar29 = FUN_0c0be7d4(unaff_r7[0x21]);
    iVar3 = FUN_0c0be7d4(unaff_r7[0x21],(int)((ulonglong)uVar29 >> 0x20),iVar3 + -0x4fc170c);
    if ((((int)uVar29 == 0) || (iVar3 == 0)) || (unaff_r7[0x14] == 0)) goto LAB_0c0c1856;
    uVar15 = FUN_0c0b61a8();
    unaff_r7[0x47] = uVar15;
    if (uVar15 == 0) {
      uVar15 = FUN_0c0b61cc();
      unaff_r7[0x47] = uVar15;
      if (uVar15 == 0) {
        uVar15 = FUN_0c0b62d2();
        unaff_r7[0x29] = uVar15;
        if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
        uVar15 = FUN_0c0b61a8();
        unaff_r7[0x47] = uVar15;
        if (uVar15 == 0) {
          uVar15 = FUN_0c0b61cc();
          unaff_r7[0x47] = uVar15;
          if (uVar15 == 0) {
            iVar3 = FUN_0c0b62d2();
            if (unaff_r7[0x47] != 0) {
LAB_0c0c1856:
              if (unaff_r7[0x2d] == 0) {
                unaff_r7[0x2d] = 8;
              }
              uVar15 = unaff_r7[0x2e];
LAB_0c0c16c6:
              FUN_0c0b66ba();
              FUN_0c0b619a();
              FUN_0c0b66ba();
              unaff_r7[0x2c] = unaff_r7[0x2d];
              if ((unaff_r7[0x2d] == 0) &&
                 ((unaff_r7[0x2b] <= unaff_r7[0x45] ||
                  (uVar15 = FUN_0c0b6396(), unaff_r7[0x2c] == 0)))) {
                uVar11 = unaff_r7[0x45];
                puVar5 = (uint *)unaff_r7[0x26];
                *puVar5 = uVar15;
                puVar5[1] = uVar11;
                puVar5[5] = 0;
                puVar5[6] = 0;
                puVar5[2] = 0;
                puVar5[8] = 0;
                puVar5[7] = *(uint *)((int)unaff_d8 + 0x1c);
                puVar5[6] = (uint)&UNK_0c13e9c1;
                FUN_0c0b6ac8(*(undefined4 *)(unaff_r7[0x10] + 0x68),
                             (uint)(*(int *)(unaff_r7[0x10] + 8) << 0x15) >> 0x1f);
                uVar15 = unaff_r7[0x10];
                *(uint *)(uVar15 + 0x68) = unaff_r7[0x26];
                *(uint *)(unaff_r7[0x10] + 8) = *(uint *)(uVar15 + 8) & 0xfffffbff;
                if (*(int *)unaff_r7[0xf] < 0) {
                  *(undefined4 *)unaff_r7[0xf] = 0xffffffff;
                }
                else {
                  *(undefined4 *)unaff_r7[0xf] = 0;
                }
              }
              FUN_0c0b66ba();
              FUN_0c0b66ba();
              FUN_0c0b66ba();
              FUN_0c0b66ba();
              uVar15 = unaff_r7[0x46];
              if (uVar15 != 0) {
                while ((int)unaff_r7[0x22] < (int)(uint)(ushort)unaff_r7[0x44]) {
                  FUN_0c0b66ba();
                  uVar11 = unaff_r7[0x22];
                  *(undefined4 *)(uVar15 + 8) = 0;
                  uVar15 = uVar15 + 0xc;
                  unaff_r7[0x22] = uVar11 + 1;
                }
                FUN_0c0b66ba();
                unaff_r7[0x46] = 0;
              }
              if (unaff_r7[0x2c] != 0) {
                FUN_0c0b66ba();
                if (unaff_r7[0x26] != 0) {
                  FUN_0c0b619a(unaff_r7[0x26]);
                  FUN_0c0b66ba();
                }
              }
              unaff_r7[0x22] = unaff_r7[0x2c];
              return unaff_r7[0x22];
            }
            if (iVar3 == 0) {
              uVar15 = 2;
            }
            else {
              uVar15 = 4;
            }
            unaff_r7[0x27] = uVar15;
            unaff_r4 = FUN_0c0b6396();
            if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
            for (iVar10 = 0; iVar10 < (int)unaff_r7[0x29]; iVar10 = iVar10 + 1) {
              uVar15 = FUN_0c0b61a8();
              unaff_r7[0x47] = uVar15;
              if (uVar15 != 0) goto LAB_0c0c1856;
              if (iVar3 == 0) {
                FUN_0c0b62d2();
                uVar15 = unaff_r7[0x47];
              }
              else {
                FUN_0c0b631c();
                uVar15 = unaff_r7[0x47];
              }
              if (uVar15 != 0) goto LAB_0c0c1856;
              uVar15 = FUN_0c0b61a8();
              unaff_r7[0x47] = uVar15;
              if (uVar15 != 0) break;
              uVar15 = FUN_0c0b61cc();
              unaff_r7[0x47] = uVar15;
              if (uVar15 != 0) break;
              uVar2 = FUN_0c0b62d2();
              *(undefined2 *)(unaff_r4 + iVar10 * 2) = uVar2;
              if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
            }
          }
        }
      }
    }
    if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
  }
  unaff_r10 = 0;
  unaff_r7[0x1a] = unaff_r7[0x2f];
  unaff_r7[0x35] = unaff_r7[0x2e];
  unaff_r7[0x34] = 0;
  unaff_r7[0x47] = unaff_r7[0x1a];
  uVar15 = FUN_0c0b628a();
  if (unaff_r7[0x34] == 0) {
    unaff_r10 = uVar15 & 0xff;
    if ((uVar15 & 0xfc) == 0) {
      if (unaff_r10 != 0) {
        unaff_r10 = 0;
        if (unaff_r7[0x1d] <= unaff_r7[0x29]) {
          if (unaff_r7[0x1d] == 0) {
            unaff_r10 = unaff_r7[0x1d];
          }
          else {
            iVar3 = FUN_0c0b6396();
            if (unaff_r7[0x34] == 0) {
              iVar10 = FUN_0c0b6396();
              uVar11 = unaff_r7[0x34];
              if (uVar11 == 0) {
                do {
                  unaff_r7[0x27] = uVar11;
                  uVar2 = FUN_0c0b62d2();
                  if (unaff_r7[0x34] != 0) goto LAB_0c0c281c;
                  uVar11 = unaff_r7[0x27];
                  uVar19 = unaff_r7[0x1d];
                  *(undefined2 *)(iVar3 + uVar11 * 2) = uVar2;
                  uVar11 = uVar11 + 1;
                } while ((int)uVar11 < (int)uVar19);
                uVar11 = uVar15 & 1;
                iVar13 = 0;
                do {
                  if (uVar11 == 0) {
                    unaff_r7[0x27] = 0;
                    uVar2 = FUN_0c0b62d2();
                    uVar11 = unaff_r7[0x27];
                    if (unaff_r7[0x34] != 0) goto LAB_0c0c281c;
                  }
                  else {
                    uVar2 = *(undefined2 *)(unaff_r4 + iVar13 * 2);
                  }
                  uVar19 = unaff_r7[0x1d];
                  *(undefined2 *)(iVar10 + iVar13 * 2) = uVar2;
                  iVar13 = iVar13 + 1;
                } while (iVar13 < (int)uVar19);
                for (; (int)uVar19 < (int)unaff_r7[0x29]; uVar19 = uVar19 + 1) {
                  if ((uVar15 & 2) == 0) {
                    uVar2 = FUN_0c0b62d2();
                    if (unaff_r7[0x34] != 0) goto LAB_0c0c281c;
                  }
                  else {
                    uVar2 = *(undefined2 *)(unaff_r4 + uVar19 * 2);
                  }
                  *(undefined2 *)(iVar10 + uVar19 * 2) = uVar2;
                }
                uVar15 = unaff_r7[0x29];
                uVar11 = unaff_r7[0x1d];
                puVar8 = (undefined1 *)FUN_0c0b6396();
                if (unaff_r7[0x34] == 0) {
                  puVar4 = (undefined2 *)(iVar10 + -2);
                  puVar23 = puVar8;
                  for (iVar10 = 0; iVar10 < (int)unaff_r7[0x29]; iVar10 = iVar10 + 1) {
                    puVar12 = puVar23;
                    if (iVar10 < (int)unaff_r7[0x1d]) {
                      puVar12 = puVar23 + 2;
                      *puVar23 = (char)((ushort)*(undefined2 *)(iVar3 + iVar10 * 2) >> 8);
                      puVar23[1] = (char)*(undefined2 *)(iVar3 + iVar10 * 2);
                    }
                    puVar4 = puVar4 + 1;
                    puVar23 = puVar12 + 2;
                    *puVar12 = (char)((ushort)*puVar4 >> 8);
                    puVar12[1] = (char)*puVar4;
                  }
                  unaff_r10 = lv_uv_start(puVar8,(uVar11 + uVar15) * 2);
                  iVar3 = FUN_0c0bf33c(unaff_r7 + 0x35,unaff_r7 + 0x2b,unaff_r7 + 0x47,puVar8);
                  if (iVar3 == 0) {
                    unaff_r7[0x2e] = unaff_r7[0x35];
                    unaff_r7[0x2f] = unaff_r7[0x47];
                    FUN_0c0b66ba();
                    FUN_0c0b66ba();
                    FUN_0c0b66ba();
                    goto code_r0x0c0c29f0;
                  }
                }
                else {
                  unaff_r10 = 0;
                }
              }
              else {
LAB_0c0c281c:
                unaff_r10 = 0;
              }
            }
          }
        }
      }
    }
    else {
      unaff_r10 = 0;
    }
  }
  FUN_0c0b66ba();
  FUN_0c0b66ba();
  FUN_0c0b66ba();
  if (unaff_r7[0x34] == 0) {
    unaff_r7[0x34] = 8;
  }
  goto code_r0x0c0c29f0;
}


