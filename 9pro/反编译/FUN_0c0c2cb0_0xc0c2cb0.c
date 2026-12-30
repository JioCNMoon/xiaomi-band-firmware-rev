// FUN_0c0c2cb0 @ 0xc0c2cb0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0c2cb0(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 *puVar10;
  int *piVar11;
  undefined1 uVar12;
  byte bVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  int iVar18;
  uint uVar19;
  byte *pbVar20;
  code *pcVar21;
  undefined1 *puVar22;
  int unaff_r4;
  uint uVar23;
  undefined1 *puVar24;
  uint *puVar25;
  uint uVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  uint uVar29;
  int iVar30;
  int unaff_r7;
  int iVar31;
  char in_ZR;
  bool bVar32;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  
  do {
    if (in_ZR == '\0') {
      return 8;
    }
    do {
      iVar30 = (int)((ulonglong)unaff_d8 >> 0x20);
      uVar3 = lv_chart_get_point_pos_by_id(iVar30,param_2,unaff_r7 + 0x5c);
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar3;
      if (*(int *)(unaff_r7 + 0x5c) == 0) {
        uVar3 = lv_chart_get_point_pos_by_id(iVar30,0x28,unaff_r7 + 0x5c);
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        if (*(int *)(unaff_r7 + 0x5c) != 0) {
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
          goto LAB_0c0c4126;
        }
        uVar1 = *(ushort *)(unaff_r7 + 0x80);
        for (uVar23 = (uint)uVar1; uVar23 != 0; uVar23 = uVar23 >> 1) {
          unaff_r4 = unaff_r4 + 1;
        }
        puVar4 = *(undefined1 **)(unaff_r7 + 0x3c);
        uVar23 = unaff_r4 - 1;
        *puVar4 = *(undefined1 *)(unaff_r7 + 0x7b);
        iVar14 = 0x10 << (uVar23 & 0xff);
        puVar4[1] = (char)*(undefined2 *)(unaff_r7 + 0x7a);
        iVar18 = (uint)uVar1 * 0x10 - iVar14;
        puVar4[2] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x78) >> 8);
        puVar4[3] = (char)*(undefined4 *)(unaff_r7 + 0x78);
        puVar4[4] = (char)((ushort)*(undefined2 *)(unaff_r7 + 0x80) >> 8);
        uVar2 = *(undefined2 *)(unaff_r7 + 0x80);
        puVar4[7] = (char)iVar14;
        puVar4[5] = (char)uVar2;
        puVar4[8] = (char)(uVar23 >> 8);
        puVar4[6] = (char)((uint)iVar14 >> 8);
        puVar4[9] = (char)uVar23;
        puVar4[10] = (char)((uint)iVar18 >> 8);
        puVar4[0xb] = (char)iVar18;
        uVar3 = FUN_0c0b6396(iVar30,0x18,0,*(undefined2 *)(unaff_r7 + 0x80));
        *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
        if (*(int *)(unaff_r7 + 0x5c) == 0) {
          uVar3 = FUN_0c0b6396(iVar30,4,0,*(undefined2 *)(unaff_r7 + 0x80));
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          if (*(int *)(unaff_r7 + 0x5c) == 0) {
            iVar18 = (int)unaff_d8;
            iVar14 = FUN_0c0b6cf8(iVar18,(uint)*(ushort *)(unaff_r7 + 0x80) * 0x14);
            *(int *)(unaff_r7 + 0x5c) = iVar14;
            if (iVar14 == 0) {
              *(uint **)(unaff_r7 + 0x40) = *(uint **)(unaff_r7 + 0x24);
              puVar25 = *(uint **)(unaff_r7 + 0x24);
              uVar23 = 0;
              for (iVar14 = 0; iVar14 < (int)(uint)*(ushort *)(unaff_r7 + 0x80); iVar14 = iVar14 + 1
                  ) {
                uVar15 = FUN_0c0b626c(iVar18);
                *puVar25 = uVar15;
                uVar15 = FUN_0c0b626c(iVar18);
                puVar25[1] = uVar15;
                uVar15 = FUN_0c0b626c(iVar18);
                puVar25[2] = uVar15;
                uVar15 = FUN_0c0b626c(iVar18);
                puVar25[3] = uVar15;
                uVar15 = FUN_0c0b626c(iVar18);
                puVar25[4] = uVar15;
                uVar15 = *puVar25;
                if (uVar15 <= uVar23) {
                  FUN_0c0b6dca(iVar18);
                  goto LAB_0c0c2ed6;
                }
                *(uint **)(*(int *)(unaff_r7 + 0x30) + iVar14 * 4) = puVar25;
                puVar25 = puVar25 + 6;
                uVar23 = uVar15;
              }
              FUN_0c0b6dca(iVar18);
              FUN_0c065434(*(undefined4 *)(unaff_r7 + 0x30),*(undefined2 *)(unaff_r7 + 0x80),4,
                           &UNK_0c13e751);
              uVar15 = (uint)*(ushort *)(unaff_r7 + 0x80);
              uVar29 = *(uint *)(unaff_r7 + 0x7c);
              uVar19 = *(uint *)(unaff_r7 + 0x84);
              uVar23 = uVar15 * 0x14 + 0x2c;
              uVar26 = uVar15 * 0x10 + 0xc;
              for (iVar14 = 0; iVar14 < (int)uVar15; iVar14 = iVar14 + 1) {
                iVar31 = *(int *)(*(int *)(unaff_r7 + 0x30) + iVar14 * 4);
                if (((((*(uint *)(iVar31 + 4) != uVar23) ||
                      (uVar5 = *(uint *)(iVar31 + 8), uVar29 < uVar5)) || (uVar29 - uVar5 < uVar23))
                    || ((uVar6 = *(uint *)(iVar31 + 0xc), uVar19 < uVar6 ||
                        (uVar19 - uVar6 < uVar26)))) || (uVar6 < uVar5)) goto LAB_0c0c2ed6;
                *(uint *)(iVar31 + 0x14) = uVar26;
                uVar23 = uVar23 + (uVar5 + 3 & 0xfffffffc);
                uVar26 = uVar26 + (uVar6 + 3 & 0xfffffffc);
              }
              if ((((*(uint *)(unaff_r7 + 0x8c) == 0) ||
                   ((uVar23 == *(uint *)(unaff_r7 + 0x8c) &&
                    (uVar23 = *(int *)(unaff_r7 + 0x90) + uVar23, uVar23 <= uVar29)))) &&
                  ((uVar5 = *(uint *)(unaff_r7 + 0x98), uVar5 == 0 ||
                   ((uVar5 == (uVar23 + 3 & 0xfffffffc) &&
                    (uVar23 = uVar5 + *(int *)(unaff_r7 + 0x9c), uVar23 <= uVar29)))))) &&
                 ((uVar19 == uVar26 && (uVar29 == uVar23)))) {
                iVar14 = FUN_0c0b6396(iVar30,1,uVar15 * 0x10 + 0xc);
                *(int *)(unaff_r7 + 0x3c) = iVar14;
                *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x5c);
                if (*(int *)(unaff_r7 + 0x5c) == 0) {
                  *(int *)(unaff_r7 + 0x38) = iVar14 + 0x1c;
LAB_0c0c2e2c:
                  if (*(int *)(unaff_r7 + 0x20) < (int)(uint)*(ushort *)(unaff_r7 + 0x80)) {
                    iVar14 = *(int *)(unaff_r7 + 0x38);
                    *(undefined1 *)(iVar14 + -0x10) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 3)
                    ;
                    *(char *)(iVar14 + -0xf) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 2);
                    *(char *)(iVar14 + -0xe) = (char)((uint)**(undefined4 **)(unaff_r7 + 0x40) >> 8)
                    ;
                    *(char *)(iVar14 + -0xd) = (char)**(undefined4 **)(unaff_r7 + 0x40);
                    *(undefined1 *)(iVar14 + -0xc) =
                         *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x13);
                    *(char *)(iVar14 + -0xb) =
                         (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x12);
                    *(char *)(iVar14 + -10) =
                         (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10) >> 8);
                    *(char *)(iVar14 + -9) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10)
                    ;
                    *(undefined1 *)(iVar14 + -8) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x17)
                    ;
                    *(char *)(iVar14 + -7) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x16)
                    ;
                    *(char *)(iVar14 + -6) =
                         (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14) >> 8);
                    *(char *)(iVar14 + -5) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14)
                    ;
                    *(undefined1 *)(iVar14 + -4) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0xf);
                    *(char *)(iVar14 + -3) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0xe);
                    *(char *)(iVar14 + -2) =
                         (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc) >> 8);
                    *(char *)(iVar14 + -1) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                    iVar14 = FUN_0c0b61a8(iVar18,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 4));
                    *(int *)(unaff_r7 + 0x5c) = iVar14;
                    if (iVar14 == 0) {
                      iVar14 = FUN_0c0b6cf8(iVar18,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 8));
                      *(int *)(unaff_r7 + 0x5c) = iVar14;
                      if (iVar14 == 0) {
                        iVar31 = *(int *)(*(int *)(unaff_r7 + 0x40) + 8);
                        *(undefined4 *)(unaff_r7 + 0x1c) =
                             *(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                        iVar14 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                                 *(int *)(unaff_r7 + 0x3c);
                        if (iVar31 != *(int *)(unaff_r7 + 0x1c)) {
                          if ((iVar30 != 0) && (iVar14 != 0)) {
                            *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(iVar18 + 0x20);
                            *(int *)(unaff_r7 + 0xa4) = iVar31;
                            *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x1c);
                            *(int *)(unaff_r7 + 0xac) = iVar14;
                            *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c148dd3;
                            *(int *)(unaff_r7 + 200) = iVar30;
                            *(undefined **)(unaff_r7 + 0xc4) = &UNK_0c148931;
                            *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                            iVar14 = FUN_0c0c8dd2(iVar30,1,0x18);
                            *(int *)(unaff_r7 + 0xbc) = iVar14;
                            if (iVar14 == 0) goto LAB_0c0c310c;
                            *(undefined4 *)(iVar14 + 0x14) = 0;
                            *(undefined4 *)(iVar14 + 0xc) = 0;
                            *(undefined4 *)(iVar14 + 0x10) = 0xf;
                            puVar4 = (undefined1 *)FUN_0c0c8dd2(iVar30,1,0x40);
                            if (puVar4 == (undefined1 *)0x0) {
LAB_0c0c3100:
                              *(undefined4 *)(iVar14 + 0x14) = 0;
                              FUN_0c0ccd06(unaff_r7 + 0xa0);
                              goto LAB_0c0c310c;
                            }
                            iVar31 = FUN_0c0c8dd2(iVar30,8,0x5a0);
                            *(int *)(puVar4 + 0x24) = iVar31;
                            if (iVar31 == 0) {
LAB_0c0c30f6:
                              FUN_0c0c8930(iVar30,puVar4);
                              goto LAB_0c0c3100;
                            }
                            iVar31 = FUN_0c0c8dd2(iVar30,1,0x8000);
                            *(int *)(puVar4 + 0x28) = iVar31;
                            if (iVar31 == 0) {
                              FUN_0c0c8930(iVar30,*(undefined4 *)(puVar4 + 0x24));
                              goto LAB_0c0c30f6;
                            }
                            *(undefined **)(puVar4 + 0x38) = &UNK_0c147f43;
                            *(int *)(puVar4 + 0x2c) = iVar31 + 0x8000;
                            *puVar4 = 0;
                            FUN_0c0cccbc(puVar4,unaff_r7 + 0xa0,0);
                            *(undefined1 **)(iVar14 + 0x14) = puVar4;
                            puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
                            if (puVar4 != (undefined1 *)0x0) {
                              *(undefined4 *)(unaff_r7 + 0xb4) = 0;
                              *(undefined4 *)(unaff_r7 + 0xa8) = 0;
                              *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                              iVar14 = *(int *)(puVar4 + 0xc);
                              bVar32 = iVar14 != 0;
                              if (bVar32) {
                                iVar14 = 7;
                              }
                              uVar12 = (undefined1)iVar14;
                              if (!bVar32) {
                                uVar12 = 0;
                              }
                              *puVar4 = uVar12;
                              FUN_0c0cccbc(*(undefined4 *)(puVar4 + 0x14),unaff_r7 + 0xa0,0);
                              if ((*(int *)(unaff_r7 + 0xbc) != 0) &&
                                 (*(int *)(unaff_r7 + 0xa0) != 0)) {
code_r0x0c0c318e:
                                iVar14 = -5;
code_r0x0c0c3192:
                                pbVar20 = *(byte **)(unaff_r7 + 0xbc);
                                bVar13 = *pbVar20;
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
                                  *pbVar20 = 0xd;
                                  *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fa3;
                                  pbVar20[4] = 0;
                                  pbVar20[5] = 0;
                                  pbVar20[6] = 0;
                                  pbVar20[7] = 0;
                                  break;
                                case 7:
                                  puVar24 = *(undefined1 **)(pbVar20 + 0x14);
                                  pbVar20 = *(byte **)(unaff_r7 + 0xa0);
                                  puVar27 = *(undefined1 **)(puVar24 + 0x30);
                                  puVar4 = *(undefined1 **)(puVar24 + 0x34);
                                  if (puVar27 <= puVar4) {
                                    iVar31 = *(int *)(puVar24 + 0x2c);
                                  }
                                  else {
                                    iVar31 = (int)puVar27 - (int)puVar4;
                                  }
                                  *(undefined4 *)(unaff_r7 + 0x48) =
                                       *(undefined4 *)(unaff_r7 + 0xa4);
                                  if (puVar27 <= puVar4) {
                                    puVar27 = (undefined1 *)(iVar31 - (int)puVar4);
                                  }
                                  else {
                                    puVar27 = (undefined1 *)(iVar31 + -1);
                                  }
                                  uVar15 = *(uint *)(puVar24 + 0x1c);
                                  uVar23 = *(uint *)(puVar24 + 0x20);
code_r0x0c0c33dc:
                                  switch(*puVar24) {
                                  case 0:
                                    for (; uVar15 < 3; uVar15 = uVar15 + 8) {
                                      if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                      iVar14 = 0;
                                      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                      uVar23 = uVar23 | (uint)*pbVar20 << (uVar15 & 0xff);
                                      pbVar20 = pbVar20 + 1;
                                    }
                                    uVar19 = (uVar23 << 0x1d) >> 0x1e;
                                    *(uint *)(puVar24 + 0x18) = uVar23 & 1;
                                    if (uVar19 != 2) {
                                      if (uVar19 != 3) {
                                        if (uVar19 == 1) {
                                          puVar28 = (undefined1 *)
                                                    (**(code **)(unaff_r7 + 0xc0))
                                                              (*(undefined4 *)(unaff_r7 + 200),1,
                                                               0x1c);
                                          if (puVar28 != (undefined1 *)0x0) {
                                            *puVar28 = 0;
                                            *(undefined2 *)(puVar28 + 0x10) = 0x509;
                                            *(undefined4 *)(puVar28 + 0x14) = 0x2c6375fc;
                                            *(undefined4 *)(puVar28 + 0x18) = 0x2c6374fc;
                                          }
                                          *(undefined1 **)(puVar24 + 4) = puVar28;
                                          if (puVar28 == (undefined1 *)0x0) goto code_r0x0c0c346e;
                                          uVar12 = 6;
                                          uVar23 = uVar23 >> 3;
                                          uVar15 = uVar15 - 3;
                                        }
                                        else {
                                          uVar19 = uVar15 - 3 & 7;
                                          uVar23 = (uVar23 >> 3) >> uVar19;
                                          uVar15 = (uVar15 - 3) - uVar19;
                                          uVar12 = 1;
                                        }
                                        goto code_r0x0c0c3444;
                                      }
                                      *puVar24 = 9;
                                      uVar15 = uVar15 - 3;
                                      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c62623b;
                                      *(uint *)(puVar24 + 0x20) = uVar23 >> 3;
                                      goto code_r0x0c0c34be;
                                    }
                                    uVar12 = 3;
                                    uVar23 = uVar23 >> 3;
                                    uVar15 = uVar15 - 3;
code_r0x0c0c3444:
                                    *puVar24 = uVar12;
                                    goto code_r0x0c0c33dc;
                                  case 1:
                                    for (; uVar15 < 0x20; uVar15 = uVar15 + 8) {
                                      if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                      iVar14 = 0;
                                      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                      uVar23 = uVar23 | (uint)*pbVar20 << (uVar15 & 0xff);
                                      pbVar20 = pbVar20 + 1;
                                    }
                                    uVar19 = ~uVar23 >> 0x10;
                                    if ((uVar23 & 0xffff) == ~uVar23 >> 0x10) {
                                      *(uint *)(puVar24 + 4) = uVar19;
                                      if (uVar19 == 0) {
                                        uVar12 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
                                        if (*(int *)(puVar24 + 0x18) == 0) {
                                          uVar12 = 0;
                                        }
                                      }
                                      else {
                                        uVar12 = 2;
                                      }
                                      uVar15 = 0;
                                      *puVar24 = uVar12;
                                      uVar23 = uVar15;
                                      goto code_r0x0c0c33dc;
                                    }
                                    *puVar24 = 9;
                                    uVar3 = 0x2c62624e;
                                    break;
                                  case 2:
                                    if (*(int *)(unaff_r7 + 0x48) == 0) {
                                      *(uint *)(puVar24 + 0x1c) = uVar15;
                                      *(uint *)(puVar24 + 0x20) = uVar23;
                                      uVar3 = 0;
                                      iVar31 = iVar14;
                                      goto code_r0x0c0c354a;
                                    }
                                    puVar28 = puVar4;
                                    if (puVar27 == (undefined1 *)0x0) {
                                      if (*(undefined1 **)(puVar24 + 0x2c) == puVar4) {
                                        puVar27 = *(undefined1 **)(puVar24 + 0x30);
                                        puVar28 = *(undefined1 **)(puVar24 + 0x28);
                                        if (puVar27 != puVar28) {
                                          if (puVar28 < puVar27) {
                                            puVar27 = puVar27 + (-1 - (int)puVar28);
                                          }
                                          else {
                                            puVar27 = puVar4 + -(int)puVar28;
                                          }
                                          puVar4 = puVar28;
                                          if (puVar27 != (undefined1 *)0x0) goto code_r0x0c0c361a;
                                        }
                                      }
                                      *(undefined1 **)(puVar24 + 0x34) = puVar4;
                                      iVar31 = FUN_0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar14);
                                      puVar4 = *(undefined1 **)(puVar24 + 0x30);
                                      puVar28 = *(undefined1 **)(puVar24 + 0x34);
                                      if (puVar28 < puVar4) {
                                        puVar27 = puVar4 + (-1 - (int)puVar28);
                                      }
                                      else {
                                        puVar27 = *(undefined1 **)(puVar24 + 0x2c) + -(int)puVar28;
                                      }
                                      if ((puVar28 == *(undefined1 **)(puVar24 + 0x2c)) &&
                                         (puVar10 = *(undefined1 **)(puVar24 + 0x28),
                                         puVar4 != puVar10)) {
                                        if (puVar10 < puVar4) {
                                          puVar27 = puVar4 + (-1 - (int)puVar10);
                                          puVar28 = puVar10;
                                        }
                                        else {
                                          puVar27 = puVar28 + -(int)puVar10;
                                          puVar28 = puVar10;
                                        }
                                      }
                                      if (puVar27 == (undefined1 *)0x0) {
                                        *(uint *)(puVar24 + 0x1c) = uVar15;
                                        *(uint *)(puVar24 + 0x20) = uVar23;
                                        *(undefined4 *)(unaff_r7 + 0xa4) =
                                             *(undefined4 *)(unaff_r7 + 0x48);
                                        iVar14 = *(int *)(unaff_r7 + 0xa0);
                                        *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                        *(byte **)(unaff_r7 + 0xa8) =
                                             pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar14);
                                        *(undefined1 **)(puVar24 + 0x34) = puVar28;
                                        goto code_r0x0c0c35f8;
                                      }
                                    }
code_r0x0c0c361a:
                                    puVar10 = *(undefined1 **)(puVar24 + 4);
                                    if (*(undefined1 **)(unaff_r7 + 0x48) <=
                                        *(undefined1 **)(puVar24 + 4)) {
                                      puVar10 = *(undefined1 **)(unaff_r7 + 0x48);
                                    }
                                    if (puVar27 <= puVar10) {
                                      puVar10 = puVar27;
                                    }
                                    func_0x0c4349f0(puVar28,pbVar20,puVar10);
                                    pbVar20 = pbVar20 + (int)puVar10;
                                    *(int *)(unaff_r7 + 0x48) =
                                         *(int *)(unaff_r7 + 0x48) - (int)puVar10;
                                    iVar14 = *(int *)(puVar24 + 4);
                                    puVar4 = puVar28 + (int)puVar10;
                                    puVar27 = puVar27 + -(int)puVar10;
                                    *(int *)(puVar24 + 4) = iVar14 - (int)puVar10;
                                    if (iVar14 - (int)puVar10 == 0) {
                                      uVar12 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
                                      if (*(int *)(puVar24 + 0x18) == 0) {
                                        uVar12 = 0;
                                      }
                                      *puVar24 = uVar12;
                                    }
                                    goto code_r0x0c0c365c;
                                  case 3:
                                    for (; uVar15 < 0xe; uVar15 = uVar15 + 8) {
                                      if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                      iVar14 = 0;
                                      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                      uVar23 = uVar23 | (uint)*pbVar20 << (uVar15 & 0xff);
                                      pbVar20 = pbVar20 + 1;
                                    }
                                    *(uint *)(puVar24 + 4) = uVar23 & 0x3fff;
                                    if (((uVar23 & 0x1f) < 0x1e) &&
                                       (uVar19 = ((uVar23 & 0x3fff) << 0x16) >> 0x1b, uVar19 < 0x1e)
                                       ) {
                                      iVar31 = (**(code **)(unaff_r7 + 0xc0))
                                                         (*(undefined4 *)(unaff_r7 + 200),
                                                          (uVar23 & 0x1f) + 0x102 + uVar19,4);
                                      *(int *)(puVar24 + 0xc) = iVar31;
                                      if (iVar31 != 0) {
                                        *(undefined4 *)(puVar24 + 8) = 0;
                                        uVar23 = uVar23 >> 0xe;
                                        uVar15 = uVar15 - 0xe;
                                        *puVar24 = 4;
                                        goto code_r0x0c0c36c8;
                                      }
                                      goto code_r0x0c0c346e;
                                    }
                                    *puVar24 = 9;
                                    uVar3 = 0x2c62626b;
                                    break;
                                  case 4:
code_r0x0c0c36c8:
                                    while (uVar19 = *(uint *)(puVar24 + 8),
                                          uVar19 < (*(uint *)(puVar24 + 4) >> 10) + 4) {
                                      for (; uVar15 < 3; uVar15 = uVar15 + 8) {
                                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                        iVar14 = 0;
                                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                        uVar23 = uVar23 | (uint)*pbVar20 << (uVar15 & 0xff);
                                        pbVar20 = pbVar20 + 1;
                                      }
                                      iVar31 = *(int *)(uVar19 * 4 + 0x2c6372c8);
                                      *(uint *)(puVar24 + 8) = uVar19 + 1;
                                      *(uint *)(*(int *)(puVar24 + 0xc) + iVar31 * 4) = uVar23 & 7;
                                      uVar23 = uVar23 >> 3;
                                      uVar15 = uVar15 - 3;
                                    }
                                    while( true ) {
                                      uVar19 = *(uint *)(puVar24 + 8);
                                      *(undefined4 *)(unaff_r7 + 0x14) =
                                           *(undefined4 *)(puVar24 + 0xc);
                                      if (0x12 < uVar19) break;
                                      *(uint *)(puVar24 + 8) = uVar19 + 1;
                                      *(undefined4 *)
                                       (*(int *)(unaff_r7 + 0x14) +
                                       *(int *)(uVar19 * 4 + 0x2c6372c8) * 4) = 0;
                                    }
                                    *(undefined4 *)(puVar24 + 0x10) = 7;
                                    *(undefined1 **)(unaff_r7 + 0x10) = puVar24 + 0x14;
                                    *(undefined4 *)(unaff_r7 + 0xc) =
                                         *(undefined4 *)(puVar24 + 0x24);
                                    *(undefined4 *)(unaff_r7 + 0x70) = 0;
                                    uVar3 = *(undefined4 *)(unaff_r7 + 200);
                                    unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar3);
                                    iVar31 = (**(code **)(unaff_r7 + 0xc0))(uVar3,0x13,4);
                                    *(int *)(unaff_r7 + 0x28) = iVar31;
                                    if (iVar31 == 0) goto code_r0x0c0c3762;
                                    iVar31 = FUN_0c0cc8bc(*(undefined4 *)(unaff_r7 + 0x14),0x13);
                                    if (iVar31 == -3) {
                                      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fb3;
                                    }
                                    else if ((iVar31 == -5) || (*(int *)(puVar24 + 0x10) == 0)) {
                                      iVar31 = -3;
                                      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fdb;
                                    }
                                    uVar7 = *(undefined4 *)(unaff_r7 + 0x28);
                                    *(code **)(unaff_r7 + 0x28) = *(code **)(unaff_r7 + 0xc4);
                                    (**(code **)(unaff_r7 + 0xc4))(uVar3,uVar7);
                                    pcVar21 = *(code **)(unaff_r7 + 0x28);
                                    if (iVar31 == 0) {
                                      *(undefined4 *)(puVar24 + 8) = 0;
                                      *puVar24 = 5;
                                      goto code_r0x0c0c380e;
                                    }
                                    if (iVar31 != -3) goto code_r0x0c0c3766;
                                    uVar7 = *(undefined4 *)(puVar24 + 0xc);
code_r0x0c0c37ea:
                                    (*pcVar21)(uVar3,uVar7);
                                    *puVar24 = 9;
                                    goto code_r0x0c0c3766;
                                  case 5:
code_r0x0c0c380e:
                                    while( true ) {
                                      uVar19 = *(uint *)(puVar24 + 8);
                                      uVar26 = *(uint *)(puVar24 + 4) & 0x1f;
                                      *(uint *)(unaff_r7 + 0x10) =
                                           (*(uint *)(puVar24 + 4) << 0x16) >> 0x1b;
                                      uVar29 = uVar26 + 0x102 + *(int *)(unaff_r7 + 0x10);
                                      if (uVar29 <= uVar19) break;
                                      uVar26 = *(uint *)(puVar24 + 0x10);
                                      for (; uVar15 < uVar26; uVar15 = uVar15 + 8) {
                                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                        iVar14 = 0;
                                        uVar23 = uVar23 | (uint)*pbVar20 << (uVar15 & 0xff);
                                        pbVar20 = pbVar20 + 1;
                                      }
                                      iVar31 = *(int *)(puVar24 + 0x14) +
                                               (uVar23 & *(uint *)(uVar26 * 4 + 0x2c63860c)) * 8;
                                      uVar26 = *(uint *)(iVar31 + 4);
                                      uVar5 = (uint)*(byte *)(iVar31 + 1);
                                      if (uVar26 < 0x10) {
                                        uVar23 = uVar23 >> uVar5;
                                        uVar15 = uVar15 - uVar5;
                                        *(uint *)(puVar24 + 8) = uVar19 + 1;
                                        *(uint *)(*(int *)(puVar24 + 0xc) + uVar19 * 4) = uVar26;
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
                                        for (; uVar15 < *(uint *)(unaff_r7 + 0x28);
                                            uVar15 = uVar15 + 8) {
                                          if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                          bVar13 = *pbVar20;
                                          iVar14 = 0;
                                          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1
                                          ;
                                          uVar23 = uVar23 | (uint)bVar13 << (uVar15 & 0xff);
                                          pbVar20 = pbVar20 + 1;
                                        }
                                        uVar15 = uVar15 - *(uint *)(unaff_r7 + 0x28);
                                        uVar5 = uVar23 >> uVar5;
                                        uVar23 = uVar5 >> (uVar6 & 0xff);
                                        uVar5 = (uVar5 & *(uint *)(uVar6 * 4 + 0x2c63860c)) +
                                                *(int *)(unaff_r7 + 0x14) + uVar19;
                                        if (uVar29 < uVar5) {
code_r0x0c0c3980:
                                          (**(code **)(unaff_r7 + 0xc4))
                                                    (*(undefined4 *)(unaff_r7 + 200));
                                          *puVar24 = 9;
                                          uVar3 = 0x2c6262a8;
                                          goto code_r0x0c0c351e;
                                        }
                                        if (uVar26 == 0x10) {
                                          if (uVar19 == 0) goto code_r0x0c0c3980;
                                          uVar3 = *(undefined4 *)
                                                   (*(int *)(puVar24 + 0xc) +
                                                   (uVar19 + 0x3fffffff) * 4);
                                        }
                                        else {
                                          uVar3 = 0;
                                        }
                                        do {
                                          *(undefined4 *)(*(int *)(puVar24 + 0xc) + uVar19 * 4) =
                                               uVar3;
                                          uVar19 = uVar19 + 1;
                                        } while (uVar5 != uVar19);
                                        *(uint *)(puVar24 + 8) = uVar5;
                                      }
                                    }
                                    *(uint *)(unaff_r7 + 0x14) = uVar26 + 0x101;
                                    *(undefined4 *)(puVar24 + 0x14) = 0;
                                    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(puVar24 + 0xc)
                                    ;
                                    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(puVar24 + 0x24);
                                    *(undefined4 *)(unaff_r7 + 0x70) = 0;
                                    *(undefined4 *)(unaff_r7 + 0x60) = 9;
                                    *(undefined4 *)(unaff_r7 + 100) = 6;
                                    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0xc0)
                                    ;
                                    uVar3 = *(undefined4 *)(unaff_r7 + 200);
                                    unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar3);
                                    iVar31 = (**(code **)(unaff_r7 + 4))(uVar3,0x120,4);
                                    *(int *)(unaff_r7 + 0x28) = iVar31;
                                    if (iVar31 == 0) {
code_r0x0c0c3762:
                                      iVar31 = -4;
code_r0x0c0c3766:
                                      *(uint *)(puVar24 + 0x1c) = uVar15;
                                      *(uint *)(puVar24 + 0x20) = uVar23;
                                      *(undefined4 *)(unaff_r7 + 0xa4) =
                                           *(undefined4 *)(unaff_r7 + 0x48);
                                      iVar14 = *(int *)(unaff_r7 + 0xa0);
                                      *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                      *(byte **)(unaff_r7 + 0xa8) =
                                           pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar14);
                                      *(undefined1 **)(puVar24 + 0x34) = puVar4;
                                    }
                                    else {
                                      iVar31 = FUN_0c0cc8bc(*(undefined4 *)(unaff_r7 + 0xc),
                                                            *(undefined4 *)(unaff_r7 + 0x14),0x101,
                                                            0x2c637404);
                                      if (iVar31 == 0) {
                                        if (*(int *)(unaff_r7 + 0x60) == 0) {
code_r0x0c0c3a26:
                                          uVar7 = 0x2c637022;
code_r0x0c0c3a28:
                                          iVar31 = -3;
                                          *(undefined4 *)(unaff_r7 + 0xb8) = uVar7;
                                          goto code_r0x0c0c3a02;
                                        }
                                        iVar31 = FUN_0c0cc8bc(*(int *)(unaff_r7 + 0xc) +
                                                              *(int *)(unaff_r7 + 0x14) * 4,
                                                              *(int *)(unaff_r7 + 0x10) + 1,0,
                                                              0x2c63738c);
                                        if (iVar31 != 0) {
                                          if (iVar31 == -3) {
                                            uVar7 = 0x2c637041;
                                            goto code_r0x0c0c39fe;
                                          }
                                          if (iVar31 != -5) {
                                            if (iVar31 == -4) goto code_r0x0c0c3a02;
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
                                                  (uVar3,*(undefined4 *)(unaff_r7 + 0x28));
                                      }
                                      else {
                                        if (iVar31 == -3) {
                                          uVar7 = 0x2c636fff;
code_r0x0c0c39fe:
                                          *(undefined4 *)(unaff_r7 + 0xb8) = uVar7;
                                        }
                                        else if (iVar31 != -4) goto code_r0x0c0c3a26;
code_r0x0c0c3a02:
                                        (**(code **)(unaff_r7 + 0xc4))
                                                  (uVar3,*(undefined4 *)(unaff_r7 + 0x28));
                                        if (iVar31 != 0) {
                                          if (iVar31 == -3) {
                                            uVar7 = *(undefined4 *)(puVar24 + 0xc);
                                            pcVar21 = *(code **)(unaff_r7 + 0xc4);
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
                                      puVar27 = (undefined1 *)
                                                (**(code **)(unaff_r7 + 4))(uVar3,1,0x1c);
                                      if (puVar27 != (undefined1 *)0x0) {
                                        uVar7 = *(undefined4 *)(unaff_r7 + 0x28);
                                        *puVar27 = (char)iVar31;
                                        puVar27[0x10] = (char)uVar7;
                                        puVar27[0x11] = (char)*(undefined4 *)(unaff_r7 + 0x14);
                                        *(undefined4 *)(puVar27 + 0x14) =
                                             *(undefined4 *)(unaff_r7 + 0x10);
                                        *(undefined4 *)(puVar27 + 0x18) =
                                             *(undefined4 *)(unaff_r7 + 0xc);
                                        *(undefined1 **)(puVar24 + 4) = puVar27;
                                        (**(code **)(unaff_r7 + 0xc4))
                                                  (uVar3,*(undefined4 *)(puVar24 + 0xc));
                                        *puVar24 = 6;
code_r0x0c0c3a9c:
                                        *(uint *)(puVar24 + 0x1c) = uVar15;
                                        *(uint *)(puVar24 + 0x20) = uVar23;
                                        *(undefined4 *)(unaff_r7 + 0xa4) =
                                             *(undefined4 *)(unaff_r7 + 0x48);
                                        iVar31 = *(int *)(unaff_r7 + 0xa0);
                                        *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                        *(byte **)(unaff_r7 + 0xa8) =
                                             pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar31);
                                        puVar27 = *(undefined1 **)(puVar24 + 0x30);
                                        puVar28 = *(undefined1 **)(puVar24 + 4);
                                        if (puVar27 <= puVar4) {
                                          iVar31 = *(int *)(puVar24 + 0x2c);
                                        }
                                        else {
                                          iVar31 = (int)puVar27 - (int)puVar4;
                                        }
                                        *(undefined1 **)(puVar24 + 0x34) = puVar4;
                                        if (puVar27 <= puVar4) {
                                          puVar27 = (undefined1 *)(iVar31 - (int)puVar4);
                                        }
                                        else {
                                          puVar27 = (undefined1 *)(iVar31 + -1);
                                        }
                                        do {
                                          switch(*puVar28) {
                                          case 0:
                                            *(uint *)(puVar28 + 0xc) = (uint)(byte)puVar28[0x10];
                                            *(undefined4 *)(puVar28 + 8) =
                                                 *(undefined4 *)(puVar28 + 0x14);
                                            *puVar28 = 1;
                                          case 1:
                                            uVar19 = *(uint *)(puVar28 + 0xc);
                                            for (; uVar15 < uVar19; uVar15 = uVar15 + 8) {
                                              if (*(int *)(unaff_r7 + 0x48) == 0)
                                              goto code_r0x0c0c3d62;
                                              *(int *)(unaff_r7 + 0x48) =
                                                   *(int *)(unaff_r7 + 0x48) + -1;
                                              iVar14 = 0;
                                              uVar23 = uVar23 | (uint)*pbVar20 << (uVar15 & 0xff);
                                              pbVar20 = pbVar20 + 1;
                                            }
                                            uVar19 = uVar23 & *(uint *)(uVar19 * 4 + 0x2c63860c);
                                            iVar31 = *(int *)(puVar28 + 8) + uVar19 * 8;
                                            uVar19 = (uint)*(byte *)(*(int *)(puVar28 + 8) +
                                                                    uVar19 * 8);
                                            uVar23 = uVar23 >> (uint)*(byte *)(iVar31 + 1);
                                            uVar15 = uVar15 - *(byte *)(iVar31 + 1);
                                            if (uVar19 == 0) {
                                              *(undefined4 *)(puVar28 + 8) =
                                                   *(undefined4 *)(iVar31 + 4);
                                              iVar31 = 6;
                                            }
                                            else if ((int)(uVar19 << 0x1b) < 0) {
                                              *(uint *)(puVar28 + 8) = uVar19 & 0xf;
                                              *(undefined4 *)(puVar28 + 4) =
                                                   *(undefined4 *)(iVar31 + 4);
                                              iVar31 = 2;
                                            }
                                            else {
                                              if (-1 < (int)(uVar19 << 0x19)) {
                                                *(uint *)(puVar28 + 0xc) = uVar19;
                                                iVar31 = iVar31 + *(int *)(iVar31 + 4) * 8;
code_r0x0c0c3b72:
                                                *(int *)(puVar28 + 8) = iVar31;
                                                break;
                                              }
                                              if (-1 < (int)(uVar19 << 0x1a)) {
                                                *puVar28 = 9;
                                                uVar3 = 0x2c62634d;
code_r0x0c0c3b84:
                                                *(undefined4 *)(unaff_r7 + 0xb8) = uVar3;
code_r0x0c0c3b88:
                                                *(uint *)(puVar24 + 0x1c) = uVar15;
                                                *(uint *)(puVar24 + 0x20) = uVar23;
                                                *(undefined4 *)(unaff_r7 + 0xa4) =
                                                     *(undefined4 *)(unaff_r7 + 0x48);
                                                iVar14 = *(int *)(unaff_r7 + 0xa0);
                                                *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                                *(byte **)(unaff_r7 + 0xa8) =
                                                     pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar14);
                                                iVar14 = -3;
                                                *(undefined1 **)(puVar24 + 0x34) = puVar4;
                                                goto code_r0x0c0c3d88;
                                              }
                                              iVar31 = 7;
                                            }
code_r0x0c0c3b32:
                                            *puVar28 = (char)iVar31;
                                            break;
                                          case 2:
                                            uVar19 = *(uint *)(puVar28 + 8);
                                            for (; uVar15 < uVar19; uVar15 = uVar15 + 8) {
                                              if (*(int *)(unaff_r7 + 0x48) == 0)
                                              goto code_r0x0c0c3d62;
                                              *(int *)(unaff_r7 + 0x48) =
                                                   *(int *)(unaff_r7 + 0x48) + -1;
                                              iVar14 = 0;
                                              uVar23 = uVar23 | (uint)*pbVar20 << (uVar15 & 0xff);
                                              pbVar20 = pbVar20 + 1;
                                            }
                                            uVar15 = uVar15 - uVar19;
                                            uVar26 = uVar23 & *(uint *)(uVar19 * 4 + 0x2c63860c);
                                            uVar23 = uVar23 >> (uVar19 & 0xff);
                                            *(uint *)(puVar28 + 0xc) = (uint)(byte)puVar28[0x11];
                                            *(undefined4 *)(puVar28 + 8) =
                                                 *(undefined4 *)(puVar28 + 0x18);
                                            *(uint *)(puVar28 + 4) = *(int *)(puVar28 + 4) + uVar26;
                                            *puVar28 = 3;
                                          case 3:
                                            uVar19 = *(uint *)(puVar28 + 0xc);
                                            for (; uVar15 < uVar19; uVar15 = uVar15 + 8) {
                                              if (*(int *)(unaff_r7 + 0x48) == 0)
                                              goto code_r0x0c0c3d62;
                                              *(int *)(unaff_r7 + 0x48) =
                                                   *(int *)(unaff_r7 + 0x48) + -1;
                                              iVar14 = 0;
                                              uVar23 = uVar23 | (uint)*pbVar20 << (uVar15 & 0xff);
                                              pbVar20 = pbVar20 + 1;
                                            }
                                            uVar19 = uVar23 & *(uint *)(uVar19 * 4 + 0x2c63860c);
                                            iVar31 = *(int *)(puVar28 + 8) + uVar19 * 8;
                                            uVar19 = (uint)*(byte *)(*(int *)(puVar28 + 8) +
                                                                    uVar19 * 8);
                                            uVar23 = uVar23 >> (uint)*(byte *)(iVar31 + 1);
                                            uVar15 = uVar15 - *(byte *)(iVar31 + 1);
                                            if (-1 < (int)(uVar19 << 0x1b)) {
                                              if (-1 < (int)(uVar19 << 0x19)) {
                                                *(uint *)(puVar28 + 0xc) = uVar19;
                                                iVar31 = iVar31 + *(int *)(iVar31 + 4) * 8;
                                                goto code_r0x0c0c3b72;
                                              }
                                              *puVar28 = 9;
                                              uVar3 = 0x2c626337;
                                              goto code_r0x0c0c3b84;
                                            }
                                            *(uint *)(puVar28 + 8) = uVar19 & 0xf;
                                            *(undefined4 *)(puVar28 + 0xc) =
                                                 *(undefined4 *)(iVar31 + 4);
                                            iVar31 = 4;
                                            goto code_r0x0c0c3b32;
                                          case 4:
                                            uVar19 = *(uint *)(puVar28 + 8);
                                            for (; uVar15 < uVar19; uVar15 = uVar15 + 8) {
                                              if (*(int *)(unaff_r7 + 0x48) == 0)
                                              goto code_r0x0c0c3d62;
                                              *(int *)(unaff_r7 + 0x48) =
                                                   *(int *)(unaff_r7 + 0x48) + -1;
                                              iVar14 = 0;
                                              uVar23 = uVar23 | (uint)*pbVar20 << (uVar15 & 0xff);
                                              pbVar20 = pbVar20 + 1;
                                            }
                                            uVar15 = uVar15 - uVar19;
                                            uVar26 = uVar23 & *(uint *)(_lv_gpu_decoder_info +
                                                                       uVar19 * 4);
                                            uVar23 = uVar23 >> (uVar19 & 0xff);
                                            *puVar28 = 5;
                                            *(uint *)(puVar28 + 0xc) =
                                                 *(int *)(puVar28 + 0xc) + uVar26;
                                          case 5:
                                            uVar19 = *(uint *)(puVar24 + 0x28);
                                            *(int *)(unaff_r7 + 0x28) =
                                                 (int)puVar4 - *(int *)(puVar28 + 0xc);
                                            while (puVar10 = puVar4,
                                                  *(uint *)(unaff_r7 + 0x28) < uVar19) {
                                              *(uint *)(unaff_r7 + 0x28) =
                                                   *(int *)(unaff_r7 + 0x28) +
                                                   (*(int *)(puVar24 + 0x2c) - uVar19);
                                            }
                                            while (iVar31 = *(int *)(puVar28 + 4), puVar4 = puVar10,
                                                  iVar31 != 0) {
                                              if (puVar27 == (undefined1 *)0x0) {
                                                if (*(undefined1 **)(puVar24 + 0x2c) == puVar10) {
                                                  puVar27 = *(undefined1 **)(puVar24 + 0x30);
                                                  puVar4 = *(undefined1 **)(puVar24 + 0x28);
                                                  if (puVar27 != puVar4) {
                                                    if (puVar4 < puVar27) {
                                                      puVar27 = puVar27 + (-1 - (int)puVar4);
                                                    }
                                                    else {
                                                      puVar27 = puVar10 + -(int)puVar4;
                                                    }
                                                    puVar10 = puVar4;
                                                    if (puVar27 != (undefined1 *)0x0)
                                                    goto code_r0x0c0c3da8;
                                                  }
                                                }
                                                *(undefined1 **)(puVar24 + 0x34) = puVar10;
                                                iVar14 = FUN_0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar14
                                                                     );
                                                puVar10 = *(undefined1 **)(puVar24 + 0x30);
                                                puVar4 = *(undefined1 **)(puVar24 + 0x34);
                                                if (puVar4 < puVar10) {
                                                  puVar27 = puVar10 + (-1 - (int)puVar4);
                                                }
                                                else {
                                                  puVar27 = *(undefined1 **)(puVar24 + 0x2c) +
                                                            -(int)puVar4;
                                                }
                                                if ((puVar4 == *(undefined1 **)(puVar24 + 0x2c)) &&
                                                   (puVar22 = *(undefined1 **)(puVar24 + 0x28),
                                                   puVar10 != puVar22)) {
                                                  if (puVar22 < puVar10) {
                                                    puVar27 = puVar10 + (-1 - (int)puVar22);
                                                    puVar4 = puVar22;
                                                  }
                                                  else {
                                                    puVar27 = puVar4 + -(int)puVar22;
                                                    puVar4 = puVar22;
                                                  }
                                                }
                                                if (puVar27 == (undefined1 *)0x0)
                                                goto code_r0x0c0c3d22;
                                              }
code_r0x0c0c3da8:
                                              iVar14 = 0;
                                              puVar22 = *(undefined1 **)(unaff_r7 + 0x28) + 1;
                                              puVar27 = puVar27 + -1;
                                              puVar10 = puVar4 + 1;
                                              *puVar4 = **(undefined1 **)(unaff_r7 + 0x28);
                                              if (puVar22 == *(undefined1 **)(puVar24 + 0x2c)) {
                                                puVar22 = *(undefined1 **)(puVar24 + 0x28);
                                              }
                                              *(int *)(puVar28 + 4) = *(int *)(puVar28 + 4) + -1;
                                              *(undefined1 **)(unaff_r7 + 0x28) = puVar22;
                                            }
                                            goto code_r0x0c0c3b32;
                                          case 6:
                                            if (puVar27 == (undefined1 *)0x0) {
                                              puVar22 = *(undefined1 **)(puVar24 + 0x2c);
                                              puVar10 = puVar4;
                                              if (puVar4 == puVar22) {
                                                puVar27 = *(undefined1 **)(puVar24 + 0x30);
                                                puVar4 = *(undefined1 **)(puVar24 + 0x28);
                                                puVar10 = puVar22;
                                                if (puVar27 != puVar4) {
                                                  if (puVar4 < puVar27) {
                                                    puVar27 = puVar27 + (-1 - (int)puVar4);
                                                  }
                                                  else {
                                                    puVar27 = puVar22 + -(int)puVar4;
                                                  }
                                                  puVar10 = puVar4;
                                                  if (puVar27 != (undefined1 *)0x0)
                                                  goto code_r0x0c0c3e38;
                                                }
                                              }
                                              *(undefined1 **)(puVar24 + 0x34) = puVar10;
                                              iVar14 = FUN_0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar14);
                                              puVar10 = *(undefined1 **)(puVar24 + 0x30);
                                              puVar4 = *(undefined1 **)(puVar24 + 0x34);
                                              if (puVar4 < puVar10) {
                                                puVar27 = puVar10 + (-1 - (int)puVar4);
                                              }
                                              else {
                                                puVar27 = *(undefined1 **)(puVar24 + 0x2c) +
                                                          -(int)puVar4;
                                              }
                                              if ((puVar4 == *(undefined1 **)(puVar24 + 0x2c)) &&
                                                 (puVar22 = *(undefined1 **)(puVar24 + 0x28),
                                                 puVar10 != puVar22)) {
                                                if (puVar22 < puVar10) {
                                                  puVar27 = puVar10 + (-1 - (int)puVar22);
                                                  puVar4 = puVar22;
                                                }
                                                else {
                                                  puVar27 = puVar4 + -(int)puVar22;
                                                  puVar4 = puVar22;
                                                }
                                              }
                                              if (puVar27 != (undefined1 *)0x0)
                                              goto code_r0x0c0c3e38;
code_r0x0c0c3d22:
                                              *(uint *)(puVar24 + 0x1c) = uVar15;
                                              *(uint *)(puVar24 + 0x20) = uVar23;
                                              *(undefined4 *)(unaff_r7 + 0xa4) =
                                                   *(undefined4 *)(unaff_r7 + 0x48);
                                              iVar31 = *(int *)(unaff_r7 + 0xa0);
                                              *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                              *(byte **)(unaff_r7 + 0xa8) =
                                                   pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar31);
                                              *(undefined1 **)(puVar24 + 0x34) = puVar4;
                                              goto code_r0x0c0c3d88;
                                            }
code_r0x0c0c3e38:
                                            iVar14 = 0;
                                            *puVar4 = (char)*(undefined4 *)(puVar28 + 8);
                                            puVar27 = puVar27 + -1;
                                            *puVar28 = 0;
                                            puVar4 = puVar4 + 1;
                                            break;
                                          case 7:
                                            goto code_r0x0c0c3e54;
                                          case 8:
                                            goto code_r0x0c0c3ea4;
                                          case 9:
                                            goto code_r0x0c0c3b88;
                                          default:
                                            *(uint *)(puVar24 + 0x1c) = uVar15;
                                            *(uint *)(puVar24 + 0x20) = uVar23;
                                            *(undefined4 *)(unaff_r7 + 0xa4) =
                                                 *(undefined4 *)(unaff_r7 + 0x48);
                                            iVar14 = *(int *)(unaff_r7 + 0xa0);
                                            *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                            *(byte **)(unaff_r7 + 0xa8) =
                                                 pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar14);
                                            iVar14 = -2;
                                            *(undefined1 **)(puVar24 + 0x34) = puVar4;
                                            goto code_r0x0c0c3d88;
                                          }
                                        } while( true );
                                      }
