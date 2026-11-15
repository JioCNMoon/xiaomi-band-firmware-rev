//  @ 0xc0c2cf6  (thumb)

uint FUN_0c0c2cf6(undefined1 *param_1,undefined1 param_2,int param_3,uint param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  int *piVar12;
  undefined1 uVar13;
  byte bVar14;
  uint uVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  int iVar18;
  uint uVar19;
  byte *pbVar20;
  code *pcVar21;
  undefined1 *puVar22;
  uint unaff_r4;
  undefined1 *puVar23;
  int iVar24;
  uint *puVar25;
  uint uVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  uint unaff_r6;
  uint uVar29;
  int unaff_r7;
  int iVar30;
  bool bVar31;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  uint uStack00000000;
  int iStack00000004;
  
code_r0x0c0c2cf6:
  *param_1 = param_2;
  param_3 = param_3 << (unaff_r4 & 0xff);
  param_1[1] = (char)*(undefined2 *)(unaff_r7 + 0x7a);
  iVar18 = param_4 * 0x10 - param_3;
  param_1[2] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x78) >> 8);
  param_1[3] = (char)*(undefined4 *)(unaff_r7 + 0x78);
  param_1[4] = (char)((ushort)*(undefined2 *)(unaff_r7 + 0x80) >> 8);
  uVar1 = *(undefined2 *)(unaff_r7 + 0x80);
  param_1[7] = (char)param_3;
  param_1[5] = (char)uVar1;
  param_1[8] = (char)(unaff_r4 >> 8);
  param_1[6] = (char)((uint)param_3 >> 8);
  param_1[9] = (char)unaff_r4;
  param_1[10] = (char)((uint)iVar18 >> 8);
  param_1[0xb] = (char)iVar18;
  iVar18 = (int)((ulonglong)unaff_d8 >> 0x20);
  uStack00000000 = unaff_r6;
  iStack00000004 = unaff_r7 + 0x5c;
  uVar3 = FUN_0c0b6396(iVar18,0x18,unaff_r6,*(undefined2 *)(unaff_r7 + 0x80));
  *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
  if (*(int *)(unaff_r7 + 0x5c) == 0) {
    uStack00000000 = unaff_r6;
    iStack00000004 = unaff_r7 + 0x5c;
    uVar3 = FUN_0c0b6396(iVar18,4,unaff_r6,*(undefined2 *)(unaff_r7 + 0x80));
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    if (*(int *)(unaff_r7 + 0x5c) == 0) {
      iVar24 = (int)unaff_d8;
      iVar4 = FUN_0c0b6cf8(iVar24,(uint)*(ushort *)(unaff_r7 + 0x80) * 0x14);
      *(int *)(unaff_r7 + 0x5c) = iVar4;
      if (iVar4 == 0) {
        *(uint **)(unaff_r7 + 0x40) = *(uint **)(unaff_r7 + 0x24);
        puVar25 = *(uint **)(unaff_r7 + 0x24);
        uVar10 = unaff_r6;
        for (; (int)unaff_r6 < (int)(uint)*(ushort *)(unaff_r7 + 0x80); unaff_r6 = unaff_r6 + 1) {
          uVar15 = FUN_0c0b626c(iVar24);
          *puVar25 = uVar15;
          uVar15 = FUN_0c0b626c(iVar24);
          puVar25[1] = uVar15;
          uVar15 = FUN_0c0b626c(iVar24);
          puVar25[2] = uVar15;
          uVar15 = FUN_0c0b626c(iVar24);
          puVar25[3] = uVar15;
          uVar15 = FUN_0c0b626c(iVar24);
          puVar25[4] = uVar15;
          uVar15 = *puVar25;
          if (uVar15 <= uVar10) {
            FUN_0c0b6dca(iVar24);
            goto LAB_0c0c2ed6;
          }
          *(uint **)(*(int *)(unaff_r7 + 0x30) + unaff_r6 * 4) = puVar25;
          puVar25 = puVar25 + 6;
          uVar10 = uVar15;
        }
        FUN_0c0b6dca(iVar24);
        func_0x0c065434(*(undefined4 *)(unaff_r7 + 0x30),*(undefined2 *)(unaff_r7 + 0x80),4,
                        &UNK_0c13e751);
        uVar15 = (uint)*(ushort *)(unaff_r7 + 0x80);
        uVar29 = *(uint *)(unaff_r7 + 0x7c);
        uVar19 = *(uint *)(unaff_r7 + 0x84);
        uVar10 = uVar15 * 0x14 + 0x2c;
        uVar26 = uVar15 * 0x10 + 0xc;
        for (iVar4 = 0; iVar4 < (int)uVar15; iVar4 = iVar4 + 1) {
          iVar30 = *(int *)(*(int *)(unaff_r7 + 0x30) + iVar4 * 4);
          if (((((*(uint *)(iVar30 + 4) != uVar10) ||
                (uVar5 = *(uint *)(iVar30 + 8), uVar29 < uVar5)) || (uVar29 - uVar5 < uVar10)) ||
              ((uVar6 = *(uint *)(iVar30 + 0xc), uVar19 < uVar6 || (uVar19 - uVar6 < uVar26)))) ||
             (uVar6 < uVar5)) goto LAB_0c0c2ed6;
          *(uint *)(iVar30 + 0x14) = uVar26;
          uVar10 = uVar10 + (uVar5 + 3 & 0xfffffffc);
          uVar26 = uVar26 + (uVar6 + 3 & 0xfffffffc);
        }
        if ((((*(uint *)(unaff_r7 + 0x8c) == 0) ||
             ((uVar10 == *(uint *)(unaff_r7 + 0x8c) &&
              (uVar10 = *(int *)(unaff_r7 + 0x90) + uVar10, uVar10 <= uVar29)))) &&
            ((uVar5 = *(uint *)(unaff_r7 + 0x98), uVar5 == 0 ||
             ((uVar5 == (uVar10 + 3 & 0xfffffffc) &&
              (uVar10 = uVar5 + *(int *)(unaff_r7 + 0x9c), uVar10 <= uVar29)))))) &&
           ((uVar19 == uVar26 && (uVar29 == uVar10)))) {
          iStack00000004 = unaff_r7 + 0x5c;
          uStack00000000 = *(uint *)(unaff_r7 + 0x3c);
          iVar4 = FUN_0c0b6396(iVar18,1,uVar15 * 0x10 + 0xc);
          *(int *)(unaff_r7 + 0x3c) = iVar4;
          *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x5c);
          if (*(int *)(unaff_r7 + 0x5c) == 0) {
            *(int *)(unaff_r7 + 0x38) = iVar4 + 0x1c;
LAB_0c0c2e2c:
            if (*(int *)(unaff_r7 + 0x20) < (int)(uint)*(ushort *)(unaff_r7 + 0x80)) {
              iVar4 = *(int *)(unaff_r7 + 0x38);
              *(undefined1 *)(iVar4 + -0x10) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 3);
              *(char *)(iVar4 + -0xf) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 2);
              *(char *)(iVar4 + -0xe) = (char)((uint)**(undefined4 **)(unaff_r7 + 0x40) >> 8);
              *(char *)(iVar4 + -0xd) = (char)**(undefined4 **)(unaff_r7 + 0x40);
              *(undefined1 *)(iVar4 + -0xc) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x13);
              *(char *)(iVar4 + -0xb) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x12);
              *(char *)(iVar4 + -10) =
                   (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10) >> 8);
              *(char *)(iVar4 + -9) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10);
              *(undefined1 *)(iVar4 + -8) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x17);
              *(char *)(iVar4 + -7) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x16);
              *(char *)(iVar4 + -6) =
                   (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14) >> 8);
              *(char *)(iVar4 + -5) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14);
              *(undefined1 *)(iVar4 + -4) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0xf);
              *(char *)(iVar4 + -3) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0xe);
              *(char *)(iVar4 + -2) =
                   (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc) >> 8);
              *(char *)(iVar4 + -1) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
              iVar4 = FUN_0c0b61a8(iVar24,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 4));
              *(int *)(unaff_r7 + 0x5c) = iVar4;
              if (iVar4 == 0) {
                iVar4 = FUN_0c0b6cf8(iVar24,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 8));
                *(int *)(unaff_r7 + 0x5c) = iVar4;
                if (iVar4 == 0) {
                  iVar30 = *(int *)(*(int *)(unaff_r7 + 0x40) + 8);
                  *(undefined4 *)(unaff_r7 + 0x1c) =
                       *(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                  iVar4 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) + *(int *)(unaff_r7 + 0x3c);
                  if (iVar30 != *(int *)(unaff_r7 + 0x1c)) {
                    if ((iVar18 != 0) && (iVar4 != 0)) {
                      *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(iVar24 + 0x20);
                      *(int *)(unaff_r7 + 0xa4) = iVar30;
                      *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x1c);
                      *(int *)(unaff_r7 + 0xac) = iVar4;
                      *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c148dd3;
                      *(int *)(unaff_r7 + 200) = iVar18;
                      *(undefined **)(unaff_r7 + 0xc4) = &UNK_0c148931;
                      *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                      iVar4 = func_0x0c0c8dd2(iVar18,1,0x18);
                      *(int *)(unaff_r7 + 0xbc) = iVar4;
                      if (iVar4 == 0) goto LAB_0c0c310c;
                      *(undefined4 *)(iVar4 + 0x14) = 0;
                      *(undefined4 *)(iVar4 + 0xc) = 0;
                      *(undefined4 *)(iVar4 + 0x10) = 0xf;
                      puVar7 = (undefined1 *)func_0x0c0c8dd2(iVar18,1,0x40);
                      if (puVar7 == (undefined1 *)0x0) {
LAB_0c0c3100:
                        *(undefined4 *)(iVar4 + 0x14) = 0;
                        func_0x0c0ccd06(unaff_r7 + 0xa0);
                        goto LAB_0c0c310c;
                      }
                      iVar30 = func_0x0c0c8dd2(iVar18,8,0x5a0);
                      *(int *)(puVar7 + 0x24) = iVar30;
                      if (iVar30 == 0) {
LAB_0c0c30f6:
                        func_0x0c0c8930(iVar18,puVar7);
                        goto LAB_0c0c3100;
                      }
                      iVar30 = func_0x0c0c8dd2(iVar18,1,0x8000);
                      *(int *)(puVar7 + 0x28) = iVar30;
                      if (iVar30 == 0) {
                        func_0x0c0c8930(iVar18,*(undefined4 *)(puVar7 + 0x24));
                        goto LAB_0c0c30f6;
                      }
                      *(undefined **)(puVar7 + 0x38) = &UNK_0c147f43;
                      *(int *)(puVar7 + 0x2c) = iVar30 + 0x8000;
                      *puVar7 = 0;
                      func_0x0c0cccbc(puVar7,unaff_r7 + 0xa0,0);
                      *(undefined1 **)(iVar4 + 0x14) = puVar7;
                      puVar7 = *(undefined1 **)(unaff_r7 + 0xbc);
                      if (puVar7 != (undefined1 *)0x0) {
                        *(undefined4 *)(unaff_r7 + 0xb4) = 0;
                        *(undefined4 *)(unaff_r7 + 0xa8) = 0;
                        *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                        iVar4 = *(int *)(puVar7 + 0xc);
                        bVar31 = iVar4 != 0;
                        if (bVar31) {
                          iVar4 = 7;
                        }
                        uVar13 = (undefined1)iVar4;
                        if (!bVar31) {
                          uVar13 = 0;
                        }
                        *puVar7 = uVar13;
                        func_0x0c0cccbc(*(undefined4 *)(puVar7 + 0x14),unaff_r7 + 0xa0,0);
                        if ((*(int *)(unaff_r7 + 0xbc) != 0) && (*(int *)(unaff_r7 + 0xa0) != 0)) {
code_r0x0c0c318e:
                          iVar4 = -5;
code_r0x0c0c3192:
                          pbVar20 = *(byte **)(unaff_r7 + 0xbc);
                          bVar14 = *pbVar20;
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
                            *pbVar20 = 0xd;
                            *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fa3;
                            pbVar20[4] = 0;
                            pbVar20[5] = 0;
                            pbVar20[6] = 0;
                            pbVar20[7] = 0;
                            break;
                          case 7:
                            puVar23 = *(undefined1 **)(pbVar20 + 0x14);
                            pbVar20 = *(byte **)(unaff_r7 + 0xa0);
                            puVar27 = *(undefined1 **)(puVar23 + 0x30);
                            puVar7 = *(undefined1 **)(puVar23 + 0x34);
                            if (puVar27 <= puVar7) {
                              iVar30 = *(int *)(puVar23 + 0x2c);
                            }
                            else {
                              iVar30 = (int)puVar27 - (int)puVar7;
                            }
                            *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
                            if (puVar27 <= puVar7) {
                              puVar27 = (undefined1 *)(iVar30 - (int)puVar7);
                            }
                            else {
                              puVar27 = (undefined1 *)(iVar30 + -1);
                            }
                            uVar15 = *(uint *)(puVar23 + 0x1c);
                            uVar10 = *(uint *)(puVar23 + 0x20);
code_r0x0c0c33dc:
                            switch(*puVar23) {
                            case 0:
                              for (; uVar15 < 3; uVar15 = uVar15 + 8) {
                                if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                iVar4 = 0;
                                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                uVar10 = uVar10 | (uint)*pbVar20 << (uVar15 & 0xff);
                                pbVar20 = pbVar20 + 1;
                              }
                              uVar19 = (uVar10 << 0x1d) >> 0x1e;
                              *(uint *)(puVar23 + 0x18) = uVar10 & 1;
                              if (uVar19 != 2) {
                                if (uVar19 != 3) {
                                  if (uVar19 == 1) {
                                    puVar28 = (undefined1 *)
                                              (**(code **)(unaff_r7 + 0xc0))
                                                        (*(undefined4 *)(unaff_r7 + 200),1,0x1c);
                                    if (puVar28 != (undefined1 *)0x0) {
                                      *puVar28 = 0;
                                      *(undefined2 *)(puVar28 + 0x10) = 0x509;
                                      *(undefined4 *)(puVar28 + 0x14) = 0x2c6375fc;
                                      *(undefined4 *)(puVar28 + 0x18) = 0x2c6374fc;
                                    }
                                    *(undefined1 **)(puVar23 + 4) = puVar28;
                                    if (puVar28 == (undefined1 *)0x0) goto code_r0x0c0c346e;
                                    uVar13 = 6;
                                    uVar10 = uVar10 >> 3;
                                    uVar15 = uVar15 - 3;
                                  }
                                  else {
                                    uVar19 = uVar15 - 3 & 7;
                                    uVar10 = (uVar10 >> 3) >> uVar19;
                                    uVar15 = (uVar15 - 3) - uVar19;
                                    uVar13 = 1;
                                  }
                                  goto code_r0x0c0c3444;
                                }
                                *puVar23 = 9;
                                uVar15 = uVar15 - 3;
                                *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c62623b;
                                *(uint *)(puVar23 + 0x20) = uVar10 >> 3;
                                goto code_r0x0c0c34be;
                              }
                              uVar13 = 3;
                              uVar10 = uVar10 >> 3;
                              uVar15 = uVar15 - 3;
code_r0x0c0c3444:
                              *puVar23 = uVar13;
                              goto code_r0x0c0c33dc;
                            case 1:
                              for (; uVar15 < 0x20; uVar15 = uVar15 + 8) {
                                if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                iVar4 = 0;
                                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                uVar10 = uVar10 | (uint)*pbVar20 << (uVar15 & 0xff);
                                pbVar20 = pbVar20 + 1;
                              }
                              uVar19 = ~uVar10 >> 0x10;
                              if ((uVar10 & 0xffff) == ~uVar10 >> 0x10) {
                                *(uint *)(puVar23 + 4) = uVar19;
                                if (uVar19 == 0) {
                                  uVar13 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
                                  if (*(int *)(puVar23 + 0x18) == 0) {
                                    uVar13 = 0;
                                  }
                                }
                                else {
                                  uVar13 = 2;
                                }
                                uVar15 = 0;
                                *puVar23 = uVar13;
                                uVar10 = uVar15;
                                goto code_r0x0c0c33dc;
                              }
                              *puVar23 = 9;
                              uVar3 = 0x2c62624e;
                              break;
                            case 2:
                              if (*(int *)(unaff_r7 + 0x48) == 0) {
                                *(uint *)(puVar23 + 0x1c) = uVar15;
                                *(uint *)(puVar23 + 0x20) = uVar10;
                                uVar3 = 0;
                                iVar30 = iVar4;
                                goto code_r0x0c0c354a;
                              }
                              puVar28 = puVar7;
                              if (puVar27 == (undefined1 *)0x0) {
                                if (*(undefined1 **)(puVar23 + 0x2c) == puVar7) {
                                  puVar27 = *(undefined1 **)(puVar23 + 0x30);
                                  puVar28 = *(undefined1 **)(puVar23 + 0x28);
                                  if (puVar27 != puVar28) {
                                    if (puVar28 < puVar27) {
                                      puVar27 = puVar27 + (-1 - (int)puVar28);
                                    }
                                    else {
                                      puVar27 = puVar7 + -(int)puVar28;
                                    }
                                    puVar7 = puVar28;
                                    if (puVar27 != (undefined1 *)0x0) goto code_r0x0c0c361a;
                                  }
                                }
                                *(undefined1 **)(puVar23 + 0x34) = puVar7;
                                iVar30 = func_0x0c0ccbf8(puVar23,unaff_r7 + 0xa0,iVar4);
                                puVar7 = *(undefined1 **)(puVar23 + 0x30);
                                puVar28 = *(undefined1 **)(puVar23 + 0x34);
                                if (puVar28 < puVar7) {
                                  puVar27 = puVar7 + (-1 - (int)puVar28);
                                }
                                else {
                                  puVar27 = *(undefined1 **)(puVar23 + 0x2c) + -(int)puVar28;
                                }
                                if ((puVar28 == *(undefined1 **)(puVar23 + 0x2c)) &&
                                   (puVar11 = *(undefined1 **)(puVar23 + 0x28), puVar7 != puVar11))
                                {
                                  if (puVar11 < puVar7) {
                                    puVar27 = puVar7 + (-1 - (int)puVar11);
                                    puVar28 = puVar11;
                                  }
                                  else {
                                    puVar27 = puVar28 + -(int)puVar11;
                                    puVar28 = puVar11;
                                  }
                                }
                                if (puVar27 == (undefined1 *)0x0) {
                                  *(uint *)(puVar23 + 0x1c) = uVar15;
                                  *(uint *)(puVar23 + 0x20) = uVar10;
                                  *(undefined4 *)(unaff_r7 + 0xa4) =
                                       *(undefined4 *)(unaff_r7 + 0x48);
                                  iVar4 = *(int *)(unaff_r7 + 0xa0);
                                  *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                  *(byte **)(unaff_r7 + 0xa8) =
                                       pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar4);
                                  *(undefined1 **)(puVar23 + 0x34) = puVar28;
                                  goto code_r0x0c0c35f8;
                                }
                              }
code_r0x0c0c361a:
                              puVar11 = *(undefined1 **)(puVar23 + 4);
                              if (*(undefined1 **)(unaff_r7 + 0x48) <= *(undefined1 **)(puVar23 + 4)
                                 ) {
                                puVar11 = *(undefined1 **)(unaff_r7 + 0x48);
                              }
                              if (puVar27 <= puVar11) {
                                puVar11 = puVar27;
                              }
                              func_0x0c4349f0(puVar28,pbVar20,puVar11);
                              pbVar20 = pbVar20 + (int)puVar11;
                              *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) - (int)puVar11;
                              iVar4 = *(int *)(puVar23 + 4);
                              puVar7 = puVar28 + (int)puVar11;
                              puVar27 = puVar27 + -(int)puVar11;
                              *(int *)(puVar23 + 4) = iVar4 - (int)puVar11;
                              if (iVar4 - (int)puVar11 == 0) {
                                uVar13 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
                                if (*(int *)(puVar23 + 0x18) == 0) {
                                  uVar13 = 0;
                                }
                                *puVar23 = uVar13;
                              }
                              goto code_r0x0c0c365c;
                            case 3:
                              for (; uVar15 < 0xe; uVar15 = uVar15 + 8) {
                                if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                iVar4 = 0;
                                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                uVar10 = uVar10 | (uint)*pbVar20 << (uVar15 & 0xff);
                                pbVar20 = pbVar20 + 1;
                              }
                              *(uint *)(puVar23 + 4) = uVar10 & 0x3fff;
                              if (((uVar10 & 0x1f) < 0x1e) &&
                                 (uVar19 = ((uVar10 & 0x3fff) << 0x16) >> 0x1b, uVar19 < 0x1e)) {
                                iVar30 = (**(code **)(unaff_r7 + 0xc0))
                                                   (*(undefined4 *)(unaff_r7 + 200),
                                                    (uVar10 & 0x1f) + 0x102 + uVar19,4);
                                *(int *)(puVar23 + 0xc) = iVar30;
                                if (iVar30 != 0) {
                                  *(undefined4 *)(puVar23 + 8) = 0;
                                  uVar10 = uVar10 >> 0xe;
                                  uVar15 = uVar15 - 0xe;
                                  *puVar23 = 4;
                                  goto code_r0x0c0c36c8;
                                }
                                goto code_r0x0c0c346e;
                              }
                              *puVar23 = 9;
                              uVar3 = 0x2c62626b;
                              break;
                            case 4:
code_r0x0c0c36c8:
                              while (uVar19 = *(uint *)(puVar23 + 8),
                                    uVar19 < (*(uint *)(puVar23 + 4) >> 10) + 4) {
                                for (; uVar15 < 3; uVar15 = uVar15 + 8) {
                                  if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                  iVar4 = 0;
                                  *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                  uVar10 = uVar10 | (uint)*pbVar20 << (uVar15 & 0xff);
                                  pbVar20 = pbVar20 + 1;
                                }
                                iVar30 = *(int *)(uVar19 * 4 + 0x2c6372c8);
                                *(uint *)(puVar23 + 8) = uVar19 + 1;
                                *(uint *)(*(int *)(puVar23 + 0xc) + iVar30 * 4) = uVar10 & 7;
                                uVar10 = uVar10 >> 3;
                                uVar15 = uVar15 - 3;
                              }
                              while( true ) {
                                uVar19 = *(uint *)(puVar23 + 8);
                                *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(puVar23 + 0xc);
                                if (0x12 < uVar19) break;
                                *(uint *)(puVar23 + 8) = uVar19 + 1;
                                *(undefined4 *)
                                 (*(int *)(unaff_r7 + 0x14) + *(int *)(uVar19 * 4 + 0x2c6372c8) * 4)
                                     = 0;
                              }
                              *(undefined4 *)(puVar23 + 0x10) = 7;
                              *(undefined1 **)(unaff_r7 + 0x10) = puVar23 + 0x14;
                              *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(puVar23 + 0x24);
                              *(undefined4 *)(unaff_r7 + 0x70) = 0;
                              uVar3 = *(undefined4 *)(unaff_r7 + 200);
                              unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar3);
                              iVar30 = (**(code **)(unaff_r7 + 0xc0))(uVar3,0x13,4);
                              *(int *)(unaff_r7 + 0x28) = iVar30;
                              if (iVar30 == 0) goto code_r0x0c0c3762;
                              iStack00000004 = *(int *)(unaff_r7 + 0x10);
                              uStack00000000 = 0;
                              iVar30 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0x14),0x13);
                              if (iVar30 == -3) {
                                *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fb3;
                              }
                              else if ((iVar30 == -5) || (*(int *)(puVar23 + 0x10) == 0)) {
                                iVar30 = -3;
                                *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fdb;
                              }
                              uVar2 = *(undefined4 *)(unaff_r7 + 0x28);
                              *(code **)(unaff_r7 + 0x28) = *(code **)(unaff_r7 + 0xc4);
                              (**(code **)(unaff_r7 + 0xc4))(uVar3,uVar2);
                              pcVar21 = *(code **)(unaff_r7 + 0x28);
                              if (iVar30 == 0) {
                                *(undefined4 *)(puVar23 + 8) = 0;
                                *puVar23 = 5;
                                goto code_r0x0c0c380e;
                              }
                              if (iVar30 != -3) goto code_r0x0c0c3766;
                              uVar2 = *(undefined4 *)(puVar23 + 0xc);
