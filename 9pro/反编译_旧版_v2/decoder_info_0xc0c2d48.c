// decoder_info @ 0xc0c2d48  (thumb)

int decoder_info(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  int *piVar13;
  undefined1 uVar14;
  byte bVar15;
  uint uVar16;
  undefined4 *puVar17;
  byte *pbVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  byte *pbVar22;
  code *pcVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  uint *puVar26;
  uint uVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  uint unaff_r6;
  uint uVar30;
  int unaff_r7;
  int iVar31;
  bool bVar32;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  
code_r0x0c0c2d48:
  *(undefined4 *)(unaff_r7 + 0x24) = param_1;
  if (param_4 == 0) {
    iVar20 = (int)((ulonglong)unaff_d8 >> 0x20);
    uVar5 = FUN_0c0b6396(iVar20,4,unaff_r6,*(undefined2 *)(unaff_r7 + 0x80));
    *(undefined4 *)(unaff_r7 + 0x30) = uVar5;
    if (*(int *)(unaff_r7 + 0x5c) == 0) {
      iVar21 = (int)unaff_d8;
      iVar6 = FUN_0c0b6cf8(iVar21,(uint)*(ushort *)(unaff_r7 + 0x80) * 0x14);
      *(int *)(unaff_r7 + 0x5c) = iVar6;
      if (iVar6 == 0) {
        *(uint **)(unaff_r7 + 0x40) = *(uint **)(unaff_r7 + 0x24);
        puVar26 = *(uint **)(unaff_r7 + 0x24);
        uVar11 = unaff_r6;
        for (; (int)unaff_r6 < (int)(uint)*(ushort *)(unaff_r7 + 0x80); unaff_r6 = unaff_r6 + 1) {
          uVar16 = FUN_0c0b626c(iVar21);
          *puVar26 = uVar16;
          uVar16 = FUN_0c0b626c(iVar21);
          puVar26[1] = uVar16;
          uVar16 = FUN_0c0b626c(iVar21);
          puVar26[2] = uVar16;
          uVar16 = FUN_0c0b626c(iVar21);
          puVar26[3] = uVar16;
          uVar16 = FUN_0c0b626c(iVar21);
          puVar26[4] = uVar16;
          uVar16 = *puVar26;
          if (uVar16 <= uVar11) {
            FUN_0c0b6dca(iVar21);
            goto LAB_0c0c2ed6;
          }
          *(uint **)(*(int *)(unaff_r7 + 0x30) + unaff_r6 * 4) = puVar26;
          puVar26 = puVar26 + 6;
          uVar11 = uVar16;
        }
        FUN_0c0b6dca(iVar21);
        func_0x0c065434(*(undefined4 *)(unaff_r7 + 0x30),*(undefined2 *)(unaff_r7 + 0x80),4,
                        &UNK_0c13e751);
        uVar16 = (uint)*(ushort *)(unaff_r7 + 0x80);
        uVar30 = *(uint *)(unaff_r7 + 0x7c);
        uVar19 = *(uint *)(unaff_r7 + 0x84);
        uVar11 = uVar16 * 0x14 + 0x2c;
        uVar27 = uVar16 * 0x10 + 0xc;
        for (iVar6 = 0; iVar6 < (int)uVar16; iVar6 = iVar6 + 1) {
          iVar31 = *(int *)(*(int *)(unaff_r7 + 0x30) + iVar6 * 4);
          if (((((*(uint *)(iVar31 + 4) != uVar11) ||
                (uVar7 = *(uint *)(iVar31 + 8), uVar30 < uVar7)) || (uVar30 - uVar7 < uVar11)) ||
              ((uVar8 = *(uint *)(iVar31 + 0xc), uVar19 < uVar8 || (uVar19 - uVar8 < uVar27)))) ||
             (uVar8 < uVar7)) goto LAB_0c0c2ed6;
          *(uint *)(iVar31 + 0x14) = uVar27;
          uVar11 = uVar11 + (uVar7 + 3 & 0xfffffffc);
          uVar27 = uVar27 + (uVar8 + 3 & 0xfffffffc);
        }
        if ((((*(uint *)(unaff_r7 + 0x8c) == 0) ||
             ((uVar11 == *(uint *)(unaff_r7 + 0x8c) &&
              (uVar11 = *(int *)(unaff_r7 + 0x90) + uVar11, uVar11 <= uVar30)))) &&
            ((uVar7 = *(uint *)(unaff_r7 + 0x98), uVar7 == 0 ||
             ((uVar7 == (uVar11 + 3 & 0xfffffffc) &&
              (uVar11 = uVar7 + *(int *)(unaff_r7 + 0x9c), uVar11 <= uVar30)))))) &&
           ((uVar19 == uVar27 && (uVar30 == uVar11)))) {
          iVar6 = FUN_0c0b6396(iVar20,1,uVar16 * 0x10 + 0xc);
          *(int *)(unaff_r7 + 0x3c) = iVar6;
          *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x5c);
          if (*(int *)(unaff_r7 + 0x5c) == 0) {
            *(int *)(unaff_r7 + 0x38) = iVar6 + 0x1c;
LAB_0c0c2e2c:
            if (*(int *)(unaff_r7 + 0x20) < (int)(uint)*(ushort *)(unaff_r7 + 0x80)) {
              iVar6 = *(int *)(unaff_r7 + 0x38);
              *(undefined1 *)(iVar6 + -0x10) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 3);
              *(char *)(iVar6 + -0xf) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 2);
              *(char *)(iVar6 + -0xe) = (char)((uint)**(undefined4 **)(unaff_r7 + 0x40) >> 8);
              *(char *)(iVar6 + -0xd) = (char)**(undefined4 **)(unaff_r7 + 0x40);
              *(undefined1 *)(iVar6 + -0xc) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x13);
              *(char *)(iVar6 + -0xb) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x12);
              *(char *)(iVar6 + -10) =
                   (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10) >> 8);
              *(char *)(iVar6 + -9) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10);
              *(undefined1 *)(iVar6 + -8) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x17);
              *(char *)(iVar6 + -7) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x16);
              *(char *)(iVar6 + -6) =
                   (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14) >> 8);
              *(char *)(iVar6 + -5) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14);
              *(undefined1 *)(iVar6 + -4) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0xf);
              *(char *)(iVar6 + -3) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0xe);
              *(char *)(iVar6 + -2) =
                   (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc) >> 8);
              *(char *)(iVar6 + -1) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
              iVar6 = FUN_0c0b61a8(iVar21,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 4));
              *(int *)(unaff_r7 + 0x5c) = iVar6;
              if (iVar6 == 0) {
                iVar6 = FUN_0c0b6cf8(iVar21,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 8));
                *(int *)(unaff_r7 + 0x5c) = iVar6;
                if (iVar6 == 0) {
                  iVar31 = *(int *)(*(int *)(unaff_r7 + 0x40) + 8);
                  *(undefined4 *)(unaff_r7 + 0x1c) =
                       *(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                  iVar6 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) + *(int *)(unaff_r7 + 0x3c);
                  if (iVar31 != *(int *)(unaff_r7 + 0x1c)) {
                    if ((iVar20 != 0) && (iVar6 != 0)) {
                      *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(iVar21 + 0x20);
                      *(int *)(unaff_r7 + 0xa4) = iVar31;
                      *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x1c);
                      *(int *)(unaff_r7 + 0xac) = iVar6;
                      *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c148dd3;
                      *(int *)(unaff_r7 + 200) = iVar20;
                      *(undefined **)(unaff_r7 + 0xc4) = &UNK_0c148931;
                      *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                      iVar6 = func_0x0c0c8dd2(iVar20,1,0x18);
                      *(int *)(unaff_r7 + 0xbc) = iVar6;
                      if (iVar6 == 0) goto LAB_0c0c310c;
                      *(undefined4 *)(iVar6 + 0x14) = 0;
                      *(undefined4 *)(iVar6 + 0xc) = 0;
                      *(undefined4 *)(iVar6 + 0x10) = 0xf;
                      puVar4 = (undefined1 *)func_0x0c0c8dd2(iVar20,1,0x40);
                      if (puVar4 == (undefined1 *)0x0) {
LAB_0c0c3100:
                        *(undefined4 *)(iVar6 + 0x14) = 0;
                        func_0x0c0ccd06(unaff_r7 + 0xa0);
                        goto LAB_0c0c310c;
                      }
                      iVar31 = func_0x0c0c8dd2(iVar20,8,0x5a0);
                      *(int *)(puVar4 + 0x24) = iVar31;
                      if (iVar31 == 0) {
LAB_0c0c30f6:
                        func_0x0c0c8930(iVar20,puVar4);
                        goto LAB_0c0c3100;
                      }
                      iVar31 = func_0x0c0c8dd2(iVar20,1,0x8000);
                      *(int *)(puVar4 + 0x28) = iVar31;
                      if (iVar31 == 0) {
                        func_0x0c0c8930(iVar20,*(undefined4 *)(puVar4 + 0x24));
                        goto LAB_0c0c30f6;
                      }
                      *(undefined **)(puVar4 + 0x38) = &UNK_0c147f43;
                      *(int *)(puVar4 + 0x2c) = iVar31 + 0x8000;
                      *puVar4 = 0;
                      func_0x0c0cccbc(puVar4,unaff_r7 + 0xa0,0);
                      *(undefined1 **)(iVar6 + 0x14) = puVar4;
                      puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
                      if (puVar4 != (undefined1 *)0x0) {
                        *(undefined4 *)(unaff_r7 + 0xb4) = 0;
                        *(undefined4 *)(unaff_r7 + 0xa8) = 0;
                        *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                        iVar6 = *(int *)(puVar4 + 0xc);
                        bVar32 = iVar6 != 0;
                        if (bVar32) {
                          iVar6 = 7;
                        }
                        uVar14 = (undefined1)iVar6;
                        if (!bVar32) {
                          uVar14 = 0;
                        }
                        *puVar4 = uVar14;
                        func_0x0c0cccbc(*(undefined4 *)(puVar4 + 0x14),unaff_r7 + 0xa0,0);
                        if ((*(int *)(unaff_r7 + 0xbc) != 0) && (*(int *)(unaff_r7 + 0xa0) != 0)) {
code_r0x0c0c318e:
                          iVar6 = -5;
code_r0x0c0c3192:
                          pbVar22 = *(byte **)(unaff_r7 + 0xbc);
                          bVar15 = *pbVar22;
                          *(uint *)(unaff_r7 + 0x18) = (uint)bVar15;
                          switch((uint)bVar15) {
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
                            puVar25 = *(undefined1 **)(pbVar22 + 0x14);
                            pbVar22 = *(byte **)(unaff_r7 + 0xa0);
                            puVar28 = *(undefined1 **)(puVar25 + 0x30);
                            puVar4 = *(undefined1 **)(puVar25 + 0x34);
                            if (puVar28 <= puVar4) {
                              iVar31 = *(int *)(puVar25 + 0x2c);
                            }
                            else {
                              iVar31 = (int)puVar28 - (int)puVar4;
                            }
                            *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
                            if (puVar28 <= puVar4) {
                              puVar28 = (undefined1 *)(iVar31 - (int)puVar4);
                            }
                            else {
                              puVar28 = (undefined1 *)(iVar31 + -1);
                            }
                            uVar16 = *(uint *)(puVar25 + 0x1c);
                            uVar11 = *(uint *)(puVar25 + 0x20);
code_r0x0c0c33dc:
                            switch(*puVar25) {
                            case 0:
                              for (; uVar16 < 3; uVar16 = uVar16 + 8) {
                                if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                iVar6 = 0;
                                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                uVar11 = uVar11 | (uint)*pbVar22 << (uVar16 & 0xff);
                                pbVar22 = pbVar22 + 1;
                              }
                              uVar19 = (uVar11 << 0x1d) >> 0x1e;
                              *(uint *)(puVar25 + 0x18) = uVar11 & 1;
                              if (uVar19 != 2) {
                                if (uVar19 != 3) {
                                  if (uVar19 == 1) {
                                    puVar29 = (undefined1 *)
                                              (**(code **)(unaff_r7 + 0xc0))
                                                        (*(undefined4 *)(unaff_r7 + 200),1,0x1c);
                                    if (puVar29 != (undefined1 *)0x0) {
                                      *puVar29 = 0;
                                      *(undefined2 *)(puVar29 + 0x10) = 0x509;
                                      *(undefined4 *)(puVar29 + 0x14) = 0x2c6375fc;
                                      *(undefined4 *)(puVar29 + 0x18) = 0x2c6374fc;
                                    }
                                    *(undefined1 **)(puVar25 + 4) = puVar29;
                                    if (puVar29 == (undefined1 *)0x0) goto code_r0x0c0c346e;
                                    uVar14 = 6;
                                    uVar11 = uVar11 >> 3;
                                    uVar16 = uVar16 - 3;
                                  }
                                  else {
                                    uVar19 = uVar16 - 3 & 7;
                                    uVar11 = (uVar11 >> 3) >> uVar19;
                                    uVar16 = (uVar16 - 3) - uVar19;
                                    uVar14 = 1;
                                  }
                                  goto code_r0x0c0c3444;
                                }
                                *puVar25 = 9;
                                uVar16 = uVar16 - 3;
                                *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c62623b;
                                *(uint *)(puVar25 + 0x20) = uVar11 >> 3;
                                goto code_r0x0c0c34be;
                              }
                              uVar14 = 3;
                              uVar11 = uVar11 >> 3;
                              uVar16 = uVar16 - 3;
code_r0x0c0c3444:
                              *puVar25 = uVar14;
                              goto code_r0x0c0c33dc;
                            case 1:
                              for (; uVar16 < 0x20; uVar16 = uVar16 + 8) {
                                if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                iVar6 = 0;
                                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                uVar11 = uVar11 | (uint)*pbVar22 << (uVar16 & 0xff);
                                pbVar22 = pbVar22 + 1;
                              }
                              uVar19 = ~uVar11 >> 0x10;
                              if ((uVar11 & 0xffff) == ~uVar11 >> 0x10) {
                                *(uint *)(puVar25 + 4) = uVar19;
                                if (uVar19 == 0) {
                                  uVar14 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
                                  if (*(int *)(puVar25 + 0x18) == 0) {
                                    uVar14 = 0;
                                  }
                                }
                                else {
                                  uVar14 = 2;
                                }
                                uVar16 = 0;
                                *puVar25 = uVar14;
                                uVar11 = uVar16;
                                goto code_r0x0c0c33dc;
                              }
                              *puVar25 = 9;
                              uVar5 = 0x2c62624e;
                              break;
                            case 2:
                              if (*(int *)(unaff_r7 + 0x48) == 0) {
                                *(uint *)(puVar25 + 0x1c) = uVar16;
                                *(uint *)(puVar25 + 0x20) = uVar11;
                                uVar5 = 0;
                                iVar31 = iVar6;
                                goto code_r0x0c0c354a;
                              }
                              puVar29 = puVar4;
                              if (puVar28 == (undefined1 *)0x0) {
                                if (*(undefined1 **)(puVar25 + 0x2c) == puVar4) {
                                  puVar28 = *(undefined1 **)(puVar25 + 0x30);
                                  puVar29 = *(undefined1 **)(puVar25 + 0x28);
                                  if (puVar28 != puVar29) {
                                    if (puVar29 < puVar28) {
                                      puVar28 = puVar28 + (-1 - (int)puVar29);
                                    }
                                    else {
                                      puVar28 = puVar4 + -(int)puVar29;
                                    }
                                    puVar4 = puVar29;
                                    if (puVar28 != (undefined1 *)0x0) goto code_r0x0c0c361a;
                                  }
                                }
                                *(undefined1 **)(puVar25 + 0x34) = puVar4;
                                iVar31 = func_0x0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar6);
                                puVar4 = *(undefined1 **)(puVar25 + 0x30);
                                puVar29 = *(undefined1 **)(puVar25 + 0x34);
                                if (puVar29 < puVar4) {
                                  puVar28 = puVar4 + (-1 - (int)puVar29);
                                }
                                else {
                                  puVar28 = *(undefined1 **)(puVar25 + 0x2c) + -(int)puVar29;
                                }
                                if ((puVar29 == *(undefined1 **)(puVar25 + 0x2c)) &&
                                   (puVar12 = *(undefined1 **)(puVar25 + 0x28), puVar4 != puVar12))
                                {
                                  if (puVar12 < puVar4) {
                                    puVar28 = puVar4 + (-1 - (int)puVar12);
                                    puVar29 = puVar12;
                                  }
                                  else {
                                    puVar28 = puVar29 + -(int)puVar12;
                                    puVar29 = puVar12;
                                  }
                                }
                                if (puVar28 == (undefined1 *)0x0) {
                                  *(uint *)(puVar25 + 0x1c) = uVar16;
                                  *(uint *)(puVar25 + 0x20) = uVar11;
                                  *(undefined4 *)(unaff_r7 + 0xa4) =
                                       *(undefined4 *)(unaff_r7 + 0x48);
                                  iVar6 = *(int *)(unaff_r7 + 0xa0);
                                  *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                  *(byte **)(unaff_r7 + 0xa8) =
                                       pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar6);
                                  *(undefined1 **)(puVar25 + 0x34) = puVar29;
                                  goto code_r0x0c0c35f8;
                                }
                              }
code_r0x0c0c361a:
                              puVar12 = *(undefined1 **)(puVar25 + 4);
                              if (*(undefined1 **)(unaff_r7 + 0x48) <= *(undefined1 **)(puVar25 + 4)
                                 ) {
                                puVar12 = *(undefined1 **)(unaff_r7 + 0x48);
                              }
                              if (puVar28 <= puVar12) {
                                puVar12 = puVar28;
                              }
                              func_0x0c4349f0(puVar29,pbVar22,puVar12);
                              pbVar22 = pbVar22 + (int)puVar12;
                              *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) - (int)puVar12;
                              iVar6 = *(int *)(puVar25 + 4);
                              puVar4 = puVar29 + (int)puVar12;
                              puVar28 = puVar28 + -(int)puVar12;
                              *(int *)(puVar25 + 4) = iVar6 - (int)puVar12;
                              if (iVar6 - (int)puVar12 == 0) {
                                uVar14 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
                                if (*(int *)(puVar25 + 0x18) == 0) {
                                  uVar14 = 0;
                                }
                                *puVar25 = uVar14;
                              }
                              goto code_r0x0c0c365c;
                            case 3:
                              for (; uVar16 < 0xe; uVar16 = uVar16 + 8) {
                                if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                iVar6 = 0;
                                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                uVar11 = uVar11 | (uint)*pbVar22 << (uVar16 & 0xff);
                                pbVar22 = pbVar22 + 1;
                              }
                              *(uint *)(puVar25 + 4) = uVar11 & 0x3fff;
                              if (((uVar11 & 0x1f) < 0x1e) &&
                                 (uVar19 = ((uVar11 & 0x3fff) << 0x16) >> 0x1b, uVar19 < 0x1e)) {
                                iVar31 = (**(code **)(unaff_r7 + 0xc0))
                                                   (*(undefined4 *)(unaff_r7 + 200),
                                                    (uVar11 & 0x1f) + 0x102 + uVar19,4);
                                *(int *)(puVar25 + 0xc) = iVar31;
                                if (iVar31 != 0) {
                                  *(undefined4 *)(puVar25 + 8) = 0;
                                  uVar11 = uVar11 >> 0xe;
                                  uVar16 = uVar16 - 0xe;
                                  *puVar25 = 4;
                                  goto code_r0x0c0c36c8;
                                }
                                goto code_r0x0c0c346e;
                              }
                              *puVar25 = 9;
                              uVar5 = 0x2c62626b;
                              break;
                            case 4:
code_r0x0c0c36c8:
                              while (uVar19 = *(uint *)(puVar25 + 8),
                                    uVar19 < (*(uint *)(puVar25 + 4) >> 10) + 4) {
                                for (; uVar16 < 3; uVar16 = uVar16 + 8) {
                                  if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                  iVar6 = 0;
                                  *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                  uVar11 = uVar11 | (uint)*pbVar22 << (uVar16 & 0xff);
                                  pbVar22 = pbVar22 + 1;
                                }
                                iVar31 = *(int *)(uVar19 * 4 + 0x2c6372c8);
                                *(uint *)(puVar25 + 8) = uVar19 + 1;
                                *(uint *)(*(int *)(puVar25 + 0xc) + iVar31 * 4) = uVar11 & 7;
                                uVar11 = uVar11 >> 3;
                                uVar16 = uVar16 - 3;
                              }
                              while( true ) {
                                uVar19 = *(uint *)(puVar25 + 8);
                                *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(puVar25 + 0xc);
                                if (0x12 < uVar19) break;
                                *(uint *)(puVar25 + 8) = uVar19 + 1;
                                *(undefined4 *)
                                 (*(int *)(unaff_r7 + 0x14) + *(int *)(uVar19 * 4 + 0x2c6372c8) * 4)
                                     = 0;
                              }
                              *(undefined4 *)(puVar25 + 0x10) = 7;
                              *(undefined1 **)(unaff_r7 + 0x10) = puVar25 + 0x14;
                              *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(puVar25 + 0x24);
                              *(undefined4 *)(unaff_r7 + 0x70) = 0;
                              uVar5 = *(undefined4 *)(unaff_r7 + 200);
                              unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar5);
                              iVar31 = (**(code **)(unaff_r7 + 0xc0))(uVar5,0x13,4);
                              *(int *)(unaff_r7 + 0x28) = iVar31;
                              if (iVar31 == 0) goto code_r0x0c0c3762;
                              iVar31 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0x14),0x13);
                              if (iVar31 == -3) {
                                *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fb3;
                              }
                              else if ((iVar31 == -5) || (*(int *)(puVar25 + 0x10) == 0)) {
                                iVar31 = -3;
                                *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fdb;
                              }
                              uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
                              *(code **)(unaff_r7 + 0x28) = *(code **)(unaff_r7 + 0xc4);
                              (**(code **)(unaff_r7 + 0xc4))(uVar5,uVar3);
                              pcVar23 = *(code **)(unaff_r7 + 0x28);
                              if (iVar31 == 0) {
                                *(undefined4 *)(puVar25 + 8) = 0;
                                *puVar25 = 5;
                                goto code_r0x0c0c380e;
                              }
                              if (iVar31 != -3) goto code_r0x0c0c3766;
                              uVar3 = *(undefined4 *)(puVar25 + 0xc);