code_r0x0c0c346e:
                                      *(uint *)(puVar24 + 0x1c) = uVar15;
                                      *(uint *)(puVar24 + 0x20) = uVar23;
                                      *(undefined4 *)(unaff_r7 + 0xa4) =
                                           *(undefined4 *)(unaff_r7 + 0x48);
                                      iVar14 = *(int *)(unaff_r7 + 0xa0);
                                      *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                      *(byte **)(unaff_r7 + 0xa8) =
                                           pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar14);
                                      iVar31 = -4;
                                      *(undefined1 **)(puVar24 + 0x34) = puVar4;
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
                                    *(uint *)(puVar24 + 0x1c) = uVar15;
                                    *(uint *)(puVar24 + 0x20) = uVar23;
                                    *(undefined4 *)(unaff_r7 + 0xa4) =
                                         *(undefined4 *)(unaff_r7 + 0x48);
                                    iVar14 = *(int *)(unaff_r7 + 0xa0);
                                    *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                    *(byte **)(unaff_r7 + 0xa8) =
                                         pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar14);
                                    iVar31 = -2;
                                    *(undefined1 **)(puVar24 + 0x34) = puVar4;
                                    goto code_r0x0c0c35f8;
                                  }
code_r0x0c0c351e:
                                  *(undefined4 *)(unaff_r7 + 0xb8) = uVar3;
