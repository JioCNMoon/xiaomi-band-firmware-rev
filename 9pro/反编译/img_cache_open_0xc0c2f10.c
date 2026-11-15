// img_cache_open @ 0xc0c2f10  (thumb)

int img_cache_open(void)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  int *piVar12;
  undefined1 uVar13;
  byte bVar14;
  int iVar15;
  uint uVar16;
  undefined4 *puVar17;
  byte *pbVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  byte *pbVar22;
  code *pcVar23;
  undefined1 *puVar24;
  undefined4 uVar25;
  undefined1 *puVar26;
  uint *puVar27;
  uint uVar28;
  undefined1 *puVar29;
  undefined1 *puVar30;
  uint uVar31;
  int unaff_r6;
  int unaff_r7;
  bool bVar32;
  undefined8 unaff_d9;
  
  while (unaff_r6 == 0) {
    iVar21 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
    uVar25 = *(undefined4 *)(iVar21 + 8);
    iVar3 = FUN_0c0b631c(iVar21,unaff_r7 + 0x58);
    unaff_r6 = *(int *)(unaff_r7 + 0x58);
    if (unaff_r6 != 0) break;
    if (iVar3 == 0x774f4646) {
      unaff_r6 = FUN_0c0b61a8(iVar21,uVar25);
      *(int *)(unaff_r7 + 0x58) = unaff_r6;
      if (unaff_r6 != 0) break;
      iVar3 = *(int *)(iVar21 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      unaff_r6 = FUN_0c0b6de8(iVar21,0x2c638d78,unaff_r7 + 0x74);
      *(int *)(unaff_r7 + 0x5c) = unaff_r6;
      if (unaff_r6 == 0) {
        if ((((*(int *)(unaff_r7 + 0x78) == 0x774f4646) || (*(int *)(unaff_r7 + 0x78) == 0x74746366)
             ) || (*(uint *)(unaff_r7 + 0x7c) != *(uint *)(iVar21 + 4))) ||
           ((uVar10 = (uint)*(ushort *)(unaff_r7 + 0x80), uVar10 == 0 ||
            (*(uint *)(unaff_r7 + 0x7c) <= uVar10 * 0x14 + 0x2c)))) {
          return 8;
        }
        uVar10 = uVar10 * 0x10 + 0xc;
        if (*(uint *)(unaff_r7 + 0x84) <= uVar10) {
          return 8;
        }
        if ((*(uint *)(unaff_r7 + 0x84) & 3) != 0) {
          return 8;
        }
        if (*(int *)(unaff_r7 + 0x8c) == 0) {
          if (*(int *)(unaff_r7 + 0x90) != 0 || *(int *)(unaff_r7 + 0x94) != 0) {
            return 8;
          }
        }
        else if ((*(int *)(unaff_r7 + 0x90) != 0) && (*(int *)(unaff_r7 + 0x94) == 0)) {
          return 8;
        }
        if ((*(int *)(unaff_r7 + 0x98) == 0) && (*(int *)(unaff_r7 + 0x9c) != 0)) {
          return 8;
        }
        uVar25 = lv_chart_get_point_pos_by_id(iVar3,uVar10,unaff_r7 + 0x5c);
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar25;
        if (*(int *)(unaff_r7 + 0x5c) == 0) {
          uVar25 = lv_chart_get_point_pos_by_id(iVar3,0x28,unaff_r7 + 0x5c);
          *(undefined4 *)(unaff_r7 + 0x34) = uVar25;
          if (*(int *)(unaff_r7 + 0x5c) != 0) {
            *(undefined4 *)(unaff_r7 + 0x30) = 0;
            goto LAB_0c0c4126;
          }
          uVar1 = *(ushort *)(unaff_r7 + 0x80);
          iVar15 = 0;
          for (uVar10 = (uint)uVar1; uVar10 != 0; uVar10 = uVar10 >> 1) {
            iVar15 = iVar15 + 1;
          }
          puVar4 = *(undefined1 **)(unaff_r7 + 0x3c);
          uVar10 = iVar15 - 1;
          *puVar4 = *(undefined1 *)(unaff_r7 + 0x7b);
          iVar15 = 0x10 << (uVar10 & 0xff);
          puVar4[1] = (char)*(undefined2 *)(unaff_r7 + 0x7a);
          iVar19 = (uint)uVar1 * 0x10 - iVar15;
          puVar4[2] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x78) >> 8);
          puVar4[3] = (char)*(undefined4 *)(unaff_r7 + 0x78);
          puVar4[4] = (char)((ushort)*(undefined2 *)(unaff_r7 + 0x80) >> 8);
          uVar2 = *(undefined2 *)(unaff_r7 + 0x80);
          puVar4[7] = (char)iVar15;
          puVar4[5] = (char)uVar2;
          puVar4[8] = (char)(uVar10 >> 8);
          puVar4[6] = (char)((uint)iVar15 >> 8);
          puVar4[9] = (char)uVar10;
          puVar4[10] = (char)((uint)iVar19 >> 8);
          puVar4[0xb] = (char)iVar19;
          uVar25 = FUN_0c0b6396(iVar3,0x18,0,*(undefined2 *)(unaff_r7 + 0x80));
          *(undefined4 *)(unaff_r7 + 0x24) = uVar25;
          if (*(int *)(unaff_r7 + 0x5c) == 0) {
            uVar25 = FUN_0c0b6396(iVar3,4,0,*(undefined2 *)(unaff_r7 + 0x80));
            *(undefined4 *)(unaff_r7 + 0x30) = uVar25;
            if (*(int *)(unaff_r7 + 0x5c) == 0) {
              iVar15 = FUN_0c0b6cf8(iVar21,(uint)*(ushort *)(unaff_r7 + 0x80) * 0x14);
              *(int *)(unaff_r7 + 0x5c) = iVar15;
              if (iVar15 == 0) {
                *(uint **)(unaff_r7 + 0x40) = *(uint **)(unaff_r7 + 0x24);
                puVar27 = *(uint **)(unaff_r7 + 0x24);
                uVar10 = 0;
                for (iVar15 = 0; iVar15 < (int)(uint)*(ushort *)(unaff_r7 + 0x80);
                    iVar15 = iVar15 + 1) {
                  uVar16 = FUN_0c0b626c(iVar21);
                  *puVar27 = uVar16;
                  uVar16 = FUN_0c0b626c(iVar21);
                  puVar27[1] = uVar16;
                  uVar16 = FUN_0c0b626c(iVar21);
                  puVar27[2] = uVar16;
                  uVar16 = FUN_0c0b626c(iVar21);
                  puVar27[3] = uVar16;
                  uVar16 = FUN_0c0b626c(iVar21);
                  puVar27[4] = uVar16;
                  uVar16 = *puVar27;
                  if (uVar16 <= uVar10) {
                    FUN_0c0b6dca(iVar21);
                    goto LAB_0c0c2ed6;
                  }
                  *(uint **)(*(int *)(unaff_r7 + 0x30) + iVar15 * 4) = puVar27;
                  puVar27 = puVar27 + 6;
                  uVar10 = uVar16;
                }
                FUN_0c0b6dca(iVar21);
                func_0x0c065434(*(undefined4 *)(unaff_r7 + 0x30),*(undefined2 *)(unaff_r7 + 0x80),4,
                                &UNK_0c13e751);
                uVar16 = (uint)*(ushort *)(unaff_r7 + 0x80);
                uVar31 = *(uint *)(unaff_r7 + 0x7c);
                uVar20 = *(uint *)(unaff_r7 + 0x84);
                uVar10 = uVar16 * 0x14 + 0x2c;
                uVar28 = uVar16 * 0x10 + 0xc;
                for (iVar15 = 0; iVar15 < (int)uVar16; iVar15 = iVar15 + 1) {
                  iVar19 = *(int *)(*(int *)(unaff_r7 + 0x30) + iVar15 * 4);
                  if ((((*(uint *)(iVar19 + 4) != uVar10) ||
                       (uVar5 = *(uint *)(iVar19 + 8), uVar31 < uVar5)) || (uVar31 - uVar5 < uVar10)
                      ) || (((uVar6 = *(uint *)(iVar19 + 0xc), uVar20 < uVar6 ||
                             (uVar20 - uVar6 < uVar28)) || (uVar6 < uVar5)))) goto LAB_0c0c2ed6;
                  *(uint *)(iVar19 + 0x14) = uVar28;
                  uVar10 = uVar10 + (uVar5 + 3 & 0xfffffffc);
                  uVar28 = uVar28 + (uVar6 + 3 & 0xfffffffc);
                }
                if ((((*(uint *)(unaff_r7 + 0x8c) == 0) ||
                     ((uVar10 == *(uint *)(unaff_r7 + 0x8c) &&
                      (uVar10 = *(int *)(unaff_r7 + 0x90) + uVar10, uVar10 <= uVar31)))) &&
                    ((uVar5 = *(uint *)(unaff_r7 + 0x98), uVar5 == 0 ||
                     ((uVar5 == (uVar10 + 3 & 0xfffffffc) &&
                      (uVar10 = uVar5 + *(int *)(unaff_r7 + 0x9c), uVar10 <= uVar31)))))) &&
                   ((uVar20 == uVar28 && (uVar31 == uVar10)))) {
                  iVar15 = FUN_0c0b6396(iVar3,1,uVar16 * 0x10 + 0xc);
                  *(int *)(unaff_r7 + 0x3c) = iVar15;
                  *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x5c);
                  if (*(int *)(unaff_r7 + 0x5c) == 0) {
                    *(int *)(unaff_r7 + 0x38) = iVar15 + 0x1c;
LAB_0c0c2e2c:
                    if (*(int *)(unaff_r7 + 0x20) < (int)(uint)*(ushort *)(unaff_r7 + 0x80)) {
                      iVar15 = *(int *)(unaff_r7 + 0x38);
                      *(undefined1 *)(iVar15 + -0x10) =
                           *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 3);
                      *(char *)(iVar15 + -0xf) =
                           (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 2);
                      *(char *)(iVar15 + -0xe) =
                           (char)((uint)**(undefined4 **)(unaff_r7 + 0x40) >> 8);
                      *(char *)(iVar15 + -0xd) = (char)**(undefined4 **)(unaff_r7 + 0x40);
                      *(undefined1 *)(iVar15 + -0xc) =
                           *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x13);
                      *(char *)(iVar15 + -0xb) =
                           (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x12);
                      *(char *)(iVar15 + -10) =
                           (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10) >> 8);
                      *(char *)(iVar15 + -9) =
                           (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10);
                      *(undefined1 *)(iVar15 + -8) =
                           *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x17);
                      *(char *)(iVar15 + -7) =
                           (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x16);
                      *(char *)(iVar15 + -6) =
                           (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14) >> 8);
                      *(char *)(iVar15 + -5) =
                           (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14);
                      *(undefined1 *)(iVar15 + -4) =
                           *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0xf);
                      *(char *)(iVar15 + -3) =
                           (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0xe);
                      *(char *)(iVar15 + -2) =
                           (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc) >> 8);
                      *(char *)(iVar15 + -1) =
                           (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                      iVar15 = FUN_0c0b61a8(iVar21,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 4));
                      *(int *)(unaff_r7 + 0x5c) = iVar15;
                      if (iVar15 == 0) {
                        iVar15 = FUN_0c0b6cf8(iVar21,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 8))
                        ;
                        *(int *)(unaff_r7 + 0x5c) = iVar15;
                        if (iVar15 == 0) {
                          iVar19 = *(int *)(*(int *)(unaff_r7 + 0x40) + 8);
                          *(undefined4 *)(unaff_r7 + 0x1c) =
                               *(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                          iVar15 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                                   *(int *)(unaff_r7 + 0x3c);
                          if (iVar19 != *(int *)(unaff_r7 + 0x1c)) {
                            if ((iVar3 != 0) && (iVar15 != 0)) {
                              *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(iVar21 + 0x20);
                              *(int *)(unaff_r7 + 0xa4) = iVar19;
                              *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x1c);
                              *(int *)(unaff_r7 + 0xac) = iVar15;
                              *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c148dd3;
                              *(int *)(unaff_r7 + 200) = iVar3;
                              *(undefined **)(unaff_r7 + 0xc4) = &UNK_0c148931;
                              *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                              iVar15 = func_0x0c0c8dd2(iVar3,1,0x18);
                              *(int *)(unaff_r7 + 0xbc) = iVar15;
                              if (iVar15 == 0) goto LAB_0c0c310c;
                              *(undefined4 *)(iVar15 + 0x14) = 0;
                              *(undefined4 *)(iVar15 + 0xc) = 0;
                              *(undefined4 *)(iVar15 + 0x10) = 0xf;
                              puVar4 = (undefined1 *)func_0x0c0c8dd2(iVar3,1,0x40);
                              if (puVar4 == (undefined1 *)0x0) {
LAB_0c0c3100:
                                *(undefined4 *)(iVar15 + 0x14) = 0;
                                func_0x0c0ccd06(unaff_r7 + 0xa0);
                                goto LAB_0c0c310c;
                              }
                              iVar19 = func_0x0c0c8dd2(iVar3,8,0x5a0);
                              *(int *)(puVar4 + 0x24) = iVar19;
                              if (iVar19 == 0) {
LAB_0c0c30f6:
                                func_0x0c0c8930(iVar3,puVar4);
                                goto LAB_0c0c3100;
                              }
                              iVar19 = func_0x0c0c8dd2(iVar3,1,0x8000);
                              *(int *)(puVar4 + 0x28) = iVar19;
                              if (iVar19 == 0) {
                                func_0x0c0c8930(iVar3,*(undefined4 *)(puVar4 + 0x24));
                                goto LAB_0c0c30f6;
                              }
                              *(undefined **)(puVar4 + 0x38) = &UNK_0c147f43;
                              *(int *)(puVar4 + 0x2c) = iVar19 + 0x8000;
                              *puVar4 = 0;
                              func_0x0c0cccbc(puVar4,unaff_r7 + 0xa0,0);
                              *(undefined1 **)(iVar15 + 0x14) = puVar4;
                              puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
                              if (puVar4 != (undefined1 *)0x0) {
                                *(undefined4 *)(unaff_r7 + 0xb4) = 0;
                                *(undefined4 *)(unaff_r7 + 0xa8) = 0;
                                *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                                iVar15 = *(int *)(puVar4 + 0xc);
                                bVar32 = iVar15 != 0;
                                if (bVar32) {
                                  iVar15 = 7;
                                }
                                uVar13 = (undefined1)iVar15;
                                if (!bVar32) {
                                  uVar13 = 0;
                                }
                                *puVar4 = uVar13;
                                func_0x0c0cccbc(*(undefined4 *)(puVar4 + 0x14),unaff_r7 + 0xa0,0);
                                if ((*(int *)(unaff_r7 + 0xbc) != 0) &&
                                   (*(int *)(unaff_r7 + 0xa0) != 0)) {
code_r0x0c0c318e:
                                  iVar15 = -5;
code_r0x0c0c3192:
                                  pbVar22 = *(byte **)(unaff_r7 + 0xbc);
                                  bVar14 = *pbVar22;
                                  *(uint *)(unaff_r7 + 0x18) = (uint)bVar14;
                                  switch((uint)bVar14) {
                                  case 0:
                                    goto code_r0x0c0c3206;
                                  case 1:
                                    goto code_r0x0c0c325e;
                                  case 2:
                                    goto code_r0x0c0c32ac;
                                  case 3:
                                    goto code_r0x0c0c32dc;
                                  case 4:
                                    goto code_r0x0c0c3312;
                                  case 5:
                                    goto code_r0x0c0c3348;
                                  case 6:
                                    *pbVar22 = 0xd;
                                    *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fa3;
                                    pbVar22[4] = 0;
                                    pbVar22[5] = 0;
                                    pbVar22[6] = 0;
                                    pbVar22[7] = 0;
                                    break;
                                  case 7:
                                    puVar26 = *(undefined1 **)(pbVar22 + 0x14);
                                    pbVar22 = *(byte **)(unaff_r7 + 0xa0);
                                    puVar29 = *(undefined1 **)(puVar26 + 0x30);
                                    puVar4 = *(undefined1 **)(puVar26 + 0x34);
                                    if (puVar29 <= puVar4) {
                                      iVar19 = *(int *)(puVar26 + 0x2c);
                                    }
                                    else {
                                      iVar19 = (int)puVar29 - (int)puVar4;
                                    }
                                    *(undefined4 *)(unaff_r7 + 0x48) =
                                         *(undefined4 *)(unaff_r7 + 0xa4);
                                    if (puVar29 <= puVar4) {
                                      puVar29 = (undefined1 *)(iVar19 - (int)puVar4);
                                    }
                                    else {
                                      puVar29 = (undefined1 *)(iVar19 + -1);
                                    }
                                    uVar16 = *(uint *)(puVar26 + 0x1c);
                                    uVar10 = *(uint *)(puVar26 + 0x20);
code_r0x0c0c33dc:
                                    switch(*puVar26) {
                                    case 0:
                                      for (; uVar16 < 3; uVar16 = uVar16 + 8) {
                                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                        iVar15 = 0;
                                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                        uVar10 = uVar10 | (uint)*pbVar22 << (uVar16 & 0xff);
                                        pbVar22 = pbVar22 + 1;
                                      }
                                      uVar20 = (uVar10 << 0x1d) >> 0x1e;
                                      *(uint *)(puVar26 + 0x18) = uVar10 & 1;
                                      if (uVar20 != 2) {
                                        if (uVar20 != 3) {
                                          if (uVar20 == 1) {
                                            puVar30 = (undefined1 *)
                                                      (**(code **)(unaff_r7 + 0xc0))
                                                                (*(undefined4 *)(unaff_r7 + 200),1,
                                                                 0x1c);
                                            if (puVar30 != (undefined1 *)0x0) {
                                              *puVar30 = 0;
                                              *(undefined2 *)(puVar30 + 0x10) = 0x509;
                                              *(undefined4 *)(puVar30 + 0x14) = 0x2c6375fc;
                                              *(undefined4 *)(puVar30 + 0x18) = 0x2c6374fc;
                                            }
                                            *(undefined1 **)(puVar26 + 4) = puVar30;
                                            if (puVar30 == (undefined1 *)0x0) goto code_r0x0c0c346e;
                                            uVar13 = 6;
                                            uVar10 = uVar10 >> 3;
                                            uVar16 = uVar16 - 3;
                                          }
                                          else {
                                            uVar20 = uVar16 - 3 & 7;
                                            uVar10 = (uVar10 >> 3) >> uVar20;
                                            uVar16 = (uVar16 - 3) - uVar20;
                                            uVar13 = 1;
                                          }
                                          goto code_r0x0c0c3444;
                                        }
                                        *puVar26 = 9;
                                        uVar16 = uVar16 - 3;
                                        *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c62623b;
                                        *(uint *)(puVar26 + 0x20) = uVar10 >> 3;
                                        goto code_r0x0c0c34be;
                                      }
                                      uVar13 = 3;
                                      uVar10 = uVar10 >> 3;
                                      uVar16 = uVar16 - 3;
code_r0x0c0c3444:
                                      *puVar26 = uVar13;
                                      goto code_r0x0c0c33dc;
                                    case 1:
                                      for (; uVar16 < 0x20; uVar16 = uVar16 + 8) {
                                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                        iVar15 = 0;
                                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                        uVar10 = uVar10 | (uint)*pbVar22 << (uVar16 & 0xff);
                                        pbVar22 = pbVar22 + 1;
                                      }
                                      uVar20 = ~uVar10 >> 0x10;
                                      if ((uVar10 & 0xffff) == ~uVar10 >> 0x10) {
                                        *(uint *)(puVar26 + 4) = uVar20;
                                        if (uVar20 == 0) {
                                          uVar13 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
                                          if (*(int *)(puVar26 + 0x18) == 0) {
                                            uVar13 = 0;
                                          }
                                        }
                                        else {
                                          uVar13 = 2;
                                        }
                                        uVar16 = 0;
                                        *puVar26 = uVar13;
                                        uVar10 = uVar16;
                                        goto code_r0x0c0c33dc;
                                      }
                                      *puVar26 = 9;
                                      uVar25 = 0x2c62624e;
                                      break;
                                    case 2:
                                      if (*(int *)(unaff_r7 + 0x48) == 0) {
                                        *(uint *)(puVar26 + 0x1c) = uVar16;
                                        *(uint *)(puVar26 + 0x20) = uVar10;
                                        uVar25 = 0;
                                        iVar19 = iVar15;
                                        goto code_r0x0c0c354a;
                                      }
                                      puVar30 = puVar4;
                                      if (puVar29 == (undefined1 *)0x0) {
                                        if (*(undefined1 **)(puVar26 + 0x2c) == puVar4) {
                                          puVar29 = *(undefined1 **)(puVar26 + 0x30);
                                          puVar30 = *(undefined1 **)(puVar26 + 0x28);
                                          if (puVar29 != puVar30) {
                                            if (puVar30 < puVar29) {
                                              puVar29 = puVar29 + (-1 - (int)puVar30);
                                            }
                                            else {
                                              puVar29 = puVar4 + -(int)puVar30;
                                            }
                                            puVar4 = puVar30;
                                            if (puVar29 != (undefined1 *)0x0) goto code_r0x0c0c361a;
                                          }
                                        }
                                        *(undefined1 **)(puVar26 + 0x34) = puVar4;
                                        iVar19 = func_0x0c0ccbf8(puVar26,unaff_r7 + 0xa0,iVar15);
                                        puVar4 = *(undefined1 **)(puVar26 + 0x30);
                                        puVar30 = *(undefined1 **)(puVar26 + 0x34);
                                        if (puVar30 < puVar4) {
                                          puVar29 = puVar4 + (-1 - (int)puVar30);
                                        }
                                        else {
                                          puVar29 = *(undefined1 **)(puVar26 + 0x2c) + -(int)puVar30
                                          ;
                                        }
                                        if ((puVar30 == *(undefined1 **)(puVar26 + 0x2c)) &&
                                           (puVar11 = *(undefined1 **)(puVar26 + 0x28),
                                           puVar4 != puVar11)) {
                                          if (puVar11 < puVar4) {
                                            puVar29 = puVar4 + (-1 - (int)puVar11);
                                            puVar30 = puVar11;
                                          }
                                          else {
                                            puVar29 = puVar30 + -(int)puVar11;
                                            puVar30 = puVar11;
                                          }
                                        }
                                        if (puVar29 == (undefined1 *)0x0) {
                                          *(uint *)(puVar26 + 0x1c) = uVar16;
                                          *(uint *)(puVar26 + 0x20) = uVar10;
                                          *(undefined4 *)(unaff_r7 + 0xa4) =
                                               *(undefined4 *)(unaff_r7 + 0x48);
                                          iVar15 = *(int *)(unaff_r7 + 0xa0);
                                          *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                          *(byte **)(unaff_r7 + 0xa8) =
                                               pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar15);
                                          *(undefined1 **)(puVar26 + 0x34) = puVar30;
                                          goto code_r0x0c0c35f8;
                                        }
                                      }
code_r0x0c0c361a:
                                      puVar11 = *(undefined1 **)(puVar26 + 4);
                                      if (*(undefined1 **)(unaff_r7 + 0x48) <=
                                          *(undefined1 **)(puVar26 + 4)) {
                                        puVar11 = *(undefined1 **)(unaff_r7 + 0x48);
                                      }
                                      if (puVar29 <= puVar11) {
                                        puVar11 = puVar29;
                                      }
                                      func_0x0c4349f0(puVar30,pbVar22,puVar11);
                                      pbVar22 = pbVar22 + (int)puVar11;
                                      *(int *)(unaff_r7 + 0x48) =
                                           *(int *)(unaff_r7 + 0x48) - (int)puVar11;
                                      iVar15 = *(int *)(puVar26 + 4);
                                      puVar4 = puVar30 + (int)puVar11;
                                      puVar29 = puVar29 + -(int)puVar11;
                                      *(int *)(puVar26 + 4) = iVar15 - (int)puVar11;
                                      if (iVar15 - (int)puVar11 == 0) {
                                        uVar13 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
                                        if (*(int *)(puVar26 + 0x18) == 0) {
                                          uVar13 = 0;
                                        }
                                        *puVar26 = uVar13;
                                      }
                                      goto code_r0x0c0c365c;
                                    case 3:
                                      for (; uVar16 < 0xe; uVar16 = uVar16 + 8) {
                                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                        iVar15 = 0;
                                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                        uVar10 = uVar10 | (uint)*pbVar22 << (uVar16 & 0xff);
                                        pbVar22 = pbVar22 + 1;
                                      }
                                      *(uint *)(puVar26 + 4) = uVar10 & 0x3fff;
                                      if (((uVar10 & 0x1f) < 0x1e) &&
                                         (uVar20 = ((uVar10 & 0x3fff) << 0x16) >> 0x1b,
                                         uVar20 < 0x1e)) {
                                        iVar19 = (**(code **)(unaff_r7 + 0xc0))
                                                           (*(undefined4 *)(unaff_r7 + 200),
                                                            (uVar10 & 0x1f) + 0x102 + uVar20,4);
                                        *(int *)(puVar26 + 0xc) = iVar19;
                                        if (iVar19 != 0) {
                                          *(undefined4 *)(puVar26 + 8) = 0;
                                          uVar10 = uVar10 >> 0xe;
                                          uVar16 = uVar16 - 0xe;
                                          *puVar26 = 4;
                                          goto code_r0x0c0c36c8;
                                        }
                                        goto code_r0x0c0c346e;
                                      }
                                      *puVar26 = 9;
                                      uVar25 = 0x2c62626b;
                                      break;
                                    case 4:
code_r0x0c0c36c8:
                                      while (uVar20 = *(uint *)(puVar26 + 8),
                                            uVar20 < (*(uint *)(puVar26 + 4) >> 10) + 4) {
                                        for (; uVar16 < 3; uVar16 = uVar16 + 8) {
                                          if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                          iVar15 = 0;
                                          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1
                                          ;
                                          uVar10 = uVar10 | (uint)*pbVar22 << (uVar16 & 0xff);
                                          pbVar22 = pbVar22 + 1;
                                        }
                                        iVar19 = *(int *)(uVar20 * 4 + 0x2c6372c8);
                                        *(uint *)(puVar26 + 8) = uVar20 + 1;
                                        *(uint *)(*(int *)(puVar26 + 0xc) + iVar19 * 4) = uVar10 & 7
                                        ;
                                        uVar10 = uVar10 >> 3;
                                        uVar16 = uVar16 - 3;
                                      }
                                      while( true ) {
                                        uVar20 = *(uint *)(puVar26 + 8);
                                        *(undefined4 *)(unaff_r7 + 0x14) =
                                             *(undefined4 *)(puVar26 + 0xc);
                                        if (0x12 < uVar20) break;
                                        *(uint *)(puVar26 + 8) = uVar20 + 1;
                                        *(undefined4 *)
                                         (*(int *)(unaff_r7 + 0x14) +
                                         *(int *)(uVar20 * 4 + 0x2c6372c8) * 4) = 0;
                                      }
                                      *(undefined4 *)(puVar26 + 0x10) = 7;
                                      *(undefined1 **)(unaff_r7 + 0x10) = puVar26 + 0x14;
                                      *(undefined4 *)(unaff_r7 + 0xc) =
                                           *(undefined4 *)(puVar26 + 0x24);
                                      *(undefined4 *)(unaff_r7 + 0x70) = 0;
                                      uVar25 = *(undefined4 *)(unaff_r7 + 200);
                                      unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar25)
                                      ;
                                      iVar19 = (**(code **)(unaff_r7 + 0xc0))(uVar25,0x13,4);
                                      *(int *)(unaff_r7 + 0x28) = iVar19;
                                      if (iVar19 == 0) goto code_r0x0c0c3762;
                                      iVar19 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0x14),0x13
                                                              );
                                      if (iVar19 == -3) {
                                        *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fb3;
                                      }
                                      else if ((iVar19 == -5) || (*(int *)(puVar26 + 0x10) == 0)) {
                                        iVar19 = -3;
                                        *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fdb;
                                      }
                                      uVar7 = *(undefined4 *)(unaff_r7 + 0x28);
                                      *(code **)(unaff_r7 + 0x28) = *(code **)(unaff_r7 + 0xc4);
                                      (**(code **)(unaff_r7 + 0xc4))(uVar25,uVar7);
                                      pcVar23 = *(code **)(unaff_r7 + 0x28);
                                      if (iVar19 == 0) {
                                        *(undefined4 *)(puVar26 + 8) = 0;
                                        *puVar26 = 5;
                                        goto code_r0x0c0c380e;
                                      }
                                      if (iVar19 != -3) goto code_r0x0c0c3766;
                                      uVar7 = *(undefined4 *)(puVar26 + 0xc);
code_r0x0c0c37ea:
                                      (*pcVar23)(uVar25,uVar7);
                                      *puVar26 = 9;
                                      goto code_r0x0c0c3766;
                                    case 5:
code_r0x0c0c380e:
                                      while( true ) {
                                        uVar20 = *(uint *)(puVar26 + 8);
                                        uVar28 = *(uint *)(puVar26 + 4) & 0x1f;
                                        *(uint *)(unaff_r7 + 0x10) =
                                             (*(uint *)(puVar26 + 4) << 0x16) >> 0x1b;
                                        uVar31 = uVar28 + 0x102 + *(int *)(unaff_r7 + 0x10);
                                        if (uVar31 <= uVar20) break;
                                        uVar28 = *(uint *)(puVar26 + 0x10);
                                        for (; uVar16 < uVar28; uVar16 = uVar16 + 8) {
                                          if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1
                                          ;
                                          iVar15 = 0;
                                          uVar10 = uVar10 | (uint)*pbVar22 << (uVar16 & 0xff);
                                          pbVar22 = pbVar22 + 1;
                                        }
                                        iVar19 = *(int *)(puVar26 + 0x14) +
                                                 (uVar10 & *(uint *)(uVar28 * 4 + 0x2c63860c)) * 8;
                                        uVar28 = *(uint *)(iVar19 + 4);
                                        uVar5 = (uint)*(byte *)(iVar19 + 1);
                                        if (uVar28 < 0x10) {
                                          uVar10 = uVar10 >> uVar5;
                                          uVar16 = uVar16 - uVar5;
                                          *(uint *)(puVar26 + 8) = uVar20 + 1;
                                          *(uint *)(*(int *)(puVar26 + 0xc) + uVar20 * 4) = uVar28;
                                        }
                                        else {
                                          if (uVar28 == 0x12) {
                                            uVar25 = 0xb;
                                            uVar6 = 7;
                                          }
                                          else {
                                            uVar25 = 3;
                                            uVar6 = uVar28 - 0xe;
                                          }
                                          *(undefined4 *)(unaff_r7 + 0x14) = uVar25;
                                          *(uint *)(unaff_r7 + 0x28) = uVar6 + uVar5;
                                          for (; uVar16 < *(uint *)(unaff_r7 + 0x28);
                                              uVar16 = uVar16 + 8) {
                                            if (*(int *)(unaff_r7 + 0x48) == 0)
                                            goto code_r0x0c0c39aa;
                                            bVar14 = *pbVar22;
                                            iVar15 = 0;
                                            *(int *)(unaff_r7 + 0x48) =
                                                 *(int *)(unaff_r7 + 0x48) + -1;
                                            uVar10 = uVar10 | (uint)bVar14 << (uVar16 & 0xff);
                                            pbVar22 = pbVar22 + 1;
                                          }
                                          uVar16 = uVar16 - *(uint *)(unaff_r7 + 0x28);
                                          uVar5 = uVar10 >> uVar5;
                                          uVar10 = uVar5 >> (uVar6 & 0xff);
                                          uVar5 = (uVar5 & *(uint *)(uVar6 * 4 + 0x2c63860c)) +
                                                  *(int *)(unaff_r7 + 0x14) + uVar20;
                                          if (uVar31 < uVar5) {
code_r0x0c0c3980:
                                            (**(code **)(unaff_r7 + 0xc4))
                                                      (*(undefined4 *)(unaff_r7 + 200));
                                            *puVar26 = 9;
                                            uVar25 = 0x2c6262a8;
                                            goto code_r0x0c0c351e;
                                          }
                                          if (uVar28 == 0x10) {
                                            if (uVar20 == 0) goto code_r0x0c0c3980;
                                            uVar25 = *(undefined4 *)
                                                      (*(int *)(puVar26 + 0xc) +
                                                      (uVar20 + 0x3fffffff) * 4);
                                          }
                                          else {
                                            uVar25 = 0;
                                          }
                                          do {
                                            *(undefined4 *)(*(int *)(puVar26 + 0xc) + uVar20 * 4) =
                                                 uVar25;
                                            uVar20 = uVar20 + 1;
                                          } while (uVar5 != uVar20);
                                          *(uint *)(puVar26 + 8) = uVar5;
                                        }
                                      }
                                      *(uint *)(unaff_r7 + 0x14) = uVar28 + 0x101;
                                      *(undefined4 *)(puVar26 + 0x14) = 0;
                                      *(undefined4 *)(unaff_r7 + 0xc) =
                                           *(undefined4 *)(puVar26 + 0xc);
                                      *(undefined4 *)(unaff_r7 + 8) =
                                           *(undefined4 *)(puVar26 + 0x24);
                                      *(undefined4 *)(unaff_r7 + 0x70) = 0;
                                      *(undefined4 *)(unaff_r7 + 0x60) = 9;
                                      *(undefined4 *)(unaff_r7 + 100) = 6;
                                      *(undefined4 *)(unaff_r7 + 4) =
                                           *(undefined4 *)(unaff_r7 + 0xc0);
                                      uVar25 = *(undefined4 *)(unaff_r7 + 200);
                                      unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar25)
                                      ;
                                      iVar19 = (**(code **)(unaff_r7 + 4))(uVar25,0x120,4);
                                      *(int *)(unaff_r7 + 0x28) = iVar19;
                                      if (iVar19 == 0) {
code_r0x0c0c3762:
                                        iVar19 = -4;
code_r0x0c0c3766:
                                        *(uint *)(puVar26 + 0x1c) = uVar16;
                                        *(uint *)(puVar26 + 0x20) = uVar10;
                                        *(undefined4 *)(unaff_r7 + 0xa4) =
                                             *(undefined4 *)(unaff_r7 + 0x48);
                                        iVar15 = *(int *)(unaff_r7 + 0xa0);
                                        *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                        *(byte **)(unaff_r7 + 0xa8) =
                                             pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar15);
                                        *(undefined1 **)(puVar26 + 0x34) = puVar4;
                                      }
                                      else {
                                        iVar19 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0xc),
                                                                 *(undefined4 *)(unaff_r7 + 0x14),
                                                                 0x101,0x2c637404);
                                        if (iVar19 == 0) {
                                          if (*(int *)(unaff_r7 + 0x60) == 0) {
code_r0x0c0c3a26:
                                            uVar7 = 0x2c637022;
code_r0x0c0c3a28:
                                            iVar19 = -3;
                                            *(undefined4 *)(unaff_r7 + 0xb8) = uVar7;
                                            goto code_r0x0c0c3a02;
                                          }
                                          iVar19 = func_0x0c0cc8bc(*(int *)(unaff_r7 + 0xc) +
                                                                   *(int *)(unaff_r7 + 0x14) * 4,
                                                                   *(int *)(unaff_r7 + 0x10) + 1,0,
                                                                   0x2c63738c);
                                          if (iVar19 != 0) {
                                            if (iVar19 == -3) {
                                              uVar7 = 0x2c637041;
                                              goto code_r0x0c0c39fe;
                                            }
                                            if (iVar19 != -5) {
                                              if (iVar19 == -4) goto code_r0x0c0c3a02;
                                              goto code_r0x0c0c38f2;
                                            }
                                            uVar7 = 0x2c63705e;
                                            goto code_r0x0c0c3a28;
                                          }
                                          if ((*(int *)(unaff_r7 + 100) == 0) &&
                                             (*(int *)(unaff_r7 + 0x14) != 0x101)) {
code_r0x0c0c38f2:
                                            uVar7 = 0x2c637077;
                                            goto code_r0x0c0c3a28;
                                          }
                                          (**(code **)(unaff_r7 + 0xc4))
                                                    (uVar25,*(undefined4 *)(unaff_r7 + 0x28));
                                        }
                                        else {
                                          if (iVar19 == -3) {
                                            uVar7 = 0x2c636fff;
code_r0x0c0c39fe:
                                            *(undefined4 *)(unaff_r7 + 0xb8) = uVar7;
                                          }
                                          else if (iVar19 != -4) goto code_r0x0c0c3a26;
code_r0x0c0c3a02:
                                          (**(code **)(unaff_r7 + 0xc4))
                                                    (uVar25,*(undefined4 *)(unaff_r7 + 0x28));
                                          if (iVar19 != 0) {
                                            if (iVar19 == -3) {
                                              uVar7 = *(undefined4 *)(puVar26 + 0xc);
                                              pcVar23 = *(code **)(unaff_r7 + 0xc4);
                                              goto code_r0x0c0c37ea;
                                            }
                                            goto code_r0x0c0c3766;
                                          }
                                        }
                                        *(undefined4 *)(unaff_r7 + 0x28) =
                                             *(undefined4 *)(unaff_r7 + 0x60);
                                        *(undefined4 *)(unaff_r7 + 0x14) =
                                             *(undefined4 *)(unaff_r7 + 100);
                                        *(undefined4 *)(unaff_r7 + 0x10) =
                                             *(undefined4 *)(unaff_r7 + 0x68);
                                        *(undefined4 *)(unaff_r7 + 0xc) =
                                             *(undefined4 *)(unaff_r7 + 0x6c);
                                        puVar29 = (undefined1 *)
                                                  (**(code **)(unaff_r7 + 4))(uVar25,1,0x1c);
                                        if (puVar29 != (undefined1 *)0x0) {
                                          uVar7 = *(undefined4 *)(unaff_r7 + 0x28);
                                          *puVar29 = (char)iVar19;
                                          puVar29[0x10] = (char)uVar7;
                                          puVar29[0x11] = (char)*(undefined4 *)(unaff_r7 + 0x14);
                                          *(undefined4 *)(puVar29 + 0x14) =
                                               *(undefined4 *)(unaff_r7 + 0x10);
                                          *(undefined4 *)(puVar29 + 0x18) =
                                               *(undefined4 *)(unaff_r7 + 0xc);
                                          *(undefined1 **)(puVar26 + 4) = puVar29;
                                          (**(code **)(unaff_r7 + 0xc4))
                                                    (uVar25,*(undefined4 *)(puVar26 + 0xc));
                                          *puVar26 = 6;
code_r0x0c0c3a9c:
                                          *(uint *)(puVar26 + 0x1c) = uVar16;
                                          *(uint *)(puVar26 + 0x20) = uVar10;
                                          *(undefined4 *)(unaff_r7 + 0xa4) =
                                               *(undefined4 *)(unaff_r7 + 0x48);
                                          iVar19 = *(int *)(unaff_r7 + 0xa0);
                                          *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                          *(byte **)(unaff_r7 + 0xa8) =
                                               pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
                                          puVar29 = *(undefined1 **)(puVar26 + 0x30);
                                          puVar30 = *(undefined1 **)(puVar26 + 4);
                                          if (puVar29 <= puVar4) {
                                            iVar19 = *(int *)(puVar26 + 0x2c);
                                          }
                                          else {
                                            iVar19 = (int)puVar29 - (int)puVar4;
                                          }
                                          *(undefined1 **)(puVar26 + 0x34) = puVar4;
                                          if (puVar29 <= puVar4) {
                                            puVar29 = (undefined1 *)(iVar19 - (int)puVar4);
                                          }
                                          else {
                                            puVar29 = (undefined1 *)(iVar19 + -1);
                                          }
                                          do {
                                            switch(*puVar30) {
                                            case 0:
                                              *(uint *)(puVar30 + 0xc) = (uint)(byte)puVar30[0x10];
                                              *(undefined4 *)(puVar30 + 8) =
                                                   *(undefined4 *)(puVar30 + 0x14);
                                              *puVar30 = 1;
                                            case 1:
                                              uVar20 = *(uint *)(puVar30 + 0xc);
                                              for (; uVar16 < uVar20; uVar16 = uVar16 + 8) {
                                                if (*(int *)(unaff_r7 + 0x48) == 0)
                                                goto code_r0x0c0c3d62;
                                                *(int *)(unaff_r7 + 0x48) =
                                                     *(int *)(unaff_r7 + 0x48) + -1;
                                                iVar15 = 0;
                                                uVar10 = uVar10 | (uint)*pbVar22 << (uVar16 & 0xff);
                                                pbVar22 = pbVar22 + 1;
                                              }
                                              uVar20 = uVar10 & *(uint *)(uVar20 * 4 + 0x2c63860c);
                                              iVar19 = *(int *)(puVar30 + 8) + uVar20 * 8;
                                              uVar20 = (uint)*(byte *)(*(int *)(puVar30 + 8) +
                                                                      uVar20 * 8);
                                              uVar10 = uVar10 >> (uint)*(byte *)(iVar19 + 1);
                                              uVar16 = uVar16 - *(byte *)(iVar19 + 1);
                                              if (uVar20 == 0) {
                                                *(undefined4 *)(puVar30 + 8) =
                                                     *(undefined4 *)(iVar19 + 4);
                                                iVar19 = 6;
                                              }
                                              else if ((int)(uVar20 << 0x1b) < 0) {
                                                *(uint *)(puVar30 + 8) = uVar20 & 0xf;
                                                *(undefined4 *)(puVar30 + 4) =
                                                     *(undefined4 *)(iVar19 + 4);
                                                iVar19 = 2;
                                              }
                                              else {
                                                if (-1 < (int)(uVar20 << 0x19)) {
                                                  *(uint *)(puVar30 + 0xc) = uVar20;
                                                  iVar19 = iVar19 + *(int *)(iVar19 + 4) * 8;
code_r0x0c0c3b72:
                                                  *(int *)(puVar30 + 8) = iVar19;
                                                  break;
                                                }
                                                if (-1 < (int)(uVar20 << 0x1a)) {
                                                  *puVar30 = 9;
                                                  uVar25 = 0x2c62634d;
code_r0x0c0c3b84:
                                                  *(undefined4 *)(unaff_r7 + 0xb8) = uVar25;
code_r0x0c0c3b88:
                                                  *(uint *)(puVar26 + 0x1c) = uVar16;
                                                  *(uint *)(puVar26 + 0x20) = uVar10;
                                                  *(undefined4 *)(unaff_r7 + 0xa4) =
                                                       *(undefined4 *)(unaff_r7 + 0x48);
                                                  iVar15 = *(int *)(unaff_r7 + 0xa0);
                                                  *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                                  *(byte **)(unaff_r7 + 0xa8) =
                                                       pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar15
                                                                 );
                                                  iVar15 = -3;
                                                  *(undefined1 **)(puVar26 + 0x34) = puVar4;
                                                  goto code_r0x0c0c3d88;
                                                }
                                                iVar19 = 7;
                                              }
code_r0x0c0c3b32:
                                              *puVar30 = (char)iVar19;
                                              break;
                                            case 2:
                                              uVar20 = *(uint *)(puVar30 + 8);
                                              for (; uVar16 < uVar20; uVar16 = uVar16 + 8) {
                                                if (*(int *)(unaff_r7 + 0x48) == 0)
                                                goto code_r0x0c0c3d62;
                                                *(int *)(unaff_r7 + 0x48) =
                                                     *(int *)(unaff_r7 + 0x48) + -1;
                                                iVar15 = 0;
                                                uVar10 = uVar10 | (uint)*pbVar22 << (uVar16 & 0xff);
                                                pbVar22 = pbVar22 + 1;
                                              }
                                              uVar16 = uVar16 - uVar20;
                                              uVar28 = uVar10 & *(uint *)(uVar20 * 4 + 0x2c63860c);
                                              uVar10 = uVar10 >> (uVar20 & 0xff);
                                              *(uint *)(puVar30 + 0xc) = (uint)(byte)puVar30[0x11];
                                              *(undefined4 *)(puVar30 + 8) =
                                                   *(undefined4 *)(puVar30 + 0x18);
                                              *(uint *)(puVar30 + 4) =
                                                   *(int *)(puVar30 + 4) + uVar28;
                                              *puVar30 = 3;
                                            case 3:
                                              uVar20 = *(uint *)(puVar30 + 0xc);
                                              for (; uVar16 < uVar20; uVar16 = uVar16 + 8) {
                                                if (*(int *)(unaff_r7 + 0x48) == 0)
                                                goto code_r0x0c0c3d62;
                                                *(int *)(unaff_r7 + 0x48) =
                                                     *(int *)(unaff_r7 + 0x48) + -1;
                                                iVar15 = 0;
                                                uVar10 = uVar10 | (uint)*pbVar22 << (uVar16 & 0xff);
                                                pbVar22 = pbVar22 + 1;
                                              }
                                              uVar20 = uVar10 & *(uint *)(uVar20 * 4 + 0x2c63860c);
                                              iVar19 = *(int *)(puVar30 + 8) + uVar20 * 8;
                                              uVar20 = (uint)*(byte *)(*(int *)(puVar30 + 8) +
                                                                      uVar20 * 8);
                                              uVar10 = uVar10 >> (uint)*(byte *)(iVar19 + 1);
                                              uVar16 = uVar16 - *(byte *)(iVar19 + 1);
                                              if (-1 < (int)(uVar20 << 0x1b)) {
                                                if (-1 < (int)(uVar20 << 0x19)) {
                                                  *(uint *)(puVar30 + 0xc) = uVar20;
                                                  iVar19 = iVar19 + *(int *)(iVar19 + 4) * 8;
                                                  goto code_r0x0c0c3b72;
                                                }
                                                *puVar30 = 9;
                                                uVar25 = 0x2c626337;
                                                goto code_r0x0c0c3b84;
                                              }
                                              *(uint *)(puVar30 + 8) = uVar20 & 0xf;
                                              *(undefined4 *)(puVar30 + 0xc) =
                                                   *(undefined4 *)(iVar19 + 4);
                                              iVar19 = 4;
                                              goto code_r0x0c0c3b32;
                                            case 4:
                                              uVar20 = *(uint *)(puVar30 + 8);
                                              for (; uVar16 < uVar20; uVar16 = uVar16 + 8) {
                                                if (*(int *)(unaff_r7 + 0x48) == 0)
                                                goto code_r0x0c0c3d62;
                                                *(int *)(unaff_r7 + 0x48) =
                                                     *(int *)(unaff_r7 + 0x48) + -1;
                                                iVar15 = 0;
                                                uVar10 = uVar10 | (uint)*pbVar22 << (uVar16 & 0xff);
                                                pbVar22 = pbVar22 + 1;
                                              }
                                              uVar16 = uVar16 - uVar20;
                                              uVar28 = uVar10 & *(uint *)(uVar20 * 4 + 0x2c63860c);
                                              uVar10 = uVar10 >> (uVar20 & 0xff);
                                              *puVar30 = 5;
                                              *(uint *)(puVar30 + 0xc) =
                                                   *(int *)(puVar30 + 0xc) + uVar28;
                                            case 5:
                                              uVar20 = *(uint *)(puVar26 + 0x28);
                                              *(int *)(unaff_r7 + 0x28) =
                                                   (int)puVar4 - *(int *)(puVar30 + 0xc);
                                              while (puVar11 = puVar4,
                                                    *(uint *)(unaff_r7 + 0x28) < uVar20) {
                                                *(uint *)(unaff_r7 + 0x28) =
                                                     *(int *)(unaff_r7 + 0x28) +
                                                     (*(int *)(puVar26 + 0x2c) - uVar20);
                                              }
                                              while (iVar19 = *(int *)(puVar30 + 4),
                                                    puVar4 = puVar11, iVar19 != 0) {
                                                if (puVar29 == (undefined1 *)0x0) {
                                                  if (*(undefined1 **)(puVar26 + 0x2c) == puVar11) {
                                                    puVar29 = *(undefined1 **)(puVar26 + 0x30);
                                                    puVar4 = *(undefined1 **)(puVar26 + 0x28);
                                                    if (puVar29 != puVar4) {
                                                      if (puVar4 < puVar29) {
                                                        puVar29 = puVar29 + (-1 - (int)puVar4);
                                                      }
                                                      else {
                                                        puVar29 = puVar11 + -(int)puVar4;
                                                      }
                                                      puVar11 = puVar4;
                                                      if (puVar29 != (undefined1 *)0x0)
                                                      goto code_r0x0c0c3da8;
                                                    }
                                                  }
                                                  *(undefined1 **)(puVar26 + 0x34) = puVar11;
                                                  iVar15 = func_0x0c0ccbf8(puVar26,unaff_r7 + 0xa0,
                                                                           iVar15);
                                                  puVar11 = *(undefined1 **)(puVar26 + 0x30);
                                                  puVar4 = *(undefined1 **)(puVar26 + 0x34);
                                                  if (puVar4 < puVar11) {
                                                    puVar29 = puVar11 + (-1 - (int)puVar4);
                                                  }
                                                  else {
                                                    puVar29 = *(undefined1 **)(puVar26 + 0x2c) +
                                                              -(int)puVar4;
                                                  }
                                                  if ((puVar4 == *(undefined1 **)(puVar26 + 0x2c))
                                                     && (puVar24 = *(undefined1 **)(puVar26 + 0x28),
                                                        puVar11 != puVar24)) {
                                                    if (puVar24 < puVar11) {
                                                      puVar29 = puVar11 + (-1 - (int)puVar24);
                                                      puVar4 = puVar24;
                                                    }
                                                    else {
                                                      puVar29 = puVar4 + -(int)puVar24;
                                                      puVar4 = puVar24;
                                                    }
                                                  }
                                                  if (puVar29 == (undefined1 *)0x0)
                                                  goto code_r0x0c0c3d22;
                                                }
code_r0x0c0c3da8:
                                                iVar15 = 0;
                                                puVar24 = *(undefined1 **)(unaff_r7 + 0x28) + 1;
                                                puVar29 = puVar29 + -1;
                                                puVar11 = puVar4 + 1;
                                                *puVar4 = **(undefined1 **)(unaff_r7 + 0x28);
                                                if (puVar24 == *(undefined1 **)(puVar26 + 0x2c)) {
                                                  puVar24 = *(undefined1 **)(puVar26 + 0x28);
                                                }
                                                *(int *)(puVar30 + 4) = *(int *)(puVar30 + 4) + -1;
                                                *(undefined1 **)(unaff_r7 + 0x28) = puVar24;
                                              }
                                              goto code_r0x0c0c3b32;
                                            case 6:
                                              if (puVar29 == (undefined1 *)0x0) {
                                                puVar24 = *(undefined1 **)(puVar26 + 0x2c);
                                                puVar11 = puVar4;
                                                if (puVar4 == puVar24) {
                                                  puVar29 = *(undefined1 **)(puVar26 + 0x30);
                                                  puVar4 = *(undefined1 **)(puVar26 + 0x28);
                                                  puVar11 = puVar24;
                                                  if (puVar29 != puVar4) {
                                                    if (puVar4 < puVar29) {
                                                      puVar29 = puVar29 + (-1 - (int)puVar4);
                                                    }
                                                    else {
                                                      puVar29 = puVar24 + -(int)puVar4;
                                                    }
                                                    puVar11 = puVar4;
                                                    if (puVar29 != (undefined1 *)0x0)
                                                    goto code_r0x0c0c3e38;
                                                  }
                                                }
                                                *(undefined1 **)(puVar26 + 0x34) = puVar11;
                                                iVar15 = func_0x0c0ccbf8(puVar26,unaff_r7 + 0xa0,
                                                                         iVar15);
                                                puVar11 = *(undefined1 **)(puVar26 + 0x30);
                                                puVar4 = *(undefined1 **)(puVar26 + 0x34);
                                                if (puVar4 < puVar11) {
                                                  puVar29 = puVar11 + (-1 - (int)puVar4);
                                                }
                                                else {
                                                  puVar29 = *(undefined1 **)(puVar26 + 0x2c) +
                                                            -(int)puVar4;
                                                }
                                                if ((puVar4 == *(undefined1 **)(puVar26 + 0x2c)) &&
                                                   (puVar24 = *(undefined1 **)(puVar26 + 0x28),
                                                   puVar11 != puVar24)) {
                                                  if (puVar24 < puVar11) {
                                                    puVar29 = puVar11 + (-1 - (int)puVar24);
                                                    puVar4 = puVar24;
                                                  }
                                                  else {
                                                    puVar29 = puVar4 + -(int)puVar24;
                                                    puVar4 = puVar24;
                                                  }
                                                }
                                                if (puVar29 != (undefined1 *)0x0)
                                                goto code_r0x0c0c3e38;
code_r0x0c0c3d22:
                                                *(uint *)(puVar26 + 0x1c) = uVar16;
                                                *(uint *)(puVar26 + 0x20) = uVar10;
                                                *(undefined4 *)(unaff_r7 + 0xa4) =
                                                     *(undefined4 *)(unaff_r7 + 0x48);
                                                iVar19 = *(int *)(unaff_r7 + 0xa0);
                                                *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                                *(byte **)(unaff_r7 + 0xa8) =
                                                     pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
                                                *(undefined1 **)(puVar26 + 0x34) = puVar4;
                                                goto code_r0x0c0c3d88;
                                              }
code_r0x0c0c3e38:
                                              iVar15 = 0;
                                              *puVar4 = (char)*(undefined4 *)(puVar30 + 8);
                                              puVar29 = puVar29 + -1;
                                              *puVar30 = 0;
                                              puVar4 = puVar4 + 1;
                                              break;
                                            case 7:
                                              goto code_r0x0c0c3e54;
                                            case 8:
                                              goto code_r0x0c0c3ea4;
                                            case 9:
                                              goto code_r0x0c0c3b88;
                                            default:
                                              *(uint *)(puVar26 + 0x1c) = uVar16;
                                              *(uint *)(puVar26 + 0x20) = uVar10;
                                              *(undefined4 *)(unaff_r7 + 0xa4) =
                                                   *(undefined4 *)(unaff_r7 + 0x48);
                                              iVar15 = *(int *)(unaff_r7 + 0xa0);
                                              *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                              *(byte **)(unaff_r7 + 0xa8) =
                                                   pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar15);
                                              iVar15 = -2;
                                              *(undefined1 **)(puVar26 + 0x34) = puVar4;
                                              goto code_r0x0c0c3d88;
                                            }
                                          } while( true );
                                        }