code_r0x0c0c37ea:
                              (*pcVar23)(uVar5,uVar3);
                              *puVar25 = 9;
                              goto code_r0x0c0c3766;
                            case 5:
code_r0x0c0c380e:
                              while( true ) {
                                uVar19 = *(uint *)(puVar25 + 8);
                                uVar27 = *(uint *)(puVar25 + 4) & 0x1f;
                                *(uint *)(unaff_r7 + 0x10) =
                                     (*(uint *)(puVar25 + 4) << 0x16) >> 0x1b;
                                uVar30 = uVar27 + 0x102 + *(int *)(unaff_r7 + 0x10);
                                if (uVar30 <= uVar19) break;
                                uVar27 = *(uint *)(puVar25 + 0x10);
                                for (; uVar16 < uVar27; uVar16 = uVar16 + 8) {
                                  if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                  *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                  iVar6 = 0;
                                  uVar11 = uVar11 | (uint)*pbVar22 << (uVar16 & 0xff);
                                  pbVar22 = pbVar22 + 1;
                                }
                                iVar31 = *(int *)(puVar25 + 0x14) +
                                         (uVar11 & *(uint *)(uVar27 * 4 + 0x2c63860c)) * 8;
                                uVar27 = *(uint *)(iVar31 + 4);
                                uVar7 = (uint)*(byte *)(iVar31 + 1);
                                if (uVar27 < 0x10) {
                                  uVar11 = uVar11 >> uVar7;
                                  uVar16 = uVar16 - uVar7;
                                  *(uint *)(puVar25 + 8) = uVar19 + 1;
                                  *(uint *)(*(int *)(puVar25 + 0xc) + uVar19 * 4) = uVar27;
                                }
                                else {
                                  if (uVar27 == 0x12) {
                                    uVar5 = 0xb;
                                    uVar8 = 7;
                                  }
                                  else {
                                    uVar5 = 3;
                                    uVar8 = uVar27 - 0xe;
                                  }
                                  *(undefined4 *)(unaff_r7 + 0x14) = uVar5;
                                  *(uint *)(unaff_r7 + 0x28) = uVar8 + uVar7;
                                  for (; uVar16 < *(uint *)(unaff_r7 + 0x28); uVar16 = uVar16 + 8) {
                                    if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                    bVar15 = *pbVar22;
                                    iVar6 = 0;
                                    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                    uVar11 = uVar11 | (uint)bVar15 << (uVar16 & 0xff);
                                    pbVar22 = pbVar22 + 1;
                                  }
                                  uVar16 = uVar16 - *(uint *)(unaff_r7 + 0x28);
                                  uVar7 = uVar11 >> uVar7;
                                  uVar11 = uVar7 >> (uVar8 & 0xff);
                                  uVar7 = (uVar7 & *(uint *)(uVar8 * 4 + 0x2c63860c)) +
                                          *(int *)(unaff_r7 + 0x14) + uVar19;
                                  if (uVar30 < uVar7) {
code_r0x0c0c3980:
                                    (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200));
                                    *puVar25 = 9;
                                    uVar5 = 0x2c6262a8;
                                    goto code_r0x0c0c351e;
                                  }
                                  if (uVar27 == 0x10) {
                                    if (uVar19 == 0) goto code_r0x0c0c3980;
                                    uVar5 = *(undefined4 *)
                                             (*(int *)(puVar25 + 0xc) + (uVar19 + 0x3fffffff) * 4);
                                  }
                                  else {
                                    uVar5 = 0;
                                  }
                                  do {
                                    *(undefined4 *)(*(int *)(puVar25 + 0xc) + uVar19 * 4) = uVar5;
                                    uVar19 = uVar19 + 1;
                                  } while (uVar7 != uVar19);
                                  *(uint *)(puVar25 + 8) = uVar7;
                                }
                              }
                              *(uint *)(unaff_r7 + 0x14) = uVar27 + 0x101;
                              *(undefined4 *)(puVar25 + 0x14) = 0;
                              *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(puVar25 + 0xc);
                              *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(puVar25 + 0x24);
                              *(undefined4 *)(unaff_r7 + 0x70) = 0;
                              *(undefined4 *)(unaff_r7 + 0x60) = 9;
                              *(undefined4 *)(unaff_r7 + 100) = 6;
                              *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0xc0);
                              uVar5 = *(undefined4 *)(unaff_r7 + 200);
                              unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar5);
                              iVar31 = (**(code **)(unaff_r7 + 4))(uVar5,0x120,4);
                              *(int *)(unaff_r7 + 0x28) = iVar31;
                              if (iVar31 == 0) {
code_r0x0c0c3762:
                                iVar31 = -4;
code_r0x0c0c3766:
                                *(uint *)(puVar25 + 0x1c) = uVar16;
                                *(uint *)(puVar25 + 0x20) = uVar11;
                                *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                                iVar6 = *(int *)(unaff_r7 + 0xa0);
                                *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                *(byte **)(unaff_r7 + 0xa8) =
                                     pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar6);
                                *(undefined1 **)(puVar25 + 0x34) = puVar4;
                              }
                              else {
                                iVar31 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0xc),
                                                         *(undefined4 *)(unaff_r7 + 0x14),0x101,
                                                         0x2c637404);
                                if (iVar31 == 0) {
                                  if (*(int *)(unaff_r7 + 0x60) == 0) {
code_r0x0c0c3a26:
                                    uVar3 = 0x2c637022;
code_r0x0c0c3a28:
                                    iVar31 = -3;
                                    *(undefined4 *)(unaff_r7 + 0xb8) = uVar3;
                                    goto code_r0x0c0c3a02;
                                  }
                                  iVar31 = func_0x0c0cc8bc(*(int *)(unaff_r7 + 0xc) +
                                                           *(int *)(unaff_r7 + 0x14) * 4,
                                                           *(int *)(unaff_r7 + 0x10) + 1,0,
                                                           0x2c63738c);
                                  if (iVar31 != 0) {
                                    if (iVar31 == -3) {
                                      uVar3 = 0x2c637041;
                                      goto code_r0x0c0c39fe;
                                    }
                                    if (iVar31 != -5) {
                                      if (iVar31 == -4) goto code_r0x0c0c3a02;
                                      goto code_r0x0c0c38f2;
                                    }
                                    uVar3 = 0x2c63705e;
                                    goto code_r0x0c0c3a28;
                                  }
                                  if ((*(int *)(unaff_r7 + 100) == 0) &&
                                     (*(int *)(unaff_r7 + 0x14) != 0x101)) {
code_r0x0c0c38f2:
                                    uVar3 = 0x2c637077;
                                    goto code_r0x0c0c3a28;
                                  }
                                  (**(code **)(unaff_r7 + 0xc4))
                                            (uVar5,*(undefined4 *)(unaff_r7 + 0x28));
                                }
                                else {
                                  if (iVar31 == -3) {
                                    uVar3 = 0x2c636fff;
code_r0x0c0c39fe:
                                    *(undefined4 *)(unaff_r7 + 0xb8) = uVar3;
                                  }
                                  else if (iVar31 != -4) goto code_r0x0c0c3a26;
code_r0x0c0c3a02:
                                  (**(code **)(unaff_r7 + 0xc4))
                                            (uVar5,*(undefined4 *)(unaff_r7 + 0x28));
                                  if (iVar31 != 0) {
                                    if (iVar31 == -3) {
                                      uVar3 = *(undefined4 *)(puVar25 + 0xc);
                                      pcVar23 = *(code **)(unaff_r7 + 0xc4);
                                      goto code_r0x0c0c37ea;
                                    }
                                    goto code_r0x0c0c3766;
                                  }
                                }
                                *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x60);
                                *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 100);
                                *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x68);
                                *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x6c);
                                puVar28 = (undefined1 *)(**(code **)(unaff_r7 + 4))(uVar5,1,0x1c);
                                if (puVar28 != (undefined1 *)0x0) {
                                  uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
                                  *puVar28 = (char)iVar31;
                                  puVar28[0x10] = (char)uVar3;
                                  puVar28[0x11] = (char)*(undefined4 *)(unaff_r7 + 0x14);
                                  *(undefined4 *)(puVar28 + 0x14) = *(undefined4 *)(unaff_r7 + 0x10)
                                  ;
                                  *(undefined4 *)(puVar28 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
                                  *(undefined1 **)(puVar25 + 4) = puVar28;
                                  (**(code **)(unaff_r7 + 0xc4))
                                            (uVar5,*(undefined4 *)(puVar25 + 0xc));
                                  *puVar25 = 6;
code_r0x0c0c3a9c:
                                  *(uint *)(puVar25 + 0x1c) = uVar16;
                                  *(uint *)(puVar25 + 0x20) = uVar11;
                                  *(undefined4 *)(unaff_r7 + 0xa4) =
                                       *(undefined4 *)(unaff_r7 + 0x48);
                                  iVar31 = *(int *)(unaff_r7 + 0xa0);
                                  *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                  *(byte **)(unaff_r7 + 0xa8) =
                                       pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar31);
                                  puVar28 = *(undefined1 **)(puVar25 + 0x30);
                                  puVar29 = *(undefined1 **)(puVar25 + 4);
                                  if (puVar28 <= puVar4) {
                                    iVar31 = *(int *)(puVar25 + 0x2c);
                                  }
                                  else {
                                    iVar31 = (int)puVar28 - (int)puVar4;
                                  }
                                  *(undefined1 **)(puVar25 + 0x34) = puVar4;
                                  if (puVar28 <= puVar4) {
                                    puVar28 = (undefined1 *)(iVar31 - (int)puVar4);
                                  }
                                  else {
                                    puVar28 = (undefined1 *)(iVar31 + -1);
                                  }
                                  do {
                                    switch(*puVar29) {
                                    case 0:
                                      *(uint *)(puVar29 + 0xc) = (uint)(byte)puVar29[0x10];
                                      *(undefined4 *)(puVar29 + 8) = *(undefined4 *)(puVar29 + 0x14)
                                      ;
                                      *puVar29 = 1;
                                    case 1:
                                      uVar19 = *(uint *)(puVar29 + 0xc);
                                      for (; uVar16 < uVar19; uVar16 = uVar16 + 8) {
                                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                        iVar6 = 0;
                                        uVar11 = uVar11 | (uint)*pbVar22 << (uVar16 & 0xff);
                                        pbVar22 = pbVar22 + 1;
                                      }
                                      uVar19 = uVar11 & *(uint *)(uVar19 * 4 + 0x2c63860c);
                                      iVar31 = *(int *)(puVar29 + 8) + uVar19 * 8;
                                      uVar19 = (uint)*(byte *)(*(int *)(puVar29 + 8) + uVar19 * 8);
                                      uVar11 = uVar11 >> (uint)*(byte *)(iVar31 + 1);
                                      uVar16 = uVar16 - *(byte *)(iVar31 + 1);
                                      if (uVar19 == 0) {
                                        *(undefined4 *)(puVar29 + 8) = *(undefined4 *)(iVar31 + 4);
                                        iVar31 = 6;
                                      }
                                      else if ((int)(uVar19 << 0x1b) < 0) {
                                        *(uint *)(puVar29 + 8) = uVar19 & 0xf;
                                        *(undefined4 *)(puVar29 + 4) = *(undefined4 *)(iVar31 + 4);
                                        iVar31 = 2;
                                      }
                                      else {
                                        if (-1 < (int)(uVar19 << 0x19)) {
                                          *(uint *)(puVar29 + 0xc) = uVar19;
                                          iVar31 = iVar31 + *(int *)(iVar31 + 4) * 8;
code_r0x0c0c3b72:
                                          *(int *)(puVar29 + 8) = iVar31;
                                          break;
                                        }
                                        if (-1 < (int)(uVar19 << 0x1a)) {
                                          *puVar29 = 9;
                                          uVar5 = 0x2c62634d;
code_r0x0c0c3b84:
                                          *(undefined4 *)(unaff_r7 + 0xb8) = uVar5;
code_r0x0c0c3b88:
                                          *(uint *)(puVar25 + 0x1c) = uVar16;
                                          *(uint *)(puVar25 + 0x20) = uVar11;
                                          *(undefined4 *)(unaff_r7 + 0xa4) =
                                               *(undefined4 *)(unaff_r7 + 0x48);
                                          iVar6 = *(int *)(unaff_r7 + 0xa0);
                                          *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                          *(byte **)(unaff_r7 + 0xa8) =
                                               pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar6);
                                          iVar6 = -3;
                                          *(undefined1 **)(puVar25 + 0x34) = puVar4;
                                          goto code_r0x0c0c3d88;
                                        }
                                        iVar31 = 7;
                                      }
code_r0x0c0c3b32:
                                      *puVar29 = (char)iVar31;
                                      break;
                                    case 2:
                                      uVar19 = *(uint *)(puVar29 + 8);
                                      for (; uVar16 < uVar19; uVar16 = uVar16 + 8) {
                                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                        iVar6 = 0;
                                        uVar11 = uVar11 | (uint)*pbVar22 << (uVar16 & 0xff);
                                        pbVar22 = pbVar22 + 1;
                                      }
                                      uVar16 = uVar16 - uVar19;
                                      uVar27 = uVar11 & *(uint *)(uVar19 * 4 + 0x2c63860c);
                                      uVar11 = uVar11 >> (uVar19 & 0xff);
                                      *(uint *)(puVar29 + 0xc) = (uint)(byte)puVar29[0x11];
                                      *(undefined4 *)(puVar29 + 8) = *(undefined4 *)(puVar29 + 0x18)
                                      ;
                                      *(uint *)(puVar29 + 4) = *(int *)(puVar29 + 4) + uVar27;
                                      *puVar29 = 3;
                                    case 3:
                                      uVar19 = *(uint *)(puVar29 + 0xc);
                                      for (; uVar16 < uVar19; uVar16 = uVar16 + 8) {
                                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                        iVar6 = 0;
                                        uVar11 = uVar11 | (uint)*pbVar22 << (uVar16 & 0xff);
                                        pbVar22 = pbVar22 + 1;
                                      }
                                      uVar19 = uVar11 & *(uint *)(uVar19 * 4 + 0x2c63860c);
                                      iVar31 = *(int *)(puVar29 + 8) + uVar19 * 8;
                                      uVar19 = (uint)*(byte *)(*(int *)(puVar29 + 8) + uVar19 * 8);
                                      uVar11 = uVar11 >> (uint)*(byte *)(iVar31 + 1);
                                      uVar16 = uVar16 - *(byte *)(iVar31 + 1);
                                      if (-1 < (int)(uVar19 << 0x1b)) {
                                        if (-1 < (int)(uVar19 << 0x19)) {
                                          *(uint *)(puVar29 + 0xc) = uVar19;
                                          iVar31 = iVar31 + *(int *)(iVar31 + 4) * 8;
                                          goto code_r0x0c0c3b72;
                                        }
                                        *puVar29 = 9;
                                        uVar5 = 0x2c626337;
                                        goto code_r0x0c0c3b84;
                                      }
                                      *(uint *)(puVar29 + 8) = uVar19 & 0xf;
                                      *(undefined4 *)(puVar29 + 0xc) = *(undefined4 *)(iVar31 + 4);
                                      iVar31 = 4;
                                      goto code_r0x0c0c3b32;
                                    case 4:
                                      uVar19 = *(uint *)(puVar29 + 8);
                                      for (; uVar16 < uVar19; uVar16 = uVar16 + 8) {
                                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                        iVar6 = 0;
                                        uVar11 = uVar11 | (uint)*pbVar22 << (uVar16 & 0xff);
                                        pbVar22 = pbVar22 + 1;
                                      }
                                      uVar16 = uVar16 - uVar19;
                                      uVar27 = uVar11 & *(uint *)(uVar19 * 4 + 0x2c63860c);
                                      uVar11 = uVar11 >> (uVar19 & 0xff);
                                      *puVar29 = 5;
                                      *(uint *)(puVar29 + 0xc) = *(int *)(puVar29 + 0xc) + uVar27;
                                    case 5:
                                      uVar19 = *(uint *)(puVar25 + 0x28);
                                      *(int *)(unaff_r7 + 0x28) =
                                           (int)puVar4 - *(int *)(puVar29 + 0xc);
                                      while (puVar12 = puVar4, *(uint *)(unaff_r7 + 0x28) < uVar19)
                                      {
                                        *(uint *)(unaff_r7 + 0x28) =
                                             *(int *)(unaff_r7 + 0x28) +
                                             (*(int *)(puVar25 + 0x2c) - uVar19);
                                      }
                                      while (iVar31 = *(int *)(puVar29 + 4), puVar4 = puVar12,
                                            iVar31 != 0) {
                                        if (puVar28 == (undefined1 *)0x0) {
                                          if (*(undefined1 **)(puVar25 + 0x2c) == puVar12) {
                                            puVar28 = *(undefined1 **)(puVar25 + 0x30);
                                            puVar4 = *(undefined1 **)(puVar25 + 0x28);
                                            if (puVar28 != puVar4) {
                                              if (puVar4 < puVar28) {
                                                puVar28 = puVar28 + (-1 - (int)puVar4);
                                              }
                                              else {
                                                puVar28 = puVar12 + -(int)puVar4;
                                              }
                                              puVar12 = puVar4;
                                              if (puVar28 != (undefined1 *)0x0)
                                              goto code_r0x0c0c3da8;
                                            }
                                          }
                                          *(undefined1 **)(puVar25 + 0x34) = puVar12;
                                          iVar6 = func_0x0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar6);
                                          puVar12 = *(undefined1 **)(puVar25 + 0x30);
                                          puVar4 = *(undefined1 **)(puVar25 + 0x34);
                                          if (puVar4 < puVar12) {
                                            puVar28 = puVar12 + (-1 - (int)puVar4);
                                          }
                                          else {
                                            puVar28 = *(undefined1 **)(puVar25 + 0x2c) +
                                                      -(int)puVar4;
                                          }
                                          if ((puVar4 == *(undefined1 **)(puVar25 + 0x2c)) &&
                                             (puVar24 = *(undefined1 **)(puVar25 + 0x28),
                                             puVar12 != puVar24)) {
                                            if (puVar24 < puVar12) {
                                              puVar28 = puVar12 + (-1 - (int)puVar24);
                                              puVar4 = puVar24;
                                            }
                                            else {
                                              puVar28 = puVar4 + -(int)puVar24;
                                              puVar4 = puVar24;
                                            }
                                          }
                                          if (puVar28 == (undefined1 *)0x0) goto code_r0x0c0c3d22;
                                        }
code_r0x0c0c3da8:
                                        iVar6 = 0;
                                        puVar24 = *(undefined1 **)(unaff_r7 + 0x28) + 1;
                                        puVar28 = puVar28 + -1;
                                        puVar12 = puVar4 + 1;
                                        *puVar4 = **(undefined1 **)(unaff_r7 + 0x28);
                                        if (puVar24 == *(undefined1 **)(puVar25 + 0x2c)) {
                                          puVar24 = *(undefined1 **)(puVar25 + 0x28);
                                        }
                                        *(int *)(puVar29 + 4) = *(int *)(puVar29 + 4) + -1;
                                        *(undefined1 **)(unaff_r7 + 0x28) = puVar24;
                                      }
                                      goto code_r0x0c0c3b32;
                                    case 6:
                                      if (puVar28 == (undefined1 *)0x0) {
                                        puVar24 = *(undefined1 **)(puVar25 + 0x2c);
                                        puVar12 = puVar4;
                                        if (puVar4 == puVar24) {
                                          puVar28 = *(undefined1 **)(puVar25 + 0x30);
                                          puVar4 = *(undefined1 **)(puVar25 + 0x28);
                                          puVar12 = puVar24;
                                          if (puVar28 != puVar4) {
                                            if (puVar4 < puVar28) {
                                              puVar28 = puVar28 + (-1 - (int)puVar4);
                                            }
                                            else {
                                              puVar28 = puVar24 + -(int)puVar4;
                                            }
                                            puVar12 = puVar4;
                                            if (puVar28 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
                                          }
                                        }
                                        *(undefined1 **)(puVar25 + 0x34) = puVar12;
                                        iVar6 = func_0x0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar6);
                                        puVar12 = *(undefined1 **)(puVar25 + 0x30);
                                        puVar4 = *(undefined1 **)(puVar25 + 0x34);
                                        if (puVar4 < puVar12) {
                                          puVar28 = puVar12 + (-1 - (int)puVar4);
                                        }
                                        else {
                                          puVar28 = *(undefined1 **)(puVar25 + 0x2c) + -(int)puVar4;
                                        }
                                        if ((puVar4 == *(undefined1 **)(puVar25 + 0x2c)) &&
                                           (puVar24 = *(undefined1 **)(puVar25 + 0x28),
                                           puVar12 != puVar24)) {
                                          if (puVar24 < puVar12) {
                                            puVar28 = puVar12 + (-1 - (int)puVar24);
                                            puVar4 = puVar24;
                                          }
                                          else {
                                            puVar28 = puVar4 + -(int)puVar24;
                                            puVar4 = puVar24;
                                          }
                                        }
                                        if (puVar28 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
code_r0x0c0c3d22:
                                        *(uint *)(puVar25 + 0x1c) = uVar16;
                                        *(uint *)(puVar25 + 0x20) = uVar11;
                                        *(undefined4 *)(unaff_r7 + 0xa4) =
                                             *(undefined4 *)(unaff_r7 + 0x48);
                                        iVar31 = *(int *)(unaff_r7 + 0xa0);
                                        *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                        *(byte **)(unaff_r7 + 0xa8) =
                                             pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar31);
                                        *(undefined1 **)(puVar25 + 0x34) = puVar4;
                                        goto code_r0x0c0c3d88;
                                      }
code_r0x0c0c3e38:
                                      iVar6 = 0;
                                      *puVar4 = (char)*(undefined4 *)(puVar29 + 8);
                                      puVar28 = puVar28 + -1;
                                      *puVar29 = 0;
                                      puVar4 = puVar4 + 1;
                                      break;
                                    case 7:
                                      goto code_r0x0c0c3e54;
                                    case 8:
                                      goto code_r0x0c0c3ea4;
                                    case 9:
                                      goto code_r0x0c0c3b88;
                                    default:
                                      *(uint *)(puVar25 + 0x1c) = uVar16;
                                      *(uint *)(puVar25 + 0x20) = uVar11;
                                      *(undefined4 *)(unaff_r7 + 0xa4) =
                                           *(undefined4 *)(unaff_r7 + 0x48);
                                      iVar6 = *(int *)(unaff_r7 + 0xa0);
                                      *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                      *(byte **)(unaff_r7 + 0xa8) =
                                           pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar6);
                                      iVar6 = -2;
                                      *(undefined1 **)(puVar25 + 0x34) = puVar4;
                                      goto code_r0x0c0c3d88;
                                    }
                                  } while( true );
                                }