code_r0x0c0c3522:
                                  *(uint *)(puVar24 + 0x20) = uVar23;
code_r0x0c0c34be:
                                  uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
                                  *(uint *)(puVar24 + 0x1c) = uVar15;
                                  *(undefined4 *)(unaff_r7 + 0xa4) = uVar3;
                                  iVar14 = *(int *)(unaff_r7 + 0xa0);
                                  *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                  *(byte **)(unaff_r7 + 0xa8) =
                                       pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar14);
                                  iVar31 = -3;
                                  *(undefined1 **)(puVar24 + 0x34) = puVar4;
                                  goto code_r0x0c0c35f8;
                                case 8:
                                  goto code_r0x0c0c4000;
                                case 9:
                                  goto code_r0x0c0c4036;
                                case 10:
                                  goto FUN_0c0c4070;
                                case 0xb:
                                  goto code_r0x0c0c40aa;
                                case 0xc:
                                  goto code_r0x0c0c40ee;
                                case 0xd:
                                  iVar14 = -3;
                                  goto FUN_0c0c31c4;
                                default:
                                  break;
                                }
                              }
                            }
                            iVar14 = -2;
                            goto FUN_0c0c31c4;
                          }
LAB_0c0c310c:
                          iVar14 = 6;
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
                    puVar16[7] = *(undefined4 *)(iVar18 + 0x1c);
                    puVar16[6] = &UNK_0c13e9a9;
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
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
LAB_0c0c4126:
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
      }
