// FUN_0c1a42c0 @ 0xc1a42c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1a42c0(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  byte *pbVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  char cVar13;
  byte bVar14;
  int iVar15;
  byte *pbVar16;
  char *pcVar17;
  int iVar18;
  uint uVar19;
  int *unaff_r4;
  byte *pbVar20;
  uint uVar21;
  int unaff_r5;
  code *pcVar22;
  ushort *puVar23;
  int iVar24;
  uint uVar25;
  int unaff_r7;
  uint uVar26;
  int unaff_r9;
  int unaff_r10;
  undefined4 *puVar27;
  uint uVar28;
  uint uVar29;
  undefined4 uVar30;
  char in_ZR;
  
code_r0x0c1a42c0:
  if (in_ZR == '\0') {
    if (param_4 == 1) {
      if (param_1 != -0x7180) goto LAB_0c1a3efc;
LAB_0c1a42d2:
      if ((unaff_r4[1] == 0xb) || (unaff_r4[1] == 0xd)) goto LAB_0c1a4722;
      if ((*(int *)(unaff_r5 + 0xcc) != 0) &&
         (iVar18 = unaff_r4[5], unaff_r4[5] = iVar18 + 1U, *(uint *)(unaff_r5 + 0xcc) <= iVar18 + 1U
         )) goto LAB_0c1a42fa;
LAB_0c1a41da:
      do {
        uVar21 = unaff_r4[0x2a];
        unaff_r4[0x24] = 0;
        unaff_r4[0x22] = 0;
LAB_0c1a3c7a:
        if (uVar21 != 0) {
          if (unaff_r4[0x1f] != 0) {
            return -0x6c00;
          }
          if ((uint)unaff_r4[0x21] <= uVar21) {
            unaff_r4[0x21] = 0;
            unaff_r4[0x2a] = 0;
            goto LAB_0c1a3c9a;
          }
          unaff_r4[0x21] = unaff_r4[0x21] - uVar21;
          func_0x0c4c7d80(unaff_r4[0x1e],unaff_r4[0x1e] + uVar21);
          iVar18 = unaff_r4[0x21];
          unaff_r4[0x2a] = 0;
LAB_0c1a3dfa:
          if (iVar18 == 0) goto LAB_0c1a3c9a;
LAB_0c1a3e00:
          iVar18 = unaff_r4[0x20];
joined_r0x0c1a3e98:
          if (iVar18 == 0x16) {
            param_1 = FUN_0c1a36a4();
            if (param_1 == 0) {
              iVar18 = unaff_r4[0x20];
              goto joined_r0x0c1a3eae;
            }
            if (param_1 == -0x6480) {
              iVar18 = unaff_r4[0x10];
              if (iVar18 == 0) goto LAB_0c1a3eee;
              if (unaff_r4[0x20] == 0x14) goto LAB_0c1a3fdc;
              if (unaff_r4[0x20] == 0x16) {
                pcVar10 = (char *)unaff_r4[0x1e];
                uVar21 = unaff_r4[0x2a];
                uVar8 = (*(ushort *)(pcVar10 + 4) & 0xff) << 8 |
                        (uint)(*(ushort *)(pcVar10 + 4) >> 8);
                if (uVar8 < *(uint *)(iVar18 + 0x218)) {
                  return -0x6c00;
                }
                uVar8 = uVar8 - *(uint *)(iVar18 + 0x218);
                if (3 < uVar8) goto LAB_0c1a3c7a;
                iVar15 = iVar18 + uVar8 * 0xc;
                uVar26 = (uint)*(byte *)(iVar15 + 0x1d0);
                *(uint *)(unaff_r7 + 0x10) = uVar21 - 0xc;
                *(uint *)(unaff_r7 + 0x14) = uVar8 * 2;
                if ((int)(uVar26 << 0x1f) < 0) {
                  pcVar17 = *(char **)(iVar15 + 0x1d4);
                  if ((((*pcVar17 == *pcVar10) && (pcVar17[1] == pcVar10[1])) &&
                      (pcVar17[2] == pcVar10[2])) && (pcVar17[3] == pcVar10[3])) {
LAB_0c1a46bc:
                    if ((int)(uVar26 << 0x1d) < 0) goto LAB_0c1a3eee;
                    iVar15 = unaff_r4[0x1e];
                    bVar14 = *(byte *)(iVar15 + 10);
                    uVar26 = (uint)*(byte *)(iVar15 + 8) |
                             (uint)*(byte *)(iVar15 + 7) << 8 | (uint)*(byte *)(iVar15 + 6) << 0x10;
                    bVar1 = *(byte *)(iVar15 + 9);
                    bVar2 = *(byte *)(iVar15 + 0xb);
                    iVar24 = iVar18 + (*(int *)(unaff_r7 + 0x14) + uVar8) * 4;
                    iVar12 = *(int *)(iVar24 + 0x1d4);
                    *(uint *)(unaff_r7 + 0xc) = uVar26;
                    *(int *)(unaff_r7 + 4) = iVar12;
                    *(uint *)(unaff_r7 + 8) = (uint)bVar14 << 8 | (uint)bVar1 << 0x10 | (uint)bVar2;
                    func_0x0c4c8db0(uVar26 + 0xc + iVar12,iVar15 + 0xc);
                    uVar26 = *(uint *)(unaff_r7 + 8);
                    if ((*(byte *)(iVar24 + 0x1d0) & 2) == 0) {
                      *(byte *)(iVar24 + 0x1d0) = *(byte *)(iVar24 + 0x1d0) | 4;
                      uVar21 = unaff_r4[0x2a];
                    }
                    else {
                      *(uint *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 4) + uVar21;
                      uVar19 = *(uint *)(unaff_r7 + 0xc);
                      uVar25 = uVar19 & 7;
                      uVar21 = 8 - uVar25;
                      if (uVar25 == 0) {
LAB_0c1a47da:
                        uVar21 = uVar26 & 7;
                        if (uVar21 != 0) {
                          uVar19 = uVar26 + *(int *)(unaff_r7 + 0xc) >> 3;
                          uVar26 = uVar26 - uVar21;
                          bVar14 = (byte)(1 << (8 - uVar21 & 0xff)) |
                                   *(byte *)(*(int *)(unaff_r7 + 8) + uVar19);
                          if (uVar21 - 1 != 0) {
                            bVar14 = (byte)(1 << (8 - (uVar21 - 1) & 0xff)) | bVar14;
                            if (uVar21 - 2 != 0) {
                              bVar14 = (byte)(1 << (8 - (uVar21 - 2) & 0xff)) | bVar14;
                              if (uVar21 - 3 != 0) {
                                bVar14 = (byte)(1 << (8 - (uVar21 - 3) & 0xff)) | bVar14;
                                if (uVar21 - 4 != 0) {
                                  bVar14 = (byte)(1 << (8 - (uVar21 - 4) & 0xff)) | bVar14;
                                  if ((uVar21 - 5 != 0) &&
                                     (bVar14 = bVar14 | (byte)(1 << (8 - (uVar21 - 5) & 0xff)),
                                     uVar21 != 6)) {
                                    bVar14 = bVar14 | 0x80;
                                  }
                                }
                              }
                            }
                          }
                          *(byte *)(*(int *)(unaff_r7 + 8) + uVar19) = bVar14;
                        }
                        func_0x0c4c8980(*(int *)(unaff_r7 + 8) + (*(uint *)(unaff_r7 + 0xc) >> 3),
                                        0xff,uVar26 >> 3);
                      }
                      else {
                        uVar28 = uVar19 >> 3;
                        if (uVar21 < uVar26) {
                          *(uint *)(unaff_r7 + 0xc) = uVar19 + uVar21;
                          uVar26 = (uVar26 - 8) + uVar25;
                          bVar14 = *(byte *)(*(int *)(unaff_r7 + 8) + uVar28) |
                                   (byte)(1 << (7 - uVar25 & 0xff));
                          if (((7 - uVar25 != 0) &&
                              (bVar14 = (byte)(1 << (6 - uVar25 & 0xff)) | bVar14, 6 - uVar25 != 0))
                             && ((bVar14 = (byte)(1 << (5 - uVar25 & 0xff)) | bVar14,
                                 5 - uVar25 != 0 &&
                                 ((bVar14 = (byte)(1 << (4 - uVar25 & 0xff)) | bVar14,
                                  4 - uVar25 != 0 &&
                                  (bVar14 = (byte)(1 << (3 - uVar25 & 0xff)) | bVar14,
                                  3 - uVar25 != 0)))))) {
                            bVar14 = bVar14 | (byte)(1 << (2 - uVar25 & 0xff)) |
                                     (byte)(2 - uVar25) & 1;
                          }
                          *(byte *)(*(int *)(unaff_r7 + 8) + uVar28) = bVar14;
                          goto LAB_0c1a47da;
                        }
                        if (uVar26 != 0) {
                          bVar14 = (byte)(1 << (uVar21 - uVar26 & 0xff)) |
                                   *(byte *)(*(int *)(unaff_r7 + 8) + uVar28);
                          if (uVar26 - 1 != 0) {
                            bVar14 = (byte)(1 << (uVar21 - (uVar26 - 1) & 0xff)) | bVar14;
                            if (uVar26 - 2 != 0) {
                              bVar14 = (byte)(1 << (uVar21 - (uVar26 - 2) & 0xff)) | bVar14;
                              if (uVar26 - 3 != 0) {
                                bVar14 = (byte)(1 << (uVar21 - (uVar26 - 3) & 0xff)) | bVar14;
                                if (uVar26 - 4 != 0) {
                                  bVar14 = (byte)(1 << (uVar21 - (uVar26 - 4) & 0xff)) | bVar14;
                                  if ((uVar26 - 5 != 0) &&
                                     (bVar14 = (byte)(1 << (uVar21 - (uVar26 - 5) & 0xff)) | bVar14,
                                     uVar26 != 6)) {
                                    bVar14 = bVar14 | (byte)(1 << (7 - uVar25 & 0xff));
                                  }
                                }
                              }
                            }
                          }
                          *(byte *)(*(int *)(unaff_r7 + 8) + uVar28) = bVar14;
                        }
                      }
                      uVar21 = *(uint *)(unaff_r7 + 0x10) >> 3;
                      if (uVar21 != 0) {
                        pcVar10 = (char *)(*(int *)(unaff_r7 + 8) + -1);
                        do {
                          pcVar10 = pcVar10 + 1;
                          if (*pcVar10 != -1) goto LAB_0c1a4880;
                        } while (pcVar10 != (char *)((uVar21 - 1) + *(int *)(unaff_r7 + 8)));
                      }
                      uVar19 = *(uint *)(unaff_r7 + 0x10);
                      uVar26 = uVar19 & 7;
                      if (uVar26 == 0) {
LAB_0c1a4a4c:
                        uVar25 = 1;
                      }
                      else {
                        bVar14 = *(byte *)(*(int *)(unaff_r7 + 8) + uVar21);
                        uVar21 = (uint)bVar14;
                        uVar25 = (int)uVar21 >> 7;
                        if (uVar25 != 0) {
                          if ((uVar19 & 6) == 0) goto LAB_0c1a4a4c;
                          uVar25 = 0;
                          if ((bVar14 & 0x40) != 0) {
                            if (uVar26 < 3) goto LAB_0c1a4a4c;
                            uVar25 = 0;
                            if ((bVar14 & 0x20) != 0) {
                              if (-1 < (int)(uVar19 << 0x1d)) goto LAB_0c1a4a4c;
                              uVar25 = 0;
                              if ((bVar14 & 0x10) != 0) {
                                if (uVar26 < 5) goto LAB_0c1a4a4c;
                                if ((int)(uVar21 << 0x1c) < 0) {
                                  if (uVar26 == 5) goto LAB_0c1a4a4c;
                                  uVar25 = 0;
                                  if ((bVar14 & 4) != 0) {
                                    if (uVar26 != 7) goto LAB_0c1a4a4c;
                                    uVar25 = (uVar21 << 0x1e) >> 0x1f;
                                  }
                                }
                                else {
LAB_0c1a4880:
                                  uVar25 = 0;
                                }
                              }
                            }
                          }
                        }
                      }
                      iVar18 = iVar18 + (*(int *)(unaff_r7 + 0x14) + uVar8) * 4;
                      *(byte *)(iVar18 + 0x1d0) =
                           *(byte *)(iVar18 + 0x1d0) & 0xfb | (byte)(uVar25 << 2);
                      uVar21 = unaff_r4[0x2a];
                    }
                  }
                  goto LAB_0c1a3c7a;
                }
                if (((((((uint)unaff_r4[0x21] < uVar21) || (pcVar10[6] != '\0')) ||
                      (pcVar10[7] != '\0')) || ((pcVar10[8] != '\0' || (pcVar10[9] != pcVar10[1]))))
                    || (pcVar10[10] != pcVar10[2])) || (pcVar10[0xb] != pcVar10[3])) {
                  iVar15 = iVar18 + (*(int *)(unaff_r7 + 0x14) + uVar8) * 4;
                  *(byte *)(iVar15 + 0x1d0) = *(byte *)(iVar15 + 0x1d0) | 2;
                  if (uVar21 < 0x4001) {
                    uVar26 = *(uint *)(iVar18 + 0x1c8);
                    if (0x8000 < uVar26) {
                      return -0x6c00;
                    }
                    uVar19 = *(uint *)(unaff_r7 + 0x10) & 7;
                    if (uVar19 != 0) {
                      uVar19 = 1;
                    }
                    uVar19 = uVar19 + uVar21 + (*(uint *)(unaff_r7 + 0x10) >> 3);
                    goto LAB_0c1a4142;
                  }
                }
                else {
                  iVar15 = iVar18 + (*(int *)(unaff_r7 + 0x14) + uVar8) * 4;
                  *(byte *)(iVar15 + 0x1d0) = *(byte *)(iVar15 + 0x1d0) & 0xfd;
                  if (uVar21 < 0x4001) {
                    uVar26 = *(uint *)(iVar18 + 0x1c8);
                    uVar19 = uVar21;
                    if (0x8000 < uVar26) {
                      return -0x6c00;
                    }
LAB_0c1a4142:
                    if (0x8000 - uVar26 < uVar19) {
                      if (uVar8 != 0) goto LAB_0c1a3eee;
                      iVar15 = unaff_r4[0x10];
                      *(int *)(unaff_r7 + 0xc) = iVar15;
                      if ((iVar15 != 0) && (*(int *)(iVar15 + 0x200) != 0)) {
                        *(int *)(iVar15 + 0x1c8) =
                             *(int *)(iVar15 + 0x1c8) - *(int *)(iVar15 + 0x204);
                        aod_alarm_cb();
                        *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x200) = 0;
                      }
                      if (0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8) < uVar19) {
                        iVar15 = unaff_r4[0x10];
                        if ((int)((uint)*(byte *)(iVar15 + 500) << 0x1f) < 0) {
                          uVar5 = *(undefined4 *)(iVar15 + 0x1f8);
                          *(int *)(iVar15 + 0x1c8) =
                               *(int *)(iVar15 + 0x1c8) - *(int *)(iVar15 + 0x1fc);
                          *(int *)(unaff_r7 + 8) = iVar15;
                          FUN_0c1996f0(uVar5);
                          aod_alarm_cb(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x1f8));
                          iVar15 = *(int *)(unaff_r7 + 8);
                          *(undefined4 *)(iVar15 + 500) = 0;
                          *(undefined4 *)(iVar15 + 0x1f8) = 0;
                          *(undefined4 *)(iVar15 + 0x1fc) = 0;
                          if (uVar19 <= 0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8))
                          goto LAB_0c1a4658;
                          iVar15 = unaff_r4[0x10];
                        }
                        if ((int)((uint)*(byte *)(iVar15 + 0x1e8) << 0x1f) < 0) {
                          uVar5 = *(undefined4 *)(iVar15 + 0x1ec);
                          *(int *)(iVar15 + 0x1c8) =
                               *(int *)(iVar15 + 0x1c8) - *(int *)(iVar15 + 0x1f0);
                          *(int *)(unaff_r7 + 8) = iVar15;
                          FUN_0c1996f0(uVar5);
                          aod_alarm_cb(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x1ec));
                          iVar15 = *(int *)(unaff_r7 + 8);
                          *(undefined4 *)(iVar15 + 0x1e8) = 0;
                          *(undefined4 *)(iVar15 + 0x1ec) = 0;
                          *(undefined4 *)(iVar15 + 0x1f0) = 0;
                          if (uVar19 <= 0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8))
                          goto LAB_0c1a4658;
                          iVar15 = unaff_r4[0x10];
                        }
                        if ((int)((uint)*(byte *)(iVar15 + 0x1dc) << 0x1f) < 0) {
                          uVar5 = *(undefined4 *)(iVar15 + 0x1e0);
                          *(int *)(iVar15 + 0x1c8) =
                               *(int *)(iVar15 + 0x1c8) - *(int *)(iVar15 + 0x1e4);
                          *(int *)(unaff_r7 + 8) = iVar15;
                          FUN_0c1996f0(uVar5);
                          aod_alarm_cb(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x1e0));
                          iVar15 = *(int *)(unaff_r7 + 8);
                          *(undefined4 *)(iVar15 + 0x1dc) = 0;
                          *(undefined4 *)(iVar15 + 0x1e0) = 0;
                          *(undefined4 *)(iVar15 + 0x1e4) = 0;
                          if (uVar19 <= 0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8))
                          goto LAB_0c1a4658;
                          iVar15 = unaff_r4[0x10];
                        }
                        if (-1 < (int)((uint)*(byte *)(iVar15 + 0x1d0) << 0x1f)) {
                          return -0x6a00;
                        }
                        uVar5 = *(undefined4 *)(iVar15 + 0x1d4);
                        *(int *)(iVar15 + 0x1c8) =
                             *(int *)(iVar15 + 0x1c8) - *(int *)(iVar15 + 0x1d8);
                        *(int *)(unaff_r7 + 8) = iVar15;
                        FUN_0c1996f0(uVar5);
                        aod_alarm_cb(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x1d4));
                        iVar15 = *(int *)(unaff_r7 + 8);
                        *(undefined4 *)(iVar15 + 0x1d0) = 0;
                        *(undefined4 *)(iVar15 + 0x1d4) = 0;
                        *(undefined4 *)(iVar15 + 0x1d8) = 0;
                        if (0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8) < uVar19) {
                          return -0x6a00;
                        }
                      }
                    }