code_r0x0c0c346e:
                                *(uint *)(puVar25 + 0x1c) = uVar16;
                                *(uint *)(puVar25 + 0x20) = uVar11;
                                *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                                iVar6 = *(int *)(unaff_r7 + 0xa0);
                                *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                *(byte **)(unaff_r7 + 0xa8) =
                                     pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar6);
                                iVar31 = -4;
                                *(undefined1 **)(puVar25 + 0x34) = puVar4;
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
                              *(uint *)(puVar25 + 0x1c) = uVar16;
                              *(uint *)(puVar25 + 0x20) = uVar11;
                              *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                              iVar6 = *(int *)(unaff_r7 + 0xa0);
                              *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                              *(byte **)(unaff_r7 + 0xa8) =
                                   pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar6);
                              iVar31 = -2;
                              *(undefined1 **)(puVar25 + 0x34) = puVar4;
                              goto code_r0x0c0c35f8;
                            }
code_r0x0c0c351e:
                            *(undefined4 *)(unaff_r7 + 0xb8) = uVar5;
code_r0x0c0c3522:
                            *(uint *)(puVar25 + 0x20) = uVar11;
code_r0x0c0c34be:
                            uVar5 = *(undefined4 *)(unaff_r7 + 0x48);
                            *(uint *)(puVar25 + 0x1c) = uVar16;
                            *(undefined4 *)(unaff_r7 + 0xa4) = uVar5;
                            iVar6 = *(int *)(unaff_r7 + 0xa0);
                            *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                            *(byte **)(unaff_r7 + 0xa8) =
                                 pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar6);
                            iVar31 = -3;
                            *(undefined1 **)(puVar25 + 0x34) = puVar4;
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
                            iVar6 = -3;
                            goto LAB_0c0c31c4;
                          default:
                            break;
                          }
                        }
                      }
                      iVar6 = -2;
                      goto LAB_0c0c31c4;
                    }
