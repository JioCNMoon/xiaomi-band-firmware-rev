// FUN_0c0c0fb8 @ 0xc0c0fb8  (thumb)

uint FUN_0c0c0fb8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  uint *unaff_r7;
  int *unaff_r8;
  int iVar21;
  int *piVar22;
  uint uVar23;
  uint uVar24;
  ushort *puVar25;
  ushort *puVar26;
  int iVar28;
  undefined1 *puVar29;
  char cVar30;
  uint uVar31;
  char *pcVar32;
  bool bVar33;
  bool bVar34;
  int unaff_s16;
  undefined8 uVar35;
  ushort *puVar27;
  
  iVar8 = *(int *)(param_3 + (param_4 + 0x3fffffff) * 4);
  uVar12 = *(int *)(iVar8 + 0x14) + *(int *)(iVar8 + 0x18);
  unaff_r7[0x41] = uVar12;
  if (uVar12 < *(uint *)(iVar8 + 0x14)) {
    *unaff_r8 = 8;
  }
  else {
    *(undefined2 *)(unaff_r7 + 0x44) = 1;
    unaff_r7[0x43] = 0;
    if (unaff_r7[0x37] == 0x74746366) {
      uVar12 = FUN_0c0b631c();
      iVar8 = *unaff_r8;
      unaff_r7[0x43] = uVar12;
      if (iVar8 == 0) {
        if ((uVar12 == 0x10000) || (uVar12 == 0x20000)) {
          iVar8 = FUN_0c0bfaec();
          *unaff_r8 = iVar8;
          if (iVar8 == 0) {
            if ((short)unaff_r7[0x44] == 0) goto LAB_0c0c105c;
            uVar12 = FUN_0c0b6396();
            iVar8 = *unaff_r8;
            unaff_r7[0x46] = uVar12;
            if (iVar8 == 0) {
              for (iVar8 = 0; iVar8 < (int)(uint)(ushort)unaff_r7[0x44]; iVar8 = iVar8 + 1) {
                uVar18 = unaff_r7[0x46];
                iVar21 = uVar18 + iVar8 * 0xc;
                uVar12 = FUN_0c0bfaec();
                unaff_r7[0x2c] = uVar12;
                unaff_r7[0x28] = uVar12;
                if (uVar12 != 0) goto LAB_0c0c0fde;
                uVar4 = FUN_0c0b631c();
                *(undefined4 *)(uVar18 + iVar8 * 0xc) = uVar4;
                if (unaff_r7[0x2c] != 0) goto LAB_0c0c0fde;
                uVar4 = FUN_0c0b6396();
                uVar12 = unaff_r7[0x2c];
                *(undefined4 *)(iVar21 + 8) = uVar4;
                if (uVar12 != 0) goto LAB_0c0c0fde;
                uVar12 = 0;
                uVar19 = 0;
                for (uVar18 = 0; uVar18 < *(ushort *)(iVar21 + 4); uVar18 = uVar18 + 1) {
                  uVar13 = FUN_0c0bfaec();
                  unaff_r7[0x2c] = uVar13;
                  if (uVar13 != 0) goto LAB_0c0c0fde;
                  if ((ushort)unaff_r7[0x39] <= (ushort)unaff_r7[0x47]) goto LAB_0c0c10c4;
                  *(ushort *)(*(int *)(iVar21 + 8) + uVar18 * 2) = (ushort)unaff_r7[0x47];
                  uVar24 = (uint)(ushort)unaff_r7[0x47];
                  iVar16 = *(int *)(*(int *)(unaff_r7[0x21] + uVar24 * 4) + 4);
                  uVar13 = uVar24;
                  if ((iVar16 != 0x6c6f6361) && (uVar13 = uVar19, iVar16 == 0x676c7966)) {
                    uVar12 = uVar24;
                  }
                  uVar19 = uVar13;
                }
                if (uVar12 == 0) {
                  if (uVar19 != 0) goto LAB_0c0c14ae;
                }
                else {
                  if (uVar19 < uVar12) goto LAB_0c0c10c4;
LAB_0c0c14ae:
                  if (uVar19 - uVar12 != 1) goto LAB_0c0c10c4;
                }
              }
              goto LAB_0c0c1196;
            }
          }
        }
        else {
LAB_0c0c105c:
          *unaff_r8 = 8;
        }
      }
    }
    else {
      unaff_r7[0x46] = 0;
LAB_0c0c1196:
      uVar12 = *(uint *)(unaff_s16 + 8);
      unaff_r7[0x42] = uVar12;
      uVar12 = unaff_r7[0x3b] + 3 + uVar12 & 0xfffffffc;
      if (unaff_r7[0x38] < uVar12) {
LAB_0c0c10c4:
        uVar12 = 8;
      }
      else {
        if (unaff_r7[0x3c] != 0) {
          if (unaff_r7[0x3c] != uVar12) goto LAB_0c0c10c4;
          uVar12 = uVar12 + unaff_r7[0x3d] + 3 & 0xfffffffc;
        }
        if (unaff_r7[0x3f] != 0) {
          if (unaff_r7[0x3f] != uVar12) goto LAB_0c0c10c4;
          uVar12 = unaff_r7[0x40] + 3 + uVar12 & 0xfffffffc;
        }
        if ((unaff_r7[0x38] + 3 & 0xfffffffc) != uVar12) goto LAB_0c0c10c4;
        uVar18 = (uint)(ushort)unaff_r7[0x44];
        uVar12 = unaff_r7[0x29];
        *(uint *)unaff_r7[0x27] = uVar18;
        if ((int)uVar12 < 0) {
          uVar12 = -uVar12;
        }
        uVar12 = uVar12 & 0xffff;
        if (*(int *)unaff_r7[0xf] < 0) {
          uVar12 = uVar12 - 1;
          if ((int)uVar18 <= (int)uVar12) {
            uVar12 = 0;
          }
LAB_0c0c1216:
          if (unaff_r7[0x43] == 0) {
LAB_0c0c12a6:
            uVar12 = unaff_r7[0x3a];
            uVar18 = (uint)(ushort)unaff_r7[0x39] * 0x10 + 0xc;
            unaff_r7[0x2b] = uVar18;
            if (uVar18 < uVar12) {
              uVar18 = unaff_r7[0x38];
              if (uVar18 < uVar12 >> 6) {
                uVar12 = uVar18 << 6;
              }
              bVar33 = 0x3ffffff < uVar12;
              if (bVar33) {
                uVar18 = 0x4000000;
              }
              if (!bVar33) {
                unaff_r7[0x2b] = uVar12;
              }
              if (bVar33) {
                unaff_r7[0x2b] = uVar18;
              }
            }
            uVar12 = unaff_r7[0x2b];
            puVar3 = (undefined1 *)lv_chart_get_point_pos_by_id();
            if (unaff_r7[0x2c] == 0) {
              uVar18 = lv_chart_get_point_pos_by_id();
              unaff_r7[0x26] = uVar18;
              if (unaff_r7[0x2c] == 0) {
                *puVar3 = *(undefined1 *)((int)unaff_r7 + 0xdf);
                puVar3[1] = (char)*(undefined2 *)((int)unaff_r7 + 0xde);
                puVar3[2] = (char)(unaff_r7[0x37] >> 8);
                puVar3[3] = (char)unaff_r7[0x37];
                uVar18 = (uint)(ushort)unaff_r7[0x39];
                if (uVar18 != 0) {
                  uVar19 = uVar18;
                  uVar13 = 0;
                  do {
                    uVar24 = uVar13;
                    uVar19 = uVar19 >> 1;
                    uVar13 = uVar24 + 1;
                  } while (uVar19 != 0);
                  iVar21 = 0x10 << (uVar24 & 0xff);
                  iVar8 = uVar18 * 0x10 - iVar21;
                  puVar3[4] = (char)((ushort)unaff_r7[0x39] >> 8);
                  uVar18 = unaff_r7[0x39];
                  puVar3[7] = (char)iVar21;
                  puVar3[5] = (char)(short)uVar18;
                  puVar3[6] = (char)((uint)iVar21 >> 8);
                  puVar3[8] = (char)(uVar24 >> 8);
                  puVar3[9] = (char)uVar24;
                  puVar3[10] = (char)((uint)iVar8 >> 8);
                  puVar3[0xb] = (char)iVar8;
                }
                uVar18 = lv_uv_start(puVar3,0xc);
                unaff_r7[0xd] = uVar18;
                FUN_0c065434(unaff_r7[0x21],(short)unaff_r7[0x39],4,&UNK_0c13e76b);
                piVar6 = (int *)unaff_r7[0x21];
                for (iVar8 = 1; iVar8 < (int)(uint)(ushort)unaff_r7[0x39]; iVar8 = iVar8 + 1) {
                  iVar21 = *piVar6;
                  piVar22 = piVar6 + 1;
                  piVar6 = piVar6 + 1;
                  if (*(int *)(iVar21 + 4) == *(int *)(*piVar22 + 4)) goto LAB_0c0c14fa;
                }
                if ((unaff_r7[0x41] != 0) && (unaff_r7[0x41] <= uVar12)) {
                  uVar12 = lv_chart_get_point_pos_by_id();
                  unaff_r7[0x25] = uVar12;
                  if (unaff_r7[0x2c] != 0) goto LAB_0c0c1506;
                  uVar12 = FUN_0c0b6cf8();
                  if (uVar12 != 0) {
                    unaff_r7[0x2c] = uVar12;
                    goto LAB_0c0c1506;
                  }
                  unaff_r7[0x2c] = 7;
                  FUN_0c0b6dca();
                  if (unaff_r7[0x2c] != 0) goto LAB_0c0c1506;
                  iVar8 = 0x676c7966;
                  unaff_r7[10] = unaff_r7[0x41];
                  uVar12 = unaff_r7[0x39];
                  unaff_r7[0x2f] = (uint)(ushort)uVar12 * 0x10 + 0xc;
                  unaff_r7[0x30] = 0xc;
                  unaff_r7[0x2d] = 0;
                  unaff_r7[0x2e] = (uint)puVar3;
                  uVar35 = FUN_0c0be7d4(unaff_r7[0x21]);
                  unaff_r7[0x18] = (uint)uVar35;
                  uVar18 = FUN_0c0be7d4(unaff_r7[0x21],(int)((ulonglong)uVar35 >> 0x20),
                                        iVar8 + 0x502e9fb);
                  unaff_r7[0x14] = uVar18;
                  if (((unaff_r7[0x18] == 0) == (uVar18 == 0)) &&
                     ((unaff_r7[0x18] == 0 ||
                      (-1 < (int)((*(uint *)(unaff_r7[0x18] + 0x10) ^
                                  *(uint *)(unaff_r7[0x14] + 0x10)) << 0x17))))) {
                    uVar18 = FUN_0c0b6396();
                    unaff_r7[0x23] = uVar18;
                    if (unaff_r7[0x2d] == 0) {
                      puVar5 = (uint *)lv_chart_get_point_pos_by_id();
                      unaff_r7[0x1f] = unaff_r7[0x2d];
                      if (unaff_r7[0x2d] != 0) goto LAB_0c0c1856;
                      *puVar5 = unaff_r7[0x25];
                      puVar5[1] = unaff_r7[10];
                      uVar18 = unaff_r7[0x1f];
                      puVar5[5] = uVar18;
                      puVar5[6] = uVar18;
                      puVar5[2] = uVar18;
                      puVar5[8] = uVar18;
                      unaff_r7[0x29] = uVar18;
                      unaff_r7[0x1d] = uVar18;
                      unaff_r7[3] = uVar18;
                      unaff_r7[0x28] = uVar18;
                      while ((int)unaff_r7[0x1f] < (int)(uint)(ushort)uVar12) {
                        iVar8 = *(int *)(unaff_r7[0x21] + unaff_r7[0x1f] * 4);
                        uVar13 = *(uint *)(iVar8 + 0x10);
                        iVar21 = *(int *)(iVar8 + 0x14);
                        unaff_r7[0x17] = *(uint *)(iVar8 + 4);
                        uVar24 = *(uint *)(iVar8 + 0x18);
                        uVar19 = *(uint *)(iVar8 + 0x1c);
                        unaff_r7[0x12] = *(uint *)(iVar8 + 8);
                        unaff_r7[0x1a] = uVar19;
                        uVar19 = FUN_0c0b61a8(puVar5,iVar21);
                        unaff_r7[0x2d] = uVar19;
                        if ((uVar19 != 0) || (unaff_r7[10] < iVar21 + uVar24)) goto LAB_0c0c1856;
                        if (unaff_r7[0x17] == 0x68686561) {
                          unaff_r7[0x47] = 0;
                          uVar19 = FUN_0c0b61cc(puVar5,0x22);
                          unaff_r7[0x47] = uVar19;
                          if (uVar19 != 0) goto LAB_0c0c1856;
                          uVar19 = FUN_0c0b62d2(puVar5,unaff_r7 + 0x47);
                          unaff_r7[0x1d] = uVar19;
                          if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                        }
                        if ((uVar13 & 0x100) == 0) {
                          if (unaff_r7[0x17] == 0x68656164) {
                            if (uVar24 < 0xc) goto LAB_0c0c1856;
                            iVar8 = unaff_r7[0x25] + iVar21 + 8;
                            *(undefined1 *)(unaff_r7[0x25] + iVar21 + 8) = 0;
                            *(undefined1 *)(iVar8 + 1) = 0;
                            *(undefined1 *)(iVar8 + 2) = 0;
                            *(undefined1 *)(iVar8 + 3) = 0;
                          }
                          unaff_r7[0x1a] = unaff_r7[0x2f];
                          unaff_r7[0x27] = unaff_r7[0x25] + iVar21;
                          uVar19 = lv_uv_start(unaff_r7[0x25] + iVar21,uVar24);
                          uVar13 = FUN_0c0bf33c(unaff_r7 + 0x2e,unaff_r7 + 0x2b,unaff_r7 + 0x2f,
                                                unaff_r7[0x27]);
joined_r0x0c0c1852:
                          if (uVar13 != 0) goto LAB_0c0c1856;
                        }
                        else if (unaff_r7[0x17] == 0x676c7966) {
                          puVar20 = unaff_r7 + 0x31;
                          unaff_r7[0x1a] = unaff_r7[0x2f];
                          *puVar20 = 0;
                          unaff_r7[0x32] = unaff_r7[0x2e];
                          unaff_r7[0x28] = puVar5[2];
                          unaff_r7[0x33] = unaff_r7[0x1a];
                          uVar19 = FUN_0c0b6396();
                          unaff_r7[0x27] = uVar19;
                          if (*puVar20 == 0) {
                            uVar19 = FUN_0c0b61cc(puVar5,4);
                            *puVar20 = uVar19;
                            if (uVar19 != 0) {
LAB_0c0c2672:
                              unaff_r7[0x1c] = unaff_r7[0x29];
                              goto LAB_0c0c2678;
                            }
                            uVar19 = FUN_0c0b62d2(puVar5,puVar20);
                            unaff_r7[0x1c] = uVar19;
                            if (*puVar20 != 0) goto LAB_0c0c2686;
                            uVar19 = FUN_0c0b62d2(puVar5,puVar20);
                            unaff_r7[8] = uVar19;
                            if (*puVar20 != 0) goto LAB_0c0c2672;
                            if (uVar19 == 0) {
                              uVar19 = 2;
                            }
                            else {
                              uVar19 = 4;
                            }
                            unaff_r7[7] = uVar19;
                            if ((unaff_r7[0x1c] * uVar19 + uVar19 != *(int *)(unaff_r7[0x14] + 8))
                               || (*(uint *)(unaff_r7[0x18] + 0xc) < 0x24)) goto LAB_0c0c2678;
                            iVar8 = 0x24;
                            piVar22 = (int *)unaff_r7[0x27];
                            piVar6 = piVar22 + 0x15;
                            do {
                              unaff_r7[0x29] = (uint)piVar6;
                              uVar19 = FUN_0c0b631c(puVar5,puVar20);
                              if ((*puVar20 != 0) ||
                                 ((uint)(*(int *)(unaff_r7[0x18] + 0xc) - iVar8) < uVar19))
                              goto LAB_0c0c2678;
                              uVar13 = unaff_r7[0x28];
                              piVar6 = (int *)unaff_r7[0x29];
                              piVar22[2] = uVar19;
                              *piVar22 = uVar13 + iVar8;
                              piVar22[1] = uVar13 + iVar8;
                              piVar22 = piVar22 + 3;
                              iVar8 = iVar8 + uVar19;
                            } while (piVar6 != piVar22);
                            unaff_r7[0xc] = unaff_r7[0x1c] + 1;
                            uVar19 = FUN_0c0b6396();
                            unaff_r7[0x1e] = uVar19;
                            if (*puVar20 != 0) {
                              unaff_r7[0x28] = 0;
                              unaff_r7[0x29] = 0;
LAB_0c0c2698:
                              uVar19 = 0;
                              unaff_r7[0x24] = 0;
                              goto LAB_0c0c23b6;
                            }
                            unaff_r7[6] = *(uint *)(unaff_r7[0x27] + 0x40);
                            *(uint *)(unaff_r7[0x27] + 0x40) =
                                 unaff_r7[6] + (unaff_r7[0x1c] + 0x1f >> 5) * 4;
                            uVar19 = FUN_0c0b6396();
                            unaff_r7[0x29] = uVar19;
                            if ((*puVar20 != 0) || (uVar18 = FUN_0c0b6396(), *puVar20 != 0)) {
                              unaff_r7[0x28] = 0;
                              goto LAB_0c0c2698;
                            }
                            unaff_r7[0x13] = 0;
                            unaff_r7[0x16] = 0x1400;
                            uVar19 = 0;
                            while (unaff_r7[0x13] < unaff_r7[0x1c]) {
                              uVar13 = FUN_0c0b61a8(puVar5,unaff_r7[6] + (unaff_r7[0x13] >> 3));
                              puVar20 = unaff_r7 + 0x31;
                              *puVar20 = uVar13;
                              if (uVar13 != 0) goto LAB_0c0c1cec;
                              bVar1 = FUN_0c0b628a(puVar5,puVar20);
                              unaff_r7[0x28] = *puVar20;
                              if (*puVar20 != 0) {
LAB_0c0c26c0:
                                uVar13 = 0;
                                unaff_r7[0x28] = 0;
                                goto LAB_0c0c26aa;
                              }
                              unaff_r7[0x19] = 0x80 >> (unaff_r7[0x13] & 7) & (uint)bVar1;
                              uVar13 = FUN_0c0b61a8(puVar5,*(undefined4 *)(unaff_r7[0x27] + 4));
                              *puVar20 = uVar13;
                              if (uVar13 != 0) {
                                uVar13 = unaff_r7[0x28];
                                goto LAB_0c0c26aa;
                              }
                              uVar13 = FUN_0c0b62d2(puVar5,puVar20);
                              unaff_r7[0x1b] = uVar13;
                              if (*puVar20 != 0) {
                                unaff_r7[0x28] = 0;
                                uVar13 = 0;
                                goto LAB_0c0c26aa;
                              }
                              *(int *)(unaff_r7[0x27] + 4) = *(int *)(unaff_r7[0x27] + 4) + 2;
                              if (uVar13 == 0xffff) {
                                *(undefined2 *)(unaff_r7 + 0x35) = 0;
                                if (unaff_r7[0x19] == 0) goto LAB_0c0c1cec;
                                iVar8 = *(int *)(unaff_r7[0x27] + 0x34);
                                uVar13 = FUN_0c0b61a8(puVar5,iVar8);
                                unaff_r7[0x47] = uVar13;
                                if (uVar13 == 0) {
                                  unaff_r7[0x28] = 0;
                                  do {
                                    uVar13 = FUN_0c0b62d2(puVar5,unaff_r7 + 0x47);
                                    if (unaff_r7[0x47] != 0) goto LAB_0c0c1c78;
                                    if ((uVar13 & 1) == 0) {
                                      iVar21 = 4;
                                    }
                                    else {
                                      iVar21 = 6;
                                    }
                                    unaff_r7[0x28] = unaff_r7[0x28] | (uVar13 << 0x17) >> 0x1f;
                                    if ((uVar13 & 8) == 0) {
                                      if ((uVar13 & 0x40) == 0) {
                                        if ((uVar13 & 0x80) != 0) {
                                          iVar21 = iVar21 + 8;
                                        }
                                      }
                                      else {
                                        iVar21 = iVar21 + 4;
                                      }
                                    }
                                    else {
                                      iVar21 = iVar21 + 2;
                                    }
                                    uVar24 = FUN_0c0b61cc(puVar5,iVar21);
                                    unaff_r7[0x47] = uVar24;
                                    if (uVar24 != 0) goto LAB_0c0c1c78;
                                  } while ((uVar13 & 0x20) != 0);
                                  iVar8 = puVar5[2] - iVar8;
                                }
                                else {
LAB_0c0c1c78:
                                  iVar8 = 0;
                                  unaff_r7[0x28] = 0;
                                }
                                if (unaff_r7[0x47] != 0) goto LAB_0c0c1cec;
                                if (unaff_r7[0x28] != 0) {
                                  uVar13 = FUN_0c0b61a8(puVar5,*(undefined4 *)
                                                                (unaff_r7[0x27] + 0x28));
                                  unaff_r7[0x31] = uVar13;
                                  if (uVar13 != 0) goto LAB_0c0c1cec;
                                  uVar13 = FUN_0c0bfaec(puVar5,unaff_r7 + 0x35);
                                  unaff_r7[0x31] = uVar13;
                                  if (uVar13 != 0) goto LAB_0c0c1cec;
                                  *(uint *)(unaff_r7[0x27] + 0x28) = puVar5[2];
                                }
                                uVar24 = (ushort)unaff_r7[0x35] + 0xc + iVar8;
                                if (unaff_r7[0x16] < uVar24) {
                                  uVar13 = FUN_0c0b6396();
                                  unaff_r7[0x29] = uVar13;
                                  if (unaff_r7[0x31] != 0) goto LAB_0c0c1cec;
                                }
                                else {
                                  uVar24 = unaff_r7[0x16];
                                }
                                puVar3 = (undefined1 *)unaff_r7[0x29];
                                *puVar3 = 0xff;
                                puVar3[1] = 0xff;
                                uVar13 = FUN_0c0b61a8(puVar5,*(undefined4 *)(unaff_r7[0x27] + 0x40))
                                ;
                                unaff_r7[0x31] = uVar13;
                                if (uVar13 != 0) goto LAB_0c0c1cec;
                                uVar13 = FUN_0c0b62d2(puVar5,unaff_r7 + 0x31);
                                unaff_r7[0x19] = uVar13;
                                if (unaff_r7[0x31] != 0) goto LAB_0c0c1cec;
                                uVar13 = FUN_0c0b61a8(puVar5,*(undefined4 *)(unaff_r7[0x27] + 0x40))
                                ;
                                unaff_r7[0x31] = uVar13;
                                if (uVar13 != 0) goto LAB_0c0c1cec;
                                uVar13 = FUN_0c0b6224(puVar5,unaff_r7[0x29] + 2,8);
                                unaff_r7[0x31] = uVar13;
                                if (uVar13 != 0) goto LAB_0c0c1cec;
                                uVar13 = unaff_r7[0x27];
                                *(int *)(uVar13 + 0x40) = *(int *)(unaff_r7[0x27] + 0x40) + 8;
                                uVar13 = FUN_0c0b61a8(puVar5,*(undefined4 *)(uVar13 + 0x34));
                                unaff_r7[0x31] = uVar13;
                                if (uVar13 != 0) goto LAB_0c0c1cec;
                                uVar13 = FUN_0c0b6224(puVar5,unaff_r7[0x29] + 10,iVar8);
                                unaff_r7[0x31] = uVar13;
                                if (uVar13 != 0) goto LAB_0c0c1cec;
                                uVar13 = iVar8 + 10;
                                *(int *)(unaff_r7[0x27] + 0x34) =
                                     *(int *)(unaff_r7[0x27] + 0x34) + iVar8;
                                if (unaff_r7[0x28] != 0) {
                                  uVar14 = unaff_r7[0x29];
                                  *(char *)(unaff_r7[0x29] + uVar13) =
                                       (char)((ushort)(short)unaff_r7[0x35] >> 8);
                                  *(char *)(uVar14 + uVar13 + 1) = (char)(short)unaff_r7[0x35];
                                  uVar13 = FUN_0c0b61a8(puVar5,*(undefined4 *)
                                                                (unaff_r7[0x27] + 0x4c));
                                  unaff_r7[0x31] = uVar13;
                                  if (uVar13 != 0) goto LAB_0c0c1cec;
                                  uVar13 = FUN_0c0b6224(puVar5,unaff_r7[0x29] + iVar8 + 0xc,
                                                        (short)unaff_r7[0x35]);
                                  unaff_r7[0x31] = uVar13;
                                  if (uVar13 != 0) goto LAB_0c0c1cec;
                                  uVar13 = unaff_r7[0x35];
                                  *(uint *)(unaff_r7[0x27] + 0x4c) =
                                       *(int *)(unaff_r7[0x27] + 0x4c) + (uint)(ushort)uVar13;
                                  uVar13 = iVar8 + 0xc + (uint)(ushort)uVar13;
                                }
                                unaff_r7[0x16] = uVar24;
                              }
                              else {
                                if (unaff_r7[0x1b] != 0) {
                                  uVar13 = FUN_0c0b6396();
                                  unaff_r7[0x24] = uVar13;
                                  if (*puVar20 == 0) {
                                    uVar13 = FUN_0c0b61a8(puVar5,*(undefined4 *)
                                                                  (unaff_r7[0x27] + 0x10));
                                    *puVar20 = uVar13;
                                    if (uVar13 == 0) {
                                      unaff_r7[0x20] = 0;
                                      for (uVar13 = 0; uVar13 < unaff_r7[0x1b]; uVar13 = uVar13 + 1)
                                      {
                                        uVar24 = FUN_0c0bfaec(puVar5,unaff_r7 + 0x35);
                                        *puVar20 = uVar24;
                                        if (uVar24 != 0) goto LAB_0c0c2634;
                                        *(short *)(unaff_r7[0x24] + uVar13 * 2) =
                                             (short)unaff_r7[0x35];
                                        uVar24 = unaff_r7[0x20];
                                        unaff_r7[0x20] = (ushort)unaff_r7[0x35] + uVar24;
                                        if (CARRY4((uint)(ushort)unaff_r7[0x35],uVar24)) {
                                          unaff_r7[0x28] = 0;
                                          goto LAB_0c0c23b6;
                                        }
                                      }
                                      uVar13 = unaff_r7[0x27];
                                      *(uint *)(uVar13 + 0x10) = puVar5[2];
                                      if (unaff_r7[0x20] <= *(uint *)(uVar13 + 0x20)) {
                                        uVar13 = *puVar5;
                                        iVar16 = *(int *)(unaff_r7[0x27] + 0x1c);
                                        iVar8 = *(int *)(unaff_r7[0x27] + 0x24);
                                        iVar21 = *(int *)(unaff_r7[0x27] + 0x28);
                                        unaff_r7[5] = uVar13 + iVar21;
                                        if ((uint)(iVar21 - iVar8) <=
                                            *(uint *)(unaff_r7[0x27] + 0x2c)) {
                                          unaff_r7[4] = (*(uint *)(unaff_r7[0x27] + 0x2c) + iVar8) -
                                                        iVar21;
                                          uVar24 = FUN_0c0b6396();
                                          unaff_r7[0x28] = uVar24;
                                          if ((unaff_r7[0x31] == 0) &&
                                             (unaff_r7[0x20] <= unaff_r7[4])) {
                                            unaff_r7[0x11] = unaff_r7[0x28];
                                            unaff_r7[0xe] = iVar16 + uVar13;
                                            unaff_r7[1] = unaff_r7[0x20] + unaff_r7[0xe];
                                            unaff_r7[0x15] = unaff_r7[0x28];
                                            iVar8 = 0;
                                            iVar21 = 0;
                                            uVar13 = 0;
                                            while (unaff_r7[1] != unaff_r7[0xe]) {
                                              bVar1 = *(byte *)unaff_r7[0xe];
                                              uVar14 = (uint)bVar1;
                                              unaff_r7[0xe] = (uint)((byte *)unaff_r7[0xe] + 1);
                                              *unaff_r7 = (~uVar14 << 0x18) >> 0x1f;
                                              uVar24 = uVar14 & 0x7f;
                                              if (uVar24 < 0x54) {
                                                uVar10 = 1;
                                              }
                                              else if (uVar24 < 0x78) {
                                                uVar10 = 2;
                                              }
                                              else if (uVar24 < 0x7c) {
                                                uVar10 = 3;
                                              }
                                              else {
                                                uVar10 = 4;
                                              }
                                              unaff_r7[2] = uVar13 + uVar10;
                                              unaff_r7[0xb] = (uint)CARRY4(uVar13,uVar10);
                                              if ((unaff_r7[4] < unaff_r7[2]) ||
                                                 (unaff_r7[0xb] != 0)) goto LAB_0c0c23b6;
                                              uVar11 = (uint)*(byte *)(unaff_r7[5] + uVar13);
                                              uVar10 = uVar14 & 1;
                                              if (uVar24 < 10) {
                                                uVar11 = uVar11 + (uVar14 & 0xe) * 0x80;
                                                if ((bVar1 & 1) == 0) {
                                                  uVar14 = uVar10;
                                                  uVar10 = -uVar11;
                                                }
                                                else {
                                                  uVar14 = unaff_r7[0xb];
                                                  uVar10 = uVar11;
                                                }
LAB_0c0c22a8:
                                                if (iVar21 < 1) {
LAB_0c0c236e:
                                                  if (iVar21 != 0) {
                                                    uVar13 = 0x80000000 - iVar21;
                                                    bVar34 = SBORROW4(uVar13,uVar14);
                                                    iVar16 = uVar13 - uVar14;
                                                    bVar33 = uVar13 == uVar14;
                                                    goto LAB_0c0c23a4;
                                                  }
                                                }
                                              }
                                              else {
                                                if (uVar24 < 0x14) {
                                                  uVar14 = ((uVar24 - 10) * 0x80 & 0x700) + uVar11;
                                                  if ((bVar1 & 1) == 0) {
                                                    uVar14 = -uVar14;
                                                    goto LAB_0c0c22a8;
                                                  }
                                                  uVar10 = unaff_r7[0xb];
                                                }
                                                else {
                                                  if (uVar24 < 0x54) {
                                                    uVar14 = (uVar24 - 0x14 & 0x30) + 1 +
                                                             (uint)(*(byte *)(unaff_r7[5] + uVar13)
                                                                   >> 4);
                                                    if ((bVar1 & 1) == 0) {
                                                      uVar14 = -uVar14;
                                                    }
                                                    uVar10 = (uVar11 & 0xf) +
                                                             ((uVar24 - 0x14) * 4 & 0x30) + 1;
LAB_0c0c22f8:
                                                    if ((bVar1 & 2) != 0) goto LAB_0c0c236a;
                                                  }
                                                  else {
                                                    iVar16 = unaff_r7[5] + uVar13;
                                                    uVar13 = (uint)*(byte *)(iVar16 + 1);
                                                    if (uVar24 < 0x78) {
                                                      uVar14 = uVar11 + ((uVar24 - 0x54) / 0xc) *
                                                                        0x100 + 1;
                                                      if ((bVar1 & 1) == 0) {
                                                        uVar14 = -uVar14;
                                                      }
                                                      uVar10 = uVar13 + ((int)((uVar24 - 0x54) % 0xc
                                                                              ) >> 2) * 0x100 + 1;
                                                      goto LAB_0c0c22f8;
                                                    }
                                                    if (uVar24 < 0x7c) {
                                                      uVar14 = ((int)uVar13 >> 4) + uVar11 * 0x10;
                                                      if ((bVar1 & 1) == 0) {
                                                        uVar14 = -uVar14;
                                                      }
                                                      uVar10 = (uint)*(byte *)(iVar16 + 2) +
                                                               (uVar13 & 0xf) * 0x100;
                                                      bVar33 = uVar24 >> 1 == 0x3c;
                                                    }
                                                    else {
                                                      uVar14 = uVar13 + uVar11 * 0x100;
                                                      if ((bVar1 & 1) == 0) {
                                                        uVar14 = -uVar14;
                                                      }
                                                      bVar33 = uVar24 >> 1 == 0x3e;
                                                      uVar10 = (uint)*(byte *)(iVar16 + 3) +
                                                               (uint)*(byte *)(iVar16 + 2) * 0x100;
                                                    }
                                                    if (!bVar33) goto LAB_0c0c236a;
                                                  }
                                                  uVar10 = -uVar10;
                                                }
LAB_0c0c236a:
                                                if (iVar21 < 1) goto LAB_0c0c236e;
                                                uVar13 = 0x7fffffff - iVar21;
                                                bVar34 = SBORROW4(uVar14,uVar13);
                                                iVar16 = uVar14 - uVar13;
                                                bVar33 = uVar14 == uVar13;
LAB_0c0c23a4:
                                                if (!bVar33 && iVar16 < 0 == bVar34)
                                                goto LAB_0c0c23b6;
                                              }
                                              iVar21 = iVar21 + uVar14;
                                              if (iVar8 < 1) {
                                                if ((iVar8 != 0) &&
                                                   ((int)uVar10 < -0x80000000 - iVar8))
                                                goto LAB_0c0c23b6;
                                              }
                                              else if (0x7fffffff - iVar8 < (int)uVar10)
                                              goto LAB_0c0c23b6;
                                              piVar6 = (int *)unaff_r7[0x15];
                                              iVar8 = iVar8 + uVar10;
                                              *(char *)(piVar6 + 2) = (char)*unaff_r7;
                                              *piVar6 = iVar21;
                                              piVar6[1] = iVar8;
                                              uVar13 = unaff_r7[2];
                                              unaff_r7[0x15] = (uint)(piVar6 + 3);
                                            }
                                            uVar24 = unaff_r7[0x27];
                                            *(uint *)(uVar24 + 0x1c) =
                                                 *(int *)(unaff_r7[0x27] + 0x1c) + unaff_r7[0x20];
                                            *(uint *)(uVar24 + 0x28) =
                                                 uVar13 + *(int *)(uVar24 + 0x28);
                                            uVar13 = FUN_0c0b61a8(puVar5);
                                            puVar20 = unaff_r7 + 0x31;
                                            *puVar20 = uVar13;
                                            if (uVar13 == 0) {
                                              uVar13 = FUN_0c0bfaec(puVar5,unaff_r7 + 0x47);
                                              *puVar20 = uVar13;
                                              if ((uVar13 == 0) &&
                                                 (*(uint *)(unaff_r7[0x27] + 0x28) = puVar5[2],
                                                 unaff_r7[0x20] < 0x8000000)) {
                                                uVar13 = unaff_r7[0x1b];
                                                unaff_r7[0x15] =
                                                     (uint)(ushort)unaff_r7[0x47] + (uVar13 + 6) * 2
                                                     + unaff_r7[0x20] * 5;
                                                if (unaff_r7[0x16] < unaff_r7[0x15]) {
                                                  uVar24 = FUN_0c0b6396();
                                                  unaff_r7[0x29] = uVar24;
                                                  if (*puVar20 != 0) goto LAB_0c0c23b6;
                                                }
                                                else {
                                                  unaff_r7[0x15] = unaff_r7[0x16];
                                                }
                                                puVar3 = (undefined1 *)unaff_r7[0x29];
                                                *puVar3 = (char)(unaff_r7[0x1b] >> 8);
                                                puVar3[1] = (char)unaff_r7[0x1b];
                                                if (unaff_r7[0x19] == 0) {
                                                  if (unaff_r7[0x20] == 0) {
                                                    uVar24 = unaff_r7[0x20];
                                                    uVar14 = uVar24;
                                                    uVar10 = uVar24;
                                                  }
                                                  else {
                                                    unaff_r7[0x19] = *(uint *)unaff_r7[0x28];
                                                    uVar14 = *(uint *)(unaff_r7[0x28] + 4);
                                                    uVar24 = unaff_r7[0x19];
                                                    uVar10 = uVar14;
                                                    puVar20 = (uint *)unaff_r7[0x28];
                                                    for (uVar11 = 1; unaff_r7[0x20] != uVar11;
                                                        uVar11 = uVar11 + 1) {
                                                      uVar23 = puVar20[3];
                                                      uVar31 = puVar20[4];
                                                      uVar17 = unaff_r7[0x19];
                                                      if ((int)uVar23 <= (int)unaff_r7[0x19]) {
                                                        uVar17 = uVar23;
                                                      }
                                                      if ((int)uVar31 <= (int)uVar10) {
                                                        uVar10 = uVar31;
                                                      }
                                                      if ((int)uVar24 < (int)uVar23) {
                                                        uVar24 = uVar23;
                                                      }
                                                      if ((int)uVar14 < (int)uVar31) {
                                                        uVar14 = uVar31;
                                                      }
                                                      unaff_r7[0x19] = uVar17;
                                                      puVar20 = puVar20 + 3;
                                                    }
                                                  }
                                                  uVar11 = unaff_r7[0x29];
                                                  *(char *)(uVar11 + 2) =
                                                       (char)(unaff_r7[0x19] >> 8);
                                                  *(char *)(uVar11 + 3) = (char)unaff_r7[0x19];
                                                  uVar17 = unaff_r7[0x29];
                                                  *(char *)(uVar17 + 5) = (char)uVar10;
                                                  *(char *)(uVar17 + 6) = (char)(uVar24 >> 8);
                                                  *(char *)(uVar17 + 8) = (char)(uVar14 >> 8);
                                                  uVar11 = unaff_r7[0x19];
                                                  *(char *)(uVar17 + 4) = (char)(uVar10 >> 8);
                                                  *(char *)(uVar17 + 7) = (char)uVar24;
                                                  *(char *)(uVar17 + 9) = (char)uVar14;
                                                  unaff_r7[0x19] = (uint)(ushort)uVar11;
                                                }
                                                else {
                                                  uVar24 = FUN_0c0b61a8(puVar5,*(undefined4 *)
                                                                                (unaff_r7[0x27] +
                                                                                0x40));
                                                  unaff_r7[0x31] = uVar24;
                                                  if (uVar24 != 0) goto LAB_0c0c23b6;
                                                  uVar24 = FUN_0c0b62d2(puVar5,unaff_r7 + 0x31);
                                                  unaff_r7[0x19] = uVar24;
                                                  if (unaff_r7[0x31] != 0) goto LAB_0c0c23b6;
                                                  uVar24 = FUN_0c0b61a8(puVar5,*(undefined4 *)
                                                                                (unaff_r7[0x27] +
                                                                                0x40));
                                                  unaff_r7[0x31] = uVar24;
                                                  if (uVar24 != 0) goto LAB_0c0c23b6;
                                                  uVar24 = FUN_0c0b6224(puVar5,unaff_r7[0x29] + 2,8)
                                                  ;
                                                  unaff_r7[0x31] = uVar24;
                                                  if (uVar24 != 0) goto LAB_0c0c23b6;
                                                  *(int *)(unaff_r7[0x27] + 0x40) =
                                                       *(int *)(unaff_r7[0x27] + 0x40) + 8;
                                                }
                                                iVar8 = -1;
                                                puVar25 = (ushort *)unaff_r7[0x24];
                                                uVar24 = unaff_r7[0x1b];
                                                puVar3 = (undefined1 *)(unaff_r7[0x29] + 10);
                                                puVar26 = puVar25;
                                                do {
                                                  puVar29 = puVar3;
                                                  puVar27 = puVar26 + 1;
                                                  uVar14 = unaff_r7[0x29];
                                                  iVar8 = iVar8 + (uint)*puVar26;
                                                  if (0xffff < iVar8) goto LAB_0c0c23b6;
                                                  *puVar29 = (char)((uint)iVar8 >> 8);
                                                  puVar29[1] = (char)iVar8;
                                                  puVar3 = puVar29 + 2;
                                                  puVar26 = puVar27;
                                                } while (puVar27 != puVar25 + uVar24);
                                                uVar24 = unaff_r7[0x47];
                                                puVar29[2] = (char)((ushort)(short)uVar24 >> 8);
                                                puVar29[3] = (char)(short)uVar24;
                                                uVar24 = FUN_0c0b61a8(puVar5,*(undefined4 *)
                                                                              (unaff_r7[0x27] + 0x4c
                                                                              ));
                                                unaff_r7[0x31] = uVar24;
                                                if (uVar24 == 0) {
                                                  uVar24 = FUN_0c0b6224(puVar5,puVar29 + unaff_r7[
                                                  0x29] + (4 - uVar14),(short)unaff_r7[0x47]);
                                                  unaff_r7[0x31] = uVar24;
                                                  if (uVar24 == 0) {
                                                    uVar24 = unaff_r7[0x47];
                                                    *(uint *)(unaff_r7[0x27] + 0x4c) =
                                                         *(int *)(unaff_r7[0x27] + 0x4c) +
                                                         (uint)(ushort)uVar24;
                                                    uVar17 = (uint)(ushort)uVar24 + (uVar13 + 6) * 2
                                                    ;
                                                    unaff_r7[5] = unaff_r7[0x20] * 0xc +
                                                                  unaff_r7[0x28];
                                                    uVar11 = 0xff;
                                                    unaff_r7[0x20] = unaff_r7[0x28];
                                                    uVar13 = 0;
                                                    uVar24 = 0;
                                                    uVar14 = 0;
                                                    uVar10 = 0;
                                                    cVar30 = '\0';
                                                    while (unaff_r7[0xb] = uVar11,
                                                          unaff_r7[5] != unaff_r7[0x20]) {
                                                      unaff_r7[0x16] = *(uint *)unaff_r7[0x20];
                                                      unaff_r7[0xe] = *(uint *)(unaff_r7[0x20] + 4);
                                                      uVar11 = (uint)*(byte *)(unaff_r7[0x20] + 8);
                                                      iVar8 = unaff_r7[0xe] - uVar14;
                                                      if (uVar11 != 0) {
                                                        uVar11 = 1;
                                                      }
                                                      iVar21 = unaff_r7[0x16] - uVar24;
                                                      if (iVar21 == 0) {
                                                        uVar11 = uVar11 | 0x10;
                                                      }
                                                      else if (iVar21 + 0xffU < 0x1ff) {
                                                        if (iVar21 < 1) {
                                                          uVar24 = 2;
                                                        }
                                                        else {
                                                          uVar24 = 0x12;
                                                        }
                                                        uVar13 = uVar13 + 1;
                                                        uVar11 = uVar24 | uVar11;
                                                      }
                                                      else {
                                                        uVar13 = uVar13 + 2;
                                                      }
                                                      if (iVar8 == 0) {
                                                        uVar11 = uVar11 | 0x20;
                                                      }
                                                      else if (iVar8 + 0xffU < 0x1ff) {
                                                        if (iVar8 < 1) {
                                                          uVar24 = 4;
                                                        }
                                                        else {
                                                          uVar24 = 0x24;
                                                        }
                                                        uVar10 = uVar10 + 1;
                                                        uVar11 = uVar11 | uVar24;
                                                      }
                                                      else {
                                                        uVar10 = uVar10 + 2;
                                                      }
                                                      if (unaff_r7[0xb] == uVar11) {
                                                        if (cVar30 == -1) {
LAB_0c0c2576:
                                                          if (uVar17 < unaff_r7[0x15]) {
                                                            *(char *)(unaff_r7[0x29] + uVar17) =
                                                                 cVar30;
                                                            uVar17 = uVar17 + 1;
                                                            goto LAB_0c0c2588;
                                                          }
                                                          goto LAB_0c0c23b6;
                                                        }
                                                        cVar30 = cVar30 + '\x01';
                                                        *(byte *)(unaff_r7[0x29] + (uVar17 - 1)) =
                                                             *(byte *)(unaff_r7[0x29] + (uVar17 - 1)
                                                                      ) | 8;
                                                      }
                                                      else {
                                                        if (cVar30 != '\0') goto LAB_0c0c2576;
LAB_0c0c2588:
                                                        if (unaff_r7[0x15] <= uVar17)
                                                        goto LAB_0c0c23b6;
                                                        cVar30 = '\0';
                                                        *(char *)(unaff_r7[0x29] + uVar17) =
                                                             (char)uVar11;
                                                        uVar17 = uVar17 + 1;
                                                      }
                                                      uVar14 = unaff_r7[0xe];
                                                      uVar24 = unaff_r7[0x16];
                                                      unaff_r7[0x20] = unaff_r7[0x20] + 0xc;
                                                    }
                                                    if (cVar30 != '\0') {
                                                      if (unaff_r7[0x15] <= uVar17)
                                                      goto LAB_0c0c23b6;
                                                      *(char *)(unaff_r7[0x29] + uVar17) = cVar30;
                                                      uVar17 = uVar17 + 1;
                                                    }
                                                    if (((!CARRY4(uVar13,uVar10)) &&
                                                        (!CARRY4(uVar13 + uVar10,uVar17))) &&
                                                       (uVar13 + uVar10 + uVar17 <= unaff_r7[0x15]))
                                                    {
                                                      uVar13 = uVar13 + uVar17;
                                                      iVar8 = 0;
                                                      iVar21 = 0;
                                                      while (unaff_r7[0x20] != unaff_r7[0x11]) {
                                                        iVar16 = *(int *)unaff_r7[0x11];
                                                        iVar28 = ((int *)unaff_r7[0x11])[1];
                                                        iVar8 = iVar16 - iVar8;
                                                        iVar21 = iVar28 - iVar21;
                                                        if (iVar8 != 0) {
                                                          pcVar32 = (char *)(unaff_r7[0x29] + uVar17
                                                                            );
                                                          cVar30 = (char)iVar8;
                                                          if (iVar8 + 0xffU < 0x1ff) {
                                                            if (iVar8 < 0) {
                                                              cVar30 = -cVar30;
                                                            }
                                                            uVar17 = uVar17 + 1;
                                                            *pcVar32 = cVar30;
                                                          }
                                                          else {
                                                            *(char *)(unaff_r7[0x29] + uVar17) =
                                                                 (char)((uint)iVar8 >> 8);
                                                            pcVar32[1] = cVar30;
                                                            uVar17 = uVar17 + 2;
                                                          }
                                                        }
                                                        if (iVar21 != 0) {
                                                          pcVar32 = (char *)(unaff_r7[0x29] + uVar13
                                                                            );
                                                          cVar30 = (char)iVar21;
                                                          if (iVar21 + 0xffU < 0x1ff) {
                                                            if (iVar21 < 0) {
                                                              cVar30 = -cVar30;
                                                            }
                                                            uVar13 = uVar13 + 1;
                                                            *pcVar32 = cVar30;
                                                          }
                                                          else {
                                                            *(char *)(unaff_r7[0x29] + uVar13) =
                                                                 (char)((uint)iVar21 >> 8);
                                                            pcVar32[1] = cVar30;
                                                            uVar13 = uVar13 + 2;
                                                          }
                                                        }
                                                        unaff_r7[0x11] = unaff_r7[0x11] + 0xc;
                                                        iVar8 = iVar16;
                                                        iVar21 = iVar28;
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
                                  uVar13 = unaff_r7[0x1b];
                                  goto LAB_0c0c26ba;
                                }
                                uVar13 = unaff_r7[0x1b];
                                unaff_r7[0x19] = uVar13;
                              }
LAB_0c0c1e72:
                              *(uint *)(unaff_r7[0x1e] + unaff_r7[0x13] * 4) =
                                   unaff_r7[0x33] - unaff_r7[0x1a];
                              iVar8 = FUN_0c0bf33c(unaff_r7 + 0x32,unaff_r7 + 0x2b,unaff_r7 + 0x33,
                                                   unaff_r7[0x29]);
                              if (iVar8 != 0) goto LAB_0c0c1cec;
                              iVar8 = FUN_0c0bf3a4(unaff_r7 + 0x32,unaff_r7 + 0x2b,unaff_r7 + 0x33);
                              if (iVar8 != 0) goto LAB_0c0c26c0;
                              iVar8 = lv_uv_start(unaff_r7[0x29],uVar13);
                              uVar19 = uVar19 + iVar8;
                              if (unaff_r7[0x1b] != 0) {
                                *(short *)(uVar18 + unaff_r7[0x13] * 2) = (short)unaff_r7[0x19];
                              }
                              unaff_r7[0x13] = unaff_r7[0x13] + 1;
                            }
                            uVar14 = unaff_r7[0x33];
                            uVar24 = unaff_r7[0x18];
                            *(uint *)(uVar24 + 8) = uVar14 - *(int *)(unaff_r7[0x18] + 0x1c);
                            uVar13 = unaff_r7[0x1c];
                            *(uint *)(unaff_r7[0x14] + 0x1c) = uVar14;
                            *(undefined4 *)(unaff_r7[0x1e] + uVar13 * 4) =
                                 *(undefined4 *)(uVar24 + 8);
                            unaff_r7[0x47] = uVar14;
                            unaff_r7[0x35] = unaff_r7[0x32];
                            uVar24 = unaff_r7[7];
                            uVar13 = unaff_r7[0xc];
                            unaff_r7[0x34] = 0;
                            puVar3 = (undefined1 *)FUN_0c0b6396();
                            if (unaff_r7[0x34] == 0) {
                              uVar14 = 0;
                              puVar29 = puVar3;
                              do {
                                uVar10 = *(uint *)(unaff_r7[0x1e] + uVar14 * 4);
                                if (unaff_r7[8] == 0) {
                                  puVar15 = puVar29 + 2;
                                  *puVar29 = (char)(uVar10 >> 9);
                                  puVar29[1] = (char)(uVar10 >> 1);
                                }
                                else {
                                  *puVar29 = (char)(uVar10 >> 0x18);
                                  puVar29[1] = (char)(uVar10 >> 0x10);
                                  puVar29[2] = (char)(uVar10 >> 8);
                                  puVar29[3] = (char)uVar10;
                                  puVar15 = puVar29 + 4;
                                }
                                uVar14 = uVar14 + 1;
                                puVar29 = puVar15;
                              } while (uVar14 < unaff_r7[0xc]);
                              uVar13 = lv_uv_start(puVar3,uVar13 * uVar24);
                              unaff_r7[3] = uVar13;
                              iVar8 = FUN_0c0bf33c(unaff_r7 + 0x35,unaff_r7 + 0x2b,unaff_r7 + 0x47,
                                                   puVar3);
                              if (iVar8 != 0) goto LAB_0c0c265e;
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
                              uVar13 = 0;
LAB_0c0c26ba:
                              unaff_r7[0x28] = uVar13;
LAB_0c0c26aa:
                              unaff_r7[0x24] = uVar13;
                              goto LAB_0c0c23b6;
                            }
                            iVar8 = *(int *)(unaff_r7[0x14] + 0x1c);
                            unaff_r7[0x2e] = unaff_r7[0x32];
                            unaff_r7[0x2f] = unaff_r7[0x33];
                            *(uint *)(unaff_r7[0x14] + 8) = unaff_r7[0x33] - iVar8;
                            FUN_0c0b66ba();
                            FUN_0c0b66ba();
                          }
                          else {
LAB_0c0c2686:
                            unaff_r7[0x1c] = unaff_r7[0x29];
LAB_0c0c2678:
                            uVar19 = 0;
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
                        else {
                          if (unaff_r7[0x17] != 0x6c6f6361) {
                            if (unaff_r7[0x17] != 0x686d7478) goto LAB_0c0c1856;
                            if (unaff_r7[0x28] == 0) {
                              iVar8 = 0x6d617870;
                              unaff_r7[0x47] = 0;
                              uVar35 = FUN_0c0be7d4(unaff_r7[0x21]);
                              iVar8 = FUN_0c0be7d4(unaff_r7[0x21],(int)((ulonglong)uVar35 >> 0x20),
                                                   iVar8 + -0x4fc170c);
                              if ((((int)uVar35 == 0) || (iVar8 == 0)) || (unaff_r7[0x14] == 0))
                              goto LAB_0c0c1856;
                              uVar19 = FUN_0c0b61a8(puVar5,*(undefined4 *)((int)uVar35 + 0x14));
                              unaff_r7[0x47] = uVar19;
                              if (uVar19 == 0) {
                                uVar19 = FUN_0c0b61cc(puVar5,8);
                                unaff_r7[0x47] = uVar19;
                                if (uVar19 == 0) {
                                  puVar20 = unaff_r7 + 0x47;
                                  uVar19 = FUN_0c0b62d2(puVar5,puVar20);
                                  unaff_r7[0x29] = uVar19;
                                  if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                                  uVar19 = FUN_0c0b61a8(puVar5,*(undefined4 *)(iVar8 + 0x14));
                                  unaff_r7[0x47] = uVar19;
                                  if (uVar19 == 0) {
                                    uVar19 = FUN_0c0b61cc(puVar5,0x32);
                                    unaff_r7[0x47] = uVar19;
                                    if (uVar19 == 0) {
                                      iVar8 = FUN_0c0b62d2(puVar5,puVar20);
                                      if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                                      if (iVar8 == 0) {
                                        uVar18 = 2;
                                      }
                                      else {
                                        uVar18 = 4;
                                      }
                                      unaff_r7[0x27] = uVar18;
                                      uVar18 = FUN_0c0b6396();
                                      if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                                      iVar16 = *(int *)(unaff_r7[0x14] + 0x14);
                                      for (iVar21 = 0; iVar21 < (int)unaff_r7[0x29];
                                          iVar21 = iVar21 + 1) {
                                        uVar19 = FUN_0c0b61a8(puVar5,iVar16);
                                        unaff_r7[0x47] = uVar19;
                                        if (uVar19 != 0) goto LAB_0c0c1856;
                                        iVar16 = iVar16 + unaff_r7[0x27];
                                        if (iVar8 == 0) {
                                          iVar28 = FUN_0c0b62d2(puVar5,puVar20);
                                          if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                                          iVar28 = iVar28 << 1;
                                        }
                                        else {
                                          iVar28 = FUN_0c0b631c();
                                          if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                                        }
                                        uVar19 = FUN_0c0b61a8(puVar5,*(int *)(unaff_r7[0x18] + 0x14)
                                                                     + iVar28);
                                        unaff_r7[0x47] = uVar19;
                                        if (uVar19 != 0) break;
                                        uVar19 = FUN_0c0b61cc(puVar5,2);
                                        unaff_r7[0x47] = uVar19;
                                        if (uVar19 != 0) break;
                                        uVar2 = FUN_0c0b62d2(puVar5,puVar20);
                                        *(undefined2 *)(uVar18 + iVar21 * 2) = uVar2;
                                        if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                                      }
                                    }
                                  }
                                }
                              }
                              if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                            }
                            uVar19 = 0;
                            unaff_r7[0x1a] = unaff_r7[0x2f];
                            unaff_r7[0x35] = unaff_r7[0x2e];
                            unaff_r7[0x34] = 0;
                            unaff_r7[0x47] = unaff_r7[0x1a];
                            uVar13 = FUN_0c0b628a(puVar5,unaff_r7 + 0x34);
                            if (unaff_r7[0x34] == 0) {
                              uVar19 = uVar13 & 0xff;
                              if ((uVar13 & 0xfc) != 0) {
                                uVar19 = 0;
                                goto LAB_0c0c2a6e;
                              }
                              if (uVar19 == 0) goto LAB_0c0c2a6e;
                              uVar19 = 0;
                              if (unaff_r7[0x29] < unaff_r7[0x1d]) goto LAB_0c0c2a6e;
                              if (unaff_r7[0x1d] == 0) {
                                uVar19 = unaff_r7[0x1d];
                                goto LAB_0c0c2a6e;
                              }
                              iVar8 = FUN_0c0b6396();
                              if (unaff_r7[0x34] != 0) goto LAB_0c0c2a6e;
                              iVar21 = FUN_0c0b6396();
                              uVar19 = unaff_r7[0x34];
                              if (uVar19 != 0) {
LAB_0c0c281c:
                                uVar19 = 0;
                                goto LAB_0c0c2a6e;
                              }
                              do {
                                unaff_r7[0x27] = uVar19;
                                uVar2 = FUN_0c0b62d2(puVar5,unaff_r7 + 0x34);
                                if (unaff_r7[0x34] != 0) goto LAB_0c0c281c;
                                uVar19 = unaff_r7[0x27];
                                uVar24 = unaff_r7[0x1d];
                                *(undefined2 *)(iVar8 + uVar19 * 2) = uVar2;
                                uVar19 = uVar19 + 1;
                              } while ((int)uVar19 < (int)uVar24);
                              uVar19 = uVar13 & 1;
                              iVar16 = 0;
                              do {
                                if (uVar19 == 0) {
                                  unaff_r7[0x27] = 0;
                                  uVar2 = FUN_0c0b62d2(puVar5,unaff_r7 + 0x34);
                                  uVar19 = unaff_r7[0x27];
                                  if (unaff_r7[0x34] != 0) goto LAB_0c0c281c;
                                }
                                else {
                                  uVar2 = *(undefined2 *)(uVar18 + iVar16 * 2);
                                }
                                uVar24 = unaff_r7[0x1d];
                                *(undefined2 *)(iVar21 + iVar16 * 2) = uVar2;
                                iVar16 = iVar16 + 1;
                              } while (iVar16 < (int)uVar24);
                              for (; (int)uVar24 < (int)unaff_r7[0x29]; uVar24 = uVar24 + 1) {
                                if ((uVar13 & 2) == 0) {
                                  uVar2 = FUN_0c0b62d2(puVar5,unaff_r7 + 0x34);
                                  if (unaff_r7[0x34] != 0) goto LAB_0c0c281c;
                                }
                                else {
                                  uVar2 = *(undefined2 *)(uVar18 + uVar24 * 2);
                                }
                                *(undefined2 *)(iVar21 + uVar24 * 2) = uVar2;
                              }
                              uVar19 = unaff_r7[0x29];
                              uVar13 = unaff_r7[0x1d];
                              puVar3 = (undefined1 *)FUN_0c0b6396();
                              if (unaff_r7[0x34] != 0) {
                                uVar19 = 0;
                                goto LAB_0c0c2a6e;
                              }
                              puVar7 = (undefined2 *)(iVar21 + -2);
                              puVar29 = puVar3;
                              for (iVar21 = 0; iVar21 < (int)unaff_r7[0x29]; iVar21 = iVar21 + 1) {
                                puVar15 = puVar29;
                                if (iVar21 < (int)unaff_r7[0x1d]) {
                                  puVar15 = puVar29 + 2;
                                  *puVar29 = (char)((ushort)*(undefined2 *)(iVar8 + iVar21 * 2) >> 8
                                                   );
                                  puVar29[1] = (char)*(undefined2 *)(iVar8 + iVar21 * 2);
                                }
                                puVar7 = puVar7 + 1;
                                puVar29 = puVar15 + 2;
                                *puVar15 = (char)((ushort)*puVar7 >> 8);
                                puVar15[1] = (char)*puVar7;
                              }
                              uVar19 = lv_uv_start(puVar3,(uVar13 + uVar19) * 2);
                              iVar8 = FUN_0c0bf33c(unaff_r7 + 0x35,unaff_r7 + 0x2b,unaff_r7 + 0x47,
                                                   puVar3);
                              if (iVar8 != 0) goto LAB_0c0c2a6e;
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
                            uVar13 = unaff_r7[0x34];
                            goto joined_r0x0c0c1852;
                          }
                          uVar19 = unaff_r7[3];
                        }
                        puVar3 = (undefined1 *)unaff_r7[0x23];
                        *puVar3 = (char)(unaff_r7[0x17] >> 0x18);
                        puVar3[1] = (char)(unaff_r7[0x17] >> 0x10);
                        puVar3[2] = (char)(unaff_r7[0x17] >> 8);
                        puVar3[3] = (char)unaff_r7[0x17];
                        uVar13 = unaff_r7[0x23];
                        *(char *)(uVar13 + 4) = (char)(uVar19 >> 0x18);
                        *(char *)(uVar13 + 5) = (char)(uVar19 >> 0x10);
                        *(char *)(uVar13 + 6) = (char)(uVar19 >> 8);
                        uVar24 = unaff_r7[0x1a];
                        *(char *)(uVar13 + 7) = (char)uVar19;
                        *(char *)(uVar13 + 8) = (char)(uVar24 >> 0x18);
                        *(char *)(uVar13 + 9) = (char)(unaff_r7[0x1a] >> 0x10);
                        *(char *)(uVar13 + 10) = (char)(unaff_r7[0x1a] >> 8);
                        *(char *)(uVar13 + 0xb) = (char)unaff_r7[0x1a];
                        uVar13 = unaff_r7[0x23];
                        *(char *)(uVar13 + 0xc) = (char)(unaff_r7[0x12] >> 0x18);
                        *(char *)(uVar13 + 0xd) = (char)(unaff_r7[0x12] >> 0x10);
                        *(char *)(uVar13 + 0xe) = (char)(unaff_r7[0x12] >> 8);
                        *(char *)(uVar13 + 0xf) = (char)unaff_r7[0x12];
                        FUN_0c0bf33c(unaff_r7 + 0x2e,unaff_r7 + 0x2b,unaff_r7 + 0x30);
                        iVar8 = lv_uv_start(unaff_r7[0x23],0x10);
                        unaff_r7[0xd] = unaff_r7[0xd] + iVar8 + uVar19;
                        iVar8 = FUN_0c0bf3a4(unaff_r7 + 0x2e,unaff_r7 + 0x2b,unaff_r7 + 0x2f);
                        if ((iVar8 != 0) || (unaff_r7[0x2f] < unaff_r7[0x12] + unaff_r7[0x1a]))
                        goto LAB_0c0c1856;
                        unaff_r7[0x1f] = unaff_r7[0x1f] + 1;
                      }
                      iVar8 = FUN_0c0be7d4(unaff_r7[0x21]);
                      puVar3 = (undefined1 *)unaff_r7[0x2e];
                      if ((iVar8 == 0) || (*(uint *)(iVar8 + 8) < 0xc)) goto LAB_0c0c1856;
                      iVar8 = *(int *)(iVar8 + 0x1c);
                      iVar21 = -0x4e4f5046 - unaff_r7[0xd];
                      puVar3[iVar8 + 8] = (char)((uint)iVar21 >> 0x18);
                      puVar3[iVar8 + 9] = (char)((uint)iVar21 >> 0x10);
                      puVar3[iVar8 + 0xb] = (char)iVar21;
                      uVar12 = unaff_r7[0x2f];
                      puVar3[iVar8 + 10] = (char)((uint)iVar21 >> 8);
                      unaff_r7[0x45] = uVar12;
                    }
                    else {
                      puVar5 = (uint *)0x0;
LAB_0c0c1856:
                      if (unaff_r7[0x2d] == 0) {
                        unaff_r7[0x2d] = 8;
                      }
                      puVar3 = (undefined1 *)unaff_r7[0x2e];
                    }
                    FUN_0c0b66ba();
                    FUN_0c0b619a(puVar5);
                    FUN_0c0b66ba();
                    uVar12 = unaff_r7[0x2d];
                  }
                  else {
                    uVar12 = 8;
                  }
                  unaff_r7[0x2c] = uVar12;
                  if ((uVar12 == 0) &&
                     ((unaff_r7[0x2b] <= unaff_r7[0x45] ||
                      (puVar3 = (undefined1 *)FUN_0c0b6396(), unaff_r7[0x2c] == 0)))) {
                    uVar12 = unaff_r7[0x45];
                    puVar9 = (undefined4 *)unaff_r7[0x26];
                    *puVar9 = puVar3;
                    puVar9[1] = uVar12;
                    puVar9[5] = 0;
                    puVar9[6] = 0;
                    puVar9[2] = 0;
                    puVar9[8] = 0;
                    puVar9[7] = *(undefined4 *)(unaff_s16 + 0x1c);
                    puVar9[6] = &UNK_0c13e9c1;
                    FUN_0c0b6ac8(*(undefined4 *)(unaff_r7[0x10] + 0x68),
                                 (uint)(*(int *)(unaff_r7[0x10] + 8) << 0x15) >> 0x1f);
                    uVar12 = unaff_r7[0x10];
                    *(uint *)(uVar12 + 0x68) = unaff_r7[0x26];
                    *(uint *)(unaff_r7[0x10] + 8) = *(uint *)(uVar12 + 8) & 0xfffffbff;
                    if (*(int *)unaff_r7[0xf] < 0) {
                      *(undefined4 *)unaff_r7[0xf] = 0xffffffff;
                    }
                    else {
                      *(undefined4 *)unaff_r7[0xf] = 0;
                    }
                  }
                  goto LAB_0c0c1506;
                }
LAB_0c0c14fa:
                unaff_r7[0x2c] = 8;
              }
              unaff_r7[0x25] = 0;
              goto LAB_0c0c1506;
            }
          }
          else {
            uVar19 = unaff_r7[0x46];
            iVar21 = uVar19 + uVar12 * 0xc;
            iVar8 = FUN_0c0b6396();
            uVar18 = unaff_r7[0x2c];
            if (uVar18 == 0) {
              for (; (int)uVar18 < (int)(uint)*(ushort *)(iVar21 + 4); uVar18 = uVar18 + 1) {
                *(undefined4 *)(iVar8 + uVar18 * 4) =
                     *(undefined4 *)
                      (unaff_r7[0x21] + (uint)*(ushort *)(*(int *)(iVar21 + 8) + uVar18 * 2) * 4);
              }
              uVar18 = FUN_0c0b6396();
              uVar13 = unaff_r7[0x2c];
              unaff_r7[0x21] = uVar18;
              if (uVar13 == 0) {
                for (; (int)uVar13 < (int)(uint)*(ushort *)(iVar21 + 4); uVar13 = uVar13 + 1) {
                  *(undefined4 *)(unaff_r7[0x21] + uVar13 * 4) = *(undefined4 *)(iVar8 + uVar13 * 4)
                  ;
                }
                FUN_0c0b66ba();
                unaff_r7[0x37] = *(uint *)(uVar19 + uVar12 * 0xc);
                *(undefined2 *)(unaff_r7 + 0x39) = *(undefined2 *)(iVar21 + 4);
                goto LAB_0c0c12a6;
              }
            }
          }
          goto LAB_0c0c0fde;
        }
        if (uVar12 < uVar18) goto LAB_0c0c1216;
        uVar12 = 6;
      }
      unaff_r7[0x2c] = uVar12;
    }
  }
LAB_0c0c0fde:
  unaff_r7[0x25] = 0;
  unaff_r7[0x26] = 0;
LAB_0c0c1506:
  FUN_0c0b66ba();
  FUN_0c0b66ba();
  FUN_0c0b66ba();
  FUN_0c0b66ba();
  uVar12 = unaff_r7[0x46];
  if (uVar12 != 0) {
    while ((int)unaff_r7[0x22] < (int)(uint)(ushort)unaff_r7[0x44]) {
      FUN_0c0b66ba();
      uVar18 = unaff_r7[0x22];
      *(undefined4 *)(uVar12 + 8) = 0;
      uVar12 = uVar12 + 0xc;
      unaff_r7[0x22] = uVar18 + 1;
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