LAB_0c1a4658:
                    puVar6 = (undefined4 *)async_complete_screen_state_change(1,uVar19);
                    iVar15 = iVar18 + (*(int *)(unaff_r7 + 0x14) + uVar8) * 4;
                    *(undefined4 **)(iVar15 + 0x1d4) = puVar6;
                    if (puVar6 == (undefined4 *)0x0) {
                      return _FUN_0c1a4a78;
                    }
                    *(uint *)(iVar15 + 0x1d8) = uVar19;
                    puVar27 = (undefined4 *)unaff_r4[0x1e];
                    *puVar6 = *puVar27;
                    *(undefined2 *)(puVar6 + 1) = *(undefined2 *)(puVar27 + 1);
                    iVar12 = *(int *)(iVar15 + 0x1d4);
                    *(undefined2 *)(iVar12 + 6) = 0;
                    *(undefined1 *)(iVar12 + 8) = 0;
                    iVar12 = *(int *)(iVar15 + 0x1d4);
                    *(undefined2 *)(iVar12 + 9) = *(undefined2 *)(iVar12 + 1);
                    *(undefined1 *)(iVar12 + 0xb) = *(undefined1 *)(iVar12 + 3);
                    *(byte *)(iVar15 + 0x1d0) = *(byte *)(iVar15 + 0x1d0) | 1;
                    *(uint *)(iVar18 + 0x1c8) = *(int *)(iVar18 + 0x1c8) + uVar19;
                    uVar26 = (uint)*(byte *)(iVar15 + 0x1d0);
                    goto LAB_0c1a46bc;
                  }
                }
              }
            }
            else if (param_1 != -0x6680) goto LAB_0c1a3efc;
          }
          else {
joined_r0x0c1a3eae:
            if (iVar18 == 0x14) {
              if ((unaff_r4[0x21] != 1) || (*(char *)unaff_r4[0x1e] != '\x01')) break;
              if (*(char *)(*unaff_r4 + 5) != '\x01') {
                return 0;
              }
              if (unaff_r4[1] == 10) {
                return 0;
              }
              if (unaff_r4[1] == 0xc) {
                return 0;
              }
              iVar18 = unaff_r4[0x10];
              if (iVar18 == 0) {
                return -0x6700;
              }
LAB_0c1a3fdc:
              *(undefined1 *)(iVar18 + 0x1cc) = 1;
              uVar21 = unaff_r4[0x2a];
              goto LAB_0c1a3c7a;
            }
            if (iVar18 == 0x15) {
              if (unaff_r4[0x21] == 2) {
                cVar13 = *(char *)unaff_r4[0x1e];
                if (cVar13 == '\x02') {
                  return -0x7780;
                }
                if (cVar13 == '\x01') {
                  cVar13 = ((char *)unaff_r4[0x1e])[1];
                  if (cVar13 == '\0') {
                    return -0x7880;
                  }
                  if (cVar13 == 'd') {
                    return 0;
                  }
                }
                goto LAB_0c1a3eee;
              }
              break;
            }
            if (*(char *)(*unaff_r4 + 5) != '\x01') {
LAB_0c1a3e1c:
              if ((iVar18 == 0x16) && (unaff_r9 == 1)) {
                iVar18 = FUN_0c1a37bc();
                return iVar18;
              }
              return 0;
            }
            if (iVar18 != 0x17) {
              if ((unaff_r4[0x10] != 0) && (0x1b < unaff_r4[1])) {
                FUN_0c1a7bac();
                iVar18 = unaff_r4[0x20];
              }
              goto LAB_0c1a3e1c;
            }
            if (0x1b < unaff_r4[1]) {
              if (unaff_r4[0x10] == 0) {
                return 0;
              }
              FUN_0c1a7bac();
              iVar18 = unaff_r4[0x20];
              goto LAB_0c1a3e1c;
            }
            if ((unaff_r4[2] == 1) && (unaff_r4[1] == 2)) {
              return 0;
            }
          }
