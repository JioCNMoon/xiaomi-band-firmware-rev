// draw_bg_img @ 0xc0c0f1c  (thumb)

uint draw_bg_img(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined1 *puVar19;
  uint uVar20;
  int *unaff_r5;
  uint *puVar21;
  uint *unaff_r7;
  int iVar22;
  int *piVar23;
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
  undefined1 *puStack00000000;
  ushort *puVar27;
  
  if (param_2 + 0x30U < param_3) {
    uVar5 = unaff_r7[0x3c];
    uVar18 = unaff_r7[0x3d];
    if (uVar5 == 0) {
      if (unaff_r7[0x3e] == 0 && uVar18 == 0) {
LAB_0c0c2b1a:
        if (uVar5 < param_3) goto LAB_0c0c0f4e;
      }
    }
    else {
      if (uVar18 == 0) goto LAB_0c0c2b1a;
      if (((unaff_r7[0x3e] == 0) || (param_3 <= uVar5)) || (param_3 - uVar5 < uVar18))
      goto LAB_0c0c0f32;
LAB_0c0c0f4e:
      uVar5 = unaff_r7[0x3f];
      if (uVar5 == 0) {
        if (unaff_r7[0x40] == 0) {
LAB_0c0c0f5e:
          puStack00000000 = (undefined1 *)0x0;
          unaff_r7[0x46] = 0;
          uVar5 = FUN_0c0b6396();
          puVar19 = (undefined1 *)*unaff_r5;
          unaff_r7[9] = uVar5;
          if (puVar19 != (undefined1 *)0x0) {
            unaff_r7[0x25] = 0;
            unaff_r7[0x26] = 0;
            unaff_r7[0x21] = 0;
            goto LAB_0c0c1506;
          }
          puStack00000000 = puVar19;
          uVar5 = FUN_0c0b6396();
          iVar11 = *unaff_r5;
          unaff_r7[0x21] = uVar5;
          if (iVar11 == 0) {
            iVar11 = 0;
            puVar8 = (undefined4 *)(unaff_r7[9] + 8);
            uVar5 = 0;
            while( true ) {
              puVar4 = unaff_r7 + 0x2c;
              if ((int)(uint)(ushort)unaff_r7[0x39] <= iVar11) break;
              unaff_r7[0x28] = (uint)(puVar8 + -2);
              bVar1 = FUN_0c0b628a();
              *(byte *)(puVar8 + -2) = bVar1;
              if (*puVar4 != 0) goto LAB_0c0c0fde;
              if ((bVar1 & 0x3f) == 0x3f) {
                unaff_r7[0x26] = 0;
                uVar3 = FUN_0c0b631c();
                puVar8[-1] = uVar3;
                if (*puVar4 != 0) goto LAB_0c0c0fde;
              }
              else {
                unaff_r7[0x26] = bVar1 & 0x3f;
                func_0x0c4349f0(unaff_r7 + 0x47,0x2c6370cc,0xfc);
                uVar18 = unaff_r7[unaff_r7[0x26] + 0x47];
                puVar8[-1] = uVar18;
                if (uVar18 == 0) goto LAB_0c0c105c;
              }
              uVar18 = (uint)(*(byte *)(puVar8 + -2) >> 6);
              if ((puVar8[-1] == 0x676c7966) || (puVar8[-1] == 0x6c6f6361)) {
                uVar20 = (uint)(uVar18 == 0);
              }
              else {
                uVar20 = uVar18;
                if (uVar18 != 0) {
                  uVar20 = 1;
                }
              }
              uVar12 = fbdev_get_pinfo();
              unaff_r7[0x2c] = uVar12;
              if (uVar12 != 0) goto LAB_0c0c0fde;
              puVar8[1] = *puVar8;
              if ((uVar20 << 8 & 0x100) != 0) {
                unaff_r7[0x26] = 0;
                uVar12 = fbdev_get_pinfo();
                unaff_r7[0x2c] = uVar12;
                if (uVar12 != 0) goto LAB_0c0c0fde;
                if ((puVar8[-1] == 0x6c6f6361) && (puVar8[1] != 0)) goto LAB_0c0c10c4;
              }
              uVar12 = puVar8[1];
              if (CARRY4(uVar12,uVar5)) goto LAB_0c0c10c4;
              puVar8[3] = uVar5;
              puVar8[4] = uVar12;
              uVar15 = unaff_r7[0x28];
              uVar13 = unaff_r7[0x21];
              puVar8[2] = uVar18 | uVar20 << 8;
              *(uint *)(uVar13 + iVar11 * 4) = uVar15;
              iVar11 = iVar11 + 1;
              puVar8 = puVar8 + 8;
              uVar5 = uVar12 + uVar5;
            }
            iVar11 = *(int *)(unaff_r7[0x21] + ((ushort)unaff_r7[0x39] + 0x3fffffff) * 4);
            uVar5 = *(int *)(iVar11 + 0x14) + *(int *)(iVar11 + 0x18);
            unaff_r7[0x41] = uVar5;
            if (uVar5 < *(uint *)(iVar11 + 0x14)) {
              *puVar4 = 8;
              goto LAB_0c0c0fde;
            }
            *(undefined2 *)(unaff_r7 + 0x44) = 1;
            unaff_r7[0x43] = 0;
            if (unaff_r7[0x37] == 0x74746366) {
              uVar5 = FUN_0c0b631c();
              unaff_r7[0x43] = uVar5;
              if (*puVar4 == 0) {
                if ((uVar5 == 0x10000) || (uVar5 == 0x20000)) {
                  puVar19 = (undefined1 *)FUN_0c0bfaec();
                  *puVar4 = (uint)puVar19;
                  if (puVar19 == (undefined1 *)0x0) {
                    if ((short)unaff_r7[0x44] == 0) goto LAB_0c0c105c;
                    puStack00000000 = puVar19;
                    uVar5 = FUN_0c0b6396();
                    unaff_r7[0x46] = uVar5;
                    if (*puVar4 == 0) {
                      for (iVar11 = 0; iVar11 < (int)(uint)(ushort)unaff_r7[0x44];
                          iVar11 = iVar11 + 1) {
                        uVar18 = unaff_r7[0x46];
                        iVar22 = uVar18 + iVar11 * 0xc;
                        uVar5 = FUN_0c0bfaec();
                        unaff_r7[0x2c] = uVar5;
                        unaff_r7[0x28] = uVar5;
                        if (uVar5 != 0) goto LAB_0c0c0fde;
                        uVar3 = FUN_0c0b631c();
                        *(undefined4 *)(uVar18 + iVar11 * 0xc) = uVar3;
                        if ((undefined1 *)unaff_r7[0x2c] != (undefined1 *)0x0) goto LAB_0c0c0fde;
                        puStack00000000 = (undefined1 *)unaff_r7[0x2c];
                        uVar3 = FUN_0c0b6396();
                        uVar5 = unaff_r7[0x2c];
                        *(undefined4 *)(iVar22 + 8) = uVar3;
                        if (uVar5 != 0) goto LAB_0c0c0fde;
                        uVar5 = 0;
                        uVar20 = 0;
                        for (uVar18 = 0; uVar18 < *(ushort *)(iVar22 + 4); uVar18 = uVar18 + 1) {
                          uVar12 = FUN_0c0bfaec();
                          unaff_r7[0x2c] = uVar12;
                          if (uVar12 != 0) goto LAB_0c0c0fde;
                          if ((ushort)unaff_r7[0x39] <= (ushort)unaff_r7[0x47]) goto LAB_0c0c10c4;
                          *(ushort *)(*(int *)(iVar22 + 8) + uVar18 * 2) = (ushort)unaff_r7[0x47];
                          uVar15 = (uint)(ushort)unaff_r7[0x47];
                          iVar16 = *(int *)(*(int *)(unaff_r7[0x21] + uVar15 * 4) + 4);
                          uVar12 = uVar15;
                          if ((iVar16 != 0x6c6f6361) && (uVar12 = uVar20, iVar16 == 0x676c7966)) {
                            uVar5 = uVar15;
                          }
                          uVar20 = uVar12;
                        }
                        if (uVar5 == 0) {
                          if (uVar20 != 0) goto LAB_0c0c14ae;
                        }
                        else {
                          if (uVar20 < uVar5) goto LAB_0c0c10c4;
LAB_0c0c14ae:
                          if (uVar20 - uVar5 != 1) goto LAB_0c0c10c4;
                        }
                      }
                      goto LAB_0c0c1196;
                    }
                  }
                }
                else {
LAB_0c0c105c:
                  *puVar4 = 8;
                }
              }
              goto LAB_0c0c0fde;
            }
            unaff_r7[0x46] = 0;
LAB_0c0c1196:
            uVar5 = *(uint *)(unaff_s16 + 8);
            unaff_r7[0x42] = uVar5;
            uVar5 = unaff_r7[0x3b] + 3 + uVar5 & 0xfffffffc;
            if (unaff_r7[0x38] < uVar5) {
LAB_0c0c10c4:
              uVar5 = 8;
LAB_0c0c10c6:
              unaff_r7[0x2c] = uVar5;
              goto LAB_0c0c0fde;
            }
            if (unaff_r7[0x3c] != 0) {
              if (unaff_r7[0x3c] != uVar5) goto LAB_0c0c10c4;
              uVar5 = uVar5 + unaff_r7[0x3d] + 3 & 0xfffffffc;
            }
            if (unaff_r7[0x3f] != 0) {
              if (unaff_r7[0x3f] != uVar5) goto LAB_0c0c10c4;
              uVar5 = unaff_r7[0x40] + 3 + uVar5 & 0xfffffffc;
            }
            if ((unaff_r7[0x38] + 3 & 0xfffffffc) != uVar5) goto LAB_0c0c10c4;
            uVar18 = (uint)(ushort)unaff_r7[0x44];
            uVar5 = unaff_r7[0x29];
            *(uint *)unaff_r7[0x27] = uVar18;
            if ((int)uVar5 < 0) {
              uVar5 = -uVar5;
            }
            uVar5 = uVar5 & 0xffff;
            if (-1 < *(int *)unaff_r7[0xf]) {
              if (uVar5 < uVar18) goto LAB_0c0c1216;
              uVar5 = 6;
              goto LAB_0c0c10c6;
            }
            uVar5 = uVar5 - 1;
            if ((int)uVar18 <= (int)uVar5) {
              uVar5 = 0;
            }
LAB_0c0c1216:
            if (unaff_r7[0x43] != 0) {
              uVar20 = unaff_r7[0x46];
              iVar22 = uVar20 + uVar5 * 0xc;
              puStack00000000 = (undefined1 *)0x0;
              iVar11 = FUN_0c0b6396();
              uVar18 = unaff_r7[0x2c];
              if (uVar18 == 0) {
                for (; (int)uVar18 < (int)(uint)*(ushort *)(iVar22 + 4); uVar18 = uVar18 + 1) {
                  *(undefined4 *)(iVar11 + uVar18 * 4) =
                       *(undefined4 *)
                        (unaff_r7[0x21] + (uint)*(ushort *)(*(int *)(iVar22 + 8) + uVar18 * 2) * 4);
                }
                puStack00000000 = (undefined1 *)unaff_r7[0x21];
                uVar18 = FUN_0c0b6396();
                uVar12 = unaff_r7[0x2c];
                unaff_r7[0x21] = uVar18;
                if (uVar12 == 0) {
                  for (; (int)uVar12 < (int)(uint)*(ushort *)(iVar22 + 4); uVar12 = uVar12 + 1) {
                    *(undefined4 *)(unaff_r7[0x21] + uVar12 * 4) =
                         *(undefined4 *)(iVar11 + uVar12 * 4);
                  }
                  FUN_0c0b66ba();
                  unaff_r7[0x37] = *(uint *)(uVar20 + uVar5 * 0xc);
                  *(undefined2 *)(unaff_r7 + 0x39) = *(undefined2 *)(iVar22 + 4);
                  goto LAB_0c0c12a6;
                }
              }
              goto LAB_0c0c0fde;
            }
LAB_0c0c12a6:
            uVar5 = unaff_r7[0x3a];
            uVar18 = (uint)(ushort)unaff_r7[0x39] * 0x10 + 0xc;
            unaff_r7[0x2b] = uVar18;
            if (uVar18 < uVar5) {
              uVar18 = unaff_r7[0x38];
              if (uVar18 < uVar5 >> 6) {
                uVar5 = uVar18 << 6;
              }
              bVar33 = 0x3ffffff < uVar5;
              if (bVar33) {
                uVar18 = 0x4000000;
              }
              if (!bVar33) {
                unaff_r7[0x2b] = uVar5;
              }
              if (bVar33) {
                unaff_r7[0x2b] = uVar18;
              }
            }
            uVar5 = unaff_r7[0x2b];
            puVar19 = (undefined1 *)lv_chart_get_point_pos_by_id();
            if (unaff_r7[0x2c] != 0) goto LAB_0c0c0fde;
            uVar18 = lv_chart_get_point_pos_by_id();
            unaff_r7[0x26] = uVar18;
            if (unaff_r7[0x2c] == 0) {
              *puVar19 = *(undefined1 *)((int)unaff_r7 + 0xdf);
              puVar19[1] = (char)*(undefined2 *)((int)unaff_r7 + 0xde);
              puVar19[2] = (char)(unaff_r7[0x37] >> 8);
              puVar19[3] = (char)unaff_r7[0x37];
              uVar18 = (uint)(ushort)unaff_r7[0x39];
              if (uVar18 != 0) {
                uVar20 = uVar18;
                uVar12 = 0;
                do {
                  uVar15 = uVar12;
                  uVar20 = uVar20 >> 1;
                  uVar12 = uVar15 + 1;
                } while (uVar20 != 0);
                iVar22 = 0x10 << (uVar15 & 0xff);
                iVar11 = uVar18 * 0x10 - iVar22;
                puVar19[4] = (char)((ushort)unaff_r7[0x39] >> 8);
                uVar18 = unaff_r7[0x39];
                puVar19[7] = (char)iVar22;
                puVar19[5] = (char)(short)uVar18;
                puVar19[6] = (char)((uint)iVar22 >> 8);
                puVar19[8] = (char)(uVar15 >> 8);
                puVar19[9] = (char)uVar15;
                puVar19[10] = (char)((uint)iVar11 >> 8);
                puVar19[0xb] = (char)iVar11;
              }
              uVar18 = lv_uv_start(puVar19,0xc);
              unaff_r7[0xd] = uVar18;
              func_0x0c065434(unaff_r7[0x21],(short)unaff_r7[0x39],4,&UNK_0c13e76b);
              piVar6 = (int *)unaff_r7[0x21];
              for (iVar11 = 1; iVar11 < (int)(uint)(ushort)unaff_r7[0x39]; iVar11 = iVar11 + 1) {
                iVar22 = *piVar6;
                piVar23 = piVar6 + 1;
                piVar6 = piVar6 + 1;
                if (*(int *)(iVar22 + 4) == *(int *)(*piVar23 + 4)) goto LAB_0c0c14fa;
              }
              if ((unaff_r7[0x41] == 0) || (uVar5 < unaff_r7[0x41])) {
LAB_0c0c14fa:
                unaff_r7[0x2c] = 8;
                goto LAB_0c0c1500;
              }
              uVar5 = lv_chart_get_point_pos_by_id();
              unaff_r7[0x25] = uVar5;
              if (unaff_r7[0x2c] == 0) {
                uVar5 = FUN_0c0b6cf8();
                if (uVar5 == 0) {
                  unaff_r7[0x2c] = 7;
                  FUN_0c0b6dca();
                  if (unaff_r7[0x2c] == 0) {
                    iVar11 = 0x676c7966;
                    unaff_r7[10] = unaff_r7[0x41];
                    uVar5 = unaff_r7[0x39];
                    unaff_r7[0x2f] = (uint)(ushort)uVar5 * 0x10 + 0xc;
                    unaff_r7[0x30] = 0xc;
                    unaff_r7[0x2d] = 0;
                    unaff_r7[0x2e] = (uint)puVar19;
                    uVar35 = FUN_0c0be7d4(unaff_r7[0x21]);
                    unaff_r7[0x18] = (uint)uVar35;
                    uVar18 = FUN_0c0be7d4(unaff_r7[0x21],(int)((ulonglong)uVar35 >> 0x20),
                                          iVar11 + 0x502e9fb);
                    unaff_r7[0x14] = uVar18;
                    if (((unaff_r7[0x18] == 0) == (uVar18 == 0)) &&
                       ((unaff_r7[0x18] == 0 ||
                        (-1 < (int)((*(uint *)(unaff_r7[0x18] + 0x10) ^
                                    *(uint *)(unaff_r7[0x14] + 0x10)) << 0x17))))) {
                      puStack00000000 = (undefined1 *)0x0;
                      uVar18 = FUN_0c0b6396();
                      unaff_r7[0x23] = uVar18;
                      if (unaff_r7[0x2d] == 0) {
                        puVar4 = (uint *)lv_chart_get_point_pos_by_id();
                        unaff_r7[0x1f] = unaff_r7[0x2d];
                        if (unaff_r7[0x2d] != 0) goto LAB_0c0c1856;
                        *puVar4 = unaff_r7[0x25];
                        puVar4[1] = unaff_r7[10];
                        uVar18 = unaff_r7[0x1f];
                        puVar4[5] = uVar18;
                        puVar4[6] = uVar18;
                        puVar4[2] = uVar18;
                        puVar4[8] = uVar18;
                        unaff_r7[0x29] = uVar18;
                        unaff_r7[0x1d] = uVar18;
                        unaff_r7[3] = uVar18;
                        unaff_r7[0x28] = uVar18;
                        while ((int)unaff_r7[0x1f] < (int)(uint)(ushort)uVar5) {
                          iVar11 = *(int *)(unaff_r7[0x21] + unaff_r7[0x1f] * 4);
                          uVar12 = *(uint *)(iVar11 + 0x10);
                          iVar22 = *(int *)(iVar11 + 0x14);
                          unaff_r7[0x17] = *(uint *)(iVar11 + 4);
                          puVar19 = *(undefined1 **)(iVar11 + 0x18);
                          uVar20 = *(uint *)(iVar11 + 0x1c);
                          unaff_r7[0x12] = *(uint *)(iVar11 + 8);
                          unaff_r7[0x1a] = uVar20;
                          uVar20 = FUN_0c0b61a8(puVar4,iVar22);
                          unaff_r7[0x2d] = uVar20;
                          if ((uVar20 != 0) || ((undefined1 *)unaff_r7[10] < puVar19 + iVar22))
                          goto LAB_0c0c1856;
                          if (unaff_r7[0x17] == 0x68686561) {
                            unaff_r7[0x47] = 0;
                            uVar20 = FUN_0c0b61cc(puVar4,0x22);
                            unaff_r7[0x47] = uVar20;
                            if (uVar20 != 0) goto LAB_0c0c1856;
                            uVar20 = FUN_0c0b62d2(puVar4,unaff_r7 + 0x47);
                            unaff_r7[0x1d] = uVar20;
                            if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                          }
                          if ((uVar12 & 0x100) == 0) {
                            if (unaff_r7[0x17] == 0x68656164) {
                              if (puVar19 < (undefined1 *)0xc) goto LAB_0c0c1856;
                              iVar11 = unaff_r7[0x25] + iVar22 + 8;
                              *(undefined1 *)(unaff_r7[0x25] + iVar22 + 8) = 0;
                              *(undefined1 *)(iVar11 + 1) = 0;
                              *(undefined1 *)(iVar11 + 2) = 0;
                              *(undefined1 *)(iVar11 + 3) = 0;
                            }
                            unaff_r7[0x1a] = unaff_r7[0x2f];
                            unaff_r7[0x27] = unaff_r7[0x25] + iVar22;
                            uVar20 = lv_uv_start(unaff_r7[0x25] + iVar22,puVar19);
                            puStack00000000 = puVar19;
                            uVar12 = FUN_0c0bf33c(unaff_r7 + 0x2e,unaff_r7 + 0x2b,unaff_r7 + 0x2f,
                                                  unaff_r7[0x27]);
joined_r0x0c0c1852:
                            if (uVar12 != 0) goto LAB_0c0c1856;
                          }
                          else if (unaff_r7[0x17] == 0x676c7966) {
                            puVar21 = unaff_r7 + 0x31;
                            unaff_r7[0x1a] = unaff_r7[0x2f];
                            *puVar21 = 0;
                            unaff_r7[0x32] = unaff_r7[0x2e];
                            unaff_r7[0x28] = puVar4[2];
                            unaff_r7[0x33] = unaff_r7[0x1a];
                            puStack00000000 = (undefined1 *)0x0;
                            uVar20 = FUN_0c0b6396();
                            unaff_r7[0x27] = uVar20;
                            if (*puVar21 == 0) {
                              uVar20 = FUN_0c0b61cc(puVar4,4);
                              *puVar21 = uVar20;
                              if (uVar20 != 0) {
LAB_0c0c2672:
                                unaff_r7[0x1c] = unaff_r7[0x29];
                                goto LAB_0c0c2678;
                              }
                              uVar20 = FUN_0c0b62d2(puVar4,puVar21);
                              unaff_r7[0x1c] = uVar20;
                              if (*puVar21 != 0) goto LAB_0c0c2686;
                              uVar20 = FUN_0c0b62d2(puVar4,puVar21);
                              unaff_r7[8] = uVar20;
                              if (*puVar21 != 0) goto LAB_0c0c2672;
                              if (uVar20 == 0) {
                                uVar20 = 2;
                              }
                              else {
                                uVar20 = 4;
                              }
                              unaff_r7[7] = uVar20;
                              if ((unaff_r7[0x1c] * uVar20 + uVar20 != *(int *)(unaff_r7[0x14] + 8))
                                 || (*(uint *)(unaff_r7[0x18] + 0xc) < 0x24)) goto LAB_0c0c2678;
                              iVar11 = 0x24;
                              piVar23 = (int *)unaff_r7[0x27];
                              piVar6 = piVar23 + 0x15;
                              do {
                                unaff_r7[0x29] = (uint)piVar6;
                                uVar20 = FUN_0c0b631c(puVar4,puVar21);
                                puVar19 = (undefined1 *)*puVar21;
                                if ((puVar19 != (undefined1 *)0x0) ||
                                   ((uint)(*(int *)(unaff_r7[0x18] + 0xc) - iVar11) < uVar20))
                                goto LAB_0c0c2678;
                                uVar12 = unaff_r7[0x28];
                                piVar6 = (int *)unaff_r7[0x29];
                                piVar23[2] = uVar20;
                                *piVar23 = uVar12 + iVar11;
                                piVar23[1] = uVar12 + iVar11;
                                piVar23 = piVar23 + 3;
                                iVar11 = iVar11 + uVar20;
                              } while (piVar6 != piVar23);
                              unaff_r7[0xc] = unaff_r7[0x1c] + 1;
                              puStack00000000 = puVar19;
                              uVar20 = FUN_0c0b6396();
                              puVar19 = (undefined1 *)*puVar21;
                              unaff_r7[0x1e] = uVar20;
                              if (puVar19 != (undefined1 *)0x0) {
                                unaff_r7[0x28] = 0;
                                unaff_r7[0x29] = 0;
LAB_0c0c2698:
                                uVar20 = 0;
                                unaff_r7[0x24] = 0;
                                goto LAB_0c0c23b6;
                              }
                              unaff_r7[6] = *(uint *)(unaff_r7[0x27] + 0x40);
                              *(uint *)(unaff_r7[0x27] + 0x40) =
                                   unaff_r7[6] + (unaff_r7[0x1c] + 0x1f >> 5) * 4;
                              puStack00000000 = puVar19;
                              uVar20 = FUN_0c0b6396();
                              unaff_r7[0x29] = uVar20;
                              if (((undefined1 *)*puVar21 != (undefined1 *)0x0) ||
                                 (puStack00000000 = (undefined1 *)*puVar21, uVar18 = FUN_0c0b6396(),
                                 *puVar21 != 0)) {
                                unaff_r7[0x28] = 0;
                                goto LAB_0c0c2698;
                              }
                              unaff_r7[0x13] = 0;
                              unaff_r7[0x16] = 0x1400;
                              uVar20 = 0;
                              while (unaff_r7[0x13] < unaff_r7[0x1c]) {
                                uVar12 = FUN_0c0b61a8(puVar4,unaff_r7[6] + (unaff_r7[0x13] >> 3));
                                puVar21 = unaff_r7 + 0x31;
                                *puVar21 = uVar12;
                                if (uVar12 != 0) goto LAB_0c0c1cec;
                                bVar1 = FUN_0c0b628a(puVar4,puVar21);
                                unaff_r7[0x28] = *puVar21;
                                if (*puVar21 != 0) {
LAB_0c0c26c0:
                                  uVar12 = 0;
                                  unaff_r7[0x28] = 0;
                                  goto LAB_0c0c26aa;
                                }
                                unaff_r7[0x19] = 0x80 >> (unaff_r7[0x13] & 7) & (uint)bVar1;
                                uVar12 = FUN_0c0b61a8(puVar4,*(undefined4 *)(unaff_r7[0x27] + 4));
                                *puVar21 = uVar12;
                                if (uVar12 != 0) {
                                  uVar12 = unaff_r7[0x28];
                                  goto LAB_0c0c26aa;
                                }
                                uVar12 = FUN_0c0b62d2(puVar4,puVar21);
                                puVar19 = (undefined1 *)*puVar21;
                                unaff_r7[0x1b] = uVar12;
                                if (puVar19 != (undefined1 *)0x0) {
                                  unaff_r7[0x28] = 0;
                                  uVar12 = 0;
                                  goto LAB_0c0c26aa;
                                }
                                *(int *)(unaff_r7[0x27] + 4) = *(int *)(unaff_r7[0x27] + 4) + 2;
                                if (uVar12 == 0xffff) {
                                  *(undefined2 *)(unaff_r7 + 0x35) = 0;
                                  if (unaff_r7[0x19] == 0) goto LAB_0c0c1cec;
                                  iVar11 = *(int *)(unaff_r7[0x27] + 0x34);
                                  uVar12 = FUN_0c0b61a8(puVar4,iVar11);
                                  unaff_r7[0x47] = uVar12;
                                  if (uVar12 == 0) {
                                    unaff_r7[0x28] = 0;
                                    do {
                                      uVar12 = FUN_0c0b62d2(puVar4,unaff_r7 + 0x47);
                                      if (unaff_r7[0x47] != 0) goto LAB_0c0c1c78;
                                      if ((uVar12 & 1) == 0) {
                                        iVar22 = 4;
                                      }
                                      else {
                                        iVar22 = 6;
                                      }
                                      unaff_r7[0x28] = unaff_r7[0x28] | (uVar12 << 0x17) >> 0x1f;
                                      if ((uVar12 & 8) == 0) {
                                        if ((uVar12 & 0x40) == 0) {
                                          if ((uVar12 & 0x80) != 0) {
                                            iVar22 = iVar22 + 8;
                                          }
                                        }
                                        else {
                                          iVar22 = iVar22 + 4;
                                        }
                                      }
                                      else {
                                        iVar22 = iVar22 + 2;
                                      }
                                      uVar15 = FUN_0c0b61cc(puVar4,iVar22);
                                      unaff_r7[0x47] = uVar15;
                                      if (uVar15 != 0) goto LAB_0c0c1c78;
                                    } while ((uVar12 & 0x20) != 0);
                                    iVar11 = puVar4[2] - iVar11;
                                  }
                                  else {
LAB_0c0c1c78:
                                    iVar11 = 0;
                                    unaff_r7[0x28] = 0;
                                  }
                                  if (unaff_r7[0x47] != 0) goto LAB_0c0c1cec;
                                  if (unaff_r7[0x28] != 0) {
                                    uVar12 = FUN_0c0b61a8(puVar4,*(undefined4 *)
                                                                  (unaff_r7[0x27] + 0x28));
                                    unaff_r7[0x31] = uVar12;
                                    if (uVar12 != 0) goto LAB_0c0c1cec;
                                    uVar12 = FUN_0c0bfaec(puVar4,unaff_r7 + 0x35);
                                    unaff_r7[0x31] = uVar12;
                                    if (uVar12 != 0) goto LAB_0c0c1cec;
                                    *(uint *)(unaff_r7[0x27] + 0x28) = puVar4[2];
                                  }
                                  uVar12 = (ushort)unaff_r7[0x35] + 0xc + iVar11;
                                  if (unaff_r7[0x16] < uVar12) {
                                    puStack00000000 = (undefined1 *)unaff_r7[0x29];
                                    uVar15 = FUN_0c0b6396();
                                    unaff_r7[0x29] = uVar15;
                                    if (unaff_r7[0x31] != 0) goto LAB_0c0c1cec;
                                  }
                                  else {
                                    uVar12 = unaff_r7[0x16];
                                  }
                                  puVar19 = (undefined1 *)unaff_r7[0x29];
                                  *puVar19 = 0xff;
                                  puVar19[1] = 0xff;
                                  uVar15 = FUN_0c0b61a8(puVar4,*(undefined4 *)
                                                                (unaff_r7[0x27] + 0x40));
                                  unaff_r7[0x31] = uVar15;
                                  if (uVar15 != 0) goto LAB_0c0c1cec;
                                  uVar15 = FUN_0c0b62d2(puVar4,unaff_r7 + 0x31);
                                  unaff_r7[0x19] = uVar15;
                                  if (unaff_r7[0x31] != 0) goto LAB_0c0c1cec;
                                  uVar15 = FUN_0c0b61a8(puVar4,*(undefined4 *)
                                                                (unaff_r7[0x27] + 0x40));
                                  unaff_r7[0x31] = uVar15;
                                  if (uVar15 != 0) goto LAB_0c0c1cec;
                                  uVar15 = FUN_0c0b6224(puVar4,unaff_r7[0x29] + 2,8);
                                  unaff_r7[0x31] = uVar15;
                                  if (uVar15 != 0) goto LAB_0c0c1cec;
                                  uVar15 = unaff_r7[0x27];
                                  *(int *)(uVar15 + 0x40) = *(int *)(unaff_r7[0x27] + 0x40) + 8;
                                  uVar15 = FUN_0c0b61a8(puVar4,*(undefined4 *)(uVar15 + 0x34));
                                  unaff_r7[0x31] = uVar15;
                                  if (uVar15 != 0) goto LAB_0c0c1cec;
                                  uVar15 = FUN_0c0b6224(puVar4,unaff_r7[0x29] + 10,iVar11);
                                  unaff_r7[0x31] = uVar15;
                                  if (uVar15 != 0) goto LAB_0c0c1cec;
                                  puVar19 = (undefined1 *)(iVar11 + 10);
                                  *(int *)(unaff_r7[0x27] + 0x34) =
                                       *(int *)(unaff_r7[0x27] + 0x34) + iVar11;
                                  if (unaff_r7[0x28] != 0) {
                                    uVar15 = unaff_r7[0x29];
                                    puVar19[unaff_r7[0x29]] =
                                         (char)((ushort)(short)unaff_r7[0x35] >> 8);
                                    puVar19[uVar15 + 1] = (char)(short)unaff_r7[0x35];
                                    uVar15 = FUN_0c0b61a8(puVar4,*(undefined4 *)
                                                                  (unaff_r7[0x27] + 0x4c));
                                    unaff_r7[0x31] = uVar15;
                                    if (uVar15 != 0) goto LAB_0c0c1cec;
                                    uVar15 = FUN_0c0b6224(puVar4,unaff_r7[0x29] + iVar11 + 0xc,
                                                          (short)unaff_r7[0x35]);
                                    unaff_r7[0x31] = uVar15;
                                    if (uVar15 != 0) goto LAB_0c0c1cec;
                                    uVar15 = unaff_r7[0x35];
                                    *(uint *)(unaff_r7[0x27] + 0x4c) =
                                         *(int *)(unaff_r7[0x27] + 0x4c) + (uint)(ushort)uVar15;
                                    puVar19 = (undefined1 *)(iVar11 + 0xc + (uint)(ushort)uVar15);
                                  }
                                  unaff_r7[0x16] = uVar12;
                                }
                                else {
                                  if (unaff_r7[0x1b] != 0) {
                                    puStack00000000 = puVar19;
                                    uVar12 = FUN_0c0b6396();
                                    unaff_r7[0x24] = uVar12;
                                    if (*puVar21 == 0) {
                                      uVar12 = FUN_0c0b61a8(puVar4,*(undefined4 *)
                                                                    (unaff_r7[0x27] + 0x10));
                                      *puVar21 = uVar12;
                                      if (uVar12 == 0) {
                                        unaff_r7[0x20] = 0;
                                        for (uVar12 = 0; uVar12 < unaff_r7[0x1b];
                                            uVar12 = uVar12 + 1) {
                                          uVar15 = FUN_0c0bfaec(puVar4,unaff_r7 + 0x35);
                                          *puVar21 = uVar15;
                                          if (uVar15 != 0) goto LAB_0c0c2634;
                                          *(short *)(unaff_r7[0x24] + uVar12 * 2) =
                                               (short)unaff_r7[0x35];
                                          uVar15 = unaff_r7[0x20];
                                          unaff_r7[0x20] = (ushort)unaff_r7[0x35] + uVar15;
                                          if (CARRY4((uint)(ushort)unaff_r7[0x35],uVar15)) {
                                            unaff_r7[0x28] = 0;
                                            goto LAB_0c0c23b6;
                                          }
                                        }
                                        uVar12 = unaff_r7[0x27];
                                        *(uint *)(uVar12 + 0x10) = puVar4[2];
                                        if (unaff_r7[0x20] <= *(uint *)(uVar12 + 0x20)) {
                                          uVar12 = *puVar4;
                                          iVar16 = *(int *)(unaff_r7[0x27] + 0x1c);
                                          iVar11 = *(int *)(unaff_r7[0x27] + 0x24);
                                          iVar22 = *(int *)(unaff_r7[0x27] + 0x28);
                                          unaff_r7[5] = uVar12 + iVar22;
                                          if ((uint)(iVar22 - iVar11) <=
                                              *(uint *)(unaff_r7[0x27] + 0x2c)) {
                                            unaff_r7[4] = (*(uint *)(unaff_r7[0x27] + 0x2c) + iVar11
                                                          ) - iVar22;
                                            puStack00000000 = (undefined1 *)0x0;
                                            uVar15 = FUN_0c0b6396();
                                            unaff_r7[0x28] = uVar15;
                                            if ((unaff_r7[0x31] == 0) &&
                                               (unaff_r7[0x20] <= unaff_r7[4])) {
                                              unaff_r7[0x11] = unaff_r7[0x28];
                                              unaff_r7[0xe] = iVar16 + uVar12;
                                              unaff_r7[1] = unaff_r7[0x20] + unaff_r7[0xe];
                                              unaff_r7[0x15] = unaff_r7[0x28];
                                              iVar11 = 0;
                                              iVar22 = 0;
                                              uVar12 = 0;
                                              while (unaff_r7[1] != unaff_r7[0xe]) {
                                                bVar1 = *(byte *)unaff_r7[0xe];
                                                uVar13 = (uint)bVar1;
                                                unaff_r7[0xe] = (uint)((byte *)unaff_r7[0xe] + 1);
                                                *unaff_r7 = (~uVar13 << 0x18) >> 0x1f;
                                                uVar15 = uVar13 & 0x7f;
                                                if (uVar15 < 0x54) {
                                                  uVar9 = 1;
                                                }
                                                else if (uVar15 < 0x78) {
                                                  uVar9 = 2;
                                                }
                                                else if (uVar15 < 0x7c) {
                                                  uVar9 = 3;
                                                }
                                                else {
                                                  uVar9 = 4;
                                                }
                                                unaff_r7[2] = uVar12 + uVar9;
                                                unaff_r7[0xb] = (uint)CARRY4(uVar12,uVar9);
                                                if ((unaff_r7[4] < unaff_r7[2]) ||
                                                   (unaff_r7[0xb] != 0)) goto LAB_0c0c23b6;
                                                uVar10 = (uint)*(byte *)(unaff_r7[5] + uVar12);
                                                uVar9 = uVar13 & 1;
                                                if (uVar15 < 10) {
                                                  uVar10 = uVar10 + (uVar13 & 0xe) * 0x80;
                                                  if ((bVar1 & 1) == 0) {
                                                    uVar13 = uVar9;
                                                    uVar9 = -uVar10;
                                                  }
                                                  else {
                                                    uVar13 = unaff_r7[0xb];
                                                    uVar9 = uVar10;
                                                  }
LAB_0c0c22a8:
                                                  if (iVar22 < 1) {
LAB_0c0c236e:
                                                    if (iVar22 != 0) {
                                                      uVar12 = 0x80000000 - iVar22;
                                                      bVar34 = SBORROW4(uVar12,uVar13);
                                                      iVar16 = uVar12 - uVar13;
                                                      bVar33 = uVar12 == uVar13;
                                                      goto LAB_0c0c23a4;
                                                    }
                                                  }
                                                }
                                                else {
                                                  if (uVar15 < 0x14) {
                                                    uVar13 = ((uVar15 - 10) * 0x80 & 0x700) + uVar10
                                                    ;
                                                    if ((bVar1 & 1) == 0) {
                                                      uVar13 = -uVar13;
                                                      goto LAB_0c0c22a8;
                                                    }
                                                    uVar9 = unaff_r7[0xb];
                                                  }
                                                  else {
                                                    if (uVar15 < 0x54) {
                                                      uVar13 = (uVar15 - 0x14 & 0x30) + 1 +
                                                               (uint)(*(byte *)(unaff_r7[5] + uVar12
                                                                               ) >> 4);
                                                      if ((bVar1 & 1) == 0) {
                                                        uVar13 = -uVar13;
                                                      }
                                                      uVar9 = (uVar10 & 0xf) +
                                                              ((uVar15 - 0x14) * 4 & 0x30) + 1;
LAB_0c0c22f8:
                                                      if ((bVar1 & 2) != 0) goto LAB_0c0c236a;
                                                    }
                                                    else {
                                                      iVar16 = unaff_r7[5] + uVar12;
                                                      uVar12 = (uint)*(byte *)(iVar16 + 1);
                                                      if (uVar15 < 0x78) {
                                                        uVar13 = uVar10 + ((uVar15 - 0x54) / 0xc) *
                                                                          0x100 + 1;
                                                        if ((bVar1 & 1) == 0) {
                                                          uVar13 = -uVar13;
                                                        }
                                                        uVar9 = uVar12 + ((int)((uVar15 - 0x54) %
                                                                               0xc) >> 2) * 0x100 +
                                                                1;
                                                        goto LAB_0c0c22f8;
                                                      }
                                                      if (uVar15 < 0x7c) {
                                                        uVar13 = ((int)uVar12 >> 4) + uVar10 * 0x10;
                                                        if ((bVar1 & 1) == 0) {
                                                          uVar13 = -uVar13;
                                                        }
                                                        uVar9 = (uint)*(byte *)(iVar16 + 2) +
                                                                (uVar12 & 0xf) * 0x100;
                                                        bVar33 = uVar15 >> 1 == 0x3c;
                                                      }
                                                      else {
                                                        uVar13 = uVar12 + uVar10 * 0x100;
                                                        if ((bVar1 & 1) == 0) {
                                                          uVar13 = -uVar13;
                                                        }
                                                        bVar33 = uVar15 >> 1 == 0x3e;
                                                        uVar9 = (uint)*(byte *)(iVar16 + 3) +
                                                                (uint)*(byte *)(iVar16 + 2) * 0x100;
                                                      }
                                                      if (!bVar33) goto LAB_0c0c236a;
                                                    }
                                                    uVar9 = -uVar9;
                                                  }
LAB_0c0c236a:
                                                  if (iVar22 < 1) goto LAB_0c0c236e;
                                                  uVar12 = 0x7fffffff - iVar22;
                                                  bVar34 = SBORROW4(uVar13,uVar12);
                                                  iVar16 = uVar13 - uVar12;
                                                  bVar33 = uVar13 == uVar12;
LAB_0c0c23a4:
                                                  if (!bVar33 && iVar16 < 0 == bVar34)
                                                  goto LAB_0c0c23b6;
                                                }
                                                iVar22 = iVar22 + uVar13;
                                                if (iVar11 < 1) {
                                                  if ((iVar11 != 0) &&
                                                     ((int)uVar9 < -0x80000000 - iVar11))
                                                  goto LAB_0c0c23b6;
                                                }
                                                else if (0x7fffffff - iVar11 < (int)uVar9)
                                                goto LAB_0c0c23b6;
                                                piVar6 = (int *)unaff_r7[0x15];
                                                iVar11 = iVar11 + uVar9;
                                                *(char *)(piVar6 + 2) = (char)*unaff_r7;
                                                *piVar6 = iVar22;
                                                piVar6[1] = iVar11;
                                                uVar12 = unaff_r7[2];
                                                unaff_r7[0x15] = (uint)(piVar6 + 3);
                                              }
                                              uVar15 = unaff_r7[0x27];
                                              *(uint *)(uVar15 + 0x1c) =
                                                   *(int *)(unaff_r7[0x27] + 0x1c) + unaff_r7[0x20];
                                              *(uint *)(uVar15 + 0x28) =
                                                   uVar12 + *(int *)(uVar15 + 0x28);
                                              uVar12 = FUN_0c0b61a8(puVar4);
                                              puVar21 = unaff_r7 + 0x31;
                                              *puVar21 = uVar12;
                                              if (uVar12 == 0) {
                                                uVar12 = FUN_0c0bfaec(puVar4,unaff_r7 + 0x47);
                                                *puVar21 = uVar12;
                                                if ((uVar12 == 0) &&
                                                   (*(uint *)(unaff_r7[0x27] + 0x28) = puVar4[2],
                                                   unaff_r7[0x20] < 0x8000000)) {
                                                  uVar12 = unaff_r7[0x1b];
                                                  unaff_r7[0x15] =
                                                       (uint)(ushort)unaff_r7[0x47] +
                                                       (uVar12 + 6) * 2 + unaff_r7[0x20] * 5;
                                                  if (unaff_r7[0x16] < unaff_r7[0x15]) {
                                                    puStack00000000 = (undefined1 *)unaff_r7[0x29];
                                                    uVar15 = FUN_0c0b6396();
                                                    unaff_r7[0x29] = uVar15;
                                                    if (*puVar21 != 0) goto LAB_0c0c23b6;
                                                  }
                                                  else {
                                                    unaff_r7[0x15] = unaff_r7[0x16];
                                                  }
                                                  puVar19 = (undefined1 *)unaff_r7[0x29];
                                                  *puVar19 = (char)(unaff_r7[0x1b] >> 8);
                                                  puVar19[1] = (char)unaff_r7[0x1b];
                                                  if (unaff_r7[0x19] == 0) {
                                                    if (unaff_r7[0x20] == 0) {
                                                      uVar15 = unaff_r7[0x20];
                                                      uVar13 = uVar15;
                                                      uVar9 = uVar15;
                                                    }
                                                    else {
                                                      unaff_r7[0x19] = *(uint *)unaff_r7[0x28];
                                                      uVar13 = *(uint *)(unaff_r7[0x28] + 4);
                                                      uVar15 = unaff_r7[0x19];
                                                      uVar9 = uVar13;
                                                      puVar21 = (uint *)unaff_r7[0x28];
                                                      for (uVar10 = 1; unaff_r7[0x20] != uVar10;
                                                          uVar10 = uVar10 + 1) {
                                                        uVar24 = puVar21[3];
                                                        uVar31 = puVar21[4];
                                                        uVar17 = unaff_r7[0x19];
                                                        if ((int)uVar24 <= (int)unaff_r7[0x19]) {
                                                          uVar17 = uVar24;
                                                        }
                                                        if ((int)uVar31 <= (int)uVar9) {
                                                          uVar9 = uVar31;
                                                        }
                                                        if ((int)uVar15 < (int)uVar24) {
                                                          uVar15 = uVar24;
                                                        }
                                                        if ((int)uVar13 < (int)uVar31) {
                                                          uVar13 = uVar31;
                                                        }
                                                        unaff_r7[0x19] = uVar17;
                                                        puVar21 = puVar21 + 3;
                                                      }
                                                    }
                                                    uVar10 = unaff_r7[0x29];
                                                    *(char *)(uVar10 + 2) =
                                                         (char)(unaff_r7[0x19] >> 8);
                                                    *(char *)(uVar10 + 3) = (char)unaff_r7[0x19];
                                                    uVar17 = unaff_r7[0x29];
                                                    *(char *)(uVar17 + 5) = (char)uVar9;
                                                    *(char *)(uVar17 + 6) = (char)(uVar15 >> 8);
                                                    *(char *)(uVar17 + 8) = (char)(uVar13 >> 8);
                                                    uVar10 = unaff_r7[0x19];
                                                    *(char *)(uVar17 + 4) = (char)(uVar9 >> 8);
                                                    *(char *)(uVar17 + 7) = (char)uVar15;
                                                    *(char *)(uVar17 + 9) = (char)uVar13;
                                                    unaff_r7[0x19] = (uint)(ushort)uVar10;
                                                  }
                                                  else {
                                                    uVar15 = FUN_0c0b61a8(puVar4,*(undefined4 *)
                                                                                  (unaff_r7[0x27] +
                                                                                  0x40));
                                                    unaff_r7[0x31] = uVar15;
                                                    if (uVar15 != 0) goto LAB_0c0c23b6;
                                                    uVar15 = FUN_0c0b62d2(puVar4,unaff_r7 + 0x31);
                                                    unaff_r7[0x19] = uVar15;
                                                    if (unaff_r7[0x31] != 0) goto LAB_0c0c23b6;
                                                    uVar15 = FUN_0c0b61a8(puVar4,*(undefined4 *)
                                                                                  (unaff_r7[0x27] +
                                                                                  0x40));
                                                    unaff_r7[0x31] = uVar15;
                                                    if (uVar15 != 0) goto LAB_0c0c23b6;
                                                    uVar15 = FUN_0c0b6224(puVar4,unaff_r7[0x29] + 2,
                                                                          8);
                                                    unaff_r7[0x31] = uVar15;
                                                    if (uVar15 != 0) goto LAB_0c0c23b6;
                                                    *(int *)(unaff_r7[0x27] + 0x40) =
                                                         *(int *)(unaff_r7[0x27] + 0x40) + 8;
                                                  }
                                                  iVar11 = -1;
                                                  puVar25 = (ushort *)unaff_r7[0x24];
                                                  uVar15 = unaff_r7[0x1b];
                                                  puVar19 = (undefined1 *)(unaff_r7[0x29] + 10);
                                                  puVar26 = puVar25;
                                                  do {
                                                    puVar29 = puVar19;
                                                    puVar27 = puVar26 + 1;
                                                    uVar13 = unaff_r7[0x29];
                                                    iVar11 = iVar11 + (uint)*puVar26;
                                                    if (0xffff < iVar11) goto LAB_0c0c23b6;
                                                    *puVar29 = (char)((uint)iVar11 >> 8);
                                                    puVar29[1] = (char)iVar11;
                                                    puVar19 = puVar29 + 2;
                                                    puVar26 = puVar27;
                                                  } while (puVar27 != puVar25 + uVar15);
                                                  uVar15 = unaff_r7[0x47];
                                                  puVar29[2] = (char)((ushort)(short)uVar15 >> 8);
                                                  puVar29[3] = (char)(short)uVar15;
                                                  uVar15 = FUN_0c0b61a8(puVar4,*(undefined4 *)
                                                                                (unaff_r7[0x27] +
                                                                                0x4c));
                                                  unaff_r7[0x31] = uVar15;
                                                  if (uVar15 == 0) {
                                                    uVar15 = FUN_0c0b6224(puVar4,puVar29 + unaff_r7[
                                                  0x29] + (4 - uVar13),(short)unaff_r7[0x47]);
                                                  unaff_r7[0x31] = uVar15;
                                                  if (uVar15 == 0) {
                                                    uVar15 = unaff_r7[0x47];
                                                    *(uint *)(unaff_r7[0x27] + 0x4c) =
                                                         *(int *)(unaff_r7[0x27] + 0x4c) +
                                                         (uint)(ushort)uVar15;
                                                    uVar17 = (uint)(ushort)uVar15 + (uVar12 + 6) * 2
                                                    ;
                                                    unaff_r7[5] = unaff_r7[0x20] * 0xc +
                                                                  unaff_r7[0x28];
                                                    uVar10 = 0xff;
                                                    unaff_r7[0x20] = unaff_r7[0x28];
                                                    uVar12 = 0;
                                                    uVar15 = 0;
                                                    uVar13 = 0;
                                                    uVar9 = 0;
                                                    cVar30 = '\0';
                                                    while (unaff_r7[0xb] = uVar10,
                                                          unaff_r7[5] != unaff_r7[0x20]) {
                                                      unaff_r7[0x16] = *(uint *)unaff_r7[0x20];
                                                      unaff_r7[0xe] = *(uint *)(unaff_r7[0x20] + 4);
                                                      uVar10 = (uint)*(byte *)(unaff_r7[0x20] + 8);
                                                      iVar11 = unaff_r7[0xe] - uVar13;
                                                      if (uVar10 != 0) {
                                                        uVar10 = 1;
                                                      }
                                                      iVar22 = unaff_r7[0x16] - uVar15;
                                                      if (iVar22 == 0) {
                                                        uVar10 = uVar10 | 0x10;
                                                      }
                                                      else if (iVar22 + 0xffU < 0x1ff) {
                                                        if (iVar22 < 1) {
                                                          uVar15 = 2;
                                                        }
                                                        else {
                                                          uVar15 = 0x12;
                                                        }
                                                        uVar12 = uVar12 + 1;
                                                        uVar10 = uVar15 | uVar10;
                                                      }
                                                      else {
                                                        uVar12 = uVar12 + 2;
                                                      }
                                                      if (iVar11 == 0) {
                                                        uVar10 = uVar10 | 0x20;
                                                      }
                                                      else if (iVar11 + 0xffU < 0x1ff) {
                                                        if (iVar11 < 1) {
                                                          uVar15 = 4;
                                                        }
                                                        else {
                                                          uVar15 = 0x24;
                                                        }
                                                        uVar9 = uVar9 + 1;
                                                        uVar10 = uVar10 | uVar15;
                                                      }
                                                      else {
                                                        uVar9 = uVar9 + 2;
                                                      }
                                                      if (unaff_r7[0xb] == uVar10) {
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
                                                             (char)uVar10;
                                                        uVar17 = uVar17 + 1;
                                                      }
                                                      uVar13 = unaff_r7[0xe];
                                                      uVar15 = unaff_r7[0x16];
                                                      unaff_r7[0x20] = unaff_r7[0x20] + 0xc;
                                                    }
                                                    if (cVar30 != '\0') {
                                                      if (unaff_r7[0x15] <= uVar17)
                                                      goto LAB_0c0c23b6;
                                                      *(char *)(unaff_r7[0x29] + uVar17) = cVar30;
                                                      uVar17 = uVar17 + 1;
                                                    }
                                                    if (((!CARRY4(uVar12,uVar9)) &&
                                                        (!CARRY4(uVar12 + uVar9,uVar17))) &&
                                                       (uVar12 + uVar9 + uVar17 <= unaff_r7[0x15]))
                                                    {
                                                      puVar19 = (undefined1 *)(uVar12 + uVar17);
                                                      iVar11 = 0;
                                                      iVar22 = 0;
                                                      while (unaff_r7[0x20] != unaff_r7[0x11]) {
                                                        iVar16 = *(int *)unaff_r7[0x11];
                                                        iVar28 = ((int *)unaff_r7[0x11])[1];
                                                        iVar11 = iVar16 - iVar11;
                                                        iVar22 = iVar28 - iVar22;
                                                        if (iVar11 != 0) {
                                                          pcVar32 = (char *)(unaff_r7[0x29] + uVar17
                                                                            );
                                                          cVar30 = (char)iVar11;
                                                          if (iVar11 + 0xffU < 0x1ff) {
                                                            if (iVar11 < 0) {
                                                              cVar30 = -cVar30;
                                                            }
                                                            uVar17 = uVar17 + 1;
                                                            *pcVar32 = cVar30;
                                                          }
                                                          else {
                                                            *(char *)(unaff_r7[0x29] + uVar17) =
                                                                 (char)((uint)iVar11 >> 8);
                                                            pcVar32[1] = cVar30;
                                                            uVar17 = uVar17 + 2;
                                                          }
                                                        }
                                                        if (iVar22 != 0) {
                                                          pcVar32 = puVar19 + unaff_r7[0x29];
                                                          cVar30 = (char)iVar22;
                                                          if (iVar22 + 0xffU < 0x1ff) {
                                                            if (iVar22 < 0) {
                                                              cVar30 = -cVar30;
                                                            }
                                                            puVar19 = puVar19 + 1;
                                                            *pcVar32 = cVar30;
                                                          }
                                                          else {
                                                            puVar19[unaff_r7[0x29]] =
                                                                 (char)((uint)iVar22 >> 8);
                                                            pcVar32[1] = cVar30;
                                                            puVar19 = puVar19 + 2;
                                                          }
                                                        }
                                                        unaff_r7[0x11] = unaff_r7[0x11] + 0xc;
                                                        iVar11 = iVar16;
                                                        iVar22 = iVar28;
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
                                    uVar12 = unaff_r7[0x1b];
                                    goto LAB_0c0c26ba;
                                  }
                                  puVar19 = (undefined1 *)unaff_r7[0x1b];
                                  unaff_r7[0x19] = (uint)puVar19;
                                }
LAB_0c0c1e72:
                                *(uint *)(unaff_r7[0x1e] + unaff_r7[0x13] * 4) =
                                     unaff_r7[0x33] - unaff_r7[0x1a];
                                puStack00000000 = puVar19;
                                iVar11 = FUN_0c0bf33c(unaff_r7 + 0x32,unaff_r7 + 0x2b,
                                                      unaff_r7 + 0x33,unaff_r7[0x29]);
                                if (iVar11 != 0) goto LAB_0c0c1cec;
                                iVar11 = FUN_0c0bf3a4(unaff_r7 + 0x32,unaff_r7 + 0x2b,
                                                      unaff_r7 + 0x33);
                                if (iVar11 != 0) goto LAB_0c0c26c0;
                                iVar11 = lv_uv_start(unaff_r7[0x29],puVar19);
                                uVar20 = uVar20 + iVar11;
                                if (unaff_r7[0x1b] != 0) {
                                  *(short *)(uVar18 + unaff_r7[0x13] * 2) = (short)unaff_r7[0x19];
                                }
                                unaff_r7[0x13] = unaff_r7[0x13] + 1;
                              }
                              uVar13 = unaff_r7[0x33];
                              uVar15 = unaff_r7[0x18];
                              *(uint *)(uVar15 + 8) = uVar13 - *(int *)(unaff_r7[0x18] + 0x1c);
                              uVar12 = unaff_r7[0x1c];
                              *(uint *)(unaff_r7[0x14] + 0x1c) = uVar13;
                              *(undefined4 *)(unaff_r7[0x1e] + uVar12 * 4) =
                                   *(undefined4 *)(uVar15 + 8);
                              unaff_r7[0x47] = uVar13;
                              unaff_r7[0x35] = unaff_r7[0x32];
                              uVar15 = unaff_r7[7];
                              uVar12 = unaff_r7[0xc];
                              puStack00000000 = (undefined1 *)0x0;
                              unaff_r7[0x34] = 0;
                              puVar19 = (undefined1 *)FUN_0c0b6396();
                              if (unaff_r7[0x34] == 0) {
                                uVar13 = 0;
                                puVar29 = puVar19;
                                do {
                                  uVar9 = *(uint *)(unaff_r7[0x1e] + uVar13 * 4);
                                  if (unaff_r7[8] == 0) {
                                    puVar14 = puVar29 + 2;
                                    *puVar29 = (char)(uVar9 >> 9);
                                    puVar29[1] = (char)(uVar9 >> 1);
                                  }
                                  else {
                                    *puVar29 = (char)(uVar9 >> 0x18);
                                    puVar29[1] = (char)(uVar9 >> 0x10);
                                    puVar29[2] = (char)(uVar9 >> 8);
                                    puVar29[3] = (char)uVar9;
                                    puVar14 = puVar29 + 4;
                                  }
                                  uVar13 = uVar13 + 1;
                                  puVar29 = puVar14;
                                } while (uVar13 < unaff_r7[0xc]);
                                uVar13 = lv_uv_start(puVar19,(undefined1 *)(uVar12 * uVar15));
                                unaff_r7[3] = uVar13;
                                puStack00000000 = (undefined1 *)(uVar12 * uVar15);
                                iVar11 = FUN_0c0bf33c(unaff_r7 + 0x35,unaff_r7 + 0x2b,
                                                      unaff_r7 + 0x47,puVar19);
                                if (iVar11 != 0) goto LAB_0c0c265e;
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
                                uVar12 = 0;
LAB_0c0c26ba:
                                unaff_r7[0x28] = uVar12;
LAB_0c0c26aa:
                                unaff_r7[0x24] = uVar12;
                                goto LAB_0c0c23b6;
                              }
                              iVar11 = *(int *)(unaff_r7[0x14] + 0x1c);
                              unaff_r7[0x2e] = unaff_r7[0x32];
                              unaff_r7[0x2f] = unaff_r7[0x33];
                              *(uint *)(unaff_r7[0x14] + 8) = unaff_r7[0x33] - iVar11;
                              FUN_0c0b66ba();
                              FUN_0c0b66ba();
                            }
                            else {
LAB_0c0c2686:
                              unaff_r7[0x1c] = unaff_r7[0x29];
LAB_0c0c2678:
                              uVar20 = 0;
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
                                iVar11 = 0x6d617870;
                                unaff_r7[0x47] = 0;
                                uVar35 = FUN_0c0be7d4(unaff_r7[0x21]);
                                iVar11 = FUN_0c0be7d4(unaff_r7[0x21],
                                                      (int)((ulonglong)uVar35 >> 0x20),
                                                      iVar11 + -0x4fc170c);
                                if ((((int)uVar35 == 0) || (iVar11 == 0)) || (unaff_r7[0x14] == 0))
                                goto LAB_0c0c1856;
                                uVar20 = FUN_0c0b61a8(puVar4,*(undefined4 *)((int)uVar35 + 0x14));
                                unaff_r7[0x47] = uVar20;
                                if (uVar20 == 0) {
                                  uVar20 = FUN_0c0b61cc(puVar4,8);
                                  unaff_r7[0x47] = uVar20;
                                  if (uVar20 == 0) {
                                    puVar21 = unaff_r7 + 0x47;
                                    uVar20 = FUN_0c0b62d2(puVar4,puVar21);
                                    unaff_r7[0x29] = uVar20;
                                    if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                                    uVar20 = FUN_0c0b61a8(puVar4,*(undefined4 *)(iVar11 + 0x14));
                                    unaff_r7[0x47] = uVar20;
                                    if (uVar20 == 0) {
                                      uVar20 = FUN_0c0b61cc(puVar4,0x32);
                                      unaff_r7[0x47] = uVar20;
                                      if (uVar20 == 0) {
                                        iVar11 = FUN_0c0b62d2(puVar4,puVar21);
                                        if ((undefined1 *)unaff_r7[0x47] != (undefined1 *)0x0)
                                        goto LAB_0c0c1856;
                                        if (iVar11 == 0) {
                                          uVar18 = 2;
                                        }
                                        else {
                                          uVar18 = 4;
                                        }
                                        unaff_r7[0x27] = uVar18;
                                        puStack00000000 = (undefined1 *)unaff_r7[0x47];
                                        uVar18 = FUN_0c0b6396();
                                        if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                                        iVar16 = *(int *)(unaff_r7[0x14] + 0x14);
                                        for (iVar22 = 0; iVar22 < (int)unaff_r7[0x29];
                                            iVar22 = iVar22 + 1) {
                                          uVar20 = FUN_0c0b61a8(puVar4,iVar16);
                                          unaff_r7[0x47] = uVar20;
                                          if (uVar20 != 0) goto LAB_0c0c1856;
                                          iVar16 = iVar16 + unaff_r7[0x27];
                                          if (iVar11 == 0) {
                                            iVar28 = FUN_0c0b62d2(puVar4,puVar21);
                                            if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                                            iVar28 = iVar28 << 1;
                                          }
                                          else {
                                            iVar28 = FUN_0c0b631c();
                                            if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                                          }
                                          uVar20 = FUN_0c0b61a8(puVar4,*(int *)(unaff_r7[0x18] +
                                                                               0x14) + iVar28);
                                          unaff_r7[0x47] = uVar20;
                                          if (uVar20 != 0) break;
                                          uVar20 = FUN_0c0b61cc(puVar4,2);
                                          unaff_r7[0x47] = uVar20;
                                          if (uVar20 != 0) break;
                                          uVar2 = FUN_0c0b62d2(puVar4,puVar21);
                                          *(undefined2 *)(uVar18 + iVar22 * 2) = uVar2;
                                          if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                                        }
                                      }
                                    }
                                  }
                                }
                                if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                              }
                              uVar20 = 0;
                              unaff_r7[0x1a] = unaff_r7[0x2f];
                              unaff_r7[0x35] = unaff_r7[0x2e];
                              unaff_r7[0x34] = 0;
                              unaff_r7[0x47] = unaff_r7[0x1a];
                              uVar12 = FUN_0c0b628a(puVar4,unaff_r7 + 0x34);
                              if (unaff_r7[0x34] == 0) {
                                uVar20 = uVar12 & 0xff;
                                if ((undefined1 *)(uVar12 & 0xfc) != (undefined1 *)0x0) {
                                  uVar20 = 0;
                                  goto LAB_0c0c2a6e;
                                }
                                if (uVar20 == 0) goto LAB_0c0c2a6e;
                                uVar20 = 0;
                                if (unaff_r7[0x29] < unaff_r7[0x1d]) goto LAB_0c0c2a6e;
                                if (unaff_r7[0x1d] == 0) {
                                  uVar20 = unaff_r7[0x1d];
                                  goto LAB_0c0c2a6e;
                                }
                                puStack00000000 = (undefined1 *)(uVar12 & 0xfc);
                                iVar11 = FUN_0c0b6396();
                                if ((undefined1 *)unaff_r7[0x34] != (undefined1 *)0x0)
                                goto LAB_0c0c2a6e;
                                puStack00000000 = (undefined1 *)unaff_r7[0x34];
                                iVar22 = FUN_0c0b6396();
                                uVar20 = unaff_r7[0x34];
                                if (uVar20 != 0) {
LAB_0c0c281c:
                                  uVar20 = 0;
                                  goto LAB_0c0c2a6e;
                                }
                                do {
                                  unaff_r7[0x27] = uVar20;
                                  uVar2 = FUN_0c0b62d2(puVar4,unaff_r7 + 0x34);
                                  if (unaff_r7[0x34] != 0) goto LAB_0c0c281c;
                                  uVar20 = unaff_r7[0x27];
                                  uVar15 = unaff_r7[0x1d];
                                  *(undefined2 *)(iVar11 + uVar20 * 2) = uVar2;
                                  uVar20 = uVar20 + 1;
                                } while ((int)uVar20 < (int)uVar15);
                                uVar20 = uVar12 & 1;
                                iVar16 = 0;
                                do {
                                  if (uVar20 == 0) {
                                    unaff_r7[0x27] = 0;
                                    uVar2 = FUN_0c0b62d2(puVar4,unaff_r7 + 0x34);
                                    uVar20 = unaff_r7[0x27];
                                    if (unaff_r7[0x34] != 0) goto LAB_0c0c281c;
                                  }
                                  else {
                                    uVar2 = *(undefined2 *)(uVar18 + iVar16 * 2);
                                  }
                                  uVar15 = unaff_r7[0x1d];
                                  *(undefined2 *)(iVar22 + iVar16 * 2) = uVar2;
                                  iVar16 = iVar16 + 1;
                                } while (iVar16 < (int)uVar15);
                                for (; (int)uVar15 < (int)unaff_r7[0x29]; uVar15 = uVar15 + 1) {
                                  if ((uVar12 & 2) == 0) {
                                    uVar2 = FUN_0c0b62d2(puVar4,unaff_r7 + 0x34);
                                    if (unaff_r7[0x34] != 0) goto LAB_0c0c281c;
                                  }
                                  else {
                                    uVar2 = *(undefined2 *)(uVar18 + uVar15 * 2);
                                  }
                                  *(undefined2 *)(iVar22 + uVar15 * 2) = uVar2;
                                }
                                uVar20 = unaff_r7[0x29];
                                uVar12 = unaff_r7[0x1d];
                                puStack00000000 = (undefined1 *)0x0;
                                puVar19 = (undefined1 *)FUN_0c0b6396();
                                if (unaff_r7[0x34] != 0) {
                                  uVar20 = 0;
                                  goto LAB_0c0c2a6e;
                                }
                                puVar7 = (undefined2 *)(iVar22 + -2);
                                puVar29 = puVar19;
                                for (iVar22 = 0; iVar22 < (int)unaff_r7[0x29]; iVar22 = iVar22 + 1)
                                {
                                  puVar14 = puVar29;
                                  if (iVar22 < (int)unaff_r7[0x1d]) {
                                    puVar14 = puVar29 + 2;
                                    *puVar29 = (char)((ushort)*(undefined2 *)(iVar11 + iVar22 * 2)
                                                     >> 8);
                                    puVar29[1] = (char)*(undefined2 *)(iVar11 + iVar22 * 2);
                                  }
                                  puVar7 = puVar7 + 1;
                                  puVar29 = puVar14 + 2;
                                  *puVar14 = (char)((ushort)*puVar7 >> 8);
                                  puVar14[1] = (char)*puVar7;
                                }
                                uVar35 = lv_uv_start(puVar19,(uVar12 + uVar20) * 2);
                                puStack00000000 = (undefined1 *)((ulonglong)uVar35 >> 0x20);
                                uVar20 = (uint)uVar35;
                                iVar11 = FUN_0c0bf33c(unaff_r7 + 0x35,unaff_r7 + 0x2b,
                                                      unaff_r7 + 0x47,puVar19);
                                if (iVar11 != 0) goto LAB_0c0c2a6e;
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
                              uVar12 = unaff_r7[0x34];
                              goto joined_r0x0c0c1852;
                            }
                            uVar20 = unaff_r7[3];
                          }
                          puVar19 = (undefined1 *)unaff_r7[0x23];
                          *puVar19 = (char)(unaff_r7[0x17] >> 0x18);
                          puVar19[1] = (char)(unaff_r7[0x17] >> 0x10);
                          puVar19[2] = (char)(unaff_r7[0x17] >> 8);
                          puVar19[3] = (char)unaff_r7[0x17];
                          uVar12 = unaff_r7[0x23];
                          *(char *)(uVar12 + 4) = (char)(uVar20 >> 0x18);
                          *(char *)(uVar12 + 5) = (char)(uVar20 >> 0x10);
                          *(char *)(uVar12 + 6) = (char)(uVar20 >> 8);
                          uVar15 = unaff_r7[0x1a];
                          *(char *)(uVar12 + 7) = (char)uVar20;
                          *(char *)(uVar12 + 8) = (char)(uVar15 >> 0x18);
                          *(char *)(uVar12 + 9) = (char)(unaff_r7[0x1a] >> 0x10);
                          *(char *)(uVar12 + 10) = (char)(unaff_r7[0x1a] >> 8);
                          *(char *)(uVar12 + 0xb) = (char)unaff_r7[0x1a];
                          uVar12 = unaff_r7[0x23];
                          *(char *)(uVar12 + 0xc) = (char)(unaff_r7[0x12] >> 0x18);
                          *(char *)(uVar12 + 0xd) = (char)(unaff_r7[0x12] >> 0x10);
                          *(char *)(uVar12 + 0xe) = (char)(unaff_r7[0x12] >> 8);
                          *(char *)(uVar12 + 0xf) = (char)unaff_r7[0x12];
                          puStack00000000 = (undefined1 *)0x10;
                          FUN_0c0bf33c(unaff_r7 + 0x2e,unaff_r7 + 0x2b,unaff_r7 + 0x30);
                          iVar11 = lv_uv_start(unaff_r7[0x23],0x10);
                          unaff_r7[0xd] = unaff_r7[0xd] + iVar11 + uVar20;
                          iVar11 = FUN_0c0bf3a4(unaff_r7 + 0x2e,unaff_r7 + 0x2b,unaff_r7 + 0x2f);
                          if ((iVar11 != 0) || (unaff_r7[0x2f] < unaff_r7[0x12] + unaff_r7[0x1a]))
                          goto LAB_0c0c1856;
                          unaff_r7[0x1f] = unaff_r7[0x1f] + 1;
                        }
                        iVar11 = FUN_0c0be7d4(unaff_r7[0x21]);
                        puVar19 = (undefined1 *)unaff_r7[0x2e];
                        if ((iVar11 == 0) || (*(uint *)(iVar11 + 8) < 0xc)) goto LAB_0c0c1856;
                        iVar11 = *(int *)(iVar11 + 0x1c);
                        iVar22 = -0x4e4f5046 - unaff_r7[0xd];
                        puVar19[iVar11 + 8] = (char)((uint)iVar22 >> 0x18);
                        puVar19[iVar11 + 9] = (char)((uint)iVar22 >> 0x10);
                        puVar19[iVar11 + 0xb] = (char)iVar22;
                        uVar5 = unaff_r7[0x2f];
                        puVar19[iVar11 + 10] = (char)((uint)iVar22 >> 8);
                        unaff_r7[0x45] = uVar5;
                      }
                      else {
                        puVar4 = (uint *)0x0;
LAB_0c0c1856:
                        if (unaff_r7[0x2d] == 0) {
                          unaff_r7[0x2d] = 8;
                        }
                        puVar19 = (undefined1 *)unaff_r7[0x2e];
                      }
                      FUN_0c0b66ba();
                      FUN_0c0b619a(puVar4);
                      FUN_0c0b66ba();
                      uVar5 = unaff_r7[0x2d];
                    }
                    else {
                      uVar5 = 8;
                    }
                    unaff_r7[0x2c] = uVar5;
                    if ((uVar5 == 0) &&
                       ((unaff_r7[0x2b] <= unaff_r7[0x45] ||
                        (puStack00000000 = puVar19, puVar19 = (undefined1 *)FUN_0c0b6396(),
                        unaff_r7[0x2c] == 0)))) {
                      uVar5 = unaff_r7[0x45];
                      puVar8 = (undefined4 *)unaff_r7[0x26];
                      *puVar8 = puVar19;
                      puVar8[1] = uVar5;
                      puVar8[5] = 0;
                      puVar8[6] = 0;
                      puVar8[2] = 0;
                      puVar8[8] = 0;
                      puVar8[7] = *(undefined4 *)(unaff_s16 + 0x1c);
                      puVar8[6] = &UNK_0c13e9c1;
                      FUN_0c0b6ac8(*(undefined4 *)(unaff_r7[0x10] + 0x68),
                                   (uint)(*(int *)(unaff_r7[0x10] + 8) << 0x15) >> 0x1f);
                      uVar5 = unaff_r7[0x10];
                      *(uint *)(uVar5 + 0x68) = unaff_r7[0x26];
                      *(uint *)(unaff_r7[0x10] + 8) = *(uint *)(uVar5 + 8) & 0xfffffbff;
                      if (*(int *)unaff_r7[0xf] < 0) {
                        *(undefined4 *)unaff_r7[0xf] = 0xffffffff;
                      }
                      else {
                        *(undefined4 *)unaff_r7[0xf] = 0;
                      }
                    }
                  }
                }
                else {
                  unaff_r7[0x2c] = uVar5;
                }
              }
            }
            else {
LAB_0c0c1500:
              unaff_r7[0x25] = 0;
            }
          }
          else {
LAB_0c0c0fde:
            unaff_r7[0x25] = 0;
            unaff_r7[0x26] = 0;
          }
LAB_0c0c1506:
          FUN_0c0b66ba();
          FUN_0c0b66ba();
          FUN_0c0b66ba();
          FUN_0c0b66ba();
          uVar5 = unaff_r7[0x46];
          if (uVar5 != 0) {
            while ((int)unaff_r7[0x22] < (int)(uint)(ushort)unaff_r7[0x44]) {
              FUN_0c0b66ba();
              uVar18 = unaff_r7[0x22];
              *(undefined4 *)(uVar5 + 8) = 0;
              uVar5 = uVar5 + 0xc;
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
          uVar5 = unaff_r7[0x2c];
          goto LAB_0c0c1578;
        }
      }
      else if ((uVar5 < param_3) && (unaff_r7[0x40] <= param_3 - uVar5)) goto LAB_0c0c0f5e;
    }
  }
LAB_0c0c0f32:
  uVar5 = 8;
LAB_0c0c1578:
  unaff_r7[0x22] = uVar5;
  return unaff_r7[0x22];
}