code_r0x0c0c37ea:
                              (*pcVar21)(uVar3,uVar2);
                              *puVar23 = 9;
                              goto code_r0x0c0c3766;
                            case 5:
code_r0x0c0c380e:
                              while( true ) {
                                uVar19 = *(uint *)(puVar23 + 8);
                                uVar26 = *(uint *)(puVar23 + 4) & 0x1f;
                                *(uint *)(unaff_r7 + 0x10) =
                                     (*(uint *)(puVar23 + 4) << 0x16) >> 0x1b;
                                uVar29 = uVar26 + 0x102 + *(int *)(unaff_r7 + 0x10);
                                if (uVar29 <= uVar19) break;
                                uVar26 = *(uint *)(puVar23 + 0x10);
                                for (; uVar15 < uVar26; uVar15 = uVar15 + 8) {
                                  if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                  *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                  iVar4 = 0;
                                  uVar10 = uVar10 | (uint)*pbVar20 << (uVar15 & 0xff);
                                  pbVar20 = pbVar20 + 1;
                                }
                                iVar30 = *(int *)(puVar23 + 0x14) +
                                         (uVar10 & *(uint *)(uVar26 * 4 + 0x2c63860c)) * 8;
                                uVar26 = *(uint *)(iVar30 + 4);
                                uVar5 = (uint)*(byte *)(iVar30 + 1);
                                if (uVar26 < 0x10) {
                                  uVar10 = uVar10 >> uVar5;
                                  uVar15 = uVar15 - uVar5;
                                  *(uint *)(puVar23 + 8) = uVar19 + 1;
                                  *(uint *)(*(int *)(puVar23 + 0xc) + uVar19 * 4) = uVar26;
                                }
                                else {
                                  if (uVar26 == 0x12) {
                                    uVar3 = 0xb;
                                    uVar6 = 7;
                                  }
                                  else {
                                    uVar3 = 3;
                                    uVar6 = uVar26 - 0xe;
                                  }
                                  *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
                                  *(uint *)(unaff_r7 + 0x28) = uVar6 + uVar5;
                                  for (; uVar15 < *(uint *)(unaff_r7 + 0x28); uVar15 = uVar15 + 8) {
                                    if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                    bVar14 = *pbVar20;
                                    iVar4 = 0;
                                    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                    uVar10 = uVar10 | (uint)bVar14 << (uVar15 & 0xff);
                                    pbVar20 = pbVar20 + 1;
                                  }
                                  uVar15 = uVar15 - *(uint *)(unaff_r7 + 0x28);
                                  uVar5 = uVar10 >> uVar5;
                                  uVar10 = uVar5 >> (uVar6 & 0xff);
                                  uVar5 = (uVar5 & *(uint *)(uVar6 * 4 + 0x2c63860c)) +
                                          *(int *)(unaff_r7 + 0x14) + uVar19;
                                  if (uVar29 < uVar5) {
code_r0x0c0c3980:
                                    (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200));
                                    *puVar23 = 9;
                                    uVar3 = 0x2c6262a8;
                                    goto code_r0x0c0c351e;
                                  }
                                  if (uVar26 == 0x10) {
                                    if (uVar19 == 0) goto code_r0x0c0c3980;
                                    uVar3 = *(undefined4 *)
                                             (*(int *)(puVar23 + 0xc) + (uVar19 + 0x3fffffff) * 4);
                                  }
                                  else {
                                    uVar3 = 0;
                                  }
                                  do {
                                    *(undefined4 *)(*(int *)(puVar23 + 0xc) + uVar19 * 4) = uVar3;
                                    uVar19 = uVar19 + 1;
                                  } while (uVar5 != uVar19);
                                  *(uint *)(puVar23 + 8) = uVar5;
                                }
                              }
                              *(uint *)(unaff_r7 + 0x14) = uVar26 + 0x101;
                              *(undefined4 *)(puVar23 + 0x14) = 0;
                              *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(puVar23 + 0xc);
                              *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(puVar23 + 0x24);
                              *(undefined4 *)(unaff_r7 + 0x70) = 0;
                              *(undefined4 *)(unaff_r7 + 0x60) = 9;
                              *(undefined4 *)(unaff_r7 + 100) = 6;
                              *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0xc0);
                              uVar3 = *(undefined4 *)(unaff_r7 + 200);
                              unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar3);
                              iVar30 = (**(code **)(unaff_r7 + 4))(uVar3,0x120,4);
                              *(int *)(unaff_r7 + 0x28) = iVar30;
                              if (iVar30 == 0) {
code_r0x0c0c3762:
                                iVar30 = -4;
code_r0x0c0c3766:
                                *(uint *)(puVar23 + 0x1c) = uVar15;
                                *(uint *)(puVar23 + 0x20) = uVar10;
                                *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                                iVar4 = *(int *)(unaff_r7 + 0xa0);
                                *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                *(byte **)(unaff_r7 + 0xa8) =
                                     pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar4);
                                *(undefined1 **)(puVar23 + 0x34) = puVar7;
                              }
                              else {
                                iStack00000004 = unaff_r7 + 0x68;
                                uStack00000000 = 0x2c637480;
                                iVar30 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0xc),
                                                         *(undefined4 *)(unaff_r7 + 0x14),0x101,
                                                         0x2c637404);
                                if (iVar30 == 0) {
                                  if (*(int *)(unaff_r7 + 0x60) == 0) {
code_r0x0c0c3a26:
                                    uVar2 = 0x2c637022;
code_r0x0c0c3a28:
                                    iVar30 = -3;
                                    *(undefined4 *)(unaff_r7 + 0xb8) = uVar2;
                                    goto code_r0x0c0c3a02;
                                  }
                                  iStack00000004 = unaff_r7 + 0x6c;
                                  uStack00000000 = 0x2c637314;
                                  iVar30 = func_0x0c0cc8bc(*(int *)(unaff_r7 + 0xc) +
                                                           *(int *)(unaff_r7 + 0x14) * 4,
                                                           *(int *)(unaff_r7 + 0x10) + 1,0,
                                                           0x2c63738c);
                                  if (iVar30 != 0) {
                                    if (iVar30 == -3) {
                                      uVar2 = 0x2c637041;
                                      goto code_r0x0c0c39fe;
                                    }
                                    if (iVar30 != -5) {
                                      if (iVar30 == -4) goto code_r0x0c0c3a02;
                                      goto code_r0x0c0c38f2;
                                    }
                                    uVar2 = 0x2c63705e;
                                    goto code_r0x0c0c3a28;
                                  }
                                  if ((*(int *)(unaff_r7 + 100) == 0) &&
                                     (*(int *)(unaff_r7 + 0x14) != 0x101)) {
code_r0x0c0c38f2:
                                    uVar2 = 0x2c637077;
                                    goto code_r0x0c0c3a28;
                                  }
                                  (**(code **)(unaff_r7 + 0xc4))
                                            (uVar3,*(undefined4 *)(unaff_r7 + 0x28));
                                }
                                else {
                                  if (iVar30 == -3) {
                                    uVar2 = 0x2c636fff;
code_r0x0c0c39fe:
                                    *(undefined4 *)(unaff_r7 + 0xb8) = uVar2;
                                  }
                                  else if (iVar30 != -4) goto code_r0x0c0c3a26;
code_r0x0c0c3a02:
                                  (**(code **)(unaff_r7 + 0xc4))
                                            (uVar3,*(undefined4 *)(unaff_r7 + 0x28));
                                  if (iVar30 != 0) {
                                    if (iVar30 == -3) {
                                      uVar2 = *(undefined4 *)(puVar23 + 0xc);
                                      pcVar21 = *(code **)(unaff_r7 + 0xc4);
                                      goto code_r0x0c0c37ea;
                                    }
                                    goto code_r0x0c0c3766;
                                  }
                                }
                                *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x60);
                                *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 100);
                                *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x68);
                                *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x6c);
                                puVar27 = (undefined1 *)(**(code **)(unaff_r7 + 4))(uVar3,1,0x1c);
                                if (puVar27 != (undefined1 *)0x0) {
                                  uVar2 = *(undefined4 *)(unaff_r7 + 0x28);
                                  *puVar27 = (char)iVar30;
                                  puVar27[0x10] = (char)uVar2;
                                  puVar27[0x11] = (char)*(undefined4 *)(unaff_r7 + 0x14);
                                  *(undefined4 *)(puVar27 + 0x14) = *(undefined4 *)(unaff_r7 + 0x10)
                                  ;
                                  *(undefined4 *)(puVar27 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
                                  *(undefined1 **)(puVar23 + 4) = puVar27;
                                  (**(code **)(unaff_r7 + 0xc4))
                                            (uVar3,*(undefined4 *)(puVar23 + 0xc));
                                  *puVar23 = 6;
code_r0x0c0c3a9c:
                                  *(uint *)(puVar23 + 0x1c) = uVar15;
                                  *(uint *)(puVar23 + 0x20) = uVar10;
                                  *(undefined4 *)(unaff_r7 + 0xa4) =
                                       *(undefined4 *)(unaff_r7 + 0x48);
                                  iVar30 = *(int *)(unaff_r7 + 0xa0);
                                  *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                  *(byte **)(unaff_r7 + 0xa8) =
                                       pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar30);
                                  puVar27 = *(undefined1 **)(puVar23 + 0x30);
                                  puVar28 = *(undefined1 **)(puVar23 + 4);
                                  if (puVar27 <= puVar7) {
                                    iVar30 = *(int *)(puVar23 + 0x2c);
                                  }
                                  else {
                                    iVar30 = (int)puVar27 - (int)puVar7;
                                  }
                                  *(undefined1 **)(puVar23 + 0x34) = puVar7;
                                  if (puVar27 <= puVar7) {
                                    puVar27 = (undefined1 *)(iVar30 - (int)puVar7);
                                  }
                                  else {
                                    puVar27 = (undefined1 *)(iVar30 + -1);
                                  }
                                  do {
                                    switch(*puVar28) {
                                    case 0:
                                      *(uint *)(puVar28 + 0xc) = (uint)(byte)puVar28[0x10];
                                      *(undefined4 *)(puVar28 + 8) = *(undefined4 *)(puVar28 + 0x14)
                                      ;
                                      *puVar28 = 1;
                                    case 1:
                                      uVar19 = *(uint *)(puVar28 + 0xc);
                                      for (; uVar15 < uVar19; uVar15 = uVar15 + 8) {
                                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                        iVar4 = 0;
                                        uVar10 = uVar10 | (uint)*pbVar20 << (uVar15 & 0xff);
                                        pbVar20 = pbVar20 + 1;
                                      }
                                      uVar19 = uVar10 & *(uint *)(uVar19 * 4 + 0x2c63860c);
                                      iVar30 = *(int *)(puVar28 + 8) + uVar19 * 8;
                                      uVar19 = (uint)*(byte *)(*(int *)(puVar28 + 8) + uVar19 * 8);
                                      uVar10 = uVar10 >> (uint)*(byte *)(iVar30 + 1);
                                      uVar15 = uVar15 - *(byte *)(iVar30 + 1);
                                      if (uVar19 == 0) {
                                        *(undefined4 *)(puVar28 + 8) = *(undefined4 *)(iVar30 + 4);
                                        iVar30 = 6;
                                      }
                                      else if ((int)(uVar19 << 0x1b) < 0) {
                                        *(uint *)(puVar28 + 8) = uVar19 & 0xf;
                                        *(undefined4 *)(puVar28 + 4) = *(undefined4 *)(iVar30 + 4);
                                        iVar30 = 2;
                                      }
                                      else {
                                        if (-1 < (int)(uVar19 << 0x19)) {
                                          *(uint *)(puVar28 + 0xc) = uVar19;
                                          iVar30 = iVar30 + *(int *)(iVar30 + 4) * 8;
code_r0x0c0c3b72:
                                          *(int *)(puVar28 + 8) = iVar30;
                                          break;
                                        }
                                        if (-1 < (int)(uVar19 << 0x1a)) {
                                          *puVar28 = 9;
                                          uVar3 = 0x2c62634d;
code_r0x0c0c3b84:
                                          *(undefined4 *)(unaff_r7 + 0xb8) = uVar3;
code_r0x0c0c3b88:
                                          *(uint *)(puVar23 + 0x1c) = uVar15;
                                          *(uint *)(puVar23 + 0x20) = uVar10;
                                          *(undefined4 *)(unaff_r7 + 0xa4) =
                                               *(undefined4 *)(unaff_r7 + 0x48);
                                          iVar4 = *(int *)(unaff_r7 + 0xa0);
                                          *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                          *(byte **)(unaff_r7 + 0xa8) =
                                               pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar4);
                                          iVar4 = -3;
                                          *(undefined1 **)(puVar23 + 0x34) = puVar7;
                                          goto code_r0x0c0c3d88;
                                        }
                                        iVar30 = 7;
                                      }
code_r0x0c0c3b32:
                                      *puVar28 = (char)iVar30;
                                      break;
                                    case 2:
                                      uVar19 = *(uint *)(puVar28 + 8);
                                      for (; uVar15 < uVar19; uVar15 = uVar15 + 8) {
                                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                        iVar4 = 0;
                                        uVar10 = uVar10 | (uint)*pbVar20 << (uVar15 & 0xff);
                                        pbVar20 = pbVar20 + 1;
                                      }
                                      uVar15 = uVar15 - uVar19;
                                      uVar26 = uVar10 & *(uint *)(uVar19 * 4 + 0x2c63860c);
                                      uVar10 = uVar10 >> (uVar19 & 0xff);
                                      *(uint *)(puVar28 + 0xc) = (uint)(byte)puVar28[0x11];
                                      *(undefined4 *)(puVar28 + 8) = *(undefined4 *)(puVar28 + 0x18)
                                      ;
                                      *(uint *)(puVar28 + 4) = *(int *)(puVar28 + 4) + uVar26;
                                      *puVar28 = 3;
                                    case 3:
                                      uVar19 = *(uint *)(puVar28 + 0xc);
                                      for (; uVar15 < uVar19; uVar15 = uVar15 + 8) {
                                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                        iVar4 = 0;
                                        uVar10 = uVar10 | (uint)*pbVar20 << (uVar15 & 0xff);
                                        pbVar20 = pbVar20 + 1;
                                      }
                                      uVar19 = uVar10 & *(uint *)(uVar19 * 4 + 0x2c63860c);
                                      iVar30 = *(int *)(puVar28 + 8) + uVar19 * 8;
                                      uVar19 = (uint)*(byte *)(*(int *)(puVar28 + 8) + uVar19 * 8);
                                      uVar10 = uVar10 >> (uint)*(byte *)(iVar30 + 1);
                                      uVar15 = uVar15 - *(byte *)(iVar30 + 1);
                                      if (-1 < (int)(uVar19 << 0x1b)) {
                                        if (-1 < (int)(uVar19 << 0x19)) {
                                          *(uint *)(puVar28 + 0xc) = uVar19;
                                          iVar30 = iVar30 + *(int *)(iVar30 + 4) * 8;
                                          goto code_r0x0c0c3b72;
                                        }
                                        *puVar28 = 9;
                                        uVar3 = 0x2c626337;
                                        goto code_r0x0c0c3b84;
                                      }
                                      *(uint *)(puVar28 + 8) = uVar19 & 0xf;
                                      *(undefined4 *)(puVar28 + 0xc) = *(undefined4 *)(iVar30 + 4);
                                      iVar30 = 4;
                                      goto code_r0x0c0c3b32;
                                    case 4:
                                      uVar19 = *(uint *)(puVar28 + 8);
                                      for (; uVar15 < uVar19; uVar15 = uVar15 + 8) {
                                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                        iVar4 = 0;
                                        uVar10 = uVar10 | (uint)*pbVar20 << (uVar15 & 0xff);
                                        pbVar20 = pbVar20 + 1;
                                      }
                                      uVar15 = uVar15 - uVar19;
                                      uVar26 = uVar10 & *(uint *)(uVar19 * 4 + 0x2c63860c);
                                      uVar10 = uVar10 >> (uVar19 & 0xff);
                                      *puVar28 = 5;
                                      *(uint *)(puVar28 + 0xc) = *(int *)(puVar28 + 0xc) + uVar26;
                                    case 5:
                                      uVar19 = *(uint *)(puVar23 + 0x28);
                                      *(int *)(unaff_r7 + 0x28) =
                                           (int)puVar7 - *(int *)(puVar28 + 0xc);
                                      while (puVar11 = puVar7, *(uint *)(unaff_r7 + 0x28) < uVar19)
                                      {
                                        *(uint *)(unaff_r7 + 0x28) =
                                             *(int *)(unaff_r7 + 0x28) +
                                             (*(int *)(puVar23 + 0x2c) - uVar19);
                                      }
                                      while (iVar30 = *(int *)(puVar28 + 4), puVar7 = puVar11,
                                            iVar30 != 0) {
                                        if (puVar27 == (undefined1 *)0x0) {
                                          if (*(undefined1 **)(puVar23 + 0x2c) == puVar11) {
                                            puVar27 = *(undefined1 **)(puVar23 + 0x30);
                                            puVar7 = *(undefined1 **)(puVar23 + 0x28);
                                            if (puVar27 != puVar7) {
                                              if (puVar7 < puVar27) {
                                                puVar27 = puVar27 + (-1 - (int)puVar7);
                                              }
                                              else {
                                                puVar27 = puVar11 + -(int)puVar7;
                                              }
                                              puVar11 = puVar7;
                                              if (puVar27 != (undefined1 *)0x0)
                                              goto code_r0x0c0c3da8;
                                            }
                                          }
                                          *(undefined1 **)(puVar23 + 0x34) = puVar11;
                                          iVar4 = func_0x0c0ccbf8(puVar23,unaff_r7 + 0xa0,iVar4);
                                          puVar11 = *(undefined1 **)(puVar23 + 0x30);
                                          puVar7 = *(undefined1 **)(puVar23 + 0x34);
                                          if (puVar7 < puVar11) {
                                            puVar27 = puVar11 + (-1 - (int)puVar7);
                                          }
                                          else {
                                            puVar27 = *(undefined1 **)(puVar23 + 0x2c) +
                                                      -(int)puVar7;
                                          }
                                          if ((puVar7 == *(undefined1 **)(puVar23 + 0x2c)) &&
                                             (puVar22 = *(undefined1 **)(puVar23 + 0x28),
                                             puVar11 != puVar22)) {
                                            if (puVar22 < puVar11) {
                                              puVar27 = puVar11 + (-1 - (int)puVar22);
                                              puVar7 = puVar22;
                                            }
                                            else {
                                              puVar27 = puVar7 + -(int)puVar22;
                                              puVar7 = puVar22;
                                            }
                                          }
                                          if (puVar27 == (undefined1 *)0x0) goto code_r0x0c0c3d22;
                                        }
code_r0x0c0c3da8:
                                        iVar4 = 0;
                                        puVar22 = *(undefined1 **)(unaff_r7 + 0x28) + 1;
                                        puVar27 = puVar27 + -1;
                                        puVar11 = puVar7 + 1;
                                        *puVar7 = **(undefined1 **)(unaff_r7 + 0x28);
                                        if (puVar22 == *(undefined1 **)(puVar23 + 0x2c)) {
                                          puVar22 = *(undefined1 **)(puVar23 + 0x28);
                                        }
                                        *(int *)(puVar28 + 4) = *(int *)(puVar28 + 4) + -1;
                                        *(undefined1 **)(unaff_r7 + 0x28) = puVar22;
                                      }
                                      goto code_r0x0c0c3b32;
                                    case 6:
                                      if (puVar27 == (undefined1 *)0x0) {
                                        puVar22 = *(undefined1 **)(puVar23 + 0x2c);
                                        puVar11 = puVar7;
                                        if (puVar7 == puVar22) {
                                          puVar27 = *(undefined1 **)(puVar23 + 0x30);
                                          puVar7 = *(undefined1 **)(puVar23 + 0x28);
                                          puVar11 = puVar22;
                                          if (puVar27 != puVar7) {
                                            if (puVar7 < puVar27) {
                                              puVar27 = puVar27 + (-1 - (int)puVar7);
                                            }
                                            else {
                                              puVar27 = puVar22 + -(int)puVar7;
                                            }
                                            puVar11 = puVar7;
                                            if (puVar27 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
                                          }
                                        }
                                        *(undefined1 **)(puVar23 + 0x34) = puVar11;
                                        iVar4 = func_0x0c0ccbf8(puVar23,unaff_r7 + 0xa0,iVar4);
                                        puVar11 = *(undefined1 **)(puVar23 + 0x30);
                                        puVar7 = *(undefined1 **)(puVar23 + 0x34);
                                        if (puVar7 < puVar11) {
                                          puVar27 = puVar11 + (-1 - (int)puVar7);
                                        }
                                        else {
                                          puVar27 = *(undefined1 **)(puVar23 + 0x2c) + -(int)puVar7;
                                        }
                                        if ((puVar7 == *(undefined1 **)(puVar23 + 0x2c)) &&
                                           (puVar22 = *(undefined1 **)(puVar23 + 0x28),
                                           puVar11 != puVar22)) {
                                          if (puVar22 < puVar11) {
                                            puVar27 = puVar11 + (-1 - (int)puVar22);
                                            puVar7 = puVar22;
                                          }
                                          else {
                                            puVar27 = puVar7 + -(int)puVar22;
                                            puVar7 = puVar22;
                                          }
                                        }
                                        if (puVar27 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
code_r0x0c0c3d22:
                                        *(uint *)(puVar23 + 0x1c) = uVar15;
                                        *(uint *)(puVar23 + 0x20) = uVar10;
                                        *(undefined4 *)(unaff_r7 + 0xa4) =
                                             *(undefined4 *)(unaff_r7 + 0x48);
                                        iVar30 = *(int *)(unaff_r7 + 0xa0);
                                        *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                        *(byte **)(unaff_r7 + 0xa8) =
                                             pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar30);
                                        *(undefined1 **)(puVar23 + 0x34) = puVar7;
                                        goto code_r0x0c0c3d88;
                                      }
code_r0x0c0c3e38:
                                      iVar4 = 0;
                                      *puVar7 = (char)*(undefined4 *)(puVar28 + 8);
                                      puVar27 = puVar27 + -1;
                                      *puVar28 = 0;
                                      puVar7 = puVar7 + 1;
                                      break;
                                    case 7:
                                      goto code_r0x0c0c3e54;
                                    case 8:
                                      goto code_r0x0c0c3ea4;
                                    case 9:
                                      goto code_r0x0c0c3b88;
                                    default:
                                      *(uint *)(puVar23 + 0x1c) = uVar15;
                                      *(uint *)(puVar23 + 0x20) = uVar10;
                                      *(undefined4 *)(unaff_r7 + 0xa4) =
                                           *(undefined4 *)(unaff_r7 + 0x48);
                                      iVar4 = *(int *)(unaff_r7 + 0xa0);
                                      *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                      *(byte **)(unaff_r7 + 0xa8) =
                                           pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar4);
                                      iVar4 = -2;
                                      *(undefined1 **)(puVar23 + 0x34) = puVar7;
                                      goto code_r0x0c0c3d88;
                                    }
                                  } while( true );
                                }