code_r0x0c0c346e:
                                        *(uint *)(puVar26 + 0x1c) = uVar16;
                                        *(uint *)(puVar26 + 0x20) = uVar10;
                                        *(undefined4 *)(unaff_r7 + 0xa4) =
                                             *(undefined4 *)(unaff_r7 + 0x48);
                                        iVar15 = *(int *)(unaff_r7 + 0xa0);
                                        *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                        *(byte **)(unaff_r7 + 0xa8) =
                                             pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar15);
                                        iVar19 = -4;
                                        *(undefined1 **)(puVar26 + 0x34) = puVar4;
                                      }
                                      goto code_r0x0c0c35f8;
                                    case 6:
                                      goto code_r0x0c0c3a9c;
                                    case 7:
                                      goto code_r0x0c0c3f32;
                                    case 8:
                                      goto code_r0x0c0c3f78;
                                    case 9:
                                      goto code_r0x0c0c3522;
                                    default:
                                      *(uint *)(puVar26 + 0x1c) = uVar16;
                                      *(uint *)(puVar26 + 0x20) = uVar10;
                                      *(undefined4 *)(unaff_r7 + 0xa4) =
                                           *(undefined4 *)(unaff_r7 + 0x48);
                                      iVar15 = *(int *)(unaff_r7 + 0xa0);
                                      *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                      *(byte **)(unaff_r7 + 0xa8) =
                                           pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar15);
                                      iVar19 = -2;
                                      *(undefined1 **)(puVar26 + 0x34) = puVar4;
                                      goto code_r0x0c0c35f8;
                                    }