LAB_0c0c2eda:
      FUN_0c0b66ba(iVar30,*(undefined4 *)(unaff_r7 + 0x24));
      FUN_0c0b66ba(iVar30,*(undefined4 *)(unaff_r7 + 0x30));
      if (*(int *)(unaff_r7 + 0x5c) != 0) {
        FUN_0c0b66ba(iVar30,*(undefined4 *)(unaff_r7 + 0x3c));
        FUN_0c0b619a(*(undefined4 *)(unaff_r7 + 0x34));
        FUN_0c0b66ba(iVar30,*(undefined4 *)(unaff_r7 + 0x34));
      }
      iVar30 = *(int *)(unaff_r7 + 0x5c);
      do {
        while( true ) {
          *(int *)(unaff_r7 + 0x58) = iVar30;
          if (iVar30 != 0) goto LAB_0c0c4232;
          iVar18 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
          uVar3 = *(undefined4 *)(iVar18 + 8);
          iVar14 = FUN_0c0b631c(iVar18,unaff_r7 + 0x58);
          iVar30 = *(int *)(unaff_r7 + 0x58);
          if (iVar30 != 0) goto LAB_0c0c4232;
          if (iVar14 == 0x774f4646) break;
          if (iVar14 != 0x774f4632) {
            if ((((iVar14 != 0x10000) && (iVar14 != 0x74746366)) && (iVar14 != 0x4f54544f)) &&
               (((iVar14 != 0x74727565 && (iVar14 != 0x74797031)) &&
                ((iVar14 != -0x5a949d9c && ((iVar14 != -0x5a938c8c && (iVar14 != 0x20000)))))))) {
              return 2;
            }
            iVar30 = *(int *)(unaff_r7 + 0x44);
            *(undefined4 *)(iVar30 + 0x84) = 0x74746366;
            uVar7 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            if (iVar14 != 0x74746366) {
              iVar30 = *(int *)(unaff_r7 + 0x44);
              *(undefined4 *)(iVar30 + 0x88) = 0x10000;
              *(undefined4 *)(iVar30 + 0x8c) = 1;
              puVar16 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar7,4,unaff_r7 + 0x58);
              iVar30 = *(int *)(unaff_r7 + 0x58);
              *(undefined4 **)(*(int *)(unaff_r7 + 0x44) + 0x90) = puVar16;
              if (iVar30 != 0) goto LAB_0c0c4232;
              *puVar16 = uVar3;
              goto LAB_0c0c42ea;
            }
            iVar30 = FUN_0c0b6de8(iVar18,0x2c638d2c,iVar30 + 0x84);
            *(int *)(unaff_r7 + 0x58) = iVar30;
            if (iVar30 != 0) goto LAB_0c0c4232;
            uVar23 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x8c);
            if (uVar23 == 0) {
              return 8;
            }
            if (*(uint *)(iVar18 + 4) >> 5 < uVar23) {
              return 10;
            }
            uVar3 = FUN_0c0b6396(uVar7,4,0);
            iVar14 = *(int *)(unaff_r7 + 0x44);
            iVar30 = *(int *)(unaff_r7 + 0x58);
            *(undefined4 *)(iVar14 + 0x90) = uVar3;
            if (iVar30 == 0) {
              iVar30 = FUN_0c0b6cf8(iVar18,*(int *)(iVar14 + 0x8c) << 2);
              *(int *)(unaff_r7 + 0x58) = iVar30;
              if (iVar30 == 0) {
                for (; iVar30 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c); iVar30 = iVar30 + 1) {
                  iVar14 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x90);
                  uVar3 = FUN_0c0b626c(iVar18);
                  *(undefined4 *)(iVar14 + iVar30 * 4) = uVar3;
                }
                FUN_0c0b6dca(iVar18);
LAB_0c0c42ea:
                iVar30 = *(int *)(unaff_r7 + 0x58);
              }
            }
            goto LAB_0c0c4232;
          }
          iVar30 = FUN_0c0b61a8(iVar18,uVar3);
          *(int *)(unaff_r7 + 0x58) = iVar30;
          if (iVar30 != 0) goto LAB_0c0c4232;
          iVar30 = FUN_0c0c0eb8(iVar18,*(undefined4 *)(unaff_r7 + 0x44),unaff_r7 + 0x4c,
                                unaff_r7 + 0x54);
        }
        iVar30 = FUN_0c0b61a8(iVar18,uVar3);
        *(int *)(unaff_r7 + 0x58) = iVar30;
        if (iVar30 != 0) goto LAB_0c0c4232;
        uVar3 = *(undefined4 *)(iVar18 + 0x1c);
        *(undefined4 *)(unaff_r7 + 0x5c) = 0;
        unaff_d8 = CONCAT44(uVar3,iVar18);
        iVar30 = FUN_0c0b6de8(iVar18,0x2c638d78,unaff_r7 + 0x74);
        *(int *)(unaff_r7 + 0x5c) = iVar30;
      } while (iVar30 != 0);
      if (*(int *)(unaff_r7 + 0x78) == 0x774f4646) {
        return 8;
      }
      if (*(int *)(unaff_r7 + 0x78) == 0x74746366) {
        return 8;
      }
      if (*(uint *)(unaff_r7 + 0x7c) != *(uint *)(iVar18 + 4)) {
        return 8;
      }
      uVar23 = (uint)*(ushort *)(unaff_r7 + 0x80);
      if (uVar23 == 0) {
        return 8;
      }
      if (*(uint *)(unaff_r7 + 0x7c) <= uVar23 * 0x14 + 0x2c) {
        return 8;
      }
      param_2 = uVar23 * 0x10 + 0xc;
      if (*(uint *)(unaff_r7 + 0x84) <= param_2) {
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
      unaff_r4 = 0;
    } while (*(int *)(unaff_r7 + 0x98) != 0);
    in_ZR = *(int *)(unaff_r7 + 0x9c) == 0;
  } while( true );