code_r0x0c0c346e:
                                *(uint *)(puVar23 + 0x1c) = uVar15;
                                *(uint *)(puVar23 + 0x20) = uVar10;
                                *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                                iVar4 = *(int *)(unaff_r7 + 0xa0);
                                *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                *(byte **)(unaff_r7 + 0xa8) =
                                     pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar4);
                                iVar30 = -4;
                                *(undefined1 **)(puVar23 + 0x34) = puVar7;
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
                              *(uint *)(puVar23 + 0x1c) = uVar15;
                              *(uint *)(puVar23 + 0x20) = uVar10;
                              *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                              iVar4 = *(int *)(unaff_r7 + 0xa0);
                              *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                              *(byte **)(unaff_r7 + 0xa8) =
                                   pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar4);
                              iVar30 = -2;
                              *(undefined1 **)(puVar23 + 0x34) = puVar7;
                              goto code_r0x0c0c35f8;
                            }
code_r0x0c0c351e:
                            *(undefined4 *)(unaff_r7 + 0xb8) = uVar3;
code_r0x0c0c3522:
                            *(uint *)(puVar23 + 0x20) = uVar10;
code_r0x0c0c34be:
                            uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
                            *(uint *)(puVar23 + 0x1c) = uVar15;
                            *(undefined4 *)(unaff_r7 + 0xa4) = uVar3;
                            iVar4 = *(int *)(unaff_r7 + 0xa0);
                            *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                            *(byte **)(unaff_r7 + 0xa8) =
                                 pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar4);
                            iVar30 = -3;
                            *(undefined1 **)(puVar23 + 0x34) = puVar7;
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
                            iVar4 = -3;
                            goto LAB_0c0c31c4;
                          default:
                            break;
                          }
                        }
                      }
                      iVar4 = -2;
                      goto LAB_0c0c31c4;
                    }
