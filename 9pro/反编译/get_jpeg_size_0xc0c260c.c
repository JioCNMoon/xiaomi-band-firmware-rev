// get_jpeg_size @ 0xc0c260c  (thumb)

uint get_jpeg_size(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  undefined2 *puVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined1 *puVar15;
  int unaff_r4;
  uint uVar16;
  uint *unaff_r7;
  int *piVar17;
  int iVar18;
  uint uVar19;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int iVar20;
  int *unaff_r11;
  ushort *puVar21;
  ushort *puVar22;
  int in_r12;
  undefined1 *puVar24;
  char cVar25;
  uint uVar26;
  bool bVar27;
  bool bVar28;
  undefined8 unaff_d8;
  undefined8 uVar29;
  ushort *puVar23;
  
  do {
    param_4 = param_4 + 2;
    iVar5 = unaff_r9;
    iVar13 = in_r12;
LAB_0c0c25d0:
    do {
      if (param_3 != 0) {
        pcVar6 = (char *)(unaff_r7[0x29] + unaff_r8);
        cVar25 = (char)param_3;
        if (param_3 + 0xffU < 0x1ff) {
          if (param_3 < 0) {
            cVar25 = -cVar25;
          }
          unaff_r8 = unaff_r8 + 1;
          *pcVar6 = cVar25;
        }
        else {
          *(char *)(unaff_r7[0x29] + unaff_r8) = (char)((uint)param_3 >> 8);
          pcVar6[1] = cVar25;
          unaff_r8 = unaff_r8 + 2;
        }
      }
      unaff_r7[0x11] = unaff_r7[0x11] + 0xc;
LAB_0c0c21e0:
      if (unaff_r7[0x20] == unaff_r7[0x11]) {
        FUN_0c0b66ba();
        FUN_0c0b66ba();
        unaff_r7[0x16] = unaff_r7[0x15];
LAB_0c0c1e72:
        *(uint *)(unaff_r7[0x1e] + unaff_r7[0x13] * 4) = unaff_r7[0x33] - unaff_r7[0x1a];
        iVar5 = FUN_0c0bf33c(unaff_r7 + 0x32,unaff_r7 + 0x2b,unaff_r7 + 0x33,unaff_r7[0x29]);
        if (iVar5 == 0) {
          iVar5 = FUN_0c0bf3a4(unaff_r7 + 0x32,unaff_r7 + 0x2b,unaff_r7 + 0x33);
          if (iVar5 != 0) goto LAB_0c0c26c0;
          iVar5 = lv_uv_start(unaff_r7[0x29],unaff_r8);
          unaff_r10 = unaff_r10 + iVar5;
          if (unaff_r7[0x1b] != 0) {
            *(short *)(unaff_r4 + unaff_r7[0x13] * 2) = (short)unaff_r7[0x19];
          }
          unaff_r7[0x13] = unaff_r7[0x13] + 1;
          goto LAB_0c0c19f2;
        }
LAB_0c0c1cec:
        uVar3 = 0;
LAB_0c0c26ba:
        unaff_r7[0x28] = uVar3;
LAB_0c0c26aa:
        unaff_r7[0x24] = uVar3;
LAB_0c0c23b6:
        if (unaff_r7[0x31] == 0) {
          unaff_r7[0x31] = 8;
        }
        unaff_r7[0x2e] = unaff_r7[0x32];
        FUN_0c0b66ba();
        FUN_0c0b66ba();
        FUN_0c0b66ba();
        FUN_0c0b66ba();
LAB_0c0c1aec:
        FUN_0c0b66ba();
        unaff_r7[0x29] = unaff_r7[0x1c];
        if (unaff_r7[0x31] != 0) {
LAB_0c0c1856:
          if (unaff_r7[0x2d] == 0) {
            unaff_r7[0x2d] = 8;
          }
          uVar3 = unaff_r7[0x2e];
LAB_0c0c16c6:
          FUN_0c0b66ba();
          FUN_0c0b619a();
          FUN_0c0b66ba();
          unaff_r7[0x2c] = unaff_r7[0x2d];
          if ((unaff_r7[0x2d] == 0) &&
             ((unaff_r7[0x2b] <= unaff_r7[0x45] || (uVar3 = FUN_0c0b6396(), unaff_r7[0x2c] == 0))))
          {
            uVar7 = unaff_r7[0x45];
            puVar9 = (uint *)unaff_r7[0x26];
            *puVar9 = uVar3;
            puVar9[1] = uVar7;
            puVar9[5] = 0;
            puVar9[6] = 0;
            puVar9[2] = 0;
            puVar9[8] = 0;
            puVar9[7] = *(uint *)((int)unaff_d8 + 0x1c);
            puVar9[6] = (uint)&UNK_0c13e9c1;
            FUN_0c0b6ac8(*(undefined4 *)(unaff_r7[0x10] + 0x68),
                         (uint)(*(int *)(unaff_r7[0x10] + 8) << 0x15) >> 0x1f);
            uVar3 = unaff_r7[0x10];
            *(uint *)(uVar3 + 0x68) = unaff_r7[0x26];
            *(uint *)(unaff_r7[0x10] + 8) = *(uint *)(uVar3 + 8) & 0xfffffbff;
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
          uVar3 = unaff_r7[0x46];
          if (uVar3 != 0) {
            while ((int)unaff_r7[0x22] < (int)(uint)(ushort)unaff_r7[0x44]) {
              FUN_0c0b66ba();
              uVar7 = unaff_r7[0x22];
              *(undefined4 *)(uVar3 + 8) = 0;
              uVar3 = uVar3 + 0xc;
              unaff_r7[0x22] = uVar7 + 1;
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
        unaff_r7[0x28] = 1;
        do {
          while( true ) {
            puVar4 = (undefined1 *)unaff_r7[0x23];
            *puVar4 = (char)(unaff_r7[0x17] >> 0x18);
            puVar4[1] = (char)(unaff_r7[0x17] >> 0x10);
            puVar4[2] = (char)(unaff_r7[0x17] >> 8);
            puVar4[3] = (char)unaff_r7[0x17];
            uVar3 = unaff_r7[0x23];
            *(char *)(uVar3 + 4) = (char)(unaff_r10 >> 0x18);
            *(char *)(uVar3 + 5) = (char)(unaff_r10 >> 0x10);
            *(char *)(uVar3 + 6) = (char)(unaff_r10 >> 8);
            uVar7 = unaff_r7[0x1a];
            *(char *)(uVar3 + 7) = (char)unaff_r10;
            *(char *)(uVar3 + 8) = (char)(uVar7 >> 0x18);
            *(char *)(uVar3 + 9) = (char)(unaff_r7[0x1a] >> 0x10);
            *(char *)(uVar3 + 10) = (char)(unaff_r7[0x1a] >> 8);
            *(char *)(uVar3 + 0xb) = (char)unaff_r7[0x1a];
            uVar3 = unaff_r7[0x23];
            *(char *)(uVar3 + 0xc) = (char)(unaff_r7[0x12] >> 0x18);
            *(char *)(uVar3 + 0xd) = (char)(unaff_r7[0x12] >> 0x10);
            *(char *)(uVar3 + 0xe) = (char)(unaff_r7[0x12] >> 8);
            *(char *)(uVar3 + 0xf) = (char)unaff_r7[0x12];
            FUN_0c0bf33c(unaff_r7 + 0x2e,unaff_r7 + 0x2b,unaff_r7 + 0x30);
            iVar5 = lv_uv_start(unaff_r7[0x23],0x10);
            unaff_r7[0xd] = unaff_r7[0xd] + iVar5 + unaff_r10;
            iVar5 = FUN_0c0bf3a4(unaff_r7 + 0x2e,unaff_r7 + 0x2b,unaff_r7 + 0x2f);
            if ((iVar5 != 0) || (unaff_r7[0x2f] < unaff_r7[0x12] + unaff_r7[0x1a]))
            goto LAB_0c0c1856;
            unaff_r7[0x1f] = unaff_r7[0x1f] + 1;
            if ((int)((ulonglong)unaff_d8 >> 0x20) <= (int)unaff_r7[0x1f]) {
              iVar5 = FUN_0c0be7d4(unaff_r7[0x21]);
              uVar3 = unaff_r7[0x2e];
              if ((iVar5 == 0) || (*(uint *)(iVar5 + 8) < 0xc)) goto LAB_0c0c1856;
              iVar5 = *(int *)(iVar5 + 0x1c) + 8;
              iVar13 = -0x4e4f5046 - unaff_r7[0xd];
              *(char *)(uVar3 + iVar5) = (char)((uint)iVar13 >> 0x18);
              iVar5 = uVar3 + iVar5;
              *(char *)(iVar5 + 1) = (char)((uint)iVar13 >> 0x10);
              *(char *)(iVar5 + 3) = (char)iVar13;
              uVar7 = unaff_r7[0x2f];
              *(char *)(iVar5 + 2) = (char)((uint)iVar13 >> 8);
              unaff_r7[0x45] = uVar7;
              goto LAB_0c0c16c6;
            }
            iVar5 = *(int *)(unaff_r7[0x21] + unaff_r7[0x1f] * 4);
            uVar7 = *(uint *)(iVar5 + 0x10);
            iVar13 = *(int *)(iVar5 + 0x14);
            unaff_r7[0x17] = *(uint *)(iVar5 + 4);
            uVar14 = *(uint *)(iVar5 + 0x18);
            uVar3 = *(uint *)(iVar5 + 0x1c);
            unaff_r7[0x12] = *(uint *)(iVar5 + 8);
            unaff_r7[0x1a] = uVar3;
            uVar3 = FUN_0c0b61a8();
            unaff_r7[0x2d] = uVar3;
            if ((uVar3 != 0) || (unaff_r7[10] < iVar13 + uVar14)) goto LAB_0c0c1856;
            if (unaff_r7[0x17] == 0x68686561) {
              unaff_r7[0x47] = 0;
              uVar3 = FUN_0c0b61cc();
              unaff_r7[0x47] = uVar3;
              if (uVar3 != 0) goto LAB_0c0c1856;
              uVar3 = FUN_0c0b62d2();
              unaff_r7[0x1d] = uVar3;
              if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
            }
            if ((uVar7 & 0x100) != 0) break;
            if (unaff_r7[0x17] == 0x68656164) {
              if (uVar14 < 0xc) goto LAB_0c0c1856;
              iVar5 = unaff_r7[0x25] + iVar13 + 8;
              *(undefined1 *)(unaff_r7[0x25] + iVar13 + 8) = 0;
              *(undefined1 *)(iVar5 + 1) = 0;
              *(undefined1 *)(iVar5 + 2) = 0;
              *(undefined1 *)(iVar5 + 3) = 0;
            }
            unaff_r7[0x1a] = unaff_r7[0x2f];
            unaff_r7[0x27] = unaff_r7[0x25] + iVar13;
            unaff_r10 = lv_uv_start(unaff_r7[0x25] + iVar13,uVar14);
            uVar3 = FUN_0c0bf33c(unaff_r7 + 0x2e,unaff_r7 + 0x2b,unaff_r7 + 0x2f,unaff_r7[0x27]);
joined_r0x0c0c29f6:
            if (uVar3 != 0) goto LAB_0c0c1856;
          }
          if (unaff_r7[0x17] == 0x676c7966) goto code_r0x0c0c187a;
          if (unaff_r7[0x17] != 0x6c6f6361) {
            if (unaff_r7[0x17] != 0x686d7478) goto LAB_0c0c1856;
            if (unaff_r7[0x28] == 0) {
              iVar5 = 0x6d617870;
              unaff_r7[0x47] = 0;
              uVar29 = FUN_0c0be7d4(unaff_r7[0x21]);
              iVar5 = FUN_0c0be7d4(unaff_r7[0x21],(int)((ulonglong)uVar29 >> 0x20),
                                   iVar5 + -0x4fc170c);
              if ((((int)uVar29 == 0) || (iVar5 == 0)) || (unaff_r7[0x14] == 0)) goto LAB_0c0c1856;
              uVar3 = FUN_0c0b61a8();
              unaff_r7[0x47] = uVar3;
              if (uVar3 == 0) {
                uVar3 = FUN_0c0b61cc();
                unaff_r7[0x47] = uVar3;
                if (uVar3 == 0) {
                  uVar3 = FUN_0c0b62d2();
                  unaff_r7[0x29] = uVar3;
                  if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                  uVar3 = FUN_0c0b61a8();
                  unaff_r7[0x47] = uVar3;
                  if (uVar3 == 0) {
                    uVar3 = FUN_0c0b61cc();
                    unaff_r7[0x47] = uVar3;
                    if (uVar3 == 0) {
                      iVar5 = FUN_0c0b62d2();
                      if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                      if (iVar5 == 0) {
                        uVar3 = 2;
                      }
                      else {
                        uVar3 = 4;
                      }
                      unaff_r7[0x27] = uVar3;
                      unaff_r4 = FUN_0c0b6396();
                      if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                      for (iVar13 = 0; iVar13 < (int)unaff_r7[0x29]; iVar13 = iVar13 + 1) {
                        uVar3 = FUN_0c0b61a8();
                        unaff_r7[0x47] = uVar3;
                        if (uVar3 != 0) goto LAB_0c0c1856;
                        if (iVar5 == 0) {
                          FUN_0c0b62d2();
                          uVar3 = unaff_r7[0x47];
                        }
                        else {
                          FUN_0c0b631c();
                          uVar3 = unaff_r7[0x47];
                        }
                        if (uVar3 != 0) goto LAB_0c0c1856;
                        uVar3 = FUN_0c0b61a8();
                        unaff_r7[0x47] = uVar3;
                        if (uVar3 != 0) break;
                        uVar3 = FUN_0c0b61cc();
                        unaff_r7[0x47] = uVar3;
                        if (uVar3 != 0) break;
                        uVar2 = FUN_0c0b62d2();
                        *(undefined2 *)(unaff_r4 + iVar13 * 2) = uVar2;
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
            uVar3 = FUN_0c0b628a();
            if (unaff_r7[0x34] == 0) {
              unaff_r10 = uVar3 & 0xff;
              if ((uVar3 & 0xfc) != 0) {
                unaff_r10 = 0;
                goto LAB_0c0c2a6e;
              }
              if (unaff_r10 == 0) goto LAB_0c0c2a6e;
              unaff_r10 = 0;
              if (unaff_r7[0x29] < unaff_r7[0x1d]) goto LAB_0c0c2a6e;
              if (unaff_r7[0x1d] == 0) {
                unaff_r10 = unaff_r7[0x1d];
                goto LAB_0c0c2a6e;
              }
              iVar5 = FUN_0c0b6396();
              if (unaff_r7[0x34] != 0) goto LAB_0c0c2a6e;
              iVar13 = FUN_0c0b6396();
              uVar7 = unaff_r7[0x34];
              if (uVar7 != 0) {
LAB_0c0c281c:
                unaff_r10 = 0;
                goto LAB_0c0c2a6e;
              }
              do {
                unaff_r7[0x27] = uVar7;
                uVar2 = FUN_0c0b62d2();
                if (unaff_r7[0x34] != 0) goto LAB_0c0c281c;
                uVar7 = unaff_r7[0x27];
                uVar14 = unaff_r7[0x1d];
                *(undefined2 *)(iVar5 + uVar7 * 2) = uVar2;
                uVar7 = uVar7 + 1;
              } while ((int)uVar7 < (int)uVar14);
              uVar7 = uVar3 & 1;
              iVar20 = 0;
              do {
                if (uVar7 == 0) {
                  unaff_r7[0x27] = 0;
                  uVar2 = FUN_0c0b62d2();
                  uVar7 = unaff_r7[0x27];
                  if (unaff_r7[0x34] != 0) goto LAB_0c0c281c;
                }
                else {
                  uVar2 = *(undefined2 *)(unaff_r4 + iVar20 * 2);
                }
                uVar14 = unaff_r7[0x1d];
                *(undefined2 *)(iVar13 + iVar20 * 2) = uVar2;
                iVar20 = iVar20 + 1;
              } while (iVar20 < (int)uVar14);
              for (; (int)uVar14 < (int)unaff_r7[0x29]; uVar14 = uVar14 + 1) {
                if ((uVar3 & 2) == 0) {
                  uVar2 = FUN_0c0b62d2();
                  if (unaff_r7[0x34] != 0) goto LAB_0c0c281c;
                }
                else {
                  uVar2 = *(undefined2 *)(unaff_r4 + uVar14 * 2);
                }
                *(undefined2 *)(iVar13 + uVar14 * 2) = uVar2;
              }
              uVar3 = unaff_r7[0x29];
              uVar7 = unaff_r7[0x1d];
              puVar4 = (undefined1 *)FUN_0c0b6396();
              if (unaff_r7[0x34] != 0) {
                unaff_r10 = 0;
                goto LAB_0c0c2a6e;
              }
              puVar8 = (undefined2 *)(iVar13 + -2);
              puVar24 = puVar4;
              for (iVar13 = 0; iVar13 < (int)unaff_r7[0x29]; iVar13 = iVar13 + 1) {
                puVar15 = puVar24;
                if (iVar13 < (int)unaff_r7[0x1d]) {
                  puVar15 = puVar24 + 2;
                  *puVar24 = (char)((ushort)*(undefined2 *)(iVar5 + iVar13 * 2) >> 8);
                  puVar24[1] = (char)*(undefined2 *)(iVar5 + iVar13 * 2);
                }
                puVar8 = puVar8 + 1;
                puVar24 = puVar15 + 2;
                *puVar15 = (char)((ushort)*puVar8 >> 8);
                puVar15[1] = (char)*puVar8;
              }
              unaff_r10 = lv_uv_start(puVar4,(uVar7 + uVar3) * 2);
              iVar5 = FUN_0c0bf33c(unaff_r7 + 0x35,unaff_r7 + 0x2b,unaff_r7 + 0x47,puVar4);
              if (iVar5 != 0) goto LAB_0c0c2a6e;
              unaff_r7[0x2e] = unaff_r7[0x35];
              unaff_r7[0x2f] = unaff_r7[0x47];
              FUN_0c0b66ba();
              FUN_0c0b66ba();
              FUN_0c0b66ba();
            }
            else {
LAB_0c0c2a6e:
              FUN_0c0b66ba();
              FUN_0c0b66ba();
              FUN_0c0b66ba();
              if (unaff_r7[0x34] == 0) {
                unaff_r7[0x34] = 8;
              }
            }
            uVar3 = unaff_r7[0x34];
            goto joined_r0x0c0c29f6;
          }
          unaff_r10 = unaff_r7[3];
        } while( true );
      }
      unaff_r9 = *(int *)unaff_r7[0x11];
      in_r12 = ((int *)unaff_r7[0x11])[1];
      iVar20 = unaff_r9 - iVar5;
      param_3 = in_r12 - iVar13;
      iVar5 = unaff_r9;
      iVar13 = in_r12;
    } while (iVar20 == 0);
    pcVar6 = (char *)(unaff_r7[0x29] + param_4);
    cVar25 = (char)iVar20;
    if (iVar20 + 0xffU < 0x1ff) {
      if (iVar20 < 0) {
        cVar25 = -cVar25;
      }
      param_4 = param_4 + 1;
      *pcVar6 = cVar25;
      goto LAB_0c0c25d0;
    }
    *(char *)(unaff_r7[0x29] + param_4) = (char)((uint)iVar20 >> 8);
    pcVar6[1] = cVar25;
  } while( true );
code_r0x0c0c187a:
  puVar9 = unaff_r7 + 0x31;
  unaff_r7[0x1a] = unaff_r7[0x2f];
  *puVar9 = 0;
  unaff_r7[0x32] = unaff_r7[0x2e];
  unaff_r7[0x28] = unaff_r11[2];
  unaff_r7[0x33] = unaff_r7[0x1a];
  uVar3 = FUN_0c0b6396();
  unaff_r7[0x27] = uVar3;
  if (*puVar9 == 0) {
    uVar3 = FUN_0c0b61cc();
    *puVar9 = uVar3;
    if (uVar3 == 0) {
      uVar3 = FUN_0c0b62d2();
      unaff_r7[0x1c] = uVar3;
      if (*puVar9 != 0) goto LAB_0c0c2686;
      uVar3 = FUN_0c0b62d2();
      unaff_r7[8] = uVar3;
      if (*puVar9 == 0) {
        if (uVar3 == 0) {
          uVar3 = 2;
        }
        else {
          uVar3 = 4;
        }
        unaff_r7[7] = uVar3;
        if ((unaff_r7[0x1c] * uVar3 + uVar3 == *(int *)(unaff_r7[0x14] + 8)) &&
           (0x23 < *(uint *)(unaff_r7[0x18] + 0xc))) {
          iVar5 = 0x24;
          piVar17 = (int *)unaff_r7[0x27];
          piVar10 = piVar17 + 0x15;
          do {
            unaff_r7[0x29] = (uint)piVar10;
            uVar3 = FUN_0c0b631c();
            if ((*puVar9 != 0) || ((uint)(*(int *)(unaff_r7[0x18] + 0xc) - iVar5) < uVar3))
            goto LAB_0c0c2678;
            uVar7 = unaff_r7[0x28];
            piVar10 = (int *)unaff_r7[0x29];
            piVar17[2] = uVar3;
            *piVar17 = uVar7 + iVar5;
            piVar17[1] = uVar7 + iVar5;
            piVar17 = piVar17 + 3;
            iVar5 = iVar5 + uVar3;
          } while (piVar10 != piVar17);
          unaff_r7[0xc] = unaff_r7[0x1c] + 1;
          uVar3 = FUN_0c0b6396();
          unaff_r7[0x1e] = uVar3;
          if (*puVar9 != 0) {
            unaff_r7[0x28] = 0;
            unaff_r7[0x29] = 0;
LAB_0c0c2698:
            unaff_r10 = 0;
            unaff_r7[0x24] = 0;
            goto LAB_0c0c23b6;
          }
          unaff_r7[6] = *(uint *)(unaff_r7[0x27] + 0x40);
          *(uint *)(unaff_r7[0x27] + 0x40) = unaff_r7[6] + (unaff_r7[0x1c] + 0x1f >> 5) * 4;
          uVar3 = FUN_0c0b6396();
          unaff_r7[0x29] = uVar3;
          if ((*puVar9 != 0) || (unaff_r4 = FUN_0c0b6396(), *puVar9 != 0)) {
            unaff_r7[0x28] = 0;
            goto LAB_0c0c2698;
          }
          unaff_r7[0x13] = 0;
          unaff_r7[0x16] = 0x1400;
          unaff_r10 = 0;
LAB_0c0c19f2:
          if (unaff_r7[0x13] < unaff_r7[0x1c]) goto LAB_0c0c1bd2;
          uVar14 = unaff_r7[0x33];
          uVar7 = unaff_r7[0x18];
          *(uint *)(uVar7 + 8) = uVar14 - *(int *)(unaff_r7[0x18] + 0x1c);
          uVar3 = unaff_r7[0x1c];
          *(uint *)(unaff_r7[0x14] + 0x1c) = uVar14;
          *(undefined4 *)(unaff_r7[0x1e] + uVar3 * 4) = *(undefined4 *)(uVar7 + 8);
          unaff_r7[0x47] = uVar14;
          unaff_r7[0x35] = unaff_r7[0x32];
          uVar7 = unaff_r7[7];
          uVar3 = unaff_r7[0xc];
          unaff_r7[0x34] = 0;
          puVar4 = (undefined1 *)FUN_0c0b6396();
          if (unaff_r7[0x34] == 0) {
            uVar14 = 0;
            puVar24 = puVar4;
            do {
              uVar11 = *(uint *)(unaff_r7[0x1e] + uVar14 * 4);
              if (unaff_r7[8] == 0) {
                puVar15 = puVar24 + 2;
                *puVar24 = (char)(uVar11 >> 9);
                puVar24[1] = (char)(uVar11 >> 1);
              }
              else {
                *puVar24 = (char)(uVar11 >> 0x18);
                puVar24[1] = (char)(uVar11 >> 0x10);
                puVar24[2] = (char)(uVar11 >> 8);
                puVar24[3] = (char)uVar11;
                puVar15 = puVar24 + 4;
              }
              uVar14 = uVar14 + 1;
              puVar24 = puVar15;
            } while (uVar14 < unaff_r7[0xc]);
            uVar3 = lv_uv_start(puVar4,uVar3 * uVar7);
            unaff_r7[3] = uVar3;
            iVar5 = FUN_0c0bf33c(unaff_r7 + 0x35,unaff_r7 + 0x2b,unaff_r7 + 0x47,puVar4);
            if (iVar5 == 0) {
              unaff_r7[0x32] = unaff_r7[0x35];
              unaff_r7[0x33] = unaff_r7[0x47];
              goto LAB_0c0c1aae;
            }
          }
          if (unaff_r7[0x34] == 0) {
            unaff_r7[0x34] = 8;
          }
LAB_0c0c1aae:
          FUN_0c0b66ba();
          if (unaff_r7[0x34] != 0) goto LAB_0c0c1cec;
          iVar5 = *(int *)(unaff_r7[0x14] + 0x1c);
          unaff_r7[0x2e] = unaff_r7[0x32];
          unaff_r7[0x2f] = unaff_r7[0x33];
          *(uint *)(unaff_r7[0x14] + 8) = unaff_r7[0x33] - iVar5;
          FUN_0c0b66ba();
          FUN_0c0b66ba();
          goto LAB_0c0c1aec;
        }
        goto LAB_0c0c2678;
      }
    }
    unaff_r7[0x1c] = unaff_r7[0x29];
  }
  else {
LAB_0c0c2686:
    unaff_r7[0x1c] = unaff_r7[0x29];
  }
LAB_0c0c2678:
  unaff_r10 = 0;
  unaff_r7[0x28] = 0;
  unaff_r7[0x29] = 0;
  unaff_r7[0x24] = 0;
  unaff_r7[0x1e] = 0;
  goto LAB_0c0c23b6;
LAB_0c0c1bd2:
  uVar3 = FUN_0c0b61a8();
  puVar9 = unaff_r7 + 0x31;
  *puVar9 = uVar3;
  if (uVar3 != 0) goto LAB_0c0c1cec;
  bVar1 = FUN_0c0b628a();
  unaff_r7[0x28] = *puVar9;
  if (*puVar9 != 0) goto LAB_0c0c26c0;
  unaff_r7[0x19] = 0x80 >> (unaff_r7[0x13] & 7) & (uint)bVar1;
  uVar3 = FUN_0c0b61a8();
  *puVar9 = uVar3;
  if (uVar3 != 0) {
    uVar3 = unaff_r7[0x28];
    goto LAB_0c0c26aa;
  }
  uVar3 = FUN_0c0b62d2();
  unaff_r7[0x1b] = uVar3;
  if (*puVar9 == 0) {
    *(int *)(unaff_r7[0x27] + 4) = *(int *)(unaff_r7[0x27] + 4) + 2;
    if (uVar3 == 0xffff) {
      *(undefined2 *)(unaff_r7 + 0x35) = 0;
      if (unaff_r7[0x19] == 0) goto LAB_0c0c1cec;
      iVar5 = *(int *)(unaff_r7[0x27] + 0x34);
      uVar3 = FUN_0c0b61a8();
      unaff_r7[0x47] = uVar3;
      if (uVar3 != 0) goto LAB_0c0c1c78;
      unaff_r7[0x28] = 0;
      goto LAB_0c0c1cf6;
    }
    if (unaff_r7[0x1b] == 0) {
      if (unaff_r7[0x19] != 0) {
        uVar3 = unaff_r7[0x1b];
        goto LAB_0c0c26ba;
      }
      unaff_r8 = unaff_r7[0x1b];
      unaff_r7[0x19] = unaff_r8;
      goto LAB_0c0c1e72;
    }
    uVar3 = FUN_0c0b6396();
    unaff_r7[0x24] = uVar3;
    if (*puVar9 == 0) {
      uVar3 = FUN_0c0b61a8();
      *puVar9 = uVar3;
      if (uVar3 != 0) {
        unaff_r7[0x28] = 0;
        goto LAB_0c0c23b6;
      }
      unaff_r7[0x20] = 0;
      for (uVar3 = 0; uVar3 < unaff_r7[0x1b]; uVar3 = uVar3 + 1) {
        uVar7 = FUN_0c0bfaec();
        *puVar9 = uVar7;
        if (uVar7 != 0) goto LAB_0c0c2634;
        *(short *)(unaff_r7[0x24] + uVar3 * 2) = (short)unaff_r7[0x35];
        uVar7 = unaff_r7[0x20];
        unaff_r7[0x20] = (ushort)unaff_r7[0x35] + uVar7;
        if (CARRY4((uint)(ushort)unaff_r7[0x35],uVar7)) {
          unaff_r7[0x28] = 0;
          goto LAB_0c0c23b6;
        }
      }
      uVar3 = unaff_r7[0x27];
      *(int *)(uVar3 + 0x10) = unaff_r11[2];
      if (unaff_r7[0x20] <= *(uint *)(uVar3 + 0x20)) {
        iVar18 = *unaff_r11;
        iVar20 = *(int *)(unaff_r7[0x27] + 0x1c);
        iVar5 = *(int *)(unaff_r7[0x27] + 0x24);
        iVar13 = *(int *)(unaff_r7[0x27] + 0x28);
        unaff_r7[5] = iVar18 + iVar13;
        if ((uint)(iVar13 - iVar5) <= *(uint *)(unaff_r7[0x27] + 0x2c)) {
          unaff_r7[4] = (*(uint *)(unaff_r7[0x27] + 0x2c) + iVar5) - iVar13;
          uVar3 = FUN_0c0b6396();
          unaff_r7[0x28] = uVar3;
          if ((unaff_r7[0x31] == 0) && (unaff_r7[0x20] <= unaff_r7[4])) {
            unaff_r7[0x11] = unaff_r7[0x28];
            unaff_r7[0xe] = iVar20 + iVar18;
            unaff_r7[1] = unaff_r7[0x20] + unaff_r7[0xe];
            unaff_r7[0x15] = unaff_r7[0x28];
            iVar5 = 0;
            iVar13 = 0;
            uVar3 = 0;
            while (unaff_r7[1] != unaff_r7[0xe]) {
              bVar1 = *(byte *)unaff_r7[0xe];
              uVar14 = (uint)bVar1;
              unaff_r7[0xe] = (uint)((byte *)unaff_r7[0xe] + 1);
              *unaff_r7 = (~uVar14 << 0x18) >> 0x1f;
              uVar7 = uVar14 & 0x7f;
              if (uVar7 < 0x54) {
                uVar11 = 1;
              }
              else if (uVar7 < 0x78) {
                uVar11 = 2;
              }
              else if (uVar7 < 0x7c) {
                uVar11 = 3;
              }
              else {
                uVar11 = 4;
              }
              unaff_r7[2] = uVar3 + uVar11;
              unaff_r7[0xb] = (uint)CARRY4(uVar3,uVar11);
              if ((unaff_r7[4] < unaff_r7[2]) || (unaff_r7[0xb] != 0)) goto LAB_0c0c23b6;
              uVar12 = (uint)*(byte *)(unaff_r7[5] + uVar3);
              uVar11 = uVar14 & 1;
              if (uVar7 < 10) {
                uVar12 = uVar12 + (uVar14 & 0xe) * 0x80;
                if ((bVar1 & 1) == 0) {
                  uVar14 = uVar11;
                  uVar11 = -uVar12;
                }
                else {
                  uVar14 = unaff_r7[0xb];
                  uVar11 = uVar12;
                }
LAB_0c0c22a8:
                if (iVar13 < 1) {
LAB_0c0c236e:
                  if (iVar13 != 0) {
                    uVar3 = 0x80000000 - iVar13;
                    bVar28 = SBORROW4(uVar3,uVar14);
                    iVar20 = uVar3 - uVar14;
                    bVar27 = uVar3 == uVar14;
                    goto LAB_0c0c23a4;
                  }
                }
              }
              else {
                if (uVar7 < 0x14) {
                  uVar14 = ((uVar7 - 10) * 0x80 & 0x700) + uVar12;
                  if ((bVar1 & 1) == 0) {
                    uVar14 = -uVar14;
                    goto LAB_0c0c22a8;
                  }
                  uVar11 = unaff_r7[0xb];
                }
                else {
                  if (uVar7 < 0x54) {
                    uVar14 = (uVar7 - 0x14 & 0x30) + 1 + (uint)(*(byte *)(unaff_r7[5] + uVar3) >> 4)
                    ;
                    if ((bVar1 & 1) == 0) {
                      uVar14 = -uVar14;
                    }
                    uVar11 = (uVar12 & 0xf) + ((uVar7 - 0x14) * 4 & 0x30) + 1;
LAB_0c0c22f8:
                    if ((bVar1 & 2) != 0) goto LAB_0c0c236a;
                  }
                  else {
                    iVar20 = unaff_r7[5] + uVar3;
                    uVar3 = (uint)*(byte *)(iVar20 + 1);
                    if (uVar7 < 0x78) {
                      uVar14 = uVar12 + ((uVar7 - 0x54) / 0xc) * 0x100 + 1;
                      if ((bVar1 & 1) == 0) {
                        uVar14 = -uVar14;
                      }
                      uVar11 = uVar3 + ((int)((uVar7 - 0x54) % 0xc) >> 2) * 0x100 + 1;
                      goto LAB_0c0c22f8;
                    }
                    if (uVar7 < 0x7c) {
                      uVar14 = ((int)uVar3 >> 4) + uVar12 * 0x10;
                      if ((bVar1 & 1) == 0) {
                        uVar14 = -uVar14;
                      }
                      uVar11 = (uint)*(byte *)(iVar20 + 2) + (uVar3 & 0xf) * 0x100;
                      bVar27 = uVar7 >> 1 == 0x3c;
                    }
                    else {
                      uVar14 = uVar3 + uVar12 * 0x100;
                      if ((bVar1 & 1) == 0) {
                        uVar14 = -uVar14;
                      }
                      bVar27 = uVar7 >> 1 == 0x3e;
                      uVar11 = (uint)*(byte *)(iVar20 + 3) + (uint)*(byte *)(iVar20 + 2) * 0x100;
                    }
                    if (!bVar27) goto LAB_0c0c236a;
                  }
                  uVar11 = -uVar11;
                }
LAB_0c0c236a:
                if (iVar13 < 1) goto LAB_0c0c236e;
                uVar3 = 0x7fffffff - iVar13;
                bVar28 = SBORROW4(uVar14,uVar3);
                iVar20 = uVar14 - uVar3;
                bVar27 = uVar14 == uVar3;
LAB_0c0c23a4:
                if (!bVar27 && iVar20 < 0 == bVar28) goto LAB_0c0c23b6;
              }
              iVar13 = iVar13 + uVar14;
              if (iVar5 < 1) {
                if ((iVar5 != 0) && ((int)uVar11 < -0x80000000 - iVar5)) goto LAB_0c0c23b6;
              }
              else if (0x7fffffff - iVar5 < (int)uVar11) goto LAB_0c0c23b6;
              piVar10 = (int *)unaff_r7[0x15];
              iVar5 = iVar5 + uVar11;
              *(char *)(piVar10 + 2) = (char)*unaff_r7;
              *piVar10 = iVar13;
              piVar10[1] = iVar5;
              uVar3 = unaff_r7[2];
              unaff_r7[0x15] = (uint)(piVar10 + 3);
            }
            uVar7 = unaff_r7[0x27];
            *(uint *)(uVar7 + 0x1c) = *(int *)(unaff_r7[0x27] + 0x1c) + unaff_r7[0x20];
            *(uint *)(uVar7 + 0x28) = uVar3 + *(int *)(uVar7 + 0x28);
            uVar3 = FUN_0c0b61a8();
            puVar9 = unaff_r7 + 0x31;
            *puVar9 = uVar3;
            if (uVar3 == 0) {
              uVar3 = FUN_0c0bfaec();
              *puVar9 = uVar3;
              if ((uVar3 == 0) &&
                 (*(int *)(unaff_r7[0x27] + 0x28) = unaff_r11[2], unaff_r7[0x20] < 0x8000000)) {
                uVar3 = unaff_r7[0x1b];
                unaff_r7[0x15] = (uint)(ushort)unaff_r7[0x47] + (uVar3 + 6) * 2 + unaff_r7[0x20] * 5
                ;
                if (unaff_r7[0x16] < unaff_r7[0x15]) {
                  uVar7 = FUN_0c0b6396();
                  unaff_r7[0x29] = uVar7;
                  if (*puVar9 != 0) goto LAB_0c0c23b6;
                }
                else {
                  unaff_r7[0x15] = unaff_r7[0x16];
                }
                puVar4 = (undefined1 *)unaff_r7[0x29];
                *puVar4 = (char)(unaff_r7[0x1b] >> 8);
                puVar4[1] = (char)unaff_r7[0x1b];
                if (unaff_r7[0x19] == 0) {
                  if (unaff_r7[0x20] == 0) {
                    uVar7 = unaff_r7[0x20];
                    uVar14 = uVar7;
                    uVar11 = uVar7;
                  }
                  else {
                    unaff_r7[0x19] = *(uint *)unaff_r7[0x28];
                    uVar14 = *(uint *)(unaff_r7[0x28] + 4);
                    uVar7 = unaff_r7[0x19];
                    uVar11 = uVar14;
                    puVar9 = (uint *)unaff_r7[0x28];
                    for (uVar12 = 1; unaff_r7[0x20] != uVar12; uVar12 = uVar12 + 1) {
                      uVar19 = puVar9[3];
                      uVar26 = puVar9[4];
                      uVar16 = unaff_r7[0x19];
                      if ((int)uVar19 <= (int)unaff_r7[0x19]) {
                        uVar16 = uVar19;
                      }
                      if ((int)uVar26 <= (int)uVar11) {
                        uVar11 = uVar26;
                      }
                      if ((int)uVar7 < (int)uVar19) {
                        uVar7 = uVar19;
                      }
                      if ((int)uVar14 < (int)uVar26) {
                        uVar14 = uVar26;
                      }
                      unaff_r7[0x19] = uVar16;
                      puVar9 = puVar9 + 3;
                    }
                  }
                  uVar12 = unaff_r7[0x29];
                  *(char *)(uVar12 + 2) = (char)(unaff_r7[0x19] >> 8);
                  *(char *)(uVar12 + 3) = (char)unaff_r7[0x19];
                  uVar16 = unaff_r7[0x29];
                  *(char *)(uVar16 + 5) = (char)uVar11;
                  *(char *)(uVar16 + 6) = (char)(uVar7 >> 8);
                  *(char *)(uVar16 + 8) = (char)(uVar14 >> 8);
                  uVar12 = unaff_r7[0x19];
                  *(char *)(uVar16 + 4) = (char)(uVar11 >> 8);
                  *(char *)(uVar16 + 7) = (char)uVar7;
                  *(char *)(uVar16 + 9) = (char)uVar14;
                  unaff_r7[0x19] = (uint)(ushort)uVar12;
                }
                else {
                  uVar7 = FUN_0c0b61a8();
                  unaff_r7[0x31] = uVar7;
                  if (uVar7 != 0) goto LAB_0c0c23b6;
                  uVar7 = FUN_0c0b62d2();
                  unaff_r7[0x19] = uVar7;
                  if (unaff_r7[0x31] != 0) goto LAB_0c0c23b6;
                  uVar7 = FUN_0c0b61a8();
                  unaff_r7[0x31] = uVar7;
                  if (uVar7 != 0) goto LAB_0c0c23b6;
                  uVar7 = FUN_0c0b6224();
                  unaff_r7[0x31] = uVar7;
                  if (uVar7 != 0) goto LAB_0c0c23b6;
                  *(int *)(unaff_r7[0x27] + 0x40) = *(int *)(unaff_r7[0x27] + 0x40) + 8;
                }
                iVar5 = -1;
                puVar21 = (ushort *)unaff_r7[0x24];
                uVar7 = unaff_r7[0x1b];
                puVar4 = (undefined1 *)(unaff_r7[0x29] + 10);
                puVar22 = puVar21;
                do {
                  puVar24 = puVar4;
                  puVar23 = puVar22 + 1;
                  iVar5 = iVar5 + (uint)*puVar22;
                  if (0xffff < iVar5) goto LAB_0c0c23b6;
                  *puVar24 = (char)((uint)iVar5 >> 8);
                  puVar24[1] = (char)iVar5;
                  puVar4 = puVar24 + 2;
                  puVar22 = puVar23;
                } while (puVar23 != puVar21 + uVar7);
                uVar7 = unaff_r7[0x47];
                puVar24[2] = (char)((ushort)(short)uVar7 >> 8);
                puVar24[3] = (char)(short)uVar7;
                uVar7 = FUN_0c0b61a8();
                unaff_r7[0x31] = uVar7;
                if (uVar7 == 0) {
                  uVar7 = FUN_0c0b6224();
                  unaff_r7[0x31] = uVar7;
                  if (uVar7 == 0) {
                    uVar7 = unaff_r7[0x47];
                    *(uint *)(unaff_r7[0x27] + 0x4c) =
                         *(int *)(unaff_r7[0x27] + 0x4c) + (uint)(ushort)uVar7;
                    param_4 = (uint)(ushort)uVar7 + (uVar3 + 6) * 2;
                    unaff_r7[5] = unaff_r7[0x20] * 0xc + unaff_r7[0x28];
                    uVar12 = 0xff;
                    unaff_r7[0x20] = unaff_r7[0x28];
                    uVar3 = 0;
                    uVar7 = 0;
                    uVar14 = 0;
                    uVar11 = 0;
                    cVar25 = '\0';
                    while (unaff_r7[0xb] = uVar12, unaff_r7[5] != unaff_r7[0x20]) {
                      unaff_r7[0x16] = *(uint *)unaff_r7[0x20];
                      unaff_r7[0xe] = *(uint *)(unaff_r7[0x20] + 4);
                      uVar12 = (uint)*(byte *)(unaff_r7[0x20] + 8);
                      iVar5 = unaff_r7[0xe] - uVar14;
                      if (uVar12 != 0) {
                        uVar12 = 1;
                      }
                      iVar13 = unaff_r7[0x16] - uVar7;
                      if (iVar13 == 0) {
                        uVar12 = uVar12 | 0x10;
                      }
                      else if (iVar13 + 0xffU < 0x1ff) {
                        if (iVar13 < 1) {
                          uVar7 = 2;
                        }
                        else {
                          uVar7 = 0x12;
                        }
                        uVar3 = uVar3 + 1;
                        uVar12 = uVar7 | uVar12;
                      }
                      else {
                        uVar3 = uVar3 + 2;
                      }
                      if (iVar5 == 0) {
                        uVar12 = uVar12 | 0x20;
                      }
                      else if (iVar5 + 0xffU < 0x1ff) {
                        if (iVar5 < 1) {
                          uVar7 = 4;
                        }
                        else {
                          uVar7 = 0x24;
                        }
                        uVar11 = uVar11 + 1;
                        uVar12 = uVar12 | uVar7;
                      }
                      else {
                        uVar11 = uVar11 + 2;
                      }
                      if (unaff_r7[0xb] == uVar12) {
                        if (cVar25 == -1) {
LAB_0c0c2576:
                          if (param_4 < unaff_r7[0x15]) {
                            *(char *)(unaff_r7[0x29] + param_4) = cVar25;
                            param_4 = param_4 + 1;
                            goto LAB_0c0c2588;
                          }
                          goto LAB_0c0c23b6;
                        }
                        cVar25 = cVar25 + '\x01';
                        *(byte *)(unaff_r7[0x29] + (param_4 - 1)) =
                             *(byte *)(unaff_r7[0x29] + (param_4 - 1)) | 8;
                      }
                      else {
                        if (cVar25 != '\0') goto LAB_0c0c2576;
LAB_0c0c2588:
                        if (unaff_r7[0x15] <= param_4) goto LAB_0c0c23b6;
                        cVar25 = '\0';
                        *(char *)(unaff_r7[0x29] + param_4) = (char)uVar12;
                        param_4 = param_4 + 1;
                      }
                      uVar14 = unaff_r7[0xe];
                      uVar7 = unaff_r7[0x16];
                      unaff_r7[0x20] = unaff_r7[0x20] + 0xc;
                    }
                    if (cVar25 != '\0') {
                      if (unaff_r7[0x15] <= param_4) goto LAB_0c0c23b6;
                      *(char *)(unaff_r7[0x29] + param_4) = cVar25;
                      param_4 = param_4 + 1;
                    }
                    if (((!CARRY4(uVar3,uVar11)) && (!CARRY4(uVar3 + uVar11,param_4))) &&
                       (uVar3 + uVar11 + param_4 <= unaff_r7[0x15])) {
                      iVar13 = 0;
                      unaff_r8 = uVar3 + param_4;
                      iVar5 = 0;
                      goto LAB_0c0c21e0;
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
      goto LAB_0c0c23b6;
    }
    unaff_r7[0x28] = 0;
    goto LAB_0c0c23b6;
  }
  unaff_r7[0x28] = 0;
  uVar3 = 0;
  goto LAB_0c0c26aa;
LAB_0c0c26c0:
  uVar3 = 0;
  unaff_r7[0x28] = 0;
  goto LAB_0c0c26aa;
  while( true ) {
    unaff_r7[0x28] = unaff_r7[0x28] | (uVar3 << 0x17) >> 0x1f;
    uVar7 = FUN_0c0b61cc();
    unaff_r7[0x47] = uVar7;
    if (uVar7 != 0) goto LAB_0c0c1c78;
    if ((uVar3 & 0x20) == 0) break;
LAB_0c0c1cf6:
    uVar3 = FUN_0c0b62d2();
    if (unaff_r7[0x47] != 0) goto LAB_0c0c1c78;
  }
  iVar5 = unaff_r11[2] - iVar5;
LAB_0c0c1c7e:
  if (unaff_r7[0x47] != 0) goto LAB_0c0c1cec;
  if (unaff_r7[0x28] != 0) {
    uVar3 = FUN_0c0b61a8();
    unaff_r7[0x31] = uVar3;
    if (uVar3 != 0) goto LAB_0c0c1cec;
    uVar3 = FUN_0c0bfaec();
    unaff_r7[0x31] = uVar3;
    if (uVar3 != 0) goto LAB_0c0c1cec;
    *(int *)(unaff_r7[0x27] + 0x28) = unaff_r11[2];
  }
  uVar3 = (ushort)unaff_r7[0x35] + 0xc + iVar5;
  if (unaff_r7[0x16] < uVar3) {
    uVar7 = FUN_0c0b6396();
    unaff_r7[0x29] = uVar7;
    if (unaff_r7[0x31] != 0) goto LAB_0c0c1cec;
  }
  else {
    uVar3 = unaff_r7[0x16];
  }
  puVar4 = (undefined1 *)unaff_r7[0x29];
  *puVar4 = 0xff;
  puVar4[1] = 0xff;
  uVar7 = FUN_0c0b61a8();
  unaff_r7[0x31] = uVar7;
  if (uVar7 != 0) goto LAB_0c0c1cec;
  uVar7 = FUN_0c0b62d2();
  unaff_r7[0x19] = uVar7;
  if (unaff_r7[0x31] != 0) goto LAB_0c0c1cec;
  uVar7 = FUN_0c0b61a8();
  unaff_r7[0x31] = uVar7;
  if (uVar7 != 0) goto LAB_0c0c1cec;
  uVar7 = FUN_0c0b6224();
  unaff_r7[0x31] = uVar7;
  if (uVar7 != 0) goto LAB_0c0c1cec;
  *(int *)(unaff_r7[0x27] + 0x40) = *(int *)(unaff_r7[0x27] + 0x40) + 8;
  uVar7 = FUN_0c0b61a8();
  unaff_r7[0x31] = uVar7;
  if (uVar7 != 0) goto LAB_0c0c1cec;
  uVar7 = FUN_0c0b6224();
  unaff_r7[0x31] = uVar7;
  if (uVar7 != 0) goto LAB_0c0c1cec;
  unaff_r8 = iVar5 + 10;
  *(int *)(unaff_r7[0x27] + 0x34) = *(int *)(unaff_r7[0x27] + 0x34) + iVar5;
  if (unaff_r7[0x28] == 0) goto LAB_0c0c1e6e;
  uVar7 = unaff_r7[0x29];
  *(char *)(unaff_r7[0x29] + unaff_r8) = (char)((ushort)(short)unaff_r7[0x35] >> 8);
  *(char *)(uVar7 + unaff_r8 + 1) = (char)(short)unaff_r7[0x35];
  uVar7 = FUN_0c0b61a8();
  unaff_r7[0x31] = uVar7;
  if (uVar7 != 0) goto LAB_0c0c1cec;
  uVar7 = FUN_0c0b6224();
  unaff_r7[0x31] = uVar7;
  if (uVar7 == 0) goto code_r0x0c0c1e58;
  goto LAB_0c0c1cec;
LAB_0c0c1c78:
  iVar5 = 0;
  unaff_r7[0x28] = 0;
  goto LAB_0c0c1c7e;
code_r0x0c0c1e58:
  uVar7 = unaff_r7[0x35];
  *(uint *)(unaff_r7[0x27] + 0x4c) = *(int *)(unaff_r7[0x27] + 0x4c) + (uint)(ushort)uVar7;
  unaff_r8 = iVar5 + 0xc + (uint)(ushort)uVar7;
LAB_0c0c1e6e:
  unaff_r7[0x16] = uVar3;
  goto LAB_0c0c1e72;
}