LAB_0c0c310c:
                    iVar6 = 6;
                    goto LAB_0c0c31e8;
                  }
                  func_0x0c4349f0();
                  goto LAB_0c0c305c;
                }
              }
            }
            else {
              uVar5 = *(undefined4 *)(unaff_r7 + 0x84);
              puVar17 = *(undefined4 **)(unaff_r7 + 0x34);
              *puVar17 = *(undefined4 *)(unaff_r7 + 0x3c);
              puVar17[1] = uVar5;
              puVar17[5] = 0;
              puVar17[6] = 0;
              puVar17[2] = 0;
              puVar17[8] = 0;
              puVar17[7] = *(undefined4 *)(iVar21 + 0x1c);
              puVar17[6] = &UNK_0c13e9a9;
              FUN_0c0b6ac8(*(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 0x68),
                           (uint)(*(int *)(*(int *)(unaff_r7 + 0x44) + 8) << 0x15) >> 0x1f);
              iVar20 = *(int *)(unaff_r7 + 0x44);
              *(undefined4 *)(iVar20 + 0x68) = *(undefined4 *)(unaff_r7 + 0x34);
              *(uint *)(*(int *)(unaff_r7 + 0x44) + 8) = *(uint *)(iVar20 + 8) & 0xfffffbff;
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
    uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    FUN_0c0b66ba(uVar5,*(undefined4 *)(unaff_r7 + 0x24));
    FUN_0c0b66ba(uVar5,*(undefined4 *)(unaff_r7 + 0x30));
    if (*(int *)(unaff_r7 + 0x5c) != 0) {
      FUN_0c0b66ba(uVar5,*(undefined4 *)(unaff_r7 + 0x3c));
      FUN_0c0b619a(*(undefined4 *)(unaff_r7 + 0x34));
      FUN_0c0b66ba(uVar5,*(undefined4 *)(unaff_r7 + 0x34));
    }
    iVar20 = *(int *)(unaff_r7 + 0x5c);
    do {
      while( true ) {
        *(int *)(unaff_r7 + 0x58) = iVar20;
        if (iVar20 != 0) goto LAB_0c0c4232;
        iVar21 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
        uVar5 = *(undefined4 *)(iVar21 + 8);
        iVar6 = FUN_0c0b631c(iVar21,unaff_r7 + 0x58);
        iVar20 = *(int *)(unaff_r7 + 0x58);
        if (iVar20 != 0) goto LAB_0c0c4232;
        if (iVar6 == 0x774f4646) break;
        if (iVar6 != 0x774f4632) {
          if ((((iVar6 != 0x10000) && (iVar6 != 0x74746366)) && (iVar6 != 0x4f54544f)) &&
             (((iVar6 != 0x74727565 && (iVar6 != 0x74797031)) &&
              ((iVar6 != -0x5a949d9c && ((iVar6 != -0x5a938c8c && (iVar6 != 0x20000)))))))) {
            return 2;
          }
          iVar20 = *(int *)(unaff_r7 + 0x44);
          *(undefined4 *)(iVar20 + 0x84) = 0x74746366;
          uVar3 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          if (iVar6 != 0x74746366) {
            iVar20 = *(int *)(unaff_r7 + 0x44);
            *(undefined4 *)(iVar20 + 0x88) = 0x10000;
            *(undefined4 *)(iVar20 + 0x8c) = 1;
            puVar17 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar3,4,unaff_r7 + 0x58);
            iVar20 = *(int *)(unaff_r7 + 0x58);
            *(undefined4 **)(*(int *)(unaff_r7 + 0x44) + 0x90) = puVar17;
            if (iVar20 != 0) goto LAB_0c0c4232;
            *puVar17 = uVar5;
            goto LAB_0c0c42ea;
          }
          iVar20 = FUN_0c0b6de8(iVar21,0x2c638d2c,iVar20 + 0x84);
          *(int *)(unaff_r7 + 0x58) = iVar20;
          if (iVar20 != 0) goto LAB_0c0c4232;
          uVar11 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x8c);
          if (uVar11 == 0) {
            return 8;
          }
          if (*(uint *)(iVar21 + 4) >> 5 < uVar11) {
            return 10;
          }
          uVar5 = FUN_0c0b6396(uVar3,4,0);
          iVar6 = *(int *)(unaff_r7 + 0x44);
          iVar20 = *(int *)(unaff_r7 + 0x58);
          *(undefined4 *)(iVar6 + 0x90) = uVar5;
          if (iVar20 == 0) {
            iVar20 = FUN_0c0b6cf8(iVar21,*(int *)(iVar6 + 0x8c) << 2);
            *(int *)(unaff_r7 + 0x58) = iVar20;
            if (iVar20 == 0) {
              for (; iVar20 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c); iVar20 = iVar20 + 1) {
                iVar6 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x90);
                uVar5 = FUN_0c0b626c(iVar21);
                *(undefined4 *)(iVar6 + iVar20 * 4) = uVar5;
              }
              FUN_0c0b6dca(iVar21);
LAB_0c0c42ea:
              iVar20 = *(int *)(unaff_r7 + 0x58);
            }
          }
          goto LAB_0c0c4232;
        }
        iVar20 = FUN_0c0b61a8(iVar21,uVar5);
        *(int *)(unaff_r7 + 0x58) = iVar20;
        if (iVar20 != 0) goto LAB_0c0c4232;
        iVar20 = FUN_0c0c0eb8(iVar21,*(undefined4 *)(unaff_r7 + 0x44),unaff_r7 + 0x4c,
                              unaff_r7 + 0x54);
      }
      iVar20 = FUN_0c0b61a8(iVar21,uVar5);
      *(int *)(unaff_r7 + 0x58) = iVar20;
      if (iVar20 != 0) goto LAB_0c0c4232;
      uVar5 = *(undefined4 *)(iVar21 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      unaff_d8 = CONCAT44(uVar5,iVar21);
      iVar20 = FUN_0c0b6de8(iVar21,0x2c638d78,unaff_r7 + 0x74);
      *(int *)(unaff_r7 + 0x5c) = iVar20;
    } while (iVar20 != 0);
    if ((((*(int *)(unaff_r7 + 0x78) == 0x774f4646) || (*(int *)(unaff_r7 + 0x78) == 0x74746366)) ||
        (*(uint *)(unaff_r7 + 0x7c) != *(uint *)(iVar21 + 4))) ||
       ((uVar11 = (uint)*(ushort *)(unaff_r7 + 0x80), uVar11 == 0 ||
        (*(uint *)(unaff_r7 + 0x7c) <= uVar11 * 0x14 + 0x2c)))) {
      return 8;
    }
    uVar11 = uVar11 * 0x10 + 0xc;
    if (*(uint *)(unaff_r7 + 0x84) <= uVar11) {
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
    uVar3 = lv_chart_get_point_pos_by_id(uVar5,uVar11,unaff_r7 + 0x5c);
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar3;
    if (*(int *)(unaff_r7 + 0x5c) == 0) {
      uVar3 = lv_chart_get_point_pos_by_id(uVar5,0x28,unaff_r7 + 0x5c);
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
  if (7 < uVar16) {
    uVar16 = uVar16 - 8;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
    pbVar22 = pbVar22 + -1;
  }
  *(undefined1 **)(puVar25 + 0x34) = puVar4;
  iVar6 = func_0x0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar6);
  puVar4 = *(undefined1 **)(puVar25 + 0x34);
  if (puVar4 == *(undefined1 **)(puVar25 + 0x30)) {
    *puVar29 = 8;
code_r0x0c0c3ea4:
    *(uint *)(puVar25 + 0x1c) = uVar16;
    *(uint *)(puVar25 + 0x20) = uVar11;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar6 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
    *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar6);
    iVar6 = 1;
    *(undefined1 **)(puVar25 + 0x34) = puVar4;
  }
  else {
    *(uint *)(puVar25 + 0x1c) = uVar16;
    *(uint *)(puVar25 + 0x20) = uVar11;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar31 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
    *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar31);
  }