LAB_0c0c310c:
                    iVar4 = 6;
                    goto LAB_0c0c31e8;
                  }
                  func_0x0c4349f0();
                  goto LAB_0c0c305c;
                }
              }
            }
            else {
              uVar3 = *(undefined4 *)(unaff_r7 + 0x84);
              puVar16 = *(undefined4 **)(unaff_r7 + 0x34);
              *puVar16 = *(undefined4 *)(unaff_r7 + 0x3c);
              puVar16[1] = uVar3;
              puVar16[5] = 0;
              puVar16[6] = 0;
              puVar16[2] = 0;
              puVar16[8] = 0;
              puVar16[7] = *(undefined4 *)(iVar24 + 0x1c);
              puVar16[6] = &UNK_0c13e9a9;
              FUN_0c0b6ac8(*(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 0x68),
                           (uint)(*(int *)(*(int *)(unaff_r7 + 0x44) + 8) << 0x15) >> 0x1f);
              iVar18 = *(int *)(unaff_r7 + 0x44);
              *(undefined4 *)(iVar18 + 0x68) = *(undefined4 *)(unaff_r7 + 0x34);
              *(uint *)(*(int *)(unaff_r7 + 0x44) + 8) = *(uint *)(iVar18 + 8) & 0xfffffbff;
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
    *(uint *)(unaff_r7 + 0x30) = unaff_r6;
  }