code_r0x0c0c3e54:
  if (7 < uVar15) {
    uVar15 = uVar15 - 8;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
    pbVar20 = pbVar20 + -1;
  }
  *(undefined1 **)(puVar24 + 0x34) = puVar4;
  iVar14 = FUN_0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar14);
  puVar4 = *(undefined1 **)(puVar24 + 0x34);
  if (puVar4 == *(undefined1 **)(puVar24 + 0x30)) {
    *puVar28 = 8;
code_r0x0c0c3ea4:
    *(uint *)(puVar24 + 0x1c) = uVar15;
    *(uint *)(puVar24 + 0x20) = uVar23;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar14 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20;
    *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar14);
    iVar14 = 1;
    *(undefined1 **)(puVar24 + 0x34) = puVar4;
  }
  else {
    *(uint *)(puVar24 + 0x1c) = uVar15;
    *(uint *)(puVar24 + 0x20) = uVar23;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar31 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20;
    *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar31);
  }
code_r0x0c0c3d88:
  iVar31 = FUN_0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar14);
  if (iVar31 != 1) goto code_r0x0c0c35f8;
  (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200),*(undefined4 *)(puVar24 + 4));
  puVar27 = *(undefined1 **)(puVar24 + 0x30);
  puVar4 = *(undefined1 **)(puVar24 + 0x34);
  pbVar20 = *(byte **)(unaff_r7 + 0xa0);
  uVar15 = *(uint *)(puVar24 + 0x1c);
  uVar23 = *(uint *)(puVar24 + 0x20);
  bVar32 = puVar27 <= puVar4;
  if (bVar32) {
    puVar27 = *(undefined1 **)(puVar24 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (bVar32) {
    iVar14 = -(int)puVar4;
  }
  else {
    iVar14 = -1 - (int)puVar4;
  }
  puVar27 = puVar27 + iVar14;
  if (*(int *)(puVar24 + 0x18) != 0) {
    iVar14 = 0;
    *puVar24 = 7;
    goto code_r0x0c0c3f32;
  }
  *puVar24 = 0;
code_r0x0c0c365c:
  iVar14 = 0;
  goto code_r0x0c0c33dc;
code_r0x0c0c3d62:
  *(uint *)(puVar24 + 0x1c) = uVar15;
  *(uint *)(puVar24 + 0x20) = uVar23;
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
  iVar31 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar20;
  *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar31);
  *(undefined1 **)(puVar24 + 0x34) = puVar4;
  goto code_r0x0c0c3d88;
code_r0x0c0c3f32:
  *(undefined1 **)(puVar24 + 0x34) = puVar4;
  iVar31 = FUN_0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar14);
  puVar4 = *(undefined1 **)(puVar24 + 0x34);
  if (puVar4 == *(undefined1 **)(puVar24 + 0x30)) {
    *puVar24 = 8;
code_r0x0c0c3f78:
    *(uint *)(puVar24 + 0x1c) = uVar15;
    *(uint *)(puVar24 + 0x20) = uVar23;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar14 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20;
    *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar14);
    iVar31 = 1;
    *(undefined1 **)(puVar24 + 0x34) = puVar4;
  }
  else {
    *(uint *)(puVar24 + 0x1c) = uVar15;
    *(uint *)(puVar24 + 0x20) = uVar23;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar14 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20;
    *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar14);
  }