code_r0x0c0c3d88:
  iVar31 = func_0x0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar6);
  if (iVar31 != 1) goto code_r0x0c0c35f8;
  (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200),*(undefined4 *)(puVar25 + 4));
  puVar28 = *(undefined1 **)(puVar25 + 0x30);
  puVar4 = *(undefined1 **)(puVar25 + 0x34);
  pbVar22 = *(byte **)(unaff_r7 + 0xa0);
  uVar16 = *(uint *)(puVar25 + 0x1c);
  uVar11 = *(uint *)(puVar25 + 0x20);
  bVar32 = puVar28 <= puVar4;
  if (bVar32) {
    puVar28 = *(undefined1 **)(puVar25 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (bVar32) {
    iVar6 = -(int)puVar4;
  }
  else {
    iVar6 = -1 - (int)puVar4;
  }
  puVar28 = puVar28 + iVar6;
  if (*(int *)(puVar25 + 0x18) != 0) {
    iVar6 = 0;
    *puVar25 = 7;
    goto code_r0x0c0c3f32;
  }
  *puVar25 = 0;
code_r0x0c0c365c:
  iVar6 = 0;
  goto code_r0x0c0c33dc;
code_r0x0c0c3d62:
  *(uint *)(puVar25 + 0x1c) = uVar16;
  *(uint *)(puVar25 + 0x20) = uVar11;
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
  iVar31 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar22;
  *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar31);
  *(undefined1 **)(puVar25 + 0x34) = puVar4;
  goto code_r0x0c0c3d88;
code_r0x0c0c3f32:
  *(undefined1 **)(puVar25 + 0x34) = puVar4;
  iVar31 = func_0x0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar6);
  puVar4 = *(undefined1 **)(puVar25 + 0x34);
  if (puVar4 == *(undefined1 **)(puVar25 + 0x30)) {
    *puVar25 = 8;
code_r0x0c0c3f78:
    *(uint *)(puVar25 + 0x1c) = uVar16;
    *(uint *)(puVar25 + 0x20) = uVar11;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar6 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
    *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar6);
    iVar31 = 1;
    *(undefined1 **)(puVar25 + 0x34) = puVar4;
  }
  else {
    *(uint *)(puVar25 + 0x1c) = uVar16;
    *(uint *)(puVar25 + 0x20) = uVar11;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar6 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
    *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar6);
  }