LAB_0c0c2eda:
  do {
    uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    FUN_0c0b66ba(uVar3,*(undefined4 *)(unaff_r7 + 0x24));
    FUN_0c0b66ba(uVar3,*(undefined4 *)(unaff_r7 + 0x30));
    if (*(int *)(unaff_r7 + 0x5c) != 0) {
      FUN_0c0b66ba(uVar3,*(undefined4 *)(unaff_r7 + 0x3c));
      FUN_0c0b619a(*(undefined4 *)(unaff_r7 + 0x34));
      FUN_0c0b66ba(uVar3,*(undefined4 *)(unaff_r7 + 0x34));
    }
    uVar10 = *(uint *)(unaff_r7 + 0x5c);
    do {
      while( true ) {
        *(uint *)(unaff_r7 + 0x58) = uVar10;
        if (uVar10 != 0) goto LAB_0c0c4232;
        iVar4 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
        iVar24 = unaff_r7 + 0x58;
        uVar3 = *(undefined4 *)(iVar4 + 8);
        iVar18 = FUN_0c0b631c(iVar4,iVar24);
        uVar10 = *(uint *)(unaff_r7 + 0x58);
        if (uVar10 != 0) goto LAB_0c0c4232;
        if (iVar18 == 0x774f4646) break;
        if (iVar18 != 0x774f4632) {
          if ((((iVar18 != 0x10000) && (iVar18 != 0x74746366)) && (iVar18 != 0x4f54544f)) &&
             (((iVar18 != 0x74727565 && (iVar18 != 0x74797031)) &&
              ((iVar18 != -0x5a949d9c && ((iVar18 != -0x5a938c8c && (iVar18 != 0x20000)))))))) {
            return 2;
          }
          iVar30 = *(int *)(unaff_r7 + 0x44);
          *(undefined4 *)(iVar30 + 0x84) = 0x74746366;
          uVar2 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          if (iVar18 != 0x74746366) {
            iVar18 = *(int *)(unaff_r7 + 0x44);
            *(undefined4 *)(iVar18 + 0x88) = 0x10000;
            *(undefined4 *)(iVar18 + 0x8c) = 1;
            puVar16 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar2,4,iVar24);
            uVar10 = *(uint *)(unaff_r7 + 0x58);
            *(undefined4 **)(*(int *)(unaff_r7 + 0x44) + 0x90) = puVar16;
            if (uVar10 != 0) goto LAB_0c0c4232;
            *puVar16 = uVar3;
            goto LAB_0c0c42ea;
          }
          uVar10 = FUN_0c0b6de8(iVar4,0x2c638d2c,iVar30 + 0x84);
          *(uint *)(unaff_r7 + 0x58) = uVar10;
          if (uVar10 != 0) goto LAB_0c0c4232;
          uVar15 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x8c);
          if (uVar15 == 0) {
            return 8;
          }
          if (*(uint *)(iVar4 + 4) >> 5 < uVar15) {
            return 10;
          }
          uStack00000000 = uVar10;
          iStack00000004 = iVar24;
          uVar3 = FUN_0c0b6396(uVar2,4,0);
          iVar18 = *(int *)(unaff_r7 + 0x44);
          uVar10 = *(uint *)(unaff_r7 + 0x58);
          *(undefined4 *)(iVar18 + 0x90) = uVar3;
          if (uVar10 == 0) {
            uVar10 = FUN_0c0b6cf8(iVar4,*(int *)(iVar18 + 0x8c) << 2);
            *(uint *)(unaff_r7 + 0x58) = uVar10;
            if (uVar10 == 0) {
              for (; (int)uVar10 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c); uVar10 = uVar10 + 1)
              {
                iVar18 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x90);
                uVar3 = FUN_0c0b626c(iVar4);
                *(undefined4 *)(iVar18 + uVar10 * 4) = uVar3;
              }
              FUN_0c0b6dca(iVar4);
LAB_0c0c42ea:
              uVar10 = *(uint *)(unaff_r7 + 0x58);
            }
          }
          goto LAB_0c0c4232;
        }
        uVar10 = FUN_0c0b61a8(iVar4,uVar3);
        *(uint *)(unaff_r7 + 0x58) = uVar10;
        if (uVar10 != 0) goto LAB_0c0c4232;
        uVar10 = FUN_0c0c0eb8(iVar4,*(undefined4 *)(unaff_r7 + 0x44),unaff_r7 + 0x4c,unaff_r7 + 0x54
                             );
      }
      uVar10 = FUN_0c0b61a8(iVar4,uVar3);
      *(uint *)(unaff_r7 + 0x58) = uVar10;
      if (uVar10 != 0) goto LAB_0c0c4232;
      uVar3 = *(undefined4 *)(iVar4 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      unaff_d8 = CONCAT44(uVar3,iVar4);
      uVar10 = FUN_0c0b6de8(iVar4,0x2c638d78,unaff_r7 + 0x74);
      *(uint *)(unaff_r7 + 0x5c) = uVar10;
    } while (uVar10 != 0);
    if ((((*(int *)(unaff_r7 + 0x78) == 0x774f4646) || (*(int *)(unaff_r7 + 0x78) == 0x74746366)) ||
        (*(uint *)(unaff_r7 + 0x7c) != *(uint *)(iVar4 + 4))) ||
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
    uVar2 = lv_chart_get_point_pos_by_id(uVar3,uVar10,unaff_r7 + 0x5c);
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar2;
    if (*(int *)(unaff_r7 + 0x5c) == 0) {
      uVar3 = lv_chart_get_point_pos_by_id(uVar3,0x28,unaff_r7 + 0x5c);
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      if (*(int *)(unaff_r7 + 0x5c) == 0) goto code_r0x0c0c2ce0;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
    }
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
  } while( true );