code_r0x0c0c35f8:
  iVar14 = FUN_0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar31);
  if (iVar14 != -3) {
    if (iVar14 == 0) {
      iVar14 = -5;
      goto FUN_0c0c31c4;
    }
    if (iVar14 != 1) goto FUN_0c0c31c4;
    FUN_0c0cccbc(*(undefined4 *)(*(int *)(unaff_r7 + 0xbc) + 0x14),unaff_r7 + 0xa0,
                 *(int *)(unaff_r7 + 0xbc) + 4);
    pbVar20 = *(byte **)(unaff_r7 + 0xbc);
    if (*(int *)(pbVar20 + 0xc) != 0) {
      bVar13 = 0xc;
      goto code_r0x0c0c32a0;
    }
    iVar14 = -5;
    *pbVar20 = 8;
code_r0x0c0c4000:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    iVar14 = -5;
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    pbVar20 = *(byte **)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20 + 1;
    puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
    *(uint *)(puVar4 + 8) = (uint)*pbVar20 << 0x18;
    *puVar4 = 9;
code_r0x0c0c4036:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar20 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar20 + 1;
    puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
    iVar14 = -5;
    *(uint *)(puVar4 + 8) = *(int *)(puVar4 + 8) + (uint)*pbVar20 * 0x10000;
    *puVar4 = 10;
FUN_0c0c4070:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar20 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar20 + 1;
    puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
    iVar14 = -5;
    *(uint *)(puVar4 + 8) = *(int *)(puVar4 + 8) + (uint)*pbVar20 * 0x100;
    *puVar4 = 0xb;
code_r0x0c0c40aa:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar17 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
    pbVar20 = *(byte **)(unaff_r7 + 0xbc);
    iVar14 = (uint)*pbVar17 + *(int *)(pbVar20 + 8);
    *(int *)(pbVar20 + 8) = iVar14;
    if (iVar14 != *(int *)(pbVar20 + 4)) {
      *pbVar20 = 0xd;
      uVar3 = 0x2c626369;
      goto code_r0x0c0c323a;
    }
    *pbVar20 = 0xc;
code_r0x0c0c40ee:
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xb4);
    iVar14 = FUN_0c0ccd06(unaff_r7 + 0xa0);
    goto code_r0x0c0c31cc;
  }
  puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
  *puVar4 = 0xd;
  *(undefined4 *)(puVar4 + 4) = 0;
  goto code_r0x0c0c3192;