code_r0x0c0c35f8:
  iVar6 = func_0x0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar31);
  if (iVar6 != -3) {
    if (iVar6 == 0) {
      iVar6 = -5;
      goto LAB_0c0c31c4;
    }
    if (iVar6 != 1) goto LAB_0c0c31c4;
    func_0x0c0cccbc(*(undefined4 *)(*(int *)(unaff_r7 + 0xbc) + 0x14),unaff_r7 + 0xa0,
                    *(int *)(unaff_r7 + 0xbc) + 4);
    pbVar22 = *(byte **)(unaff_r7 + 0xbc);
    if (*(int *)(pbVar22 + 0xc) != 0) {
      bVar15 = 0xc;
      goto code_r0x0c0c32a0;
    }
    iVar6 = -5;
    *pbVar22 = 8;
code_r0x0c0c4000:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    iVar6 = -5;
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
    iVar6 = -5;
    *(uint *)(puVar4 + 8) = *(int *)(puVar4 + 8) + (uint)*pbVar22 * 0x10000;
    *puVar4 = 10;
code_r0x0c0c4070:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar22 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar22 + 1;
    puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
    iVar6 = -5;
    *(uint *)(puVar4 + 8) = *(int *)(puVar4 + 8) + (uint)*pbVar22 * 0x100;
    *puVar4 = 0xb;
code_r0x0c0c40aa:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar18 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
    pbVar22 = *(byte **)(unaff_r7 + 0xbc);
    iVar6 = (uint)*pbVar18 + *(int *)(pbVar22 + 8);
    *(int *)(pbVar22 + 8) = iVar6;
    if (iVar6 != *(int *)(pbVar22 + 4)) {
      *pbVar22 = 0xd;
      uVar5 = 0x2c626369;
      goto code_r0x0c0c323a;
    }
    *pbVar22 = 0xc;
code_r0x0c0c40ee:
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xb4);
    iVar6 = func_0x0c0ccd06(unaff_r7 + 0xa0);
    goto code_r0x0c0c31cc;
  }
  puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
  *puVar4 = 0xd;
  *(undefined4 *)(puVar4 + 4) = 0;
  goto code_r0x0c0c3192;