code_r0x0c0c3e54:
  if (7 < uVar15) {
    uVar15 = uVar15 - 8;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
    pbVar20 = pbVar20 + -1;
  }
  *(undefined1 **)(puVar23 + 0x34) = puVar7;
  iVar4 = func_0x0c0ccbf8(puVar23,unaff_r7 + 0xa0,iVar4);
  puVar7 = *(undefined1 **)(puVar23 + 0x34);
  if (puVar7 == *(undefined1 **)(puVar23 + 0x30)) {
    *puVar28 = 8;
code_r0x0c0c3ea4:
    *(uint *)(puVar23 + 0x1c) = uVar15;
    *(uint *)(puVar23 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar4 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20;
    *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar4);
    iVar4 = 1;
    *(undefined1 **)(puVar23 + 0x34) = puVar7;
  }
  else {
    *(uint *)(puVar23 + 0x1c) = uVar15;
    *(uint *)(puVar23 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar30 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20;
    *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar30);
  }
code_r0x0c0c3d88:
  iVar30 = func_0x0c0ccbf8(puVar23,unaff_r7 + 0xa0,iVar4);
  if (iVar30 != 1) goto code_r0x0c0c35f8;
  (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200),*(undefined4 *)(puVar23 + 4));
  puVar27 = *(undefined1 **)(puVar23 + 0x30);
  puVar7 = *(undefined1 **)(puVar23 + 0x34);
  pbVar20 = *(byte **)(unaff_r7 + 0xa0);
  uVar15 = *(uint *)(puVar23 + 0x1c);
  uVar10 = *(uint *)(puVar23 + 0x20);
  bVar31 = puVar27 <= puVar7;
  if (bVar31) {
    puVar27 = *(undefined1 **)(puVar23 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (bVar31) {
    iVar4 = -(int)puVar7;
  }
  else {
    iVar4 = -1 - (int)puVar7;
  }
  puVar27 = puVar27 + iVar4;
  if (*(int *)(puVar23 + 0x18) != 0) {
    iVar4 = 0;
    *puVar23 = 7;
    goto code_r0x0c0c3f32;
  }
  *puVar23 = 0;
code_r0x0c0c365c:
  iVar4 = 0;
  goto code_r0x0c0c33dc;
code_r0x0c0c3d62:
  *(uint *)(puVar23 + 0x1c) = uVar15;
  *(uint *)(puVar23 + 0x20) = uVar10;
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
  iVar30 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar20;
  *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar30);
  *(undefined1 **)(puVar23 + 0x34) = puVar7;
  goto code_r0x0c0c3d88;
code_r0x0c0c3f32:
  *(undefined1 **)(puVar23 + 0x34) = puVar7;
  iVar30 = func_0x0c0ccbf8(puVar23,unaff_r7 + 0xa0,iVar4);
  puVar7 = *(undefined1 **)(puVar23 + 0x34);
  if (puVar7 == *(undefined1 **)(puVar23 + 0x30)) {
    *puVar23 = 8;
code_r0x0c0c3f78:
    *(uint *)(puVar23 + 0x1c) = uVar15;
    *(uint *)(puVar23 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar4 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20;
    *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar4);
    iVar30 = 1;
    *(undefined1 **)(puVar23 + 0x34) = puVar7;
  }
  else {
    *(uint *)(puVar23 + 0x1c) = uVar15;
    *(uint *)(puVar23 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar4 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20;
    *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar4);
  }
code_r0x0c0c35f8:
  iVar4 = func_0x0c0ccbf8(puVar23,unaff_r7 + 0xa0,iVar30);
  if (iVar4 != -3) {
    if (iVar4 == 0) {
      iVar4 = -5;
      goto LAB_0c0c31c4;
    }
    if (iVar4 != 1) goto LAB_0c0c31c4;
    func_0x0c0cccbc(*(undefined4 *)(*(int *)(unaff_r7 + 0xbc) + 0x14),unaff_r7 + 0xa0,
                    *(int *)(unaff_r7 + 0xbc) + 4);
    pbVar20 = *(byte **)(unaff_r7 + 0xbc);
    if (*(int *)(pbVar20 + 0xc) != 0) {
      bVar14 = 0xc;
      goto code_r0x0c0c32a0;
    }
    iVar4 = -5;
    *pbVar20 = 8;
code_r0x0c0c4000:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    iVar4 = -5;
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    pbVar20 = *(byte **)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20 + 1;
    puVar7 = *(undefined1 **)(unaff_r7 + 0xbc);
    *(uint *)(puVar7 + 8) = (uint)*pbVar20 << 0x18;
    *puVar7 = 9;
code_r0x0c0c4036:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar20 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar20 + 1;
    puVar7 = *(undefined1 **)(unaff_r7 + 0xbc);
    iVar4 = -5;
    *(uint *)(puVar7 + 8) = *(int *)(puVar7 + 8) + (uint)*pbVar20 * 0x10000;
    *puVar7 = 10;
code_r0x0c0c4070:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar20 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar20 + 1;
    puVar7 = *(undefined1 **)(unaff_r7 + 0xbc);
    iVar4 = -5;
    *(uint *)(puVar7 + 8) = *(int *)(puVar7 + 8) + (uint)*pbVar20 * 0x100;
    *puVar7 = 0xb;
code_r0x0c0c40aa:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar17 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
    pbVar20 = *(byte **)(unaff_r7 + 0xbc);
    iVar4 = (uint)*pbVar17 + *(int *)(pbVar20 + 8);
    *(int *)(pbVar20 + 8) = iVar4;
    if (iVar4 != *(int *)(pbVar20 + 4)) {
      *pbVar20 = 0xd;
      uVar3 = 0x2c626369;
      goto code_r0x0c0c323a;
    }
    *pbVar20 = 0xc;
code_r0x0c0c40ee:
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xb4);
    iVar4 = func_0x0c0ccd06(unaff_r7 + 0xa0);
    goto code_r0x0c0c31cc;
  }
  puVar7 = *(undefined1 **)(unaff_r7 + 0xbc);
  *puVar7 = 0xd;
  *(undefined4 *)(puVar7 + 4) = 0;
  goto code_r0x0c0c3192;
