// decode_indexed @ 0xc0c2ce4  (thumb)

uint decode_indexed(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  int *piVar11;
  undefined1 uVar12;
  byte bVar13;
  int iVar14;
  undefined4 *puVar15;
  byte *pbVar16;
  uint in_r3;
  int iVar17;
  uint uVar18;
  byte *pbVar19;
  code *pcVar20;
  undefined1 *puVar21;
  int unaff_r4;
  uint uVar22;
  undefined1 *puVar23;
  int iVar24;
  uint *puVar25;
  uint uVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  uint uVar29;
  int unaff_r7;
  int iVar30;
  bool bVar31;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  uint uStack00000000;
  int iStack00000004;
  
  uVar9 = in_r3;
LAB_0c0c2ce6:
  for (; in_r3 != 0; in_r3 = in_r3 >> 1) {
    unaff_r4 = unaff_r4 + 1;
  }
  puVar3 = *(undefined1 **)(unaff_r7 + 0x3c);
  uVar22 = unaff_r4 - 1;
  *puVar3 = *(undefined1 *)(unaff_r7 + 0x7b);
  iVar14 = 0x10 << (uVar22 & 0xff);
  puVar3[1] = (char)*(undefined2 *)(unaff_r7 + 0x7a);
  iVar17 = uVar9 * 0x10 - iVar14;
  puVar3[2] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x78) >> 8);
  puVar3[3] = (char)*(undefined4 *)(unaff_r7 + 0x78);
  puVar3[4] = (char)((ushort)*(undefined2 *)(unaff_r7 + 0x80) >> 8);
  uVar1 = *(undefined2 *)(unaff_r7 + 0x80);
  puVar3[7] = (char)iVar14;
  puVar3[5] = (char)uVar1;
  puVar3[8] = (char)(uVar22 >> 8);
  puVar3[6] = (char)((uint)iVar14 >> 8);
  puVar3[9] = (char)uVar22;
  puVar3[10] = (char)((uint)iVar17 >> 8);
  puVar3[0xb] = (char)iVar17;
  iVar14 = (int)((ulonglong)unaff_d8 >> 0x20);
  uStack00000000 = in_r3;
  iStack00000004 = unaff_r7 + 0x5c;
  uVar4 = FUN_0c0b6396(iVar14,0x18,0,*(undefined2 *)(unaff_r7 + 0x80));
  *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
  if (*(int *)(unaff_r7 + 0x5c) == 0) {
    uStack00000000 = in_r3;
    iStack00000004 = unaff_r7 + 0x5c;
    uVar4 = FUN_0c0b6396(iVar14,4,0,*(undefined2 *)(unaff_r7 + 0x80));
    *(undefined4 *)(unaff_r7 + 0x30) = uVar4;
    if (*(int *)(unaff_r7 + 0x5c) == 0) {
      iVar24 = (int)unaff_d8;
      iVar17 = FUN_0c0b6cf8(iVar24,(uint)*(ushort *)(unaff_r7 + 0x80) * 0x14);
      *(int *)(unaff_r7 + 0x5c) = iVar17;
      if (iVar17 == 0) {
        *(uint **)(unaff_r7 + 0x40) = *(uint **)(unaff_r7 + 0x24);
        puVar25 = *(uint **)(unaff_r7 + 0x24);
        uVar9 = 0;
        for (iVar17 = 0; iVar17 < (int)(uint)*(ushort *)(unaff_r7 + 0x80); iVar17 = iVar17 + 1) {
          uVar22 = FUN_0c0b626c(iVar24);
          *puVar25 = uVar22;
          uVar22 = FUN_0c0b626c(iVar24);
          puVar25[1] = uVar22;
          uVar22 = FUN_0c0b626c(iVar24);
          puVar25[2] = uVar22;
          uVar22 = FUN_0c0b626c(iVar24);
          puVar25[3] = uVar22;
          uVar22 = FUN_0c0b626c(iVar24);
          puVar25[4] = uVar22;
          uVar22 = *puVar25;
          if (uVar22 <= uVar9) {
            FUN_0c0b6dca(iVar24);
            goto LAB_0c0c2ed6;
          }
          *(uint **)(*(int *)(unaff_r7 + 0x30) + iVar17 * 4) = puVar25;
          puVar25 = puVar25 + 6;
          uVar9 = uVar22;
        }
        FUN_0c0b6dca(iVar24);
        func_0x0c065434(*(undefined4 *)(unaff_r7 + 0x30),*(undefined2 *)(unaff_r7 + 0x80),4,
                        &UNK_0c13e751);
        uVar22 = (uint)*(ushort *)(unaff_r7 + 0x80);
        uVar29 = *(uint *)(unaff_r7 + 0x7c);
        uVar18 = *(uint *)(unaff_r7 + 0x84);
        uVar9 = uVar22 * 0x14 + 0x2c;
        uVar26 = uVar22 * 0x10 + 0xc;
        for (iVar17 = 0; iVar17 < (int)uVar22; iVar17 = iVar17 + 1) {
          iVar30 = *(int *)(*(int *)(unaff_r7 + 0x30) + iVar17 * 4);
          if (((((*(uint *)(iVar30 + 4) != uVar9) || (uVar5 = *(uint *)(iVar30 + 8), uVar29 < uVar5)
                ) || (uVar29 - uVar5 < uVar9)) ||
              ((uVar6 = *(uint *)(iVar30 + 0xc), uVar18 < uVar6 || (uVar18 - uVar6 < uVar26)))) ||
             (uVar6 < uVar5)) goto LAB_0c0c2ed6;
          *(uint *)(iVar30 + 0x14) = uVar26;
          uVar9 = uVar9 + (uVar5 + 3 & 0xfffffffc);
          uVar26 = uVar26 + (uVar6 + 3 & 0xfffffffc);
        }
        if ((((*(uint *)(unaff_r7 + 0x8c) == 0) ||
             ((uVar9 == *(uint *)(unaff_r7 + 0x8c) &&
              (uVar9 = *(int *)(unaff_r7 + 0x90) + uVar9, uVar9 <= uVar29)))) &&
            ((uVar5 = *(uint *)(unaff_r7 + 0x98), uVar5 == 0 ||
             ((uVar5 == (uVar9 + 3 & 0xfffffffc) &&
              (uVar9 = uVar5 + *(int *)(unaff_r7 + 0x9c), uVar9 <= uVar29)))))) &&
           ((uVar18 == uVar26 && (uVar29 == uVar9)))) {
          iStack00000004 = unaff_r7 + 0x5c;
          uStack00000000 = *(uint *)(unaff_r7 + 0x3c);
          iVar17 = FUN_0c0b6396(iVar14,1,uVar22 * 0x10 + 0xc);
          *(int *)(unaff_r7 + 0x3c) = iVar17;
          *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x5c);
          if (*(int *)(unaff_r7 + 0x5c) == 0) {
            *(int *)(unaff_r7 + 0x38) = iVar17 + 0x1c;
LAB_0c0c2e2c:
            if (*(int *)(unaff_r7 + 0x20) < (int)(uint)*(ushort *)(unaff_r7 + 0x80)) {
              iVar17 = *(int *)(unaff_r7 + 0x38);
              *(undefined1 *)(iVar17 + -0x10) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 3);
              *(char *)(iVar17 + -0xf) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 2);
              *(char *)(iVar17 + -0xe) = (char)((uint)**(undefined4 **)(unaff_r7 + 0x40) >> 8);
              *(char *)(iVar17 + -0xd) = (char)**(undefined4 **)(unaff_r7 + 0x40);
              *(undefined1 *)(iVar17 + -0xc) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x13);
              *(char *)(iVar17 + -0xb) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x12);
              *(char *)(iVar17 + -10) =
                   (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10) >> 8);
              *(char *)(iVar17 + -9) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10);
              *(undefined1 *)(iVar17 + -8) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x17);
              *(char *)(iVar17 + -7) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x16);
              *(char *)(iVar17 + -6) =
                   (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14) >> 8);
              *(char *)(iVar17 + -5) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14);
              *(undefined1 *)(iVar17 + -4) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0xf);
              *(char *)(iVar17 + -3) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0xe);
              *(char *)(iVar17 + -2) =
                   (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc) >> 8);
              *(char *)(iVar17 + -1) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
              iVar17 = FUN_0c0b61a8(iVar24,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 4));
              *(int *)(unaff_r7 + 0x5c) = iVar17;
              if (iVar17 == 0) {
                iVar17 = FUN_0c0b6cf8(iVar24,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 8));
                *(int *)(unaff_r7 + 0x5c) = iVar17;
                if (iVar17 == 0) {
                  iVar30 = *(int *)(*(int *)(unaff_r7 + 0x40) + 8);
                  *(undefined4 *)(unaff_r7 + 0x1c) =
                       *(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                  iVar17 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) + *(int *)(unaff_r7 + 0x3c);
                  if (iVar30 != *(int *)(unaff_r7 + 0x1c)) {
                    if ((iVar14 != 0) && (iVar17 != 0)) {
                      *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(iVar24 + 0x20);
                      *(int *)(unaff_r7 + 0xa4) = iVar30;
                      *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x1c);
                      *(int *)(unaff_r7 + 0xac) = iVar17;
                      *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c148dd3;
                      *(int *)(unaff_r7 + 200) = iVar14;
                      *(undefined **)(unaff_r7 + 0xc4) = &UNK_0c148931;
                      *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                      iVar17 = func_0x0c0c8dd2(iVar14,1,0x18);
                      *(int *)(unaff_r7 + 0xbc) = iVar17;
                      if (iVar17 == 0) goto LAB_0c0c310c;
                      *(undefined4 *)(iVar17 + 0x14) = 0;
                      *(undefined4 *)(iVar17 + 0xc) = 0;
                      *(undefined4 *)(iVar17 + 0x10) = 0xf;
                      puVar3 = (undefined1 *)func_0x0c0c8dd2(iVar14,1,0x40);
                      if (puVar3 == (undefined1 *)0x0) {
LAB_0c0c3100:
                        *(undefined4 *)(iVar17 + 0x14) = 0;
                        func_0x0c0ccd06(unaff_r7 + 0xa0);
                        goto LAB_0c0c310c;
                      }
                      iVar30 = func_0x0c0c8dd2(iVar14,8,0x5a0);
                      *(int *)(puVar3 + 0x24) = iVar30;
                      if (iVar30 == 0) {
LAB_0c0c30f6:
                        func_0x0c0c8930(iVar14,puVar3);
                        goto LAB_0c0c3100;
                      }
                      iVar30 = func_0x0c0c8dd2(iVar14,1,0x8000);
                      *(int *)(puVar3 + 0x28) = iVar30;
                      if (iVar30 == 0) {
                        func_0x0c0c8930(iVar14,*(undefined4 *)(puVar3 + 0x24));
                        goto LAB_0c0c30f6;
                      }
                      *(undefined **)(puVar3 + 0x38) = &UNK_0c147f43;
                      *(int *)(puVar3 + 0x2c) = iVar30 + 0x8000;
                      *puVar3 = 0;
                      func_0x0c0cccbc(puVar3,unaff_r7 + 0xa0,0);
                      *(undefined1 **)(iVar17 + 0x14) = puVar3;
                      puVar3 = *(undefined1 **)(unaff_r7 + 0xbc);
                      if (puVar3 != (undefined1 *)0x0) {
                        *(undefined4 *)(unaff_r7 + 0xb4) = 0;
                        *(undefined4 *)(unaff_r7 + 0xa8) = 0;
                        *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                        iVar17 = *(int *)(puVar3 + 0xc);
                        bVar31 = iVar17 != 0;
                        if (bVar31) {
                          iVar17 = 7;
                        }
                        uVar12 = (undefined1)iVar17;
                        if (!bVar31) {
                          uVar12 = 0;
                        }
                        *puVar3 = uVar12;
                        func_0x0c0cccbc(*(undefined4 *)(puVar3 + 0x14),unaff_r7 + 0xa0,0);
                        if ((*(int *)(unaff_r7 + 0xbc) != 0) && (*(int *)(unaff_r7 + 0xa0) != 0)) {
code_r0x0c0c318e:
                          iVar17 = -5;
code_r0x0c0c3192:
                          pbVar19 = *(byte **)(unaff_r7 + 0xbc);
                          bVar13 = *pbVar19;
                          *(uint *)(unaff_r7 + 0x18) = (uint)bVar13;
                          switch((uint)bVar13) {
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
                            *pbVar19 = 0xd;
                            *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fa3;
                            pbVar19[4] = 0;
                            pbVar19[5] = 0;
                            pbVar19[6] = 0;
                            pbVar19[7] = 0;
                            break;
                          case 7:
                            puVar23 = *(undefined1 **)(pbVar19 + 0x14);
                            pbVar19 = *(byte **)(unaff_r7 + 0xa0);
                            puVar27 = *(undefined1 **)(puVar23 + 0x30);
                            puVar3 = *(undefined1 **)(puVar23 + 0x34);
                            if (puVar27 <= puVar3) {
                              iVar30 = *(int *)(puVar23 + 0x2c);
                            }
                            else {
                              iVar30 = (int)puVar27 - (int)puVar3;
                            }
                            *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
                            if (puVar27 <= puVar3) {
                              puVar27 = (undefined1 *)(iVar30 - (int)puVar3);
                            }
                            else {
                              puVar27 = (undefined1 *)(iVar30 + -1);
                            }
                            uVar22 = *(uint *)(puVar23 + 0x1c);
                            uVar9 = *(uint *)(puVar23 + 0x20);
code_r0x0c0c33dc:
                            switch(*puVar23) {
                            case 0:
                              for (; uVar22 < 3; uVar22 = uVar22 + 8) {
                                if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                iVar17 = 0;
                                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                uVar9 = uVar9 | (uint)*pbVar19 << (uVar22 & 0xff);
                                pbVar19 = pbVar19 + 1;
                              }
                              uVar18 = (uVar9 << 0x1d) >> 0x1e;
                              *(uint *)(puVar23 + 0x18) = uVar9 & 1;
                              if (uVar18 != 2) {
                                if (uVar18 != 3) {
                                  if (uVar18 == 1) {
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
                                    uVar12 = 6;
                                    uVar9 = uVar9 >> 3;
                                    uVar22 = uVar22 - 3;
                                  }
                                  else {
                                    uVar18 = uVar22 - 3 & 7;
                                    uVar9 = (uVar9 >> 3) >> uVar18;
                                    uVar22 = (uVar22 - 3) - uVar18;
                                    uVar12 = 1;
                                  }
                                  goto code_r0x0c0c3444;
                                }
                                *puVar23 = 9;
                                uVar22 = uVar22 - 3;
                                *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c62623b;
                                *(uint *)(puVar23 + 0x20) = uVar9 >> 3;
                                goto code_r0x0c0c34be;
                              }
                              uVar12 = 3;
                              uVar9 = uVar9 >> 3;
                              uVar22 = uVar22 - 3;
code_r0x0c0c3444:
                              *puVar23 = uVar12;
                              goto code_r0x0c0c33dc;
                            case 1:
                              for (; uVar22 < 0x20; uVar22 = uVar22 + 8) {
                                if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                iVar17 = 0;
                                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                uVar9 = uVar9 | (uint)*pbVar19 << (uVar22 & 0xff);
                                pbVar19 = pbVar19 + 1;
                              }
                              uVar18 = ~uVar9 >> 0x10;
                              if ((uVar9 & 0xffff) == ~uVar9 >> 0x10) {
                                *(uint *)(puVar23 + 4) = uVar18;
                                if (uVar18 == 0) {
                                  uVar12 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
                                  if (*(int *)(puVar23 + 0x18) == 0) {
                                    uVar12 = 0;
                                  }
                                }
                                else {
                                  uVar12 = 2;
                                }
                                uVar22 = 0;
                                *puVar23 = uVar12;
                                uVar9 = uVar22;
                                goto code_r0x0c0c33dc;
                              }
                              *puVar23 = 9;
                              uVar4 = 0x2c62624e;
                              break;
                            case 2:
                              if (*(int *)(unaff_r7 + 0x48) == 0) {
                                *(uint *)(puVar23 + 0x1c) = uVar22;
                                *(uint *)(puVar23 + 0x20) = uVar9;
                                uVar4 = 0;
                                iVar30 = iVar17;
                                goto code_r0x0c0c354a;
                              }
                              puVar28 = puVar3;
                              if (puVar27 == (undefined1 *)0x0) {
                                if (*(undefined1 **)(puVar23 + 0x2c) == puVar3) {
                                  puVar27 = *(undefined1 **)(puVar23 + 0x30);
                                  puVar28 = *(undefined1 **)(puVar23 + 0x28);
                                  if (puVar27 != puVar28) {
                                    if (puVar28 < puVar27) {
                                      puVar27 = puVar27 + (-1 - (int)puVar28);
                                    }
                                    else {
                                      puVar27 = puVar3 + -(int)puVar28;
                                    }
                                    puVar3 = puVar28;
                                    if (puVar27 != (undefined1 *)0x0) goto code_r0x0c0c361a;
                                  }
                                }
                                *(undefined1 **)(puVar23 + 0x34) = puVar3;
                                iVar30 = func_0x0c0ccbf8(puVar23,unaff_r7 + 0xa0,iVar17);
                                puVar3 = *(undefined1 **)(puVar23 + 0x30);
                                puVar28 = *(undefined1 **)(puVar23 + 0x34);
                                if (puVar28 < puVar3) {
                                  puVar27 = puVar3 + (-1 - (int)puVar28);
                                }
                                else {
                                  puVar27 = *(undefined1 **)(puVar23 + 0x2c) + -(int)puVar28;
                                }
                                if ((puVar28 == *(undefined1 **)(puVar23 + 0x2c)) &&
                                   (puVar10 = *(undefined1 **)(puVar23 + 0x28), puVar3 != puVar10))
                                {
                                  if (puVar10 < puVar3) {
                                    puVar27 = puVar3 + (-1 - (int)puVar10);
                                    puVar28 = puVar10;
                                  }
                                  else {
                                    puVar27 = puVar28 + -(int)puVar10;
                                    puVar28 = puVar10;
                                  }
                                }
                                if (puVar27 == (undefined1 *)0x0) {
                                  *(uint *)(puVar23 + 0x1c) = uVar22;
                                  *(uint *)(puVar23 + 0x20) = uVar9;
                                  *(undefined4 *)(unaff_r7 + 0xa4) =
                                       *(undefined4 *)(unaff_r7 + 0x48);
                                  iVar17 = *(int *)(unaff_r7 + 0xa0);
                                  *(byte **)(unaff_r7 + 0xa0) = pbVar19;
                                  *(byte **)(unaff_r7 + 0xa8) =
                                       pbVar19 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
                                  *(undefined1 **)(puVar23 + 0x34) = puVar28;
                                  goto code_r0x0c0c35f8;
                                }
                              }
code_r0x0c0c361a:
                              puVar10 = *(undefined1 **)(puVar23 + 4);
                              if (*(undefined1 **)(unaff_r7 + 0x48) <= *(undefined1 **)(puVar23 + 4)
                                 ) {
                                puVar10 = *(undefined1 **)(unaff_r7 + 0x48);
                              }
                              if (puVar27 <= puVar10) {
                                puVar10 = puVar27;
                              }
                              func_0x0c4349f0(puVar28,pbVar19,puVar10);
                              pbVar19 = pbVar19 + (int)puVar10;
                              *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) - (int)puVar10;
                              iVar17 = *(int *)(puVar23 + 4);
                              puVar3 = puVar28 + (int)puVar10;
                              puVar27 = puVar27 + -(int)puVar10;
                              *(int *)(puVar23 + 4) = iVar17 - (int)puVar10;
                              if (iVar17 - (int)puVar10 == 0) {
                                uVar12 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
                                if (*(int *)(puVar23 + 0x18) == 0) {
                                  uVar12 = 0;
                                }
                                *puVar23 = uVar12;
                              }
                              goto code_r0x0c0c365c;
                            case 3:
                              for (; uVar22 < 0xe; uVar22 = uVar22 + 8) {
                                if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                iVar17 = 0;
                                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                uVar9 = uVar9 | (uint)*pbVar19 << (uVar22 & 0xff);
                                pbVar19 = pbVar19 + 1;
                              }
                              *(uint *)(puVar23 + 4) = uVar9 & 0x3fff;
                              if (((uVar9 & 0x1f) < 0x1e) &&
                                 (uVar18 = ((uVar9 & 0x3fff) << 0x16) >> 0x1b, uVar18 < 0x1e)) {
                                iVar30 = (**(code **)(unaff_r7 + 0xc0))
                                                   (*(undefined4 *)(unaff_r7 + 200),
                                                    (uVar9 & 0x1f) + 0x102 + uVar18,4);
                                *(int *)(puVar23 + 0xc) = iVar30;
                                if (iVar30 != 0) {
                                  *(undefined4 *)(puVar23 + 8) = 0;
                                  uVar9 = uVar9 >> 0xe;
                                  uVar22 = uVar22 - 0xe;
                                  *puVar23 = 4;
                                  goto code_r0x0c0c36c8;
                                }
                                goto code_r0x0c0c346e;
                              }
                              *puVar23 = 9;
                              uVar4 = 0x2c62626b;
                              break;
                            case 4:
code_r0x0c0c36c8:
                              while (uVar18 = *(uint *)(puVar23 + 8),
                                    uVar18 < (*(uint *)(puVar23 + 4) >> 10) + 4) {
                                for (; uVar22 < 3; uVar22 = uVar22 + 8) {
                                  if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                  iVar17 = 0;
                                  *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                  uVar9 = uVar9 | (uint)*pbVar19 << (uVar22 & 0xff);
                                  pbVar19 = pbVar19 + 1;
                                }
                                iVar30 = *(int *)(uVar18 * 4 + 0x2c6372c8);
                                *(uint *)(puVar23 + 8) = uVar18 + 1;
                                *(uint *)(*(int *)(puVar23 + 0xc) + iVar30 * 4) = uVar9 & 7;
                                uVar9 = uVar9 >> 3;
                                uVar22 = uVar22 - 3;
                              }
                              while( true ) {
                                uVar18 = *(uint *)(puVar23 + 8);
                                *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(puVar23 + 0xc);
                                if (0x12 < uVar18) break;
                                *(uint *)(puVar23 + 8) = uVar18 + 1;
                                *(undefined4 *)
                                 (*(int *)(unaff_r7 + 0x14) + *(int *)(uVar18 * 4 + 0x2c6372c8) * 4)
                                     = 0;
                              }
                              *(undefined4 *)(puVar23 + 0x10) = 7;
                              *(undefined1 **)(unaff_r7 + 0x10) = puVar23 + 0x14;
                              *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(puVar23 + 0x24);
                              *(undefined4 *)(unaff_r7 + 0x70) = 0;
                              uVar4 = *(undefined4 *)(unaff_r7 + 200);
                              unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar4);
                              iVar30 = (**(code **)(unaff_r7 + 0xc0))(uVar4,0x13,4);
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
                              (**(code **)(unaff_r7 + 0xc4))(uVar4,uVar2);
                              pcVar20 = *(code **)(unaff_r7 + 0x28);
                              if (iVar30 == 0) {
                                *(undefined4 *)(puVar23 + 8) = 0;
                                *puVar23 = 5;
                                goto code_r0x0c0c380e;
                              }
                              if (iVar30 != -3) goto code_r0x0c0c3766;
                              uVar2 = *(undefined4 *)(puVar23 + 0xc);
code_r0x0c0c37ea:
                              (*pcVar20)(uVar4,uVar2);
                              *puVar23 = 9;
                              goto code_r0x0c0c3766;
                            case 5:
code_r0x0c0c380e:
                              while( true ) {
                                uVar18 = *(uint *)(puVar23 + 8);
                                uVar26 = *(uint *)(puVar23 + 4) & 0x1f;
                                *(uint *)(unaff_r7 + 0x10) =
                                     (*(uint *)(puVar23 + 4) << 0x16) >> 0x1b;
                                uVar29 = uVar26 + 0x102 + *(int *)(unaff_r7 + 0x10);
                                if (uVar29 <= uVar18) break;
                                uVar26 = *(uint *)(puVar23 + 0x10);
                                for (; uVar22 < uVar26; uVar22 = uVar22 + 8) {
                                  if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                  *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                  iVar17 = 0;
                                  uVar9 = uVar9 | (uint)*pbVar19 << (uVar22 & 0xff);
                                  pbVar19 = pbVar19 + 1;
                                }
                                iVar30 = *(int *)(puVar23 + 0x14) +
                                         (uVar9 & *(uint *)(uVar26 * 4 + 0x2c63860c)) * 8;
                                uVar26 = *(uint *)(iVar30 + 4);
                                uVar5 = (uint)*(byte *)(iVar30 + 1);
                                if (uVar26 < 0x10) {
                                  uVar9 = uVar9 >> uVar5;
                                  uVar22 = uVar22 - uVar5;
                                  *(uint *)(puVar23 + 8) = uVar18 + 1;
                                  *(uint *)(*(int *)(puVar23 + 0xc) + uVar18 * 4) = uVar26;
                                }
                                else {
                                  if (uVar26 == 0x12) {
                                    uVar4 = 0xb;
                                    uVar6 = 7;
                                  }
                                  else {
                                    uVar4 = 3;
                                    uVar6 = uVar26 - 0xe;
                                  }
                                  *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
                                  *(uint *)(unaff_r7 + 0x28) = uVar6 + uVar5;
                                  for (; uVar22 < *(uint *)(unaff_r7 + 0x28); uVar22 = uVar22 + 8) {
                                    if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                    bVar13 = *pbVar19;
                                    iVar17 = 0;
                                    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                    uVar9 = uVar9 | (uint)bVar13 << (uVar22 & 0xff);
                                    pbVar19 = pbVar19 + 1;
                                  }
                                  uVar22 = uVar22 - *(uint *)(unaff_r7 + 0x28);
                                  uVar5 = uVar9 >> uVar5;
                                  uVar9 = uVar5 >> (uVar6 & 0xff);
                                  uVar5 = (uVar5 & *(uint *)(uVar6 * 4 + 0x2c63860c)) +
                                          *(int *)(unaff_r7 + 0x14) + uVar18;
                                  if (uVar29 < uVar5) {
code_r0x0c0c3980:
                                    (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200));
                                    *puVar23 = 9;
                                    uVar4 = 0x2c6262a8;
                                    goto code_r0x0c0c351e;
                                  }
                                  if (uVar26 == 0x10) {
                                    if (uVar18 == 0) goto code_r0x0c0c3980;
                                    uVar4 = *(undefined4 *)
                                             (*(int *)(puVar23 + 0xc) + (uVar18 + 0x3fffffff) * 4);
                                  }
                                  else {
                                    uVar4 = 0;
                                  }
                                  do {
                                    *(undefined4 *)(*(int *)(puVar23 + 0xc) + uVar18 * 4) = uVar4;
                                    uVar18 = uVar18 + 1;
                                  } while (uVar5 != uVar18);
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
                              uVar4 = *(undefined4 *)(unaff_r7 + 200);
                              unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar4);
                              iVar30 = (**(code **)(unaff_r7 + 4))(uVar4,0x120,4);
                              *(int *)(unaff_r7 + 0x28) = iVar30;
                              if (iVar30 == 0) {
code_r0x0c0c3762:
                                iVar30 = -4;
code_r0x0c0c3766:
                                *(uint *)(puVar23 + 0x1c) = uVar22;
                                *(uint *)(puVar23 + 0x20) = uVar9;
                                *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                                iVar17 = *(int *)(unaff_r7 + 0xa0);
                                *(byte **)(unaff_r7 + 0xa0) = pbVar19;
                                *(byte **)(unaff_r7 + 0xa8) =
                                     pbVar19 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
                                *(undefined1 **)(puVar23 + 0x34) = puVar3;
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
                                            (uVar4,*(undefined4 *)(unaff_r7 + 0x28));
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
                                            (uVar4,*(undefined4 *)(unaff_r7 + 0x28));
                                  if (iVar30 != 0) {
                                    if (iVar30 == -3) {
                                      uVar2 = *(undefined4 *)(puVar23 + 0xc);
                                      pcVar20 = *(code **)(unaff_r7 + 0xc4);
                                      goto code_r0x0c0c37ea;
                                    }
                                    goto code_r0x0c0c3766;
                                  }
                                }
                                *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x60);
                                *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 100);
                                *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x68);
                                *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x6c);
                                puVar27 = (undefined1 *)(**(code **)(unaff_r7 + 4))(uVar4,1,0x1c);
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
                                            (uVar4,*(undefined4 *)(puVar23 + 0xc));
                                  *puVar23 = 6;