code_r0x0c0c39aa:
  *(uint *)(puVar25 + 0x1c) = uVar16;
  *(uint *)(puVar25 + 0x20) = uVar11;
  uVar5 = *(undefined4 *)(unaff_r7 + 0x48);
  iVar31 = iVar6;
code_r0x0c0c354a:
  *(undefined4 *)(unaff_r7 + 0xa4) = uVar5;
  iVar6 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar22;
  *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar6);
  *(undefined1 **)(puVar25 + 0x34) = puVar4;
  goto code_r0x0c0c35f8;
code_r0x0c0c3206:
  if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
  *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
  *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
  pbVar18 = *(byte **)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
  bVar15 = *pbVar18;
  *(uint *)(pbVar22 + 4) = (uint)bVar15;
  if ((bVar15 & 0xf) == 8) {
    if (*(uint *)(pbVar22 + 0x10) < (bVar15 >> 4) + 8) {
      *pbVar22 = 0xd;
      uVar5 = 0x2c6261fa;
    }
    else {
      iVar6 = -5;
      *pbVar22 = 1;
code_r0x0c0c325e:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar18 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
      uVar11 = (uint)*pbVar18;
      if ((uVar11 + *(int *)(pbVar22 + 4) * 0x100) * -0x42108421 < 0x8421085) {
        if ((int)(uVar11 << 0x1a) < 0) goto code_r0x0c0c32a4;
        bVar15 = 7;
code_r0x0c0c32a0:
        *pbVar22 = bVar15;
        goto code_r0x0c0c318e;
      }
      *pbVar22 = 0xd;
      uVar5 = 0x2c6261c8;
    }
  }
  else {
    *pbVar22 = 0xd;
    uVar5 = 0x2c6261df;
  }
code_r0x0c0c323a:
  *(undefined4 *)(unaff_r7 + 0xb8) = uVar5;
  pbVar22[4] = 5;
  pbVar22[5] = 0;
  pbVar22[6] = 0;
  pbVar22[7] = 0;
  goto code_r0x0c0c318e;
code_r0x0c0c32a4:
  iVar6 = -5;
  *pbVar22 = 2;
code_r0x0c0c32ac:
  if (*(int *)(unaff_r7 + 0xa4) != 0) {
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    iVar6 = -5;
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    pbVar18 = *(byte **)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
    *(uint *)(pbVar22 + 8) = (uint)*pbVar18 << 0x18;
    *pbVar22 = 3;
code_r0x0c0c32dc:
    if (*(int *)(unaff_r7 + 0xa4) != 0) {
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      iVar6 = -5;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar18 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
      *(uint *)(pbVar22 + 8) = *(int *)(pbVar22 + 8) + (uint)*pbVar18 * 0x10000;
      *pbVar22 = 4;
code_r0x0c0c3312:
      if (*(int *)(unaff_r7 + 0xa4) != 0) {
        *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
        iVar6 = -5;
        *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
        pbVar18 = *(byte **)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
        *(uint *)(pbVar22 + 8) = *(int *)(pbVar22 + 8) + (uint)*pbVar18 * 0x100;
        *pbVar22 = 5;
code_r0x0c0c3348:
        if (*(int *)(unaff_r7 + 0xa4) != 0) {
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          iVar6 = 2;
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          pbVar18 = *(byte **)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
          iVar31 = (uint)*pbVar18 + *(int *)(pbVar22 + 8);
          *(int *)(pbVar22 + 8) = iVar31;
          *(int *)(unaff_r7 + 0xd0) = iVar31;
          *pbVar22 = 6;
        }
      }
    }
  }
LAB_0c0c31c4:
  func_0x0c0ccd06(unaff_r7 + 0xa0);