code_r0x0c0c39aa:
  *(uint *)(puVar23 + 0x1c) = uVar15;
  *(uint *)(puVar23 + 0x20) = uVar10;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
  iVar30 = iVar4;
code_r0x0c0c354a:
  *(undefined4 *)(unaff_r7 + 0xa4) = uVar3;
  iVar4 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar20;
  *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar4);
  *(undefined1 **)(puVar23 + 0x34) = puVar7;
  goto code_r0x0c0c35f8;
code_r0x0c0c3206:
  if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
  *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
  *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
  pbVar17 = *(byte **)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
  bVar14 = *pbVar17;
  *(uint *)(pbVar20 + 4) = (uint)bVar14;
  if ((bVar14 & 0xf) == 8) {
    if (*(uint *)(pbVar20 + 0x10) < (bVar14 >> 4) + 8) {
      *pbVar20 = 0xd;
      uVar3 = 0x2c6261fa;
    }
    else {
      iVar4 = -5;
      *pbVar20 = 1;
code_r0x0c0c325e:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar17 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
      uVar10 = (uint)*pbVar17;
      if ((uVar10 + *(int *)(pbVar20 + 4) * 0x100) * -0x42108421 < 0x8421085) {
        if ((int)(uVar10 << 0x1a) < 0) goto code_r0x0c0c32a4;
        bVar14 = 7;
code_r0x0c0c32a0:
        *pbVar20 = bVar14;
        goto code_r0x0c0c318e;
      }
      *pbVar20 = 0xd;
      uVar3 = 0x2c6261c8;
    }
  }
  else {
    *pbVar20 = 0xd;
    uVar3 = 0x2c6261df;
  }
code_r0x0c0c323a:
  *(undefined4 *)(unaff_r7 + 0xb8) = uVar3;
  pbVar20[4] = 5;
  pbVar20[5] = 0;
  pbVar20[6] = 0;
  pbVar20[7] = 0;
  goto code_r0x0c0c318e;
code_r0x0c0c32a4:
  iVar4 = -5;
  *pbVar20 = 2;