code_r0x0c0c3a9c:
                                  *(uint *)(puVar23 + 0x1c) = uVar22;
                                  *(uint *)(puVar23 + 0x20) = uVar9;
                                  *(undefined4 *)(unaff_r7 + 0xa4) =
                                       *(undefined4 *)(unaff_r7 + 0x48);
                                  iVar30 = *(int *)(unaff_r7 + 0xa0);
                                  *(byte **)(unaff_r7 + 0xa0) = pbVar19;
                                  *(byte **)(unaff_r7 + 0xa8) =
                                       pbVar19 + (*(int *)(unaff_r7 + 0xa8) - iVar30);
                                  puVar27 = *(undefined1 **)(puVar23 + 0x30);
                                  puVar28 = *(undefined1 **)(puVar23 + 4);
                                  if (puVar27 <= puVar3) {
                                    iVar30 = *(int *)(puVar23 + 0x2c);
                                  }
                                  else {
                                    iVar30 = (int)puVar27 - (int)puVar3;
                                  }
                                  *(undefined1 **)(puVar23 + 0x34) = puVar3;
                                  if (puVar27 <= puVar3) {
                                    puVar27 = (undefined1 *)(iVar30 - (int)puVar3);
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
                                      uVar18 = *(uint *)(puVar28 + 0xc);
                                      for (; uVar22 < uVar18; uVar22 = uVar22 + 8) {
                                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                        iVar17 = 0;
                                        uVar9 = uVar9 | (uint)*pbVar19 << (uVar22 & 0xff);
                                        pbVar19 = pbVar19 + 1;
                                      }
                                      uVar18 = uVar9 & *(uint *)(uVar18 * 4 + 0x2c63860c);
                                      iVar30 = *(int *)(puVar28 + 8) + uVar18 * 8;
                                      uVar18 = (uint)*(byte *)(*(int *)(puVar28 + 8) + uVar18 * 8);
                                      uVar9 = uVar9 >> (uint)*(byte *)(iVar30 + 1);
                                      uVar22 = uVar22 - *(byte *)(iVar30 + 1);
                                      if (uVar18 == 0) {
                                        *(undefined4 *)(puVar28 + 8) = *(undefined4 *)(iVar30 + 4);
                                        iVar30 = 6;
                                      }
                                      else if ((int)(uVar18 << 0x1b) < 0) {
                                        *(uint *)(puVar28 + 8) = uVar18 & 0xf;
                                        *(undefined4 *)(puVar28 + 4) = *(undefined4 *)(iVar30 + 4);
                                        iVar30 = 2;
                                      }
                                      else {
                                        if (-1 < (int)(uVar18 << 0x19)) {
                                          *(uint *)(puVar28 + 0xc) = uVar18;
                                          iVar30 = iVar30 + *(int *)(iVar30 + 4) * 8;
code_r0x0c0c3b72:
                                          *(int *)(puVar28 + 8) = iVar30;
                                          break;
                                        }
                                        if (-1 < (int)(uVar18 << 0x1a)) {
                                          *puVar28 = 9;
                                          uVar4 = 0x2c62634d;
code_r0x0c0c3b84:
                                          *(undefined4 *)(unaff_r7 + 0xb8) = uVar4;
code_r0x0c0c3b88:
                                          *(uint *)(puVar23 + 0x1c) = uVar22;
                                          *(uint *)(puVar23 + 0x20) = uVar9;
                                          *(undefined4 *)(unaff_r7 + 0xa4) =
                                               *(undefined4 *)(unaff_r7 + 0x48);
                                          iVar17 = *(int *)(unaff_r7 + 0xa0);
                                          *(byte **)(unaff_r7 + 0xa0) = pbVar19;
                                          *(byte **)(unaff_r7 + 0xa8) =
                                               pbVar19 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
                                          iVar17 = -3;
                                          *(undefined1 **)(puVar23 + 0x34) = puVar3;
                                          goto code_r0x0c0c3d88;
                                        }
                                        iVar30 = 7;
                                      }
code_r0x0c0c3b32:
                                      *puVar28 = (char)iVar30;
                                      break;
                                    case 2:
                                      uVar18 = *(uint *)(puVar28 + 8);
                                      for (; uVar22 < uVar18; uVar22 = uVar22 + 8) {
                                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                        iVar17 = 0;
                                        uVar9 = uVar9 | (uint)*pbVar19 << (uVar22 & 0xff);
                                        pbVar19 = pbVar19 + 1;
                                      }
                                      uVar22 = uVar22 - uVar18;
                                      uVar26 = uVar9 & *(uint *)(uVar18 * 4 + 0x2c63860c);
                                      uVar9 = uVar9 >> (uVar18 & 0xff);
                                      *(uint *)(puVar28 + 0xc) = (uint)(byte)puVar28[0x11];
                                      *(undefined4 *)(puVar28 + 8) = *(undefined4 *)(puVar28 + 0x18)
                                      ;
                                      *(uint *)(puVar28 + 4) = *(int *)(puVar28 + 4) + uVar26;
                                      *puVar28 = 3;
                                    case 3:
                                      uVar18 = *(uint *)(puVar28 + 0xc);
                                      for (; uVar22 < uVar18; uVar22 = uVar22 + 8) {
                                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                        iVar17 = 0;
                                        uVar9 = uVar9 | (uint)*pbVar19 << (uVar22 & 0xff);
                                        pbVar19 = pbVar19 + 1;
                                      }
                                      uVar18 = uVar9 & *(uint *)(uVar18 * 4 + 0x2c63860c);
                                      iVar30 = *(int *)(puVar28 + 8) + uVar18 * 8;
                                      uVar18 = (uint)*(byte *)(*(int *)(puVar28 + 8) + uVar18 * 8);
                                      uVar9 = uVar9 >> (uint)*(byte *)(iVar30 + 1);
                                      uVar22 = uVar22 - *(byte *)(iVar30 + 1);
                                      if (-1 < (int)(uVar18 << 0x1b)) {
                                        if (-1 < (int)(uVar18 << 0x19)) {
                                          *(uint *)(puVar28 + 0xc) = uVar18;
                                          iVar30 = iVar30 + *(int *)(iVar30 + 4) * 8;
                                          goto code_r0x0c0c3b72;
                                        }
                                        *puVar28 = 9;
                                        uVar4 = 0x2c626337;
                                        goto code_r0x0c0c3b84;
                                      }
                                      *(uint *)(puVar28 + 8) = uVar18 & 0xf;
                                      *(undefined4 *)(puVar28 + 0xc) = *(undefined4 *)(iVar30 + 4);
                                      iVar30 = 4;
                                      goto code_r0x0c0c3b32;
                                    case 4:
                                      uVar18 = *(uint *)(puVar28 + 8);
                                      for (; uVar22 < uVar18; uVar22 = uVar22 + 8) {
                                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                        iVar17 = 0;
                                        uVar9 = uVar9 | (uint)*pbVar19 << (uVar22 & 0xff);
                                        pbVar19 = pbVar19 + 1;
                                      }
                                      uVar22 = uVar22 - uVar18;
                                      uVar26 = uVar9 & *(uint *)(uVar18 * 4 + 0x2c63860c);
                                      uVar9 = uVar9 >> (uVar18 & 0xff);
                                      *puVar28 = 5;
                                      *(uint *)(puVar28 + 0xc) = *(int *)(puVar28 + 0xc) + uVar26;
                                    case 5:
                                      uVar18 = *(uint *)(puVar23 + 0x28);
                                      *(int *)(unaff_r7 + 0x28) =
                                           (int)puVar3 - *(int *)(puVar28 + 0xc);
                                      while (puVar10 = puVar3, *(uint *)(unaff_r7 + 0x28) < uVar18)
                                      {
                                        *(uint *)(unaff_r7 + 0x28) =
                                             *(int *)(unaff_r7 + 0x28) +
                                             (*(int *)(puVar23 + 0x2c) - uVar18);
                                      }
                                      while (iVar30 = *(int *)(puVar28 + 4), puVar3 = puVar10,
                                            iVar30 != 0) {
                                        if (puVar27 == (undefined1 *)0x0) {
                                          if (*(undefined1 **)(puVar23 + 0x2c) == puVar10) {
                                            puVar27 = *(undefined1 **)(puVar23 + 0x30);
                                            puVar3 = *(undefined1 **)(puVar23 + 0x28);
                                            if (puVar27 != puVar3) {
                                              if (puVar3 < puVar27) {
                                                puVar27 = puVar27 + (-1 - (int)puVar3);
                                              }
                                              else {
                                                puVar27 = puVar10 + -(int)puVar3;
                                              }
                                              puVar10 = puVar3;
                                              if (puVar27 != (undefined1 *)0x0)
                                              goto code_r0x0c0c3da8;
                                            }
                                          }
                                          *(undefined1 **)(puVar23 + 0x34) = puVar10;
                                          iVar17 = func_0x0c0ccbf8(puVar23,unaff_r7 + 0xa0,iVar17);
                                          puVar10 = *(undefined1 **)(puVar23 + 0x30);
                                          puVar3 = *(undefined1 **)(puVar23 + 0x34);
                                          if (puVar3 < puVar10) {
                                            puVar27 = puVar10 + (-1 - (int)puVar3);
                                          }
                                          else {
                                            puVar27 = *(undefined1 **)(puVar23 + 0x2c) +
                                                      -(int)puVar3;
                                          }
                                          if ((puVar3 == *(undefined1 **)(puVar23 + 0x2c)) &&
                                             (puVar21 = *(undefined1 **)(puVar23 + 0x28),
                                             puVar10 != puVar21)) {
                                            if (puVar21 < puVar10) {
                                              puVar27 = puVar10 + (-1 - (int)puVar21);
                                              puVar3 = puVar21;
                                            }
                                            else {
                                              puVar27 = puVar3 + -(int)puVar21;
                                              puVar3 = puVar21;
                                            }
                                          }
                                          if (puVar27 == (undefined1 *)0x0) goto code_r0x0c0c3d22;
                                        }
code_r0x0c0c3da8:
                                        iVar17 = 0;
                                        puVar21 = *(undefined1 **)(unaff_r7 + 0x28) + 1;
                                        puVar27 = puVar27 + -1;
                                        puVar10 = puVar3 + 1;
                                        *puVar3 = **(undefined1 **)(unaff_r7 + 0x28);
                                        if (puVar21 == *(undefined1 **)(puVar23 + 0x2c)) {
                                          puVar21 = *(undefined1 **)(puVar23 + 0x28);
                                        }
                                        *(int *)(puVar28 + 4) = *(int *)(puVar28 + 4) + -1;
                                        *(undefined1 **)(unaff_r7 + 0x28) = puVar21;
                                      }
                                      goto code_r0x0c0c3b32;
                                    case 6:
                                      if (puVar27 == (undefined1 *)0x0) {
                                        puVar21 = *(undefined1 **)(puVar23 + 0x2c);
                                        puVar10 = puVar3;
                                        if (puVar3 == puVar21) {
                                          puVar27 = *(undefined1 **)(puVar23 + 0x30);
                                          puVar3 = *(undefined1 **)(puVar23 + 0x28);
                                          puVar10 = puVar21;
                                          if (puVar27 != puVar3) {
                                            if (puVar3 < puVar27) {
                                              puVar27 = puVar27 + (-1 - (int)puVar3);
                                            }
                                            else {
                                              puVar27 = puVar21 + -(int)puVar3;
                                            }
                                            puVar10 = puVar3;
                                            if (puVar27 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
                                          }
                                        }
                                        *(undefined1 **)(puVar23 + 0x34) = puVar10;
                                        iVar17 = func_0x0c0ccbf8(puVar23,unaff_r7 + 0xa0,iVar17);
                                        puVar10 = *(undefined1 **)(puVar23 + 0x30);
                                        puVar3 = *(undefined1 **)(puVar23 + 0x34);
                                        if (puVar3 < puVar10) {
                                          puVar27 = puVar10 + (-1 - (int)puVar3);
                                        }
                                        else {
                                          puVar27 = *(undefined1 **)(puVar23 + 0x2c) + -(int)puVar3;
                                        }
                                        if ((puVar3 == *(undefined1 **)(puVar23 + 0x2c)) &&
                                           (puVar21 = *(undefined1 **)(puVar23 + 0x28),
                                           puVar10 != puVar21)) {
                                          if (puVar21 < puVar10) {
                                            puVar27 = puVar10 + (-1 - (int)puVar21);
                                            puVar3 = puVar21;
                                          }
                                          else {
                                            puVar27 = puVar3 + -(int)puVar21;
                                            puVar3 = puVar21;
                                          }
                                        }
                                        if (puVar27 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
code_r0x0c0c3d22:
                                        *(uint *)(puVar23 + 0x1c) = uVar22;
                                        *(uint *)(puVar23 + 0x20) = uVar9;
                                        *(undefined4 *)(unaff_r7 + 0xa4) =
                                             *(undefined4 *)(unaff_r7 + 0x48);
                                        iVar30 = *(int *)(unaff_r7 + 0xa0);
                                        *(byte **)(unaff_r7 + 0xa0) = pbVar19;
                                        *(byte **)(unaff_r7 + 0xa8) =
                                             pbVar19 + (*(int *)(unaff_r7 + 0xa8) - iVar30);
                                        *(undefined1 **)(puVar23 + 0x34) = puVar3;
                                        goto code_r0x0c0c3d88;
                                      }
code_r0x0c0c3e38:
                                      iVar17 = 0;
                                      *puVar3 = (char)*(undefined4 *)(puVar28 + 8);
                                      puVar27 = puVar27 + -1;
                                      *puVar28 = 0;
                                      puVar3 = puVar3 + 1;
                                      break;
                                    case 7:
                                      goto code_r0x0c0c3e54;
                                    case 8:
                                      goto code_r0x0c0c3ea4;
                                    case 9:
                                      goto code_r0x0c0c3b88;
                                    default:
                                      *(uint *)(puVar23 + 0x1c) = uVar22;
                                      *(uint *)(puVar23 + 0x20) = uVar9;
                                      *(undefined4 *)(unaff_r7 + 0xa4) =
                                           *(undefined4 *)(unaff_r7 + 0x48);
                                      iVar17 = *(int *)(unaff_r7 + 0xa0);
                                      *(byte **)(unaff_r7 + 0xa0) = pbVar19;
                                      *(byte **)(unaff_r7 + 0xa8) =
                                           pbVar19 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
                                      iVar17 = -2;
                                      *(undefined1 **)(puVar23 + 0x34) = puVar3;
                                      goto code_r0x0c0c3d88;
                                    }
                                  } while( true );
                                }