code_r0x0c0c351e:
                                    *(undefined4 *)(unaff_r7 + 0xb8) = uVar25;
code_r0x0c0c3522:
                                    *(uint *)(puVar26 + 0x20) = uVar10;
code_r0x0c0c34be:
                                    uVar25 = *(undefined4 *)(unaff_r7 + 0x48);
                                    *(uint *)(puVar26 + 0x1c) = uVar16;
                                    *(undefined4 *)(unaff_r7 + 0xa4) = uVar25;
                                    iVar15 = *(int *)(unaff_r7 + 0xa0);
                                    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                    *(byte **)(unaff_r7 + 0xa8) =
                                         pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar15);
                                    iVar19 = -3;
                                    *(undefined1 **)(puVar26 + 0x34) = puVar4;
                                    goto code_r0x0c0c35f8;
                                  case 8:
                                    goto code_r0x0c0c4000;
                                  case 9:
                                    goto code_r0x0c0c4036;
                                  case 10:
                                    goto code_r0x0c0c4070;
                                  case 0xb:
                                    goto code_r0x0c0c40aa;
                                  case 0xc:
                                    goto code_r0x0c0c40ee;
                                  case 0xd:
                                    iVar15 = -3;
                                    goto LAB_0c0c31c4;
                                  default:
                                    break;
                                  }
                                }
                              }
                              iVar15 = -2;
                              goto LAB_0c0c31c4;
                            }