code_r0x0c0c32ac:
  if (*(int *)(unaff_r7 + 0xa4) != 0) {
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    iVar4 = -5;
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    pbVar17 = *(byte **)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
    *(uint *)(pbVar20 + 8) = (uint)*pbVar17 << 0x18;
    *pbVar20 = 3;
code_r0x0c0c32dc:
    if (*(int *)(unaff_r7 + 0xa4) != 0) {
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      iVar4 = -5;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar17 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
      *(uint *)(pbVar20 + 8) = *(int *)(pbVar20 + 8) + (uint)*pbVar17 * 0x10000;
      *pbVar20 = 4;
code_r0x0c0c3312:
      if (*(int *)(unaff_r7 + 0xa4) != 0) {
        *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
        iVar4 = -5;
        *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
        pbVar17 = *(byte **)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
        *(uint *)(pbVar20 + 8) = *(int *)(pbVar20 + 8) + (uint)*pbVar17 * 0x100;
        *pbVar20 = 5;
code_r0x0c0c3348:
        if (*(int *)(unaff_r7 + 0xa4) != 0) {
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          iVar4 = 2;
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          pbVar17 = *(byte **)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
          iVar30 = (uint)*pbVar17 + *(int *)(pbVar20 + 8);
          *(int *)(pbVar20 + 8) = iVar30;
          *(int *)(unaff_r7 + 0xd0) = iVar30;
          *pbVar20 = 6;
        }
      }
    }
  }
LAB_0c0c31c4:
  func_0x0c0ccd06(unaff_r7 + 0xa0);
code_r0x0c0c31cc:
  if (iVar4 == -4) {
    iVar4 = 0x40;
  }
  else if (iVar4 == -5) {
    iVar4 = 10;
  }
  else {
    iVar4 = (uint)(iVar4 == -3) << 3;
  }
LAB_0c0c31e8:
  *(int *)(unaff_r7 + 0x5c) = iVar4;
  if (iVar4 == 0) {
    if (*(int *)(*(int *)(unaff_r7 + 0x40) + 0xc) == *(int *)(unaff_r7 + 0x1c)) {
LAB_0c0c305c:
      FUN_0c0b6dca(iVar24);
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
  FUN_0c0b6dca(iVar24);
  goto LAB_0c0c2eda;
code_r0x0c0c2ce0:
  iVar18 = 0;
  param_4 = (uint)*(ushort *)(unaff_r7 + 0x80);
  for (uVar10 = param_4; uVar10 != 0; uVar10 = uVar10 >> 1) {
    iVar18 = iVar18 + 1;
  }
  param_3 = 0x10;
  param_2 = *(undefined1 *)(unaff_r7 + 0x7b);
  param_1 = *(undefined1 **)(unaff_r7 + 0x3c);
  unaff_r4 = iVar18 - 1;
  unaff_r6 = 0;
  goto code_r0x0c0c2cf6;
LAB_0c0c4232:
  *(uint *)(unaff_r7 + 0x74) = uVar10;
  if (uVar10 != 0) {
    return uVar10;
  }
  uVar10 = *(uint *)(unaff_r7 + 0x4c);
  uVar15 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f) & 0xffff;
  if ((int)uVar10 < 0) {
    uVar15 = uVar15 - 1;
  }
  if ((int)uVar15 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c)) {
LAB_0c0c425e:
    iVar18 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
    uVar10 = FUN_0c0b61a8(iVar18,*(undefined4 *)
                                  (*(int *)(*(int *)(unaff_r7 + 0x44) + 0x90) + uVar15 * 4));
    *(uint *)(unaff_r7 + 0x74) = uVar10;
    if (uVar10 != 0) {
      return uVar10;
    }
    uVar10 = (**(code **)(*(int *)(unaff_r7 + 0x2c) + 0x58))
                       (*(undefined4 *)(unaff_r7 + 0x44),iVar18);
    *(uint *)(unaff_r7 + 0x74) = uVar10;
    if (uVar10 != 0) {
      return uVar10;
    }
    uVar3 = *(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 100);
    iVar4 = *(int *)(unaff_r7 + 0x4c);
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    *(int *)(unaff_r7 + 0x38) = iVar4 >> 0x10;
    iVar4 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                      (*(undefined4 *)(unaff_r7 + 0x44),0x66766172,iVar18,unaff_r7 + 0xa0);
    if ((((iVar4 == 0) && (0x13 < *(uint *)(unaff_r7 + 0xa0))) &&
        (iVar4 = FUN_0c0b631c(iVar18,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) &&
       (iVar24 = FUN_0c0b62d2(iVar18,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) {
      iVar30 = FUN_0c0b61cc(iVar18,2);
      *(int *)(unaff_r7 + 0x74) = iVar30;
      if ((iVar30 != 0) ||
         (uVar10 = FUN_0c0b62d2(iVar18,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))
      goto LAB_0c0c42b4;
      uVar2 = FUN_0c0b62d2(iVar18,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar2;
      if ((*(int *)(unaff_r7 + 0x74) != 0) ||
         ((uVar15 = FUN_0c0b62d2(iVar18,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0 ||
          (iVar30 = FUN_0c0b62d2(iVar18,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))))
      goto LAB_0c0c42b4;
      if ((((((iVar4 != 0x10000) || (*(int *)(unaff_r7 + 0x40) != 0x14)) || (uVar10 == 0)) ||
           ((0x3ffe < uVar10 || ((iVar30 != (uVar10 + 1) * 4 && (iVar30 != (uVar10 + 1) * 4 + 2)))))
           ) || (0x7eff < uVar15)) ||
         (*(uint *)(unaff_r7 + 0xa0) < iVar30 * uVar15 + uVar10 * 0x14 + iVar24)) goto LAB_0c0c42c0;
      *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) =
           *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) | 1;
    }
    else {
LAB_0c0c42b4:
      iVar30 = 0;
      uVar10 = 0;
      iVar24 = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
LAB_0c0c42c0:
      uVar15 = 0;
    }
    if ((*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) & 1) == 0) {
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      uVar2 = 0;
    }
    else {
      iVar4 = uVar10 << 2;
      uVar2 = lv_chart_get_point_pos_by_id(uVar3,iVar4,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x48) = uVar2;
      if (*(int *)(unaff_r7 + 0x74) == 0) {
        uVar2 = lv_chart_get_point_pos_by_id(uVar3,iVar4,unaff_r7 + 0x74);
        if (*(int *)(unaff_r7 + 0x74) == 0) {
          iVar24 = *(int *)(iVar18 + 8) + iVar24;
          *(int *)(unaff_r7 + 0x3c) = iVar24;
          iVar24 = iVar24 + -8;
          for (uVar19 = 0; uVar19 < uVar10; uVar19 = uVar19 + 1) {
            *(int *)(unaff_r7 + 0x34) = iVar24;
            uVar8 = FUN_0c0b61da(iVar18,iVar24,*(int *)(unaff_r7 + 0x48) + uVar19 * 4,4);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar8;
            iVar24 = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x40);
          }
          iVar24 = uVar10 * *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c) + -0xc;
          for (uVar10 = 0; uVar10 < uVar15; uVar10 = uVar10 + 1) {
            uVar8 = FUN_0c0b61da(iVar18,iVar24,uVar2,iVar4);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar8;
            iVar9 = func_0x0c06674e(*(undefined4 *)(unaff_r7 + 0x48),uVar2,iVar4);
            if (iVar9 == 0) goto LAB_0c0c4482;
            iVar24 = iVar24 + iVar30;
          }
          if (uVar15 == uVar10) {
            uVar15 = uVar15 + 1 & 0xffff;
          }
        }
      }
      else {
        uVar2 = 0;
      }
    }
LAB_0c0c4482:
    FUN_0c0b66ba(uVar3,*(undefined4 *)(unaff_r7 + 0x48));
    FUN_0c0b66ba(uVar3,uVar2);
    iVar4 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                      (*(undefined4 *)(unaff_r7 + 0x44),0x676c7966,iVar18,0);
    if (((iVar4 != 0) &&
        (iVar4 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                           (*(undefined4 *)(unaff_r7 + 0x44),0x43464632,iVar18,0), iVar4 != 0)) &&
       (iVar18 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                           (*(undefined4 *)(unaff_r7 + 0x44),0x43464620,iVar18,0), iVar18 == 0)) {
      uVar15 = 0;
    }
    iVar18 = *(int *)(unaff_r7 + 0x4c);
    if ((int)uVar15 < *(int *)(unaff_r7 + 0x38)) {
      if (-1 < iVar18) goto LAB_0c0c44dc;
      uVar15 = 0;
    }
    iVar4 = *(int *)(unaff_r7 + 0x44);
    piVar12 = *(int **)(unaff_r7 + 0x44);
    *(uint *)(iVar4 + 0xc) = uVar15 << 0x10;
    iVar4 = *(int *)(iVar4 + 0x8c);
    piVar12[1] = iVar18;
    uVar10 = *(uint *)(unaff_r7 + 0x74);
    if (*(int *)(unaff_r7 + 0x54) != 0) {
      iVar4 = *(int *)(unaff_r7 + 0x54);
    }
    *piVar12 = iVar4;
  }
  else {
    if ((int)uVar10 < 0) {
      uVar15 = 0;
      goto LAB_0c0c425e;
    }
LAB_0c0c44dc:
    uVar10 = 6;
  }
  return uVar10;
}