code_r0x0c0c346e:
                                *(uint *)(puVar23 + 0x1c) = uVar22;
                                *(uint *)(puVar23 + 0x20) = uVar9;
                                *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                                iVar17 = *(int *)(unaff_r7 + 0xa0);
                                *(byte **)(unaff_r7 + 0xa0) = pbVar19;
                                *(byte **)(unaff_r7 + 0xa8) =
                                     pbVar19 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
                                iVar30 = -4;
                                *(undefined1 **)(puVar23 + 0x34) = puVar3;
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
                              *(uint *)(puVar23 + 0x1c) = uVar22;
                              *(uint *)(puVar23 + 0x20) = uVar9;
                              *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                              iVar17 = *(int *)(unaff_r7 + 0xa0);
                              *(byte **)(unaff_r7 + 0xa0) = pbVar19;
                              *(byte **)(unaff_r7 + 0xa8) =
                                   pbVar19 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
                              iVar30 = -2;
                              *(undefined1 **)(puVar23 + 0x34) = puVar3;
                              goto code_r0x0c0c35f8;
                            }
code_r0x0c0c351e:
                            *(undefined4 *)(unaff_r7 + 0xb8) = uVar4;
code_r0x0c0c3522:
                            *(uint *)(puVar23 + 0x20) = uVar9;