LAB_0c0c310c:
                            iVar15 = 6;
                            goto LAB_0c0c31e8;
                          }
                          func_0x0c4349f0();
                          goto LAB_0c0c305c;
                        }
                      }
                    }
                    else {
                      uVar25 = *(undefined4 *)(unaff_r7 + 0x84);
                      puVar17 = *(undefined4 **)(unaff_r7 + 0x34);
                      *puVar17 = *(undefined4 *)(unaff_r7 + 0x3c);
                      puVar17[1] = uVar25;
                      puVar17[5] = 0;
                      puVar17[6] = 0;
                      puVar17[2] = 0;
                      puVar17[8] = 0;
                      puVar17[7] = *(undefined4 *)(iVar21 + 0x1c);
                      puVar17[6] = &UNK_0c13e9a9;
                      FUN_0c0b6ac8(*(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 0x68),
                                   (uint)(*(int *)(*(int *)(unaff_r7 + 0x44) + 8) << 0x15) >> 0x1f);
                      iVar21 = *(int *)(unaff_r7 + 0x44);
                      *(undefined4 *)(iVar21 + 0x68) = *(undefined4 *)(unaff_r7 + 0x34);
                      *(uint *)(*(int *)(unaff_r7 + 0x44) + 8) = *(uint *)(iVar21 + 8) & 0xfffffbff;
                    }
                  }
                }
                else {
LAB_0c0c2ed6:
                  *(undefined4 *)(unaff_r7 + 0x5c) = 8;
                }
              }
            }
          }
          else {
            *(undefined4 *)(unaff_r7 + 0x30) = 0;
          }
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
LAB_0c0c4126:
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
        }