code_r0x0c0c31cc:
  if (iVar6 == -4) {
    iVar6 = 0x40;
  }
  else if (iVar6 == -5) {
    iVar6 = 10;
  }
  else {
    iVar6 = (uint)(iVar6 == -3) << 3;
  }
LAB_0c0c31e8:
  *(int *)(unaff_r7 + 0x5c) = iVar6;
  if (iVar6 == 0) {
    if (*(int *)(*(int *)(unaff_r7 + 0x40) + 0xc) == *(int *)(unaff_r7 + 0x1c)) {
LAB_0c0c305c:
      FUN_0c0b6dca(iVar21);
      for (uVar11 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                    *(int *)(*(int *)(unaff_r7 + 0x40) + 0xc); (uVar11 & 3) != 0;
          uVar11 = uVar11 + 1) {
        *(undefined1 *)(*(int *)(unaff_r7 + 0x3c) + uVar11) = 0;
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
code_r0x0c0c2ce0:
  uVar1 = *(ushort *)(unaff_r7 + 0x80);
  iVar20 = 0;
  for (uVar11 = (uint)uVar1; uVar11 != 0; uVar11 = uVar11 >> 1) {
    iVar20 = iVar20 + 1;
  }
  puVar4 = *(undefined1 **)(unaff_r7 + 0x3c);
  uVar11 = iVar20 - 1;
  *puVar4 = *(undefined1 *)(unaff_r7 + 0x7b);
  iVar20 = 0x10 << (uVar11 & 0xff);
  puVar4[1] = (char)*(undefined2 *)(unaff_r7 + 0x7a);
  iVar6 = (uint)uVar1 * 0x10 - iVar20;
  puVar4[2] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x78) >> 8);
  puVar4[3] = (char)*(undefined4 *)(unaff_r7 + 0x78);
  puVar4[4] = (char)((ushort)*(undefined2 *)(unaff_r7 + 0x80) >> 8);
  uVar2 = *(undefined2 *)(unaff_r7 + 0x80);
  puVar4[7] = (char)iVar20;
  puVar4[5] = (char)uVar2;
  puVar4[8] = (char)(uVar11 >> 8);
  puVar4[6] = (char)((uint)iVar20 >> 8);
  puVar4[9] = (char)uVar11;
  puVar4[10] = (char)((uint)iVar6 >> 8);
  puVar4[0xb] = (char)iVar6;
  param_1 = FUN_0c0b6396(uVar5,0x18,0,*(undefined2 *)(unaff_r7 + 0x80));
  param_4 = *(int *)(unaff_r7 + 0x5c);
  unaff_r6 = 0;
  goto code_r0x0c0c2d48;
LAB_0c0c4232:
  *(int *)(unaff_r7 + 0x74) = iVar20;
  if (iVar20 != 0) {
    return iVar20;
  }
  uVar11 = *(uint *)(unaff_r7 + 0x4c);
  uVar16 = (uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f) & 0xffff;
  if ((int)uVar11 < 0) {
    uVar16 = uVar16 - 1;
  }
  if ((int)uVar16 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c)) {
LAB_0c0c425e:
    iVar6 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
    iVar20 = FUN_0c0b61a8(iVar6,*(undefined4 *)
                                 (*(int *)(*(int *)(unaff_r7 + 0x44) + 0x90) + uVar16 * 4));
    *(int *)(unaff_r7 + 0x74) = iVar20;
    if (iVar20 != 0) {
      return iVar20;
    }
    iVar20 = (**(code **)(*(int *)(unaff_r7 + 0x2c) + 0x58))(*(undefined4 *)(unaff_r7 + 0x44),iVar6)
    ;
    *(int *)(unaff_r7 + 0x74) = iVar20;
    if (iVar20 != 0) {
      return iVar20;
    }
    uVar5 = *(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 100);
    iVar20 = *(int *)(unaff_r7 + 0x4c);
    if (iVar20 < 0) {
      iVar20 = -iVar20;
    }
    *(int *)(unaff_r7 + 0x38) = iVar20 >> 0x10;
    iVar20 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x66766172,iVar6,unaff_r7 + 0xa0);
    if ((((iVar20 == 0) && (0x13 < *(uint *)(unaff_r7 + 0xa0))) &&
        (iVar20 = FUN_0c0b631c(iVar6,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) &&
       (iVar21 = FUN_0c0b62d2(iVar6,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) {
      iVar31 = FUN_0c0b61cc(iVar6,2);
      *(int *)(unaff_r7 + 0x74) = iVar31;
      if ((iVar31 != 0) ||
         (uVar11 = FUN_0c0b62d2(iVar6,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))
      goto LAB_0c0c42b4;
      uVar3 = FUN_0c0b62d2(iVar6,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar3;
      if ((*(int *)(unaff_r7 + 0x74) != 0) ||
         ((uVar16 = FUN_0c0b62d2(iVar6,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0 ||
          (iVar31 = FUN_0c0b62d2(iVar6,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))))
      goto LAB_0c0c42b4;
      if ((((((iVar20 != 0x10000) || (*(int *)(unaff_r7 + 0x40) != 0x14)) || (uVar11 == 0)) ||
           ((0x3ffe < uVar11 || ((iVar31 != (uVar11 + 1) * 4 && (iVar31 != (uVar11 + 1) * 4 + 2)))))
           ) || (0x7eff < uVar16)) ||
         (*(uint *)(unaff_r7 + 0xa0) < iVar31 * uVar16 + uVar11 * 0x14 + iVar21)) goto LAB_0c0c42c0;
      *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) =
           *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) | 1;
    }
    else {
LAB_0c0c42b4:
      iVar31 = 0;
      uVar11 = 0;
      iVar21 = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
LAB_0c0c42c0:
      uVar16 = 0;
    }
    if ((*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) & 1) == 0) {
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      uVar3 = 0;
    }
    else {
      iVar20 = uVar11 << 2;
      uVar3 = lv_chart_get_point_pos_by_id(uVar5,iVar20,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x48) = uVar3;
      if (*(int *)(unaff_r7 + 0x74) == 0) {
        uVar3 = lv_chart_get_point_pos_by_id(uVar5,iVar20,unaff_r7 + 0x74);
        if (*(int *)(unaff_r7 + 0x74) == 0) {
          iVar21 = *(int *)(iVar6 + 8) + iVar21;
          *(int *)(unaff_r7 + 0x3c) = iVar21;
          iVar21 = iVar21 + -8;
          for (uVar19 = 0; uVar19 < uVar11; uVar19 = uVar19 + 1) {
            *(int *)(unaff_r7 + 0x34) = iVar21;
            uVar9 = FUN_0c0b61da(iVar6,iVar21,*(int *)(unaff_r7 + 0x48) + uVar19 * 4,4);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar9;
            iVar21 = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x40);
          }
          iVar21 = uVar11 * *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c) + -0xc;
          for (uVar11 = 0; uVar11 < uVar16; uVar11 = uVar11 + 1) {
            uVar9 = FUN_0c0b61da(iVar6,iVar21,uVar3,iVar20);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar9;
            iVar10 = func_0x0c06674e(*(undefined4 *)(unaff_r7 + 0x48),uVar3,iVar20);
            if (iVar10 == 0) goto LAB_0c0c4482;
            iVar21 = iVar21 + iVar31;
          }
          if (uVar16 == uVar11) {
            uVar16 = uVar16 + 1 & 0xffff;
          }
        }
      }
      else {
        uVar3 = 0;
      }
    }
LAB_0c0c4482:
    FUN_0c0b66ba(uVar5,*(undefined4 *)(unaff_r7 + 0x48));
    FUN_0c0b66ba(uVar5,uVar3);
    iVar20 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x676c7966,iVar6,0);
    if (((iVar20 != 0) &&
        (iVar20 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                            (*(undefined4 *)(unaff_r7 + 0x44),0x43464632,iVar6,0), iVar20 != 0)) &&
       (iVar20 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                           (*(undefined4 *)(unaff_r7 + 0x44),0x43464620,iVar6,0), iVar20 == 0)) {
      uVar16 = 0;
    }
    iVar20 = *(int *)(unaff_r7 + 0x4c);
    if ((int)uVar16 < *(int *)(unaff_r7 + 0x38)) {
      if (-1 < iVar20) goto LAB_0c0c44dc;
      uVar16 = 0;
    }
    iVar6 = *(int *)(unaff_r7 + 0x44);
    piVar13 = *(int **)(unaff_r7 + 0x44);
    *(uint *)(iVar6 + 0xc) = uVar16 << 0x10;
    iVar6 = *(int *)(iVar6 + 0x8c);
    piVar13[1] = iVar20;
    iVar20 = *(int *)(unaff_r7 + 0x74);
    if (*(int *)(unaff_r7 + 0x54) != 0) {
      iVar6 = *(int *)(unaff_r7 + 0x54);
    }
    *piVar13 = iVar6;
  }
  else {
    if ((int)uVar11 < 0) {
      uVar16 = 0;
      goto LAB_0c0c425e;
    }
LAB_0c0c44dc:
    iVar20 = 6;
  }
  return iVar20;
}