LAB_0c1a3eee:
          uVar21 = unaff_r4[0x2a];
          goto LAB_0c1a3c7a;
        }
        if (unaff_r4[0x1f] != 0) {
          iVar18 = unaff_r4[0x21];
          goto LAB_0c1a3dfa;
        }
        unaff_r4[0x21] = 0;
LAB_0c1a3c9a:
        if (((*(char *)(*unaff_r4 + 5) == '\x01') &&
            (iVar18 = unaff_r4[0x10], (uint)unaff_r4[0x22] <= (uint)unaff_r4[0x24])) &&
           (iVar18 != 0)) {
          if ((unaff_r4[1] == 10) || (unaff_r4[1] == 0xc)) {
            if (*(char *)(iVar18 + 0x1cc) != '\0') {
              unaff_r4[0x20] = 0x14;
              unaff_r4[0x21] = 1;
              *(undefined1 *)unaff_r4[0x1e] = 1;
              unaff_r4[0x22] = unaff_r10;
              unaff_r4[0x24] = unaff_r10;
              *(char *)(iVar18 + 0x1cc) = (char)unaff_r10;
              goto LAB_0c1a3e00;
            }
LAB_0c1a3f10:
            uVar21 = *(uint *)(iVar18 + 0x204);
            if ((*(int *)(iVar18 + 0x200) != 0) &&
               ((uint)*(ushort *)(unaff_r4 + 0x23) == *(uint *)(iVar18 + 0x208))) {
              if (0x417dU - (unaff_r4[0x1a] - unaff_r4[0x18]) < uVar21) {
                return -0x6c00;
              }
              func_0x0c4c8db0(unaff_r4[0x1a],*(int *)(iVar18 + 0x200),uVar21);
              unaff_r4[0x22] = uVar21;
              iVar18 = unaff_r4[0x10];
              unaff_r4[0x24] = 0;
              if ((iVar18 != 0) && (*(int *)(iVar18 + 0x200) != 0)) {
                *(int *)(iVar18 + 0x1c8) = *(int *)(iVar18 + 0x1c8) - *(int *)(iVar18 + 0x204);
                aod_alarm_cb();
                *(undefined4 *)(iVar18 + 0x200) = 0;
              }
            }
            goto LAB_0c1a3ca6;
          }
          if ((*(byte *)(iVar18 + 0x1d0) & 5) != 5) goto LAB_0c1a3f10;
          iVar15 = *(int *)(iVar18 + 0x1d4);
          uVar21 = ((uint)*(byte *)(iVar15 + 2) << 8 | (uint)*(byte *)(iVar15 + 1) << 0x10 |
                   (uint)*(byte *)(iVar15 + 3)) + 0xc;
          if (0x4000 < uVar21) goto LAB_0c1a3f10;
          unaff_r4[0x2a] = uVar21;
          unaff_r4[0x21] = uVar21;
          unaff_r4[0x20] = 0x16;
          func_0x0c4c8db0(unaff_r4[0x1e],*(undefined4 *)(iVar18 + 0x1d4));
          iVar18 = unaff_r4[0x20];
          goto joined_r0x0c1a3e98;
        }