code_r0x0c0c39aa:
  *(uint *)(puVar24 + 0x1c) = uVar15;
  *(uint *)(puVar24 + 0x20) = uVar23;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
  iVar31 = iVar14;
code_r0x0c0c354a:
  *(undefined4 *)(unaff_r7 + 0xa4) = uVar3;
  iVar14 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar20;
  *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar14);
  *(undefined1 **)(puVar24 + 0x34) = puVar4;
  goto code_r0x0c0c35f8;
code_r0x0c0c3206:
  if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
  *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
  *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
  pbVar17 = *(byte **)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
  bVar13 = *pbVar17;
  *(uint *)(pbVar20 + 4) = (uint)bVar13;
  if ((bVar13 & 0xf) == 8) {
    if (*(uint *)(pbVar20 + 0x10) < (bVar13 >> 4) + 8) {
      *pbVar20 = 0xd;
      uVar3 = 0x2c6261fa;
    }
    else {
      iVar14 = -5;
      *pbVar20 = 1;
code_r0x0c0c325e:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar17 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
      uVar23 = (uint)*pbVar17;
      if ((uVar23 + *(int *)(pbVar20 + 4) * 0x100) * -0x42108421 < 0x8421085) {
        if ((int)(uVar23 << 0x1a) < 0) goto code_r0x0c0c32a4;
        bVar13 = 7;
code_r0x0c0c32a0:
        *pbVar20 = bVar13;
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
  iVar14 = -5;
  *pbVar20 = 2;
code_r0x0c0c32ac:
  if (*(int *)(unaff_r7 + 0xa4) != 0) {
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    iVar14 = -5;
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    pbVar17 = *(byte **)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
    *(uint *)(pbVar20 + 8) = (uint)*pbVar17 << 0x18;
    *pbVar20 = 3;
code_r0x0c0c32dc:
    if (*(int *)(unaff_r7 + 0xa4) != 0) {
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      iVar14 = -5;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar17 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
      *(uint *)(pbVar20 + 8) = *(int *)(pbVar20 + 8) + (uint)*pbVar17 * 0x10000;
      *pbVar20 = 4;
code_r0x0c0c3312:
      if (*(int *)(unaff_r7 + 0xa4) != 0) {
        *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
        iVar14 = -5;
        *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
        pbVar17 = *(byte **)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
        *(uint *)(pbVar20 + 8) = *(int *)(pbVar20 + 8) + (uint)*pbVar17 * 0x100;
        *pbVar20 = 5;
code_r0x0c0c3348:
        if (*(int *)(unaff_r7 + 0xa4) != 0) {
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          iVar14 = 2;
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          pbVar17 = *(byte **)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
          iVar31 = (uint)*pbVar17 + *(int *)(pbVar20 + 8);
          *(int *)(pbVar20 + 8) = iVar31;
          *(int *)(unaff_r7 + 0xd0) = iVar31;
          *pbVar20 = 6;
        }
      }
    }
  }
FUN_0c0c31c4:
  FUN_0c0ccd06(unaff_r7 + 0xa0);
code_r0x0c0c31cc:
  if (iVar14 == -4) {
    iVar14 = 0x40;
  }
  else if (iVar14 == -5) {
    iVar14 = 10;
  }
  else {
    iVar14 = (uint)(iVar14 == -3) << 3;
  }
LAB_0c0c31e8:
  *(int *)(unaff_r7 + 0x5c) = iVar14;
  if (iVar14 == 0) {
    if (*(int *)(*(int *)(unaff_r7 + 0x40) + 0xc) == *(int *)(unaff_r7 + 0x1c)) {
LAB_0c0c305c:
      FUN_0c0b6dca(iVar18);
      for (uVar23 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                    *(int *)(*(int *)(unaff_r7 + 0x40) + 0xc); (uVar23 & 3) != 0;
          uVar23 = uVar23 + 1) {
        *(undefined1 *)(*(int *)(unaff_r7 + 0x3c) + uVar23) = 0;
      }
      *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
      *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + 0x10;
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 0x18;
      goto LAB_0c0c2e2c;
    }
    *(undefined4 *)(unaff_r7 + 0x5c) = 8;
  }
  FUN_0c0b6dca(iVar18);
  goto LAB_0c0c2eda;
LAB_0c0c4232:
  *(int *)(unaff_r7 + 0x74) = iVar30;
  if (iVar30 != 0) {
    return iVar30;
  }
  uVar23 = *(uint *)(unaff_r7 + 0x4c);
  uVar15 = (uVar23 ^ (int)uVar23 >> 0x1f) - ((int)uVar23 >> 0x1f) & 0xffff;
  if ((int)uVar23 < 0) {
    uVar15 = uVar15 - 1;
  }
  if ((int)uVar15 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c)) {
LAB_0c0c425e:
    iVar14 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
    iVar30 = FUN_0c0b61a8(iVar14,*(undefined4 *)
                                  (*(int *)(*(int *)(unaff_r7 + 0x44) + 0x90) + uVar15 * 4));
    *(int *)(unaff_r7 + 0x74) = iVar30;
    if (iVar30 != 0) {
      return iVar30;
    }
    iVar30 = (**(code **)(*(int *)(unaff_r7 + 0x2c) + 0x58))
                       (*(undefined4 *)(unaff_r7 + 0x44),iVar14);
    *(int *)(unaff_r7 + 0x74) = iVar30;
    if (iVar30 != 0) {
      return iVar30;
    }
    uVar3 = *(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 100);
    iVar30 = *(int *)(unaff_r7 + 0x4c);
    if (iVar30 < 0) {
      iVar30 = -iVar30;
    }
    *(int *)(unaff_r7 + 0x38) = iVar30 >> 0x10;
    iVar30 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x66766172,iVar14,unaff_r7 + 0xa0);
    if ((((iVar30 == 0) && (0x13 < *(uint *)(unaff_r7 + 0xa0))) &&
        (iVar30 = FUN_0c0b631c(iVar14,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) &&
       (iVar18 = FUN_0c0b62d2(iVar14,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) {
      iVar31 = FUN_0c0b61cc(iVar14,2);
      *(int *)(unaff_r7 + 0x74) = iVar31;
      if ((iVar31 != 0) ||
         (uVar23 = FUN_0c0b62d2(iVar14,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))
      goto LAB_0c0c42b4;
      uVar7 = FUN_0c0b62d2(iVar14,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
      if ((*(int *)(unaff_r7 + 0x74) != 0) ||
         ((uVar15 = FUN_0c0b62d2(iVar14,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0 ||
          (iVar31 = FUN_0c0b62d2(iVar14,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))))
      goto LAB_0c0c42b4;
      if (((((iVar30 != 0x10000) || (*(int *)(unaff_r7 + 0x40) != 0x14)) || (uVar23 == 0)) ||
          (0x3ffe < uVar23)) ||
         (((iVar31 != (uVar23 + 1) * 4 && (iVar31 != (uVar23 + 1) * 4 + 2)) ||
          ((0x7eff < uVar15 ||
           (*(uint *)(unaff_r7 + 0xa0) < iVar31 * uVar15 + uVar23 * 0x14 + iVar18))))))
      goto LAB_0c0c42c0;
      *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) =
           *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) | 1;
    }
    else {
LAB_0c0c42b4:
      iVar31 = 0;
      uVar23 = 0;
      iVar18 = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
LAB_0c0c42c0:
      uVar15 = 0;
    }
    if ((*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) & 1) == 0) {
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      uVar7 = 0;
    }
    else {
      iVar30 = uVar23 << 2;
      uVar7 = lv_chart_get_point_pos_by_id(uVar3,iVar30,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x48) = uVar7;
      if (*(int *)(unaff_r7 + 0x74) == 0) {
        uVar7 = lv_chart_get_point_pos_by_id(uVar3,iVar30,unaff_r7 + 0x74);
        if (*(int *)(unaff_r7 + 0x74) == 0) {
          iVar18 = *(int *)(iVar14 + 8) + iVar18;
          *(int *)(unaff_r7 + 0x3c) = iVar18;
          iVar18 = iVar18 + -8;
          for (uVar19 = 0; uVar19 < uVar23; uVar19 = uVar19 + 1) {
            *(int *)(unaff_r7 + 0x34) = iVar18;
            uVar8 = FUN_0c0b61da(iVar14,iVar18,*(int *)(unaff_r7 + 0x48) + uVar19 * 4,4);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar8;
            iVar18 = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x40);
          }
          iVar18 = uVar23 * *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c) + -0xc;
          for (uVar23 = 0; uVar23 < uVar15; uVar23 = uVar23 + 1) {
            uVar8 = FUN_0c0b61da(iVar14,iVar18,uVar7,iVar30);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar8;
            iVar9 = FUN_0c06674e(*(undefined4 *)(unaff_r7 + 0x48),uVar7,iVar30);
            if (iVar9 == 0) goto LAB_0c0c4482;
            iVar18 = iVar18 + iVar31;
          }
          if (uVar15 == uVar23) {
            uVar15 = uVar15 + 1 & 0xffff;
          }
        }
      }
      else {
        uVar7 = 0;
      }
    }
LAB_0c0c4482:
    FUN_0c0b66ba(uVar3,*(undefined4 *)(unaff_r7 + 0x48));
    FUN_0c0b66ba(uVar3,uVar7);
    iVar30 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x676c7966,iVar14,0);
    if (((iVar30 != 0) &&
        (iVar30 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                            (*(undefined4 *)(unaff_r7 + 0x44),0x43464632,iVar14,0), iVar30 != 0)) &&
       (iVar30 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                           (*(undefined4 *)(unaff_r7 + 0x44),0x43464620,iVar14,0), iVar30 == 0)) {
      uVar15 = 0;
    }
    iVar30 = *(int *)(unaff_r7 + 0x4c);
    if ((int)uVar15 < *(int *)(unaff_r7 + 0x38)) {
      if (-1 < iVar30) goto LAB_0c0c44dc;
      uVar15 = 0;
    }
    iVar14 = *(int *)(unaff_r7 + 0x44);
    piVar11 = *(int **)(unaff_r7 + 0x44);
    *(uint *)(iVar14 + 0xc) = uVar15 << 0x10;
    iVar14 = *(int *)(iVar14 + 0x8c);
    piVar11[1] = iVar30;
    iVar30 = *(int *)(unaff_r7 + 0x74);
    if (*(int *)(unaff_r7 + 0x54) != 0) {
      iVar14 = *(int *)(unaff_r7 + 0x54);
    }
    *piVar11 = iVar14;
  }
  else {
    if ((int)uVar23 < 0) {
      uVar15 = 0;
      goto LAB_0c0c425e;
    }
LAB_0c0c44dc:
    iVar30 = 6;
  }
  return iVar30;
}