code_r0x0c0c34be:
                            uVar4 = *(undefined4 *)(unaff_r7 + 0x48);
                            *(uint *)(puVar23 + 0x1c) = uVar22;
                            *(undefined4 *)(unaff_r7 + 0xa4) = uVar4;
                            iVar17 = *(int *)(unaff_r7 + 0xa0);
                            *(byte **)(unaff_r7 + 0xa0) = pbVar19;
                            *(byte **)(unaff_r7 + 0xa8) =
                                 pbVar19 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
                            iVar30 = -3;
                            *(undefined1 **)(puVar23 + 0x34) = puVar3;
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
                            iVar17 = -3;
                            goto LAB_0c0c31c4;
                          default:
                            break;
                          }
                        }
                      }
                      iVar17 = -2;
                      goto LAB_0c0c31c4;
                    }
LAB_0c0c310c:
                    iVar17 = 6;
                    goto LAB_0c0c31e8;
                  }
                  func_0x0c4349f0();
                  goto LAB_0c0c305c;
                }
              }
            }
            else {
              uVar4 = *(undefined4 *)(unaff_r7 + 0x84);
              puVar15 = *(undefined4 **)(unaff_r7 + 0x34);
              *puVar15 = *(undefined4 *)(unaff_r7 + 0x3c);
              puVar15[1] = uVar4;
              puVar15[5] = 0;
              puVar15[6] = 0;
              puVar15[2] = 0;
              puVar15[8] = 0;
              puVar15[7] = *(undefined4 *)(iVar24 + 0x1c);
              puVar15[6] = &UNK_0c13e9a9;
              FUN_0c0b6ac8(*(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 0x68),
                           (uint)(*(int *)(*(int *)(unaff_r7 + 0x44) + 8) << 0x15) >> 0x1f);
              iVar14 = *(int *)(unaff_r7 + 0x44);
              *(undefined4 *)(iVar14 + 0x68) = *(undefined4 *)(unaff_r7 + 0x34);
              *(uint *)(*(int *)(unaff_r7 + 0x44) + 8) = *(uint *)(iVar14 + 8) & 0xfffffbff;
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
LAB_0c0c2eda:
  do {
    uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    FUN_0c0b66ba(uVar4,*(undefined4 *)(unaff_r7 + 0x24));
    FUN_0c0b66ba(uVar4,*(undefined4 *)(unaff_r7 + 0x30));
    if (*(int *)(unaff_r7 + 0x5c) != 0) {
      FUN_0c0b66ba(uVar4,*(undefined4 *)(unaff_r7 + 0x3c));
      FUN_0c0b619a(*(undefined4 *)(unaff_r7 + 0x34));
      FUN_0c0b66ba(uVar4,*(undefined4 *)(unaff_r7 + 0x34));
    }
    uVar9 = *(uint *)(unaff_r7 + 0x5c);
    do {
      while( true ) {
        *(uint *)(unaff_r7 + 0x58) = uVar9;
        if (uVar9 != 0) goto LAB_0c0c4232;
        iVar17 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
        iVar24 = unaff_r7 + 0x58;
        uVar4 = *(undefined4 *)(iVar17 + 8);
        iVar14 = FUN_0c0b631c(iVar17,iVar24);
        uVar9 = *(uint *)(unaff_r7 + 0x58);
        if (uVar9 != 0) goto LAB_0c0c4232;
        if (iVar14 == 0x774f4646) break;
        if (iVar14 != 0x774f4632) {
          if ((((iVar14 != 0x10000) && (iVar14 != 0x74746366)) && (iVar14 != 0x4f54544f)) &&
             (((iVar14 != 0x74727565 && (iVar14 != 0x74797031)) &&
              ((iVar14 != -0x5a949d9c && ((iVar14 != -0x5a938c8c && (iVar14 != 0x20000)))))))) {
            return 2;
          }
          iVar30 = *(int *)(unaff_r7 + 0x44);
          *(undefined4 *)(iVar30 + 0x84) = 0x74746366;
          uVar2 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          if (iVar14 != 0x74746366) {
            iVar14 = *(int *)(unaff_r7 + 0x44);
            *(undefined4 *)(iVar14 + 0x88) = 0x10000;
            *(undefined4 *)(iVar14 + 0x8c) = 1;
            puVar15 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar2,4,iVar24);
            uVar9 = *(uint *)(unaff_r7 + 0x58);
            *(undefined4 **)(*(int *)(unaff_r7 + 0x44) + 0x90) = puVar15;
            if (uVar9 != 0) goto LAB_0c0c4232;
            *puVar15 = uVar4;
            goto LAB_0c0c42ea;
          }
          uVar9 = FUN_0c0b6de8(iVar17,0x2c638d2c,iVar30 + 0x84);
          *(uint *)(unaff_r7 + 0x58) = uVar9;
          if (uVar9 != 0) goto LAB_0c0c4232;
          uVar22 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x8c);
          if (uVar22 == 0) {
            return 8;
          }
          if (*(uint *)(iVar17 + 4) >> 5 < uVar22) {
            return 10;
          }
          uStack00000000 = uVar9;
          iStack00000004 = iVar24;
          uVar4 = FUN_0c0b6396(uVar2,4,0);
          iVar14 = *(int *)(unaff_r7 + 0x44);
          uVar9 = *(uint *)(unaff_r7 + 0x58);
          *(undefined4 *)(iVar14 + 0x90) = uVar4;
          if (uVar9 == 0) {
            uVar9 = FUN_0c0b6cf8(iVar17,*(int *)(iVar14 + 0x8c) << 2);
            *(uint *)(unaff_r7 + 0x58) = uVar9;
            if (uVar9 == 0) {
              for (; (int)uVar9 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c); uVar9 = uVar9 + 1) {
                iVar14 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x90);
                uVar4 = FUN_0c0b626c(iVar17);
                *(undefined4 *)(iVar14 + uVar9 * 4) = uVar4;
              }
              FUN_0c0b6dca(iVar17);
LAB_0c0c42ea:
              uVar9 = *(uint *)(unaff_r7 + 0x58);
            }
          }
          goto LAB_0c0c4232;
        }
        uVar9 = FUN_0c0b61a8(iVar17,uVar4);
        *(uint *)(unaff_r7 + 0x58) = uVar9;
        if (uVar9 != 0) goto LAB_0c0c4232;
        uVar9 = FUN_0c0c0eb8(iVar17,*(undefined4 *)(unaff_r7 + 0x44),unaff_r7 + 0x4c,unaff_r7 + 0x54
                            );
      }
      uVar9 = FUN_0c0b61a8(iVar17,uVar4);
      *(uint *)(unaff_r7 + 0x58) = uVar9;
      if (uVar9 != 0) goto LAB_0c0c4232;
      uVar4 = *(undefined4 *)(iVar17 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      unaff_d8 = CONCAT44(uVar4,iVar17);
      uVar9 = FUN_0c0b6de8(iVar17,0x2c638d78,unaff_r7 + 0x74);
      *(uint *)(unaff_r7 + 0x5c) = uVar9;
    } while (uVar9 != 0);
    if ((((*(int *)(unaff_r7 + 0x78) == 0x774f4646) || (*(int *)(unaff_r7 + 0x78) == 0x74746366)) ||
        (*(uint *)(unaff_r7 + 0x7c) != *(uint *)(iVar17 + 4))) ||
       ((uVar9 = (uint)*(ushort *)(unaff_r7 + 0x80), uVar9 == 0 ||
        (*(uint *)(unaff_r7 + 0x7c) <= uVar9 * 0x14 + 0x2c)))) {
      return 8;
    }
    uVar9 = uVar9 * 0x10 + 0xc;
    if (*(uint *)(unaff_r7 + 0x84) <= uVar9) {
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
    uVar2 = lv_chart_get_point_pos_by_id(uVar4,uVar9,unaff_r7 + 0x5c);
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar2;
    if (*(int *)(unaff_r7 + 0x5c) == 0) {
      uVar4 = lv_chart_get_point_pos_by_id(uVar4,0x28,unaff_r7 + 0x5c);
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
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
  if (7 < uVar22) {
    uVar22 = uVar22 - 8;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
    pbVar19 = pbVar19 + -1;
  }
  *(undefined1 **)(puVar23 + 0x34) = puVar3;
  iVar17 = func_0x0c0ccbf8(puVar23,unaff_r7 + 0xa0,iVar17);
  puVar3 = *(undefined1 **)(puVar23 + 0x34);
  if (puVar3 == *(undefined1 **)(puVar23 + 0x30)) {
    *puVar28 = 8;
code_r0x0c0c3ea4:
    *(uint *)(puVar23 + 0x1c) = uVar22;
    *(uint *)(puVar23 + 0x20) = uVar9;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar17 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar19;
    *(byte **)(unaff_r7 + 0xa8) = pbVar19 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
    iVar17 = 1;
    *(undefined1 **)(puVar23 + 0x34) = puVar3;
  }
  else {
    *(uint *)(puVar23 + 0x1c) = uVar22;
    *(uint *)(puVar23 + 0x20) = uVar9;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar30 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar19;
    *(byte **)(unaff_r7 + 0xa8) = pbVar19 + (*(int *)(unaff_r7 + 0xa8) - iVar30);
  }
code_r0x0c0c3d88:
  iVar30 = func_0x0c0ccbf8(puVar23,unaff_r7 + 0xa0,iVar17);
  if (iVar30 != 1) goto code_r0x0c0c35f8;
  (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200),*(undefined4 *)(puVar23 + 4));
  puVar27 = *(undefined1 **)(puVar23 + 0x30);
  puVar3 = *(undefined1 **)(puVar23 + 0x34);
  pbVar19 = *(byte **)(unaff_r7 + 0xa0);
  uVar22 = *(uint *)(puVar23 + 0x1c);
  uVar9 = *(uint *)(puVar23 + 0x20);
  bVar31 = puVar27 <= puVar3;
  if (bVar31) {
    puVar27 = *(undefined1 **)(puVar23 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (bVar31) {
    iVar17 = -(int)puVar3;
  }
  else {
    iVar17 = -1 - (int)puVar3;
  }
  puVar27 = puVar27 + iVar17;
  if (*(int *)(puVar23 + 0x18) != 0) {
    iVar17 = 0;
    *puVar23 = 7;
    goto code_r0x0c0c3f32;
  }
  *puVar23 = 0;
code_r0x0c0c365c:
  iVar17 = 0;
  goto code_r0x0c0c33dc;
code_r0x0c0c3d62:
  *(uint *)(puVar23 + 0x1c) = uVar22;
  *(uint *)(puVar23 + 0x20) = uVar9;
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
  iVar30 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar19;
  *(byte **)(unaff_r7 + 0xa8) = pbVar19 + (*(int *)(unaff_r7 + 0xa8) - iVar30);
  *(undefined1 **)(puVar23 + 0x34) = puVar3;
  goto code_r0x0c0c3d88;
code_r0x0c0c3f32:
  *(undefined1 **)(puVar23 + 0x34) = puVar3;
  iVar30 = func_0x0c0ccbf8(puVar23,unaff_r7 + 0xa0,iVar17);
  puVar3 = *(undefined1 **)(puVar23 + 0x34);
  if (puVar3 == *(undefined1 **)(puVar23 + 0x30)) {
    *puVar23 = 8;
code_r0x0c0c3f78:
    *(uint *)(puVar23 + 0x1c) = uVar22;
    *(uint *)(puVar23 + 0x20) = uVar9;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar17 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar19;
    *(byte **)(unaff_r7 + 0xa8) = pbVar19 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
    iVar30 = 1;
    *(undefined1 **)(puVar23 + 0x34) = puVar3;
  }
  else {
    *(uint *)(puVar23 + 0x1c) = uVar22;
    *(uint *)(puVar23 + 0x20) = uVar9;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar17 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar19;
    *(byte **)(unaff_r7 + 0xa8) = pbVar19 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
  }
code_r0x0c0c35f8:
  iVar17 = func_0x0c0ccbf8(puVar23,unaff_r7 + 0xa0,iVar30);
  if (iVar17 != -3) {
    if (iVar17 == 0) {
      iVar17 = -5;
      goto LAB_0c0c31c4;
    }
    if (iVar17 != 1) goto LAB_0c0c31c4;
    func_0x0c0cccbc(*(undefined4 *)(*(int *)(unaff_r7 + 0xbc) + 0x14),unaff_r7 + 0xa0,
                    *(int *)(unaff_r7 + 0xbc) + 4);
    pbVar19 = *(byte **)(unaff_r7 + 0xbc);
    if (*(int *)(pbVar19 + 0xc) != 0) {
      bVar13 = 0xc;
      goto code_r0x0c0c32a0;
    }
    iVar17 = -5;
    *pbVar19 = 8;
code_r0x0c0c4000:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    iVar17 = -5;
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    pbVar19 = *(byte **)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar19 + 1;
    puVar3 = *(undefined1 **)(unaff_r7 + 0xbc);
    *(uint *)(puVar3 + 8) = (uint)*pbVar19 << 0x18;
    *puVar3 = 9;
code_r0x0c0c4036:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar19 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar19 + 1;
    puVar3 = *(undefined1 **)(unaff_r7 + 0xbc);
    iVar17 = -5;
    *(uint *)(puVar3 + 8) = *(int *)(puVar3 + 8) + (uint)*pbVar19 * 0x10000;
    *puVar3 = 10;
code_r0x0c0c4070:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar19 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar19 + 1;
    puVar3 = *(undefined1 **)(unaff_r7 + 0xbc);
    iVar17 = -5;
    *(uint *)(puVar3 + 8) = *(int *)(puVar3 + 8) + (uint)*pbVar19 * 0x100;
    *puVar3 = 0xb;
code_r0x0c0c40aa:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar16 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
    pbVar19 = *(byte **)(unaff_r7 + 0xbc);
    iVar17 = (uint)*pbVar16 + *(int *)(pbVar19 + 8);
    *(int *)(pbVar19 + 8) = iVar17;
    if (iVar17 != *(int *)(pbVar19 + 4)) {
      *pbVar19 = 0xd;
      uVar4 = 0x2c626369;
      goto code_r0x0c0c323a;
    }
    *pbVar19 = 0xc;
code_r0x0c0c40ee:
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xb4);
    iVar17 = func_0x0c0ccd06(unaff_r7 + 0xa0);
    goto code_r0x0c0c31cc;
  }
  puVar3 = *(undefined1 **)(unaff_r7 + 0xbc);
  *puVar3 = 0xd;
  *(undefined4 *)(puVar3 + 4) = 0;
  goto code_r0x0c0c3192;
code_r0x0c0c39aa:
  *(uint *)(puVar23 + 0x1c) = uVar22;
  *(uint *)(puVar23 + 0x20) = uVar9;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x48);
  iVar30 = iVar17;
code_r0x0c0c354a:
  *(undefined4 *)(unaff_r7 + 0xa4) = uVar4;
  iVar17 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar19;
  *(byte **)(unaff_r7 + 0xa8) = pbVar19 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
  *(undefined1 **)(puVar23 + 0x34) = puVar3;
  goto code_r0x0c0c35f8;
code_r0x0c0c3206:
  if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
  *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
  *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
  pbVar16 = *(byte **)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
  bVar13 = *pbVar16;
  *(uint *)(pbVar19 + 4) = (uint)bVar13;
  if ((bVar13 & 0xf) == 8) {
    if (*(uint *)(pbVar19 + 0x10) < (bVar13 >> 4) + 8) {
      *pbVar19 = 0xd;
      uVar4 = 0x2c6261fa;
    }
    else {
      iVar17 = -5;
      *pbVar19 = 1;
code_r0x0c0c325e:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar16 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
      uVar9 = (uint)*pbVar16;
      if ((uVar9 + *(int *)(pbVar19 + 4) * 0x100) * -0x42108421 < 0x8421085) {
        if ((int)(uVar9 << 0x1a) < 0) goto code_r0x0c0c32a4;
        bVar13 = 7;
code_r0x0c0c32a0:
        *pbVar19 = bVar13;
        goto code_r0x0c0c318e;
      }
      *pbVar19 = 0xd;
      uVar4 = 0x2c6261c8;
    }
  }
  else {
    *pbVar19 = 0xd;
    uVar4 = 0x2c6261df;
  }
code_r0x0c0c323a:
  *(undefined4 *)(unaff_r7 + 0xb8) = uVar4;
  pbVar19[4] = 5;
  pbVar19[5] = 0;
  pbVar19[6] = 0;
  pbVar19[7] = 0;
  goto code_r0x0c0c318e;
code_r0x0c0c32a4:
  iVar17 = -5;
  *pbVar19 = 2;
code_r0x0c0c32ac:
  if (*(int *)(unaff_r7 + 0xa4) != 0) {
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    iVar17 = -5;
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    pbVar16 = *(byte **)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
    *(uint *)(pbVar19 + 8) = (uint)*pbVar16 << 0x18;
    *pbVar19 = 3;
code_r0x0c0c32dc:
    if (*(int *)(unaff_r7 + 0xa4) != 0) {
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      iVar17 = -5;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar16 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
      *(uint *)(pbVar19 + 8) = *(int *)(pbVar19 + 8) + (uint)*pbVar16 * 0x10000;
      *pbVar19 = 4;
code_r0x0c0c3312:
      if (*(int *)(unaff_r7 + 0xa4) != 0) {
        *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
        iVar17 = -5;
        *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
        pbVar16 = *(byte **)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
        *(uint *)(pbVar19 + 8) = *(int *)(pbVar19 + 8) + (uint)*pbVar16 * 0x100;
        *pbVar19 = 5;
code_r0x0c0c3348:
        if (*(int *)(unaff_r7 + 0xa4) != 0) {
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          iVar17 = 2;
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          pbVar16 = *(byte **)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
          iVar30 = (uint)*pbVar16 + *(int *)(pbVar19 + 8);
          *(int *)(pbVar19 + 8) = iVar30;
          *(int *)(unaff_r7 + 0xd0) = iVar30;
          *pbVar19 = 6;
        }
      }
    }
  }
LAB_0c0c31c4:
  func_0x0c0ccd06(unaff_r7 + 0xa0);
code_r0x0c0c31cc:
  if (iVar17 == -4) {
    iVar17 = 0x40;
  }
  else if (iVar17 == -5) {
    iVar17 = 10;
  }
  else {
    iVar17 = (uint)(iVar17 == -3) << 3;
  }
LAB_0c0c31e8:
  *(int *)(unaff_r7 + 0x5c) = iVar17;
  if (iVar17 == 0) {
    if (*(int *)(*(int *)(unaff_r7 + 0x40) + 0xc) == *(int *)(unaff_r7 + 0x1c)) {
LAB_0c0c305c:
      FUN_0c0b6dca(iVar24);
      for (uVar9 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                   *(int *)(*(int *)(unaff_r7 + 0x40) + 0xc); (uVar9 & 3) != 0; uVar9 = uVar9 + 1) {
        *(undefined1 *)(*(int *)(unaff_r7 + 0x3c) + uVar9) = 0;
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
  in_r3 = (uint)*(ushort *)(unaff_r7 + 0x80);
  unaff_r4 = 0;
  uVar9 = in_r3;
  goto LAB_0c0c2ce6;
LAB_0c0c4232:
  *(uint *)(unaff_r7 + 0x74) = uVar9;
  if (uVar9 != 0) {
    return uVar9;
  }
  uVar9 = *(uint *)(unaff_r7 + 0x4c);
  uVar22 = (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f) & 0xffff;
  if ((int)uVar9 < 0) {
    uVar22 = uVar22 - 1;
  }
  if ((int)uVar22 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c)) {
LAB_0c0c425e:
    iVar14 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
    uVar9 = FUN_0c0b61a8(iVar14,*(undefined4 *)
                                 (*(int *)(*(int *)(unaff_r7 + 0x44) + 0x90) + uVar22 * 4));
    *(uint *)(unaff_r7 + 0x74) = uVar9;
    if (uVar9 != 0) {
      return uVar9;
    }
    uVar9 = (**(code **)(*(int *)(unaff_r7 + 0x2c) + 0x58))(*(undefined4 *)(unaff_r7 + 0x44),iVar14)
    ;
    *(uint *)(unaff_r7 + 0x74) = uVar9;
    if (uVar9 != 0) {
      return uVar9;
    }
    uVar4 = *(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 100);
    iVar17 = *(int *)(unaff_r7 + 0x4c);
    if (iVar17 < 0) {
      iVar17 = -iVar17;
    }
    *(int *)(unaff_r7 + 0x38) = iVar17 >> 0x10;
    iVar17 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x66766172,iVar14,unaff_r7 + 0xa0);
    if ((((iVar17 == 0) && (0x13 < *(uint *)(unaff_r7 + 0xa0))) &&
        (iVar17 = FUN_0c0b631c(iVar14,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) &&
       (iVar24 = FUN_0c0b62d2(iVar14,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) {
      iVar30 = FUN_0c0b61cc(iVar14,2);
      *(int *)(unaff_r7 + 0x74) = iVar30;
      if ((iVar30 != 0) ||
         (uVar9 = FUN_0c0b62d2(iVar14,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))
      goto LAB_0c0c42b4;
      uVar2 = FUN_0c0b62d2(iVar14,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar2;
      if ((*(int *)(unaff_r7 + 0x74) != 0) ||
         ((uVar22 = FUN_0c0b62d2(iVar14,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0 ||
          (iVar30 = FUN_0c0b62d2(iVar14,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))))
      goto LAB_0c0c42b4;
      if ((((((iVar17 != 0x10000) || (*(int *)(unaff_r7 + 0x40) != 0x14)) || (uVar9 == 0)) ||
           ((0x3ffe < uVar9 || ((iVar30 != (uVar9 + 1) * 4 && (iVar30 != (uVar9 + 1) * 4 + 2))))))
          || (0x7eff < uVar22)) ||
         (*(uint *)(unaff_r7 + 0xa0) < iVar30 * uVar22 + uVar9 * 0x14 + iVar24)) goto LAB_0c0c42c0;
      *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) =
           *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) | 1;
    }
    else {
LAB_0c0c42b4:
      iVar30 = 0;
      uVar9 = 0;
      iVar24 = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
LAB_0c0c42c0:
      uVar22 = 0;
    }
    if ((*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) & 1) == 0) {
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      uVar2 = 0;
    }
    else {
      iVar17 = uVar9 << 2;
      uVar2 = lv_chart_get_point_pos_by_id(uVar4,iVar17,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x48) = uVar2;
      if (*(int *)(unaff_r7 + 0x74) == 0) {
        uVar2 = lv_chart_get_point_pos_by_id(uVar4,iVar17,unaff_r7 + 0x74);
        if (*(int *)(unaff_r7 + 0x74) == 0) {
          iVar24 = *(int *)(iVar14 + 8) + iVar24;
          *(int *)(unaff_r7 + 0x3c) = iVar24;
          iVar24 = iVar24 + -8;
          for (uVar18 = 0; uVar18 < uVar9; uVar18 = uVar18 + 1) {
            *(int *)(unaff_r7 + 0x34) = iVar24;
            uVar7 = FUN_0c0b61da(iVar14,iVar24,*(int *)(unaff_r7 + 0x48) + uVar18 * 4,4);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar7;
            iVar24 = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x40);
          }
          iVar24 = uVar9 * *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c) + -0xc;
          for (uVar9 = 0; uVar9 < uVar22; uVar9 = uVar9 + 1) {
            uVar7 = FUN_0c0b61da(iVar14,iVar24,uVar2,iVar17);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar7;
            iVar8 = func_0x0c06674e(*(undefined4 *)(unaff_r7 + 0x48),uVar2,iVar17);
            if (iVar8 == 0) goto LAB_0c0c4482;
            iVar24 = iVar24 + iVar30;
          }
          if (uVar22 == uVar9) {
            uVar22 = uVar22 + 1 & 0xffff;
          }
        }
      }
      else {
        uVar2 = 0;
      }
    }
LAB_0c0c4482:
    FUN_0c0b66ba(uVar4,*(undefined4 *)(unaff_r7 + 0x48));
    FUN_0c0b66ba(uVar4,uVar2);
    iVar17 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x676c7966,iVar14,0);
    if (((iVar17 != 0) &&
        (iVar17 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                            (*(undefined4 *)(unaff_r7 + 0x44),0x43464632,iVar14,0), iVar17 != 0)) &&
       (iVar14 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                           (*(undefined4 *)(unaff_r7 + 0x44),0x43464620,iVar14,0), iVar14 == 0)) {
      uVar22 = 0;
    }
    iVar14 = *(int *)(unaff_r7 + 0x4c);
    if ((int)uVar22 < *(int *)(unaff_r7 + 0x38)) {
      if (-1 < iVar14) goto LAB_0c0c44dc;
      uVar22 = 0;
    }
    iVar17 = *(int *)(unaff_r7 + 0x44);
    piVar11 = *(int **)(unaff_r7 + 0x44);
    *(uint *)(iVar17 + 0xc) = uVar22 << 0x10;
    iVar17 = *(int *)(iVar17 + 0x8c);
    piVar11[1] = iVar14;
    uVar9 = *(uint *)(unaff_r7 + 0x74);
    if (*(int *)(unaff_r7 + 0x54) != 0) {
      iVar17 = *(int *)(unaff_r7 + 0x54);
    }
    *piVar11 = iVar17;
  }
  else {
    if ((int)uVar9 < 0) {
      uVar22 = 0;
      goto LAB_0c0c425e;
    }
LAB_0c0c44dc:
    uVar9 = 6;
  }
  return uVar9;
}