LAB_0c1a3ca6:
        param_1 = FUN_0c1a314c();
        if (param_1 != 0) {
LAB_0c1a3efc:
          if (param_1 != -0x6580) {
            return param_1;
          }
          goto LAB_0c1a3eee;
        }
        puVar23 = (ushort *)*unaff_r4;
        *(int *)(unaff_r7 + 0x14) = unaff_r4[0x22];
        cVar13 = *(char *)((int)puVar23 + 5);
        pbVar20 = (byte *)unaff_r4[0x1a];
        *(byte **)(unaff_r7 + 0x10) = pbVar20;
        if (cVar13 == '\x01') {
          if (*(uint *)(unaff_r7 + 0x14) < 0xd) goto LAB_0c1a41da;
          iVar15 = 0xd;
          iVar18 = 0xb;
        }
        else {
          if (*(uint *)(unaff_r7 + 0x14) < 5) break;
          iVar15 = 5;
          iVar18 = 3;
        }
        bVar14 = *pbVar20;
        uVar21 = (uint)bVar14;
        *(char *)(unaff_r7 + 0x3c) = (char)unaff_r10;
        *(byte *)(unaff_r7 + 0x28) = bVar14;
        if (*(char *)((int)puVar23 + 5) == '\x01') {
          iVar12 = *(int *)(puVar23 + 0x32);
          if ((iVar12 == 0) || (uVar21 != 0x19)) {
            if (3 < uVar21 - 0x14) goto LAB_0c1a41da;
          }
          else {
            iVar18 = iVar18 + iVar12;
            *(uint *)(unaff_r7 + 0xc) = iVar18 + 2U;
            if (*(uint *)(unaff_r7 + 0x14) < iVar18 + 2U) goto LAB_0c1a41da;
            *(char *)(unaff_r7 + 0x3c) = (char)iVar12;
            func_0x0c4c8db0(unaff_r7 + 0x3d,pbVar20 + 0xb);
            iVar15 = *(int *)(unaff_r7 + 0xc);
          }
        }
        else if (3 < uVar21 - 0x14) break;
        *(byte *)(unaff_r7 + 0x29) = pbVar20[1];
        *(byte *)(unaff_r7 + 0x2a) = pbVar20[2];
        uVar3 = *(ushort *)(pbVar20 + 1);
        uVar8 = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
        if (*(char *)((int)puVar23 + 5) == '\x01') {
          iVar12 = 0x201;
          if (uVar3 == 0xfffe) {
            iVar12 = 0x202;
          }
          if ((uint)*puVar23 < ((iVar12 - uVar8) - 1 & 0xffff)) goto LAB_0c1a41da;
          uVar5 = *(undefined4 *)(pbVar20 + 3);
          uVar7 = *(undefined4 *)(pbVar20 + 7);
          *(undefined4 **)(unaff_r7 + 0xc) = (undefined4 *)(unaff_r7 + 0x20);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x24) = uVar7;
        }
        else {
          if (*puVar23 < uVar8) break;
          uVar5 = *(undefined4 *)unaff_r4[0x19];
          uVar7 = ((undefined4 *)unaff_r4[0x19])[1];
          *(undefined4 **)(unaff_r7 + 0xc) = (undefined4 *)(unaff_r7 + 0x20);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x24) = uVar7;
        }
        *(int *)(unaff_r7 + 0x34) = iVar15;
        uVar26 = (uint)CONCAT11(pbVar20[iVar18],pbVar20[iVar18 + 1]);
        uVar8 = iVar15 + uVar26;
        *(byte **)(unaff_r7 + 0x2c) = pbVar20;
        *(uint *)(unaff_r7 + 0x30) = uVar8;
        *(uint *)(unaff_r7 + 0x38) = uVar26;
        if (uVar26 != 0) {
          if (*(char *)((int)puVar23 + 5) != '\x01') {
LAB_0c1a3d50:
            param_1 = FUN_0c1a314c();
            if (param_1 != 0) goto LAB_0c1a3efc;
            iVar18 = unaff_r4[0x11];
            unaff_r4[0x22] = 0;
joined_r0x0c1a3d66:
            if (iVar18 == 0) {
              unaff_r5 = *unaff_r4;
              cVar13 = *(char *)(unaff_r5 + 5);
LAB_0c1a4020:
              uVar21 = *(uint *)(unaff_r7 + 0x38);
              if (cVar13 == '\x01') {
LAB_0c1a4486:
                FUN_0c1a38e4();
                if (uVar21 < 0x4001) goto LAB_0c1a4492;
                break;
              }
              if (0x4000 < uVar21) break;
              pbVar20 = (byte *)unaff_r4[0x1a];
LAB_0c1a4032:
              pbVar9 = pbVar20 + -8;
              pbVar16 = pbVar20 + 3;
            }
            else {
              param_1 = FUN_0c1a24a4();
              if (param_1 != 0) {
                unaff_r5 = *unaff_r4;
                in_ZR = param_1 == -0x6000;
                param_4 = (uint)*(byte *)(unaff_r5 + 5);
                goto code_r0x0c1a42c0;
              }
              if (3 < *(byte *)(unaff_r7 + 0x28) - 0x14) break;
              uVar21 = *(uint *)(unaff_r7 + 0x38);
              if (uVar21 != 0) {
                unaff_r5 = *unaff_r4;
                unaff_r4[0x2b] = 0;
                cVar13 = *(char *)(unaff_r5 + 5);
                if (cVar13 != '\x01') {
LAB_0c1a3db4:
                  uVar21 = 8;
                  while( true ) {
                    uVar8 = (uint)(cVar13 == '\x01');
                    uVar26 = uVar21 - 1;
                    if (uVar21 <= uVar8 * 2) break;
                    cVar13 = *(char *)(unaff_r4[0x19] + uVar26) + '\x01';
                    *(char *)(unaff_r4[0x19] + uVar26) = cVar13;
                    if (cVar13 != '\0') {
                      unaff_r5 = *unaff_r4;
                      cVar13 = *(char *)(unaff_r5 + 5);
                      uVar8 = (uint)(cVar13 == '\x01');
                      break;
                    }
                    unaff_r5 = *unaff_r4;
                    cVar13 = *(char *)(unaff_r5 + 5);
                    uVar21 = uVar26;
                  }
                  if (uVar21 == uVar8 * 2) {
                    return -0x6b80;
                  }
                  goto LAB_0c1a4020;
                }
                goto LAB_0c1a4486;
              }
              if (((short)unaff_r4[4] == 0x303) && (*(byte *)(unaff_r7 + 0x28) != 0x17)) break;
              iVar18 = unaff_r4[0x2b];
              unaff_r5 = *unaff_r4;
              unaff_r4[0x2b] = iVar18 + 1;
              if (3 < iVar18 + 1) {
                if (*(char *)(unaff_r5 + 5) != '\x01') goto LAB_0c1a4722;
                goto LAB_0c1a42d2;
              }
              cVar13 = *(char *)(unaff_r5 + 5);
              if (cVar13 != '\x01') goto LAB_0c1a3db4;
              FUN_0c1a38e4();
LAB_0c1a4492:
              pbVar20 = (byte *)unaff_r4[0x1a];
              if (*(char *)(unaff_r5 + 5) != '\x01') goto LAB_0c1a4032;
              pbVar9 = pbVar20 + 3;
              pbVar16 = pbVar20 + 0xb;
            }
            unaff_r4[0x19] = (int)pbVar9;
            bVar14 = *(byte *)(unaff_r7 + 0x3c);
            unaff_r4[0x1b] = (int)pbVar16;
            unaff_r4[0x1c] = (int)(pbVar16 + bVar14);
            unaff_r4[0x1d] = (int)(pbVar16 + bVar14 + 2);
            bVar14 = *(byte *)(unaff_r7 + 0x28);
            unaff_r4[0x20] = (uint)bVar14;
            *pbVar20 = bVar14;
            uVar21 = *(uint *)(unaff_r7 + 0x38);
            unaff_r4[0x1e] = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x2c);
            unaff_r4[0x21] = uVar21;
            *(ushort *)unaff_r4[0x1c] =
                 (ushort)((uVar21 & 0xff) << 8) | (ushort)(uVar21 >> 8) & 0xff;
            goto LAB_0c1a3e00;
          }
          uVar19 = (*(ushort *)(unaff_r7 + 0x20) & 0xff) << 8 |
                   (uint)(*(ushort *)(unaff_r7 + 0x20) >> 8);
          if (*(uint *)(unaff_r7 + 0x14) < uVar8) goto LAB_0c1a41da;
          if (uVar19 == *(ushort *)(unaff_r4 + 0x23)) {
            *(int *)(unaff_r7 + 0x14) = unaff_r4[0x19];
            *(uint *)(unaff_r7 + 4) = (uint)*(byte *)(unaff_r7 + 0x25);
            unaff_r4[0x19] = *(int *)(unaff_r7 + 0xc);
            cVar13 = *(char *)((int)puVar23 + 0xb);
            *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(unaff_r7 + 0x22);
            if (cVar13 != '\0') {
              uVar28 = (uint)*(byte *)(unaff_r7 + 0x27) | (uint)*(byte *)(unaff_r7 + 0x24) << 0x18 |
                       *(int *)(unaff_r7 + 4) << 0x10 | (uint)*(byte *)(unaff_r7 + 0x26) << 8;
              uVar29 = (uint)*(byte *)(unaff_r7 + 0x23) | *(int *)(unaff_r7 + 8) << 8;
              uVar25 = unaff_r4[0x26];
              uVar19 = unaff_r4[0x27];
              if ((uVar29 < uVar19 || uVar19 - uVar29 < (uint)(uVar28 <= uVar25)) &&
                 ((uVar11 = uVar25 - uVar28,
                  uVar19 - uVar29 != (uint)(uVar25 < uVar28) ||
                  (uVar19 - uVar29) - (uint)(uVar25 < uVar28) < (uint)(0x3f < uVar11) ||
                  ((int)(((uint)unaff_r4[0x28] >> (uVar11 & 0xff) |
                          unaff_r4[0x29] << (0x20 - uVar11 & 0xff) |
                         (uint)unaff_r4[0x29] >> (uVar11 - 0x20 & 0xff)) << 0x1f) < 0)))) {
                unaff_r4[0x19] = *(int *)(unaff_r7 + 0x14);
                if (*(char *)((int)puVar23 + 5) != '\x01') {
                  return -0x6700;
                }
                goto LAB_0c1a4236;
              }
            }
            unaff_r4[0x19] = *(int *)(unaff_r7 + 0x14);
            if (*(char *)((int)puVar23 + 5) != '\x01') goto LAB_0c1a3d50;
            iVar18 = unaff_r4[0x11];
            unaff_r4[0x24] = uVar8;
            goto joined_r0x0c1a3d66;
          }
          if (uVar19 == *(ushort *)(unaff_r4 + 0x23) + 1) {
            iVar18 = unaff_r4[0x10];
            *(int *)(unaff_r7 + 0x14) = iVar18;
            if ((((iVar18 == 0) || (uVar21 != 0x16)) || (*(int *)(iVar18 + 0x200) != 0)) ||
               (0x8000U - *(int *)(*(int *)(unaff_r7 + 0x14) + 0x1c8) < uVar8)) goto LAB_0c1a4236;
            iVar15 = *(int *)(unaff_r7 + 0x14);
            *(uint *)(iVar15 + 0x204) = uVar8;
            *(uint *)(iVar15 + 0x208) = uVar19;
            *(uint *)(unaff_r7 + 0x10) = uVar8;
            iVar18 = async_complete_screen_state_change(1,uVar8);
            uVar8 = *(uint *)(unaff_r7 + 0x10);
            *(int *)(iVar15 + 0x200) = iVar18;
            if (iVar18 != 0) {
              *(uint *)(unaff_r7 + 0x10) = uVar8;
              func_0x0c4c8db0(iVar18,pbVar20,uVar8);
              uVar8 = *(uint *)(unaff_r7 + 0x10);
              *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x1c8) =
                   *(int *)(*(int *)(unaff_r7 + 0x14) + 0x1c8) + uVar8;
            }
            iVar18 = unaff_r4[0x1a];
            puVar23 = (ushort *)*unaff_r4;
            *(int *)(unaff_r7 + 0x10) = iVar18;
            pbVar9 = (byte *)(iVar18 + 3);
            pbVar20 = pbVar9;
            if (*(char *)((int)puVar23 + 5) == '\x01') goto LAB_0c1a4238;
            pbVar20 = (byte *)(*(int *)(unaff_r7 + 0x10) + -8);
          }
          else {
LAB_0c1a4236:
            pbVar20 = pbVar20 + 3;
LAB_0c1a4238:
            pbVar9 = (byte *)(*(int *)(unaff_r7 + 0x10) + 0xb);
          }
          bVar14 = *(byte *)(unaff_r7 + 0x3c);
          unaff_r4[0x1b] = (int)pbVar9;
          pbVar9 = pbVar9 + bVar14;
          unaff_r4[0x1c] = (int)pbVar9;
          unaff_r4[0x1d] = (int)(pbVar9 + 2);
          unaff_r4[0x1e] = (int)(pbVar9 + 2);
          unaff_r4[0x21] = uVar26;
          unaff_r4[0x19] = (int)pbVar20;
          unaff_r4[0x20] = uVar21;
          if (((((*(short *)pbVar20 == 0) && ((char)puVar23[2] == '\x01')) &&
               ((0x1b < unaff_r4[1] && ((uVar21 == 0x16 && (uVar21 = unaff_r4[0x22], 0xd < uVar21)))
                ))) && (pcVar10 = (char *)unaff_r4[0x18], pcVar10[0xd] == '\x01')) &&
             ((*(int *)(puVar23 + 0x26) != 0 &&
              (iVar18 = *(int *)(puVar23 + 0x28), *(int *)(unaff_r7 + 0x14) = iVar18, iVar18 != 0)))
             ) {
            puVar6 = (undefined4 *)unaff_r4[0x30];
            if (uVar21 < 0x3d) {
              return -0x7300;
            }
            if (*pcVar10 != '\x16') {
              return -0x7300;
            }
            if (*(short *)(pcVar10 + 3) != 0) {
              return -0x7300;
            }
            if ((pcVar10[0x14] != '\0' || pcVar10[0x13] != '\0') || pcVar10[0x15] != '\0') {
              return -0x7300;
            }
            uVar8 = (byte)pcVar10[0x3b] + 0x3d;
            if (uVar21 < uVar8) {
              return -0x7300;
            }
            if (uVar21 < uVar8 + (byte)pcVar10[(byte)pcVar10[0x3b] + 0x3c]) {
              return -0x7300;
            }
            uVar5 = *(undefined4 *)(puVar23 + 0x2a);
            *(int *)(unaff_r7 + 0x10) = unaff_r4[0x3f];
            iVar18 = (**(code **)(unaff_r7 + 0x14))(uVar5,pcVar10 + uVar8);
            if (iVar18 == 0) {
              param_1 = FUN_0c1a6940();
              if (param_1 == 0) {
                return -0x6780;
              }
              goto LAB_0c1a3efc;
            }
            uVar5 = *(undefined4 *)(pcVar10 + 4);
            uVar7 = *(undefined4 *)(pcVar10 + 8);
            uVar30 = *(undefined4 *)(pcVar10 + 0xc);
            *puVar6 = *(undefined4 *)pcVar10;
            puVar6[3] = uVar30;
            puVar6[1] = uVar5;
            puVar6[2] = uVar7;
            uVar5 = *(undefined4 *)(pcVar10 + 0x14);
            puVar6[4] = *(undefined4 *)(pcVar10 + 0x10);
            puVar6[5] = uVar5;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x10);
            *(char *)(puVar6 + 6) = pcVar10[0x18];
            *(undefined1 *)((int)puVar6 + 0xd) = 3;
            *(undefined2 *)((int)puVar6 + 0x19) = 0xfffe;
            pcVar22 = *(code **)(*unaff_r4 + 0x4c);
            uVar5 = *(undefined4 *)(*unaff_r4 + 0x54);
            *(undefined4 **)(unaff_r7 + 0x1c) = puVar6 + 7;
            iVar18 = (*pcVar22)(uVar5,unaff_r7 + 0x1c,puVar6 + 0x1000,uVar7);
            if (iVar18 != 0) {
              return -0x6c00;
            }
            iVar18 = *(int *)(unaff_r7 + 0x1c) - (int)puVar6;
            cVar13 = (char)iVar18 + -0x19;
            *(char *)(puVar6 + 6) = cVar13;
            *(char *)(puVar6 + 4) = cVar13;
            *(ushort *)((int)puVar6 + 0xb) =
                 (ushort)((iVar18 - 0xdU & 0xff) << 8) | (ushort)(iVar18 - 0xdU >> 8) & 0xff;
            *(char *)((int)puVar6 + 0x1b) = (char)iVar18 + -0x1c;
            uVar4 = (undefined1)((uint)(iVar18 + -0x19) >> 0x10);
            *(undefined1 *)((int)puVar6 + 0x16) = uVar4;
            *(undefined1 *)((int)puVar6 + 0xe) = uVar4;
            uVar4 = (undefined1)((uint)(iVar18 + -0x19) >> 8);
            *(undefined1 *)((int)puVar6 + 0x17) = uVar4;
            *(undefined1 *)((int)puVar6 + 0xf) = uVar4;
            (*(code *)unaff_r4[8])(unaff_r4[0xb],unaff_r4[0x30]);
            uVar8 = *(uint *)(unaff_r7 + 0x30);
          }
          uVar21 = unaff_r4[0x2a];
          unaff_r4[0x24] = uVar8;
          goto LAB_0c1a3c7a;
        }
      } while (*(char *)((int)puVar23 + 5) == '\x01');
      param_1 = -0x7200;
    }
    else {
      if (param_1 != -0x7180) goto LAB_0c1a3efc;
LAB_0c1a4722:
      FUN_0c1a39a0();
LAB_0c1a42fa:
      param_1 = -0x7180;
    }
  }
  else if (*(char *)(unaff_r5 + 0x10) == '\0') goto LAB_0c1a3eee;
  return param_1;
}