LAB_0c0c2eda:
        FUN_0c0b66ba(iVar3,*(undefined4 *)(unaff_r7 + 0x24));
        FUN_0c0b66ba(iVar3,*(undefined4 *)(unaff_r7 + 0x30));
        if (*(int *)(unaff_r7 + 0x5c) != 0) {
          FUN_0c0b66ba(iVar3,*(undefined4 *)(unaff_r7 + 0x3c));
          FUN_0c0b619a(*(undefined4 *)(unaff_r7 + 0x34));
          FUN_0c0b66ba(iVar3,*(undefined4 *)(unaff_r7 + 0x34));
        }
        unaff_r6 = *(int *)(unaff_r7 + 0x5c);
      }
    }
    else {
      if (iVar3 != 0x774f4632) {
        if (((((iVar3 != 0x10000) && (iVar3 != 0x74746366)) && (iVar3 != 0x4f54544f)) &&
            ((iVar3 != 0x74727565 && (iVar3 != 0x74797031)))) &&
           ((iVar3 != -0x5a949d9c && ((iVar3 != -0x5a938c8c && (iVar3 != 0x20000)))))) {
          return 2;
        }
        iVar15 = *(int *)(unaff_r7 + 0x44);
        *(undefined4 *)(iVar15 + 0x84) = 0x74746366;
        uVar7 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        if (iVar3 == 0x74746366) {
          unaff_r6 = FUN_0c0b6de8(iVar21,0x2c638d2c,iVar15 + 0x84);
          *(int *)(unaff_r7 + 0x58) = unaff_r6;
          if (unaff_r6 == 0) {
            uVar10 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x8c);
            if (uVar10 == 0) {
              return 8;
            }
            if (*(uint *)(iVar21 + 4) >> 5 < uVar10) {
              return 10;
            }
            uVar25 = FUN_0c0b6396(uVar7,4,0);
            iVar3 = *(int *)(unaff_r7 + 0x44);
            unaff_r6 = *(int *)(unaff_r7 + 0x58);
            *(undefined4 *)(iVar3 + 0x90) = uVar25;
            if (unaff_r6 == 0) {
              unaff_r6 = FUN_0c0b6cf8(iVar21,*(int *)(iVar3 + 0x8c) << 2);
              *(int *)(unaff_r7 + 0x58) = unaff_r6;
              if (unaff_r6 == 0) {
                for (; unaff_r6 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c);
                    unaff_r6 = unaff_r6 + 1) {
                  iVar3 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x90);
                  uVar25 = FUN_0c0b626c(iVar21);
                  *(undefined4 *)(iVar3 + unaff_r6 * 4) = uVar25;
                }
                FUN_0c0b6dca(iVar21);
LAB_0c0c42ea:
                unaff_r6 = *(int *)(unaff_r7 + 0x58);
              }
            }
          }
        }
        else {
          iVar3 = *(int *)(unaff_r7 + 0x44);
          *(undefined4 *)(iVar3 + 0x88) = 0x10000;
          *(undefined4 *)(iVar3 + 0x8c) = 1;
          puVar17 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar7,4,unaff_r7 + 0x58);
          unaff_r6 = *(int *)(unaff_r7 + 0x58);
          *(undefined4 **)(*(int *)(unaff_r7 + 0x44) + 0x90) = puVar17;
          if (unaff_r6 == 0) {
            *puVar17 = uVar25;
            goto LAB_0c0c42ea;
          }
        }
        break;
      }
      unaff_r6 = FUN_0c0b61a8(iVar21,uVar25);
      *(int *)(unaff_r7 + 0x58) = unaff_r6;
      if (unaff_r6 != 0) break;
      unaff_r6 = FUN_0c0c0eb8(iVar21,*(undefined4 *)(unaff_r7 + 0x44),unaff_r7 + 0x4c,
                              unaff_r7 + 0x54);
    }
    *(int *)(unaff_r7 + 0x58) = unaff_r6;
  }
  *(int *)(unaff_r7 + 0x74) = unaff_r6;
  if (unaff_r6 != 0) {
    return unaff_r6;
  }
  uVar10 = *(uint *)(unaff_r7 + 0x4c);
  uVar16 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f) & 0xffff;
  if ((int)uVar10 < 0) {
    uVar16 = uVar16 - 1;
  }
  if ((int)uVar16 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c)) {
LAB_0c0c425e:
    iVar21 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
    iVar3 = FUN_0c0b61a8(iVar21,*(undefined4 *)
                                 (*(int *)(*(int *)(unaff_r7 + 0x44) + 0x90) + uVar16 * 4));
    *(int *)(unaff_r7 + 0x74) = iVar3;
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*(int *)(unaff_r7 + 0x2c) + 0x58))(*(undefined4 *)(unaff_r7 + 0x44),iVar21)
    ;
    *(int *)(unaff_r7 + 0x74) = iVar3;
    if (iVar3 != 0) {
      return iVar3;
    }
    uVar25 = *(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 100);
    iVar3 = *(int *)(unaff_r7 + 0x4c);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    *(int *)(unaff_r7 + 0x38) = iVar3 >> 0x10;
    iVar3 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                      (*(undefined4 *)(unaff_r7 + 0x44),0x66766172,iVar21,unaff_r7 + 0xa0);
    if ((((iVar3 == 0) && (0x13 < *(uint *)(unaff_r7 + 0xa0))) &&
        (iVar3 = FUN_0c0b631c(iVar21,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) &&
       (iVar15 = FUN_0c0b62d2(iVar21,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) {
      iVar19 = FUN_0c0b61cc(iVar21,2);
      *(int *)(unaff_r7 + 0x74) = iVar19;
      if ((iVar19 != 0) ||
         (uVar10 = FUN_0c0b62d2(iVar21,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))
      goto LAB_0c0c42b4;
      uVar7 = FUN_0c0b62d2(iVar21,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
      if ((*(int *)(unaff_r7 + 0x74) != 0) ||
         ((uVar16 = FUN_0c0b62d2(iVar21,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0 ||
          (iVar19 = FUN_0c0b62d2(iVar21,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))))
      goto LAB_0c0c42b4;
      if ((((((iVar3 != 0x10000) || (*(int *)(unaff_r7 + 0x40) != 0x14)) || (uVar10 == 0)) ||
           ((0x3ffe < uVar10 || ((iVar19 != (uVar10 + 1) * 4 && (iVar19 != (uVar10 + 1) * 4 + 2)))))
           ) || (0x7eff < uVar16)) ||
         (*(uint *)(unaff_r7 + 0xa0) < iVar19 * uVar16 + uVar10 * 0x14 + iVar15)) goto LAB_0c0c42c0;
      *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) =
           *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) | 1;
    }
    else {
LAB_0c0c42b4:
      iVar19 = 0;
      uVar10 = 0;
      iVar15 = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
LAB_0c0c42c0:
      uVar16 = 0;
    }
    if ((*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) & 1) == 0) {
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      uVar7 = 0;
    }
    else {
      iVar3 = uVar10 << 2;
      uVar7 = lv_chart_get_point_pos_by_id(uVar25,iVar3,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x48) = uVar7;
      if (*(int *)(unaff_r7 + 0x74) == 0) {
        uVar7 = lv_chart_get_point_pos_by_id(uVar25,iVar3,unaff_r7 + 0x74);
        if (*(int *)(unaff_r7 + 0x74) == 0) {
          iVar15 = *(int *)(iVar21 + 8) + iVar15;
          *(int *)(unaff_r7 + 0x3c) = iVar15;
          iVar15 = iVar15 + -8;
          for (uVar20 = 0; uVar20 < uVar10; uVar20 = uVar20 + 1) {
            *(int *)(unaff_r7 + 0x34) = iVar15;
            uVar8 = FUN_0c0b61da(iVar21,iVar15,*(int *)(unaff_r7 + 0x48) + uVar20 * 4,4);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar8;
            iVar15 = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x40);
          }
          iVar15 = uVar10 * *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c) + -0xc;
          for (uVar10 = 0; uVar10 < uVar16; uVar10 = uVar10 + 1) {
            uVar8 = FUN_0c0b61da(iVar21,iVar15,uVar7,iVar3);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar8;
            iVar9 = func_0x0c06674e(*(undefined4 *)(unaff_r7 + 0x48),uVar7,iVar3);
            if (iVar9 == 0) goto LAB_0c0c4482;
            iVar15 = iVar15 + iVar19;
          }
          if (uVar16 == uVar10) {
            uVar16 = uVar16 + 1 & 0xffff;
          }
        }
      }
      else {
        uVar7 = 0;
      }
    }
LAB_0c0c4482:
    FUN_0c0b66ba(uVar25,*(undefined4 *)(unaff_r7 + 0x48));
    FUN_0c0b66ba(uVar25,uVar7);
    iVar3 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                      (*(undefined4 *)(unaff_r7 + 0x44),0x676c7966,iVar21,0);
    if (((iVar3 != 0) &&
        (iVar3 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                           (*(undefined4 *)(unaff_r7 + 0x44),0x43464632,iVar21,0), iVar3 != 0)) &&
       (iVar3 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                          (*(undefined4 *)(unaff_r7 + 0x44),0x43464620,iVar21,0), iVar3 == 0)) {
      uVar16 = 0;
    }
    iVar3 = *(int *)(unaff_r7 + 0x4c);
    if ((int)uVar16 < *(int *)(unaff_r7 + 0x38)) {
      if (-1 < iVar3) goto LAB_0c0c44dc;
      uVar16 = 0;
    }
    iVar21 = *(int *)(unaff_r7 + 0x44);
    piVar12 = *(int **)(unaff_r7 + 0x44);
    *(uint *)(iVar21 + 0xc) = uVar16 << 0x10;
    iVar21 = *(int *)(iVar21 + 0x8c);
    piVar12[1] = iVar3;
    iVar3 = *(int *)(unaff_r7 + 0x74);
    if (*(int *)(unaff_r7 + 0x54) != 0) {
      iVar21 = *(int *)(unaff_r7 + 0x54);
    }
    *piVar12 = iVar21;
  }
  else {
    if ((int)uVar10 < 0) {
      uVar16 = 0;
      goto LAB_0c0c425e;
    }
LAB_0c0c44dc:
    iVar3 = 6;
  }
  return iVar3;
code_r0x0c0c3e54:
  if (7 < uVar16) {
    uVar16 = uVar16 - 8;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
    pbVar22 = pbVar22 + -1;
  }
  *(undefined1 **)(puVar26 + 0x34) = puVar4;
  iVar15 = func_0x0c0ccbf8(puVar26,unaff_r7 + 0xa0,iVar15);
  puVar4 = *(undefined1 **)(puVar26 + 0x34);
  if (puVar4 == *(undefined1 **)(puVar26 + 0x30)) {
    *puVar30 = 8;
code_r0x0c0c3ea4:
    *(uint *)(puVar26 + 0x1c) = uVar16;
    *(uint *)(puVar26 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar15 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
    *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar15);
    iVar15 = 1;
    *(undefined1 **)(puVar26 + 0x34) = puVar4;
  }
  else {
    *(uint *)(puVar26 + 0x1c) = uVar16;
    *(uint *)(puVar26 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar19 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
    *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
  }
code_r0x0c0c3d88:
  iVar19 = func_0x0c0ccbf8(puVar26,unaff_r7 + 0xa0,iVar15);
  if (iVar19 != 1) goto code_r0x0c0c35f8;
  (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200),*(undefined4 *)(puVar26 + 4));
  puVar29 = *(undefined1 **)(puVar26 + 0x30);
  puVar4 = *(undefined1 **)(puVar26 + 0x34);
  pbVar22 = *(byte **)(unaff_r7 + 0xa0);
  uVar16 = *(uint *)(puVar26 + 0x1c);
  uVar10 = *(uint *)(puVar26 + 0x20);
  bVar32 = puVar29 <= puVar4;
  if (bVar32) {
    puVar29 = *(undefined1 **)(puVar26 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (bVar32) {
    iVar15 = -(int)puVar4;
  }
  else {
    iVar15 = -1 - (int)puVar4;
  }
  puVar29 = puVar29 + iVar15;
  if (*(int *)(puVar26 + 0x18) != 0) {
    iVar15 = 0;
    *puVar26 = 7;
    goto code_r0x0c0c3f32;
  }
  *puVar26 = 0;
code_r0x0c0c365c:
  iVar15 = 0;
  goto code_r0x0c0c33dc;
code_r0x0c0c3d62:
  *(uint *)(puVar26 + 0x1c) = uVar16;
  *(uint *)(puVar26 + 0x20) = uVar10;
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
  iVar19 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar22;
  *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
  *(undefined1 **)(puVar26 + 0x34) = puVar4;
  goto code_r0x0c0c3d88;
code_r0x0c0c3f32:
  *(undefined1 **)(puVar26 + 0x34) = puVar4;
  iVar19 = func_0x0c0ccbf8(puVar26,unaff_r7 + 0xa0,iVar15);
  puVar4 = *(undefined1 **)(puVar26 + 0x34);
  if (puVar4 == *(undefined1 **)(puVar26 + 0x30)) {
    *puVar26 = 8;
code_r0x0c0c3f78:
    *(uint *)(puVar26 + 0x1c) = uVar16;
    *(uint *)(puVar26 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar15 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
    *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar15);
    iVar19 = 1;
    *(undefined1 **)(puVar26 + 0x34) = puVar4;
  }
  else {
    *(uint *)(puVar26 + 0x1c) = uVar16;
    *(uint *)(puVar26 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar15 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
    *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar15);
  }
code_r0x0c0c35f8:
  iVar15 = func_0x0c0ccbf8(puVar26,unaff_r7 + 0xa0,iVar19);
  if (iVar15 != -3) {
    if (iVar15 == 0) {
      iVar15 = -5;
      goto LAB_0c0c31c4;
    }
    if (iVar15 != 1) goto LAB_0c0c31c4;
    func_0x0c0cccbc(*(undefined4 *)(*(int *)(unaff_r7 + 0xbc) + 0x14),unaff_r7 + 0xa0,
                    *(int *)(unaff_r7 + 0xbc) + 4);
    pbVar22 = *(byte **)(unaff_r7 + 0xbc);
    if (*(int *)(pbVar22 + 0xc) != 0) {
      bVar14 = 0xc;
      goto code_r0x0c0c32a0;
    }
    iVar15 = -5;
    *pbVar22 = 8;
code_r0x0c0c4000:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    iVar15 = -5;
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    pbVar22 = *(byte **)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar22 + 1;
    puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
    *(uint *)(puVar4 + 8) = (uint)*pbVar22 << 0x18;
    *puVar4 = 9;
code_r0x0c0c4036:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar22 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar22 + 1;
    puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
    iVar15 = -5;
    *(uint *)(puVar4 + 8) = *(int *)(puVar4 + 8) + (uint)*pbVar22 * 0x10000;
    *puVar4 = 10;
code_r0x0c0c4070:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar22 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar22 + 1;
    puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
    iVar15 = -5;
    *(uint *)(puVar4 + 8) = *(int *)(puVar4 + 8) + (uint)*pbVar22 * 0x100;
    *puVar4 = 0xb;
code_r0x0c0c40aa:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar18 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
    pbVar22 = *(byte **)(unaff_r7 + 0xbc);
    iVar15 = (uint)*pbVar18 + *(int *)(pbVar22 + 8);
    *(int *)(pbVar22 + 8) = iVar15;
    if (iVar15 != *(int *)(pbVar22 + 4)) {
      *pbVar22 = 0xd;
      uVar25 = 0x2c626369;
      goto code_r0x0c0c323a;
    }
    *pbVar22 = 0xc;
code_r0x0c0c40ee:
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xb4);
    iVar15 = func_0x0c0ccd06(unaff_r7 + 0xa0);
    goto code_r0x0c0c31cc;
  }
  puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
  *puVar4 = 0xd;
  *(undefined4 *)(puVar4 + 4) = 0;
  goto code_r0x0c0c3192;
code_r0x0c0c39aa:
  *(uint *)(puVar26 + 0x1c) = uVar16;
  *(uint *)(puVar26 + 0x20) = uVar10;
  uVar25 = *(undefined4 *)(unaff_r7 + 0x48);
  iVar19 = iVar15;
code_r0x0c0c354a:
  *(undefined4 *)(unaff_r7 + 0xa4) = uVar25;
  iVar15 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar22;
  *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar15);
  *(undefined1 **)(puVar26 + 0x34) = puVar4;
  goto code_r0x0c0c35f8;
code_r0x0c0c3206:
  if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
  *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
  *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
  pbVar18 = *(byte **)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
  bVar14 = *pbVar18;
  *(uint *)(pbVar22 + 4) = (uint)bVar14;
  if ((bVar14 & 0xf) == 8) {
    if (*(uint *)(pbVar22 + 0x10) < (bVar14 >> 4) + 8) {
      *pbVar22 = 0xd;
      uVar25 = 0x2c6261fa;
    }
    else {
      iVar15 = -5;
      *pbVar22 = 1;
code_r0x0c0c325e:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar18 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
      uVar10 = (uint)*pbVar18;
      if ((uVar10 + *(int *)(pbVar22 + 4) * 0x100) * -0x42108421 < 0x8421085) {
        if ((int)(uVar10 << 0x1a) < 0) goto code_r0x0c0c32a4;
        bVar14 = 7;
code_r0x0c0c32a0:
        *pbVar22 = bVar14;
        goto code_r0x0c0c318e;
      }
      *pbVar22 = 0xd;
      uVar25 = 0x2c6261c8;
    }
  }
  else {
    *pbVar22 = 0xd;
    uVar25 = 0x2c6261df;
  }
code_r0x0c0c323a:
  *(undefined4 *)(unaff_r7 + 0xb8) = uVar25;
  pbVar22[4] = 5;
  pbVar22[5] = 0;
  pbVar22[6] = 0;
  pbVar22[7] = 0;
  goto code_r0x0c0c318e;
code_r0x0c0c32a4:
  iVar15 = -5;
  *pbVar22 = 2;
code_r0x0c0c32ac:
  if (*(int *)(unaff_r7 + 0xa4) != 0) {
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    iVar15 = -5;
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    pbVar18 = *(byte **)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
    *(uint *)(pbVar22 + 8) = (uint)*pbVar18 << 0x18;
    *pbVar22 = 3;
code_r0x0c0c32dc:
    if (*(int *)(unaff_r7 + 0xa4) != 0) {
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      iVar15 = -5;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar18 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
      *(uint *)(pbVar22 + 8) = *(int *)(pbVar22 + 8) + (uint)*pbVar18 * 0x10000;
      *pbVar22 = 4;
code_r0x0c0c3312:
      if (*(int *)(unaff_r7 + 0xa4) != 0) {
        *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
        iVar15 = -5;
        *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
        pbVar18 = *(byte **)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
        *(uint *)(pbVar22 + 8) = *(int *)(pbVar22 + 8) + (uint)*pbVar18 * 0x100;
        *pbVar22 = 5;
code_r0x0c0c3348:
        if (*(int *)(unaff_r7 + 0xa4) != 0) {
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          iVar15 = 2;
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          pbVar18 = *(byte **)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
          iVar19 = (uint)*pbVar18 + *(int *)(pbVar22 + 8);
          *(int *)(pbVar22 + 8) = iVar19;
          *(int *)(unaff_r7 + 0xd0) = iVar19;
          *pbVar22 = 6;
        }
      }
    }
  }
LAB_0c0c31c4:
  func_0x0c0ccd06(unaff_r7 + 0xa0);
code_r0x0c0c31cc:
  if (iVar15 == -4) {
    iVar15 = 0x40;
  }
  else if (iVar15 == -5) {
    iVar15 = 10;
  }
  else {
    iVar15 = (uint)(iVar15 == -3) << 3;
  }
LAB_0c0c31e8:
  *(int *)(unaff_r7 + 0x5c) = iVar15;
  if (iVar15 == 0) {
    if (*(int *)(*(int *)(unaff_r7 + 0x40) + 0xc) == *(int *)(unaff_r7 + 0x1c)) {
LAB_0c0c305c:
      FUN_0c0b6dca(iVar21);
      for (uVar10 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                    *(int *)(*(int *)(unaff_r7 + 0x40) + 0xc); (uVar10 & 3) != 0;
          uVar10 = uVar10 + 1) {
        *(undefined1 *)(*(int *)(unaff_r7 + 0x3c) + uVar10) = 0;
      }
      *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
      *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + 0x10;
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 0x18;
      goto LAB_0c0c2e2c;
    }
    *(undefined4 *)(unaff_r7 + 0x5c) = 8;
  }
  FUN_0c0b6dca(iVar21);
  goto LAB_0c0c2eda;
}


