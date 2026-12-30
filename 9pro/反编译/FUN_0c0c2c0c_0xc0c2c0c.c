// FUN_0c0c2c0c @ 0xc0c2c0c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0c2c0c(int param_1)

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
  int iVar20;
  uint uVar21;
  byte *pbVar22;
  code *pcVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  uint *puVar26;
  uint uVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  uint uVar30;
  int unaff_r7;
  int iVar31;
  bool bVar32;
  int unaff_s16;
  undefined8 unaff_d9;
  
  do {
    iVar19 = *(int *)(unaff_s16 + 0x1c);
    *(int *)(unaff_r7 + 0x5c) = param_1;
    param_1 = FUN_0c0b6de8(unaff_s16,0x2c638d78,unaff_r7 + 0x74);
    *(int *)(unaff_r7 + 0x5c) = param_1;
    if (param_1 == 0) {
      if ((((*(int *)(unaff_r7 + 0x78) == 0x774f4646) || (*(int *)(unaff_r7 + 0x78) == 0x74746366))
          || (*(uint *)(unaff_r7 + 0x7c) != *(uint *)(unaff_s16 + 4))) ||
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
      uVar3 = lv_chart_get_point_pos_by_id(iVar19,uVar10,unaff_r7 + 0x5c);
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar3;
      if (*(int *)(unaff_r7 + 0x5c) == 0) {
        uVar3 = lv_chart_get_point_pos_by_id(iVar19,0x28,unaff_r7 + 0x5c);
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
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
        iVar20 = (uint)uVar1 * 0x10 - iVar15;
        puVar4[2] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x78) >> 8);
        puVar4[3] = (char)*(undefined4 *)(unaff_r7 + 0x78);
        puVar4[4] = (char)((ushort)*(undefined2 *)(unaff_r7 + 0x80) >> 8);
        uVar2 = *(undefined2 *)(unaff_r7 + 0x80);
        puVar4[7] = (char)iVar15;
        puVar4[5] = (char)uVar2;
        puVar4[8] = (char)(uVar10 >> 8);
        puVar4[6] = (char)((uint)iVar15 >> 8);
        puVar4[9] = (char)uVar10;
        puVar4[10] = (char)((uint)iVar20 >> 8);
        puVar4[0xb] = (char)iVar20;
        uVar3 = FUN_0c0b6396(iVar19,0x18,0,*(undefined2 *)(unaff_r7 + 0x80));
        *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
        if (*(int *)(unaff_r7 + 0x5c) == 0) {
          uVar3 = FUN_0c0b6396(iVar19,4,0,*(undefined2 *)(unaff_r7 + 0x80));
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          if (*(int *)(unaff_r7 + 0x5c) == 0) {
            iVar15 = FUN_0c0b6cf8(unaff_s16,(uint)*(ushort *)(unaff_r7 + 0x80) * 0x14);
            *(int *)(unaff_r7 + 0x5c) = iVar15;
            if (iVar15 == 0) {
              *(uint **)(unaff_r7 + 0x40) = *(uint **)(unaff_r7 + 0x24);
              puVar26 = *(uint **)(unaff_r7 + 0x24);
              uVar10 = 0;
              for (iVar15 = 0; iVar15 < (int)(uint)*(ushort *)(unaff_r7 + 0x80); iVar15 = iVar15 + 1
                  ) {
                uVar16 = FUN_0c0b626c(unaff_s16);
                *puVar26 = uVar16;
                uVar16 = FUN_0c0b626c(unaff_s16);
                puVar26[1] = uVar16;
                uVar16 = FUN_0c0b626c(unaff_s16);
                puVar26[2] = uVar16;
                uVar16 = FUN_0c0b626c(unaff_s16);
                puVar26[3] = uVar16;
                uVar16 = FUN_0c0b626c(unaff_s16);
                puVar26[4] = uVar16;
                uVar16 = *puVar26;
                if (uVar16 <= uVar10) {
                  FUN_0c0b6dca(unaff_s16);
                  goto LAB_0c0c2ed6;
                }
                *(uint **)(*(int *)(unaff_r7 + 0x30) + iVar15 * 4) = puVar26;
                puVar26 = puVar26 + 6;
                uVar10 = uVar16;
              }
              FUN_0c0b6dca(unaff_s16);
              FUN_0c065434(*(undefined4 *)(unaff_r7 + 0x30),*(undefined2 *)(unaff_r7 + 0x80),4,
                           &UNK_0c13e751);
              uVar16 = (uint)*(ushort *)(unaff_r7 + 0x80);
              uVar30 = *(uint *)(unaff_r7 + 0x7c);
              uVar21 = *(uint *)(unaff_r7 + 0x84);
              uVar10 = uVar16 * 0x14 + 0x2c;
              uVar27 = uVar16 * 0x10 + 0xc;
              for (iVar15 = 0; iVar15 < (int)uVar16; iVar15 = iVar15 + 1) {
                iVar20 = *(int *)(*(int *)(unaff_r7 + 0x30) + iVar15 * 4);
                if ((((*(uint *)(iVar20 + 4) != uVar10) ||
                     (uVar5 = *(uint *)(iVar20 + 8), uVar30 < uVar5)) || (uVar30 - uVar5 < uVar10))
                   || (((uVar6 = *(uint *)(iVar20 + 0xc), uVar21 < uVar6 ||
                        (uVar21 - uVar6 < uVar27)) || (uVar6 < uVar5)))) goto LAB_0c0c2ed6;
                *(uint *)(iVar20 + 0x14) = uVar27;
                uVar10 = uVar10 + (uVar5 + 3 & 0xfffffffc);
                uVar27 = uVar27 + (uVar6 + 3 & 0xfffffffc);
              }
              if ((((*(uint *)(unaff_r7 + 0x8c) == 0) ||
                   ((uVar10 == *(uint *)(unaff_r7 + 0x8c) &&
                    (uVar10 = *(int *)(unaff_r7 + 0x90) + uVar10, uVar10 <= uVar30)))) &&
                  ((uVar5 = *(uint *)(unaff_r7 + 0x98), uVar5 == 0 ||
                   ((uVar5 == (uVar10 + 3 & 0xfffffffc) &&
                    (uVar10 = uVar5 + *(int *)(unaff_r7 + 0x9c), uVar10 <= uVar30)))))) &&
                 ((uVar21 == uVar27 && (uVar30 == uVar10)))) {
                iVar15 = FUN_0c0b6396(iVar19,1,uVar16 * 0x10 + 0xc);
                *(int *)(unaff_r7 + 0x3c) = iVar15;
                *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x5c);
                if (*(int *)(unaff_r7 + 0x5c) == 0) {
                  *(int *)(unaff_r7 + 0x38) = iVar15 + 0x1c;
LAB_0c0c2e2c:
                  if (*(int *)(unaff_r7 + 0x20) < (int)(uint)*(ushort *)(unaff_r7 + 0x80)) {
                    iVar15 = *(int *)(unaff_r7 + 0x38);
                    *(undefined1 *)(iVar15 + -0x10) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 3)
                    ;
                    *(char *)(iVar15 + -0xf) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 2);
                    *(char *)(iVar15 + -0xe) = (char)((uint)**(undefined4 **)(unaff_r7 + 0x40) >> 8)
                    ;
                    *(char *)(iVar15 + -0xd) = (char)**(undefined4 **)(unaff_r7 + 0x40);
                    *(undefined1 *)(iVar15 + -0xc) =
                         *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x13);
                    *(char *)(iVar15 + -0xb) =
                         (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x12);
                    *(char *)(iVar15 + -10) =
                         (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10) >> 8);
                    *(char *)(iVar15 + -9) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10)
                    ;
                    *(undefined1 *)(iVar15 + -8) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x17)
                    ;
                    *(char *)(iVar15 + -7) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x16)
                    ;
                    *(char *)(iVar15 + -6) =
                         (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14) >> 8);
                    *(char *)(iVar15 + -5) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14)
                    ;
                    *(undefined1 *)(iVar15 + -4) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0xf);
                    *(char *)(iVar15 + -3) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0xe);
                    *(char *)(iVar15 + -2) =
                         (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc) >> 8);
                    *(char *)(iVar15 + -1) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                    iVar15 = FUN_0c0b61a8(unaff_s16,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 4));
                    *(int *)(unaff_r7 + 0x5c) = iVar15;
                    if (iVar15 == 0) {
                      iVar15 = FUN_0c0b6cf8(unaff_s16,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 8)
                                           );
                      *(int *)(unaff_r7 + 0x5c) = iVar15;
                      if (iVar15 == 0) {
                        iVar20 = *(int *)(*(int *)(unaff_r7 + 0x40) + 8);
                        *(undefined4 *)(unaff_r7 + 0x1c) =
                             *(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                        iVar15 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                                 *(int *)(unaff_r7 + 0x3c);
                        if (iVar20 != *(int *)(unaff_r7 + 0x1c)) {
                          if ((iVar19 != 0) && (iVar15 != 0)) {
                            *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_s16 + 0x20);
                            *(int *)(unaff_r7 + 0xa4) = iVar20;
                            *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x1c);
                            *(int *)(unaff_r7 + 0xac) = iVar15;
                            *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c148dd3;
                            *(int *)(unaff_r7 + 200) = iVar19;
                            *(undefined **)(unaff_r7 + 0xc4) = &UNK_0c148931;
                            *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                            iVar15 = FUN_0c0c8dd2(iVar19,1,0x18);
                            *(int *)(unaff_r7 + 0xbc) = iVar15;
                            if (iVar15 == 0) goto LAB_0c0c310c;
                            *(undefined4 *)(iVar15 + 0x14) = 0;
                            *(undefined4 *)(iVar15 + 0xc) = 0;
                            *(undefined4 *)(iVar15 + 0x10) = 0xf;
                            puVar4 = (undefined1 *)FUN_0c0c8dd2(iVar19,1,0x40);
                            if (puVar4 == (undefined1 *)0x0) {
LAB_0c0c3100:
                              *(undefined4 *)(iVar15 + 0x14) = 0;
                              FUN_0c0ccd06(unaff_r7 + 0xa0);
                              goto LAB_0c0c310c;
                            }
                            iVar20 = FUN_0c0c8dd2(iVar19,8,0x5a0);
                            *(int *)(puVar4 + 0x24) = iVar20;
                            if (iVar20 == 0) {
LAB_0c0c30f6:
                              FUN_0c0c8930(iVar19,puVar4);
                              goto LAB_0c0c3100;
                            }
                            iVar20 = FUN_0c0c8dd2(iVar19,1,0x8000);
                            *(int *)(puVar4 + 0x28) = iVar20;
                            if (iVar20 == 0) {
                              FUN_0c0c8930(iVar19,*(undefined4 *)(puVar4 + 0x24));
                              goto LAB_0c0c30f6;
                            }
                            *(undefined **)(puVar4 + 0x38) = &UNK_0c147f43;
                            *(int *)(puVar4 + 0x2c) = iVar20 + 0x8000;
                            *puVar4 = 0;
                            FUN_0c0cccbc(puVar4,unaff_r7 + 0xa0,0);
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
                              FUN_0c0cccbc(*(undefined4 *)(puVar4 + 0x14),unaff_r7 + 0xa0,0);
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
                                  puVar25 = *(undefined1 **)(pbVar22 + 0x14);
                                  pbVar22 = *(byte **)(unaff_r7 + 0xa0);
                                  puVar28 = *(undefined1 **)(puVar25 + 0x30);
                                  puVar4 = *(undefined1 **)(puVar25 + 0x34);
                                  if (puVar28 <= puVar4) {
                                    iVar20 = *(int *)(puVar25 + 0x2c);
                                  }
                                  else {
                                    iVar20 = (int)puVar28 - (int)puVar4;
                                  }
                                  *(undefined4 *)(unaff_r7 + 0x48) =
                                       *(undefined4 *)(unaff_r7 + 0xa4);
                                  if (puVar28 <= puVar4) {
                                    puVar28 = (undefined1 *)(iVar20 - (int)puVar4);
                                  }
                                  else {
                                    puVar28 = (undefined1 *)(iVar20 + -1);
                                  }
                                  uVar16 = *(uint *)(puVar25 + 0x1c);
                                  uVar10 = *(uint *)(puVar25 + 0x20);
code_r0x0c0c33dc:
                                  switch(*puVar25) {
                                  case 0:
                                    for (; uVar16 < 3; uVar16 = uVar16 + 8) {
                                      if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                      iVar15 = 0;
                                      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                      uVar10 = uVar10 | (uint)*pbVar22 << (uVar16 & 0xff);
                                      pbVar22 = pbVar22 + 1;
                                    }
                                    uVar21 = (uVar10 << 0x1d) >> 0x1e;
                                    *(uint *)(puVar25 + 0x18) = uVar10 & 1;
                                    if (uVar21 != 2) {
                                      if (uVar21 != 3) {
                                        if (uVar21 == 1) {
                                          puVar29 = (undefined1 *)
                                                    (**(code **)(unaff_r7 + 0xc0))
                                                              (*(undefined4 *)(unaff_r7 + 200),1,
                                                               0x1c);
                                          if (puVar29 != (undefined1 *)0x0) {
                                            *puVar29 = 0;
                                            *(undefined2 *)(puVar29 + 0x10) = 0x509;
                                            *(undefined4 *)(puVar29 + 0x14) = 0x2c6375fc;
                                            *(undefined4 *)(puVar29 + 0x18) = 0x2c6374fc;
                                          }
                                          *(undefined1 **)(puVar25 + 4) = puVar29;
                                          if (puVar29 == (undefined1 *)0x0) goto code_r0x0c0c346e;
                                          uVar13 = 6;
                                          uVar10 = uVar10 >> 3;
                                          uVar16 = uVar16 - 3;
                                        }
                                        else {
                                          uVar21 = uVar16 - 3 & 7;
                                          uVar10 = (uVar10 >> 3) >> uVar21;
                                          uVar16 = (uVar16 - 3) - uVar21;
                                          uVar13 = 1;
                                        }
                                        goto code_r0x0c0c3444;
                                      }
                                      *puVar25 = 9;
                                      uVar16 = uVar16 - 3;
                                      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c62623b;
                                      *(uint *)(puVar25 + 0x20) = uVar10 >> 3;
                                      goto code_r0x0c0c34be;
                                    }
                                    uVar13 = 3;
                                    uVar10 = uVar10 >> 3;
                                    uVar16 = uVar16 - 3;
code_r0x0c0c3444:
                                    *puVar25 = uVar13;
                                    goto code_r0x0c0c33dc;
                                  case 1:
                                    for (; uVar16 < 0x20; uVar16 = uVar16 + 8) {
                                      if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                      iVar15 = 0;
                                      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                      uVar10 = uVar10 | (uint)*pbVar22 << (uVar16 & 0xff);
                                      pbVar22 = pbVar22 + 1;
                                    }
                                    uVar21 = ~uVar10 >> 0x10;
                                    if ((uVar10 & 0xffff) == ~uVar10 >> 0x10) {
                                      *(uint *)(puVar25 + 4) = uVar21;
                                      if (uVar21 == 0) {
                                        uVar13 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
                                        if (*(int *)(puVar25 + 0x18) == 0) {
                                          uVar13 = 0;
                                        }
                                      }
                                      else {
                                        uVar13 = 2;
                                      }
                                      uVar16 = 0;
                                      *puVar25 = uVar13;
                                      uVar10 = uVar16;
                                      goto code_r0x0c0c33dc;
                                    }
                                    *puVar25 = 9;
                                    uVar3 = 0x2c62624e;
                                    break;
                                  case 2:
                                    if (*(int *)(unaff_r7 + 0x48) == 0) {
                                      *(uint *)(puVar25 + 0x1c) = uVar16;
                                      *(uint *)(puVar25 + 0x20) = uVar10;
                                      uVar3 = 0;
                                      iVar20 = iVar15;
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
                                      iVar20 = FUN_0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar15);
                                      puVar4 = *(undefined1 **)(puVar25 + 0x30);
                                      puVar29 = *(undefined1 **)(puVar25 + 0x34);
                                      if (puVar29 < puVar4) {
                                        puVar28 = puVar4 + (-1 - (int)puVar29);
                                      }
                                      else {
                                        puVar28 = *(undefined1 **)(puVar25 + 0x2c) + -(int)puVar29;
                                      }
                                      if ((puVar29 == *(undefined1 **)(puVar25 + 0x2c)) &&
                                         (puVar11 = *(undefined1 **)(puVar25 + 0x28),
                                         puVar4 != puVar11)) {
                                        if (puVar11 < puVar4) {
                                          puVar28 = puVar4 + (-1 - (int)puVar11);
                                          puVar29 = puVar11;
                                        }
                                        else {
                                          puVar28 = puVar29 + -(int)puVar11;
                                          puVar29 = puVar11;
                                        }
                                      }
                                      if (puVar28 == (undefined1 *)0x0) {
                                        *(uint *)(puVar25 + 0x1c) = uVar16;
                                        *(uint *)(puVar25 + 0x20) = uVar10;
                                        *(undefined4 *)(unaff_r7 + 0xa4) =
                                             *(undefined4 *)(unaff_r7 + 0x48);
                                        iVar15 = *(int *)(unaff_r7 + 0xa0);
                                        *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                        *(byte **)(unaff_r7 + 0xa8) =
                                             pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar15);
                                        *(undefined1 **)(puVar25 + 0x34) = puVar29;
                                        goto code_r0x0c0c35f8;
                                      }
                                    }
code_r0x0c0c361a:
                                    puVar11 = *(undefined1 **)(puVar25 + 4);
                                    if (*(undefined1 **)(unaff_r7 + 0x48) <=
                                        *(undefined1 **)(puVar25 + 4)) {
                                      puVar11 = *(undefined1 **)(unaff_r7 + 0x48);
                                    }
                                    if (puVar28 <= puVar11) {
                                      puVar11 = puVar28;
                                    }
                                    func_0x0c4349f0(puVar29,pbVar22,puVar11);
                                    pbVar22 = pbVar22 + (int)puVar11;
                                    *(int *)(unaff_r7 + 0x48) =
                                         *(int *)(unaff_r7 + 0x48) - (int)puVar11;
                                    iVar15 = *(int *)(puVar25 + 4);
                                    puVar4 = puVar29 + (int)puVar11;
                                    puVar28 = puVar28 + -(int)puVar11;
                                    *(int *)(puVar25 + 4) = iVar15 - (int)puVar11;
                                    if (iVar15 - (int)puVar11 == 0) {
                                      uVar13 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
                                      if (*(int *)(puVar25 + 0x18) == 0) {
                                        uVar13 = 0;
                                      }
                                      *puVar25 = uVar13;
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
                                    *(uint *)(puVar25 + 4) = uVar10 & 0x3fff;
                                    if (((uVar10 & 0x1f) < 0x1e) &&
                                       (uVar21 = ((uVar10 & 0x3fff) << 0x16) >> 0x1b, uVar21 < 0x1e)
                                       ) {
                                      iVar20 = (**(code **)(unaff_r7 + 0xc0))
                                                         (*(undefined4 *)(unaff_r7 + 200),
                                                          (uVar10 & 0x1f) + 0x102 + uVar21,4);
                                      *(int *)(puVar25 + 0xc) = iVar20;
                                      if (iVar20 != 0) {
                                        *(undefined4 *)(puVar25 + 8) = 0;
                                        uVar10 = uVar10 >> 0xe;
                                        uVar16 = uVar16 - 0xe;
                                        *puVar25 = 4;
                                        goto code_r0x0c0c36c8;
                                      }
                                      goto code_r0x0c0c346e;
                                    }
                                    *puVar25 = 9;
                                    uVar3 = 0x2c62626b;
                                    break;
                                  case 4:
code_r0x0c0c36c8:
                                    while (uVar21 = *(uint *)(puVar25 + 8),
                                          uVar21 < (*(uint *)(puVar25 + 4) >> 10) + 4) {
                                      for (; uVar16 < 3; uVar16 = uVar16 + 8) {
                                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                        iVar15 = 0;
                                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                        uVar10 = uVar10 | (uint)*pbVar22 << (uVar16 & 0xff);
                                        pbVar22 = pbVar22 + 1;
                                      }
                                      iVar20 = *(int *)(uVar21 * 4 + 0x2c6372c8);
                                      *(uint *)(puVar25 + 8) = uVar21 + 1;
                                      *(uint *)(*(int *)(puVar25 + 0xc) + iVar20 * 4) = uVar10 & 7;
                                      uVar10 = uVar10 >> 3;
                                      uVar16 = uVar16 - 3;
                                    }
                                    while( true ) {
                                      uVar21 = *(uint *)(puVar25 + 8);
                                      *(undefined4 *)(unaff_r7 + 0x14) =
                                           *(undefined4 *)(puVar25 + 0xc);
                                      if (0x12 < uVar21) break;
                                      *(uint *)(puVar25 + 8) = uVar21 + 1;
                                      *(undefined4 *)
                                       (*(int *)(unaff_r7 + 0x14) +
                                       *(int *)(uVar21 * 4 + 0x2c6372c8) * 4) = 0;
                                    }
                                    *(undefined4 *)(puVar25 + 0x10) = 7;
                                    *(undefined1 **)(unaff_r7 + 0x10) = puVar25 + 0x14;
                                    *(undefined4 *)(unaff_r7 + 0xc) =
                                         *(undefined4 *)(puVar25 + 0x24);
                                    *(undefined4 *)(unaff_r7 + 0x70) = 0;
                                    uVar3 = *(undefined4 *)(unaff_r7 + 200);
                                    unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar3);
                                    iVar20 = (**(code **)(unaff_r7 + 0xc0))(uVar3,0x13,4);
                                    *(int *)(unaff_r7 + 0x28) = iVar20;
                                    if (iVar20 == 0) goto code_r0x0c0c3762;
                                    iVar20 = FUN_0c0cc8bc(*(undefined4 *)(unaff_r7 + 0x14),0x13);
                                    if (iVar20 == -3) {
                                      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fb3;
                                    }
                                    else if ((iVar20 == -5) || (*(int *)(puVar25 + 0x10) == 0)) {
                                      iVar20 = -3;
                                      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fdb;
                                    }
                                    uVar7 = *(undefined4 *)(unaff_r7 + 0x28);
                                    *(code **)(unaff_r7 + 0x28) = *(code **)(unaff_r7 + 0xc4);
                                    (**(code **)(unaff_r7 + 0xc4))(uVar3,uVar7);
                                    pcVar23 = *(code **)(unaff_r7 + 0x28);
                                    if (iVar20 == 0) {
                                      *(undefined4 *)(puVar25 + 8) = 0;
                                      *puVar25 = 5;
                                      goto code_r0x0c0c380e;
                                    }
                                    if (iVar20 != -3) goto code_r0x0c0c3766;
                                    uVar7 = *(undefined4 *)(puVar25 + 0xc);
code_r0x0c0c37ea:
                                    (*pcVar23)(uVar3,uVar7);
                                    *puVar25 = 9;
                                    goto code_r0x0c0c3766;
                                  case 5:
code_r0x0c0c380e:
                                    while( true ) {
                                      uVar21 = *(uint *)(puVar25 + 8);
                                      uVar27 = *(uint *)(puVar25 + 4) & 0x1f;
                                      *(uint *)(unaff_r7 + 0x10) =
                                           (*(uint *)(puVar25 + 4) << 0x16) >> 0x1b;
                                      uVar30 = uVar27 + 0x102 + *(int *)(unaff_r7 + 0x10);
                                      if (uVar30 <= uVar21) break;
                                      uVar27 = *(uint *)(puVar25 + 0x10);
                                      for (; uVar16 < uVar27; uVar16 = uVar16 + 8) {
                                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                        iVar15 = 0;
                                        uVar10 = uVar10 | (uint)*pbVar22 << (uVar16 & 0xff);
                                        pbVar22 = pbVar22 + 1;
                                      }
                                      iVar20 = *(int *)(puVar25 + 0x14) +
                                               (uVar10 & *(uint *)(uVar27 * 4 + 0x2c63860c)) * 8;
                                      uVar27 = *(uint *)(iVar20 + 4);
                                      uVar5 = (uint)*(byte *)(iVar20 + 1);
                                      if (uVar27 < 0x10) {
                                        uVar10 = uVar10 >> uVar5;
                                        uVar16 = uVar16 - uVar5;
                                        *(uint *)(puVar25 + 8) = uVar21 + 1;
                                        *(uint *)(*(int *)(puVar25 + 0xc) + uVar21 * 4) = uVar27;
                                      }
                                      else {
                                        if (uVar27 == 0x12) {
                                          uVar3 = 0xb;
                                          uVar6 = 7;
                                        }
                                        else {
                                          uVar3 = 3;
                                          uVar6 = uVar27 - 0xe;
                                        }
                                        *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
                                        *(uint *)(unaff_r7 + 0x28) = uVar6 + uVar5;
                                        for (; uVar16 < *(uint *)(unaff_r7 + 0x28);
                                            uVar16 = uVar16 + 8) {
                                          if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                          bVar14 = *pbVar22;
                                          iVar15 = 0;
                                          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1
                                          ;
                                          uVar10 = uVar10 | (uint)bVar14 << (uVar16 & 0xff);
                                          pbVar22 = pbVar22 + 1;
                                        }
                                        uVar16 = uVar16 - *(uint *)(unaff_r7 + 0x28);
                                        uVar5 = uVar10 >> uVar5;
                                        uVar10 = uVar5 >> (uVar6 & 0xff);
                                        uVar5 = (uVar5 & *(uint *)(uVar6 * 4 + 0x2c63860c)) +
                                                *(int *)(unaff_r7 + 0x14) + uVar21;
                                        if (uVar30 < uVar5) {
code_r0x0c0c3980:
                                          (**(code **)(unaff_r7 + 0xc4))
                                                    (*(undefined4 *)(unaff_r7 + 200));
                                          *puVar25 = 9;
                                          uVar3 = 0x2c6262a8;
                                          goto code_r0x0c0c351e;
                                        }
                                        if (uVar27 == 0x10) {
                                          if (uVar21 == 0) goto code_r0x0c0c3980;
                                          uVar3 = *(undefined4 *)
                                                   (*(int *)(puVar25 + 0xc) +
                                                   (uVar21 + 0x3fffffff) * 4);
                                        }
                                        else {
                                          uVar3 = 0;
                                        }
                                        do {
                                          *(undefined4 *)(*(int *)(puVar25 + 0xc) + uVar21 * 4) =
                                               uVar3;
                                          uVar21 = uVar21 + 1;
                                        } while (uVar5 != uVar21);
                                        *(uint *)(puVar25 + 8) = uVar5;
                                      }
                                    }
                                    *(uint *)(unaff_r7 + 0x14) = uVar27 + 0x101;
                                    *(undefined4 *)(puVar25 + 0x14) = 0;
                                    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(puVar25 + 0xc)
                                    ;
                                    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(puVar25 + 0x24);
                                    *(undefined4 *)(unaff_r7 + 0x70) = 0;
                                    *(undefined4 *)(unaff_r7 + 0x60) = 9;
                                    *(undefined4 *)(unaff_r7 + 100) = 6;
                                    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0xc0)
                                    ;
                                    uVar3 = *(undefined4 *)(unaff_r7 + 200);
                                    unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar3);
                                    iVar20 = (**(code **)(unaff_r7 + 4))(uVar3,0x120,4);
                                    *(int *)(unaff_r7 + 0x28) = iVar20;
                                    if (iVar20 == 0) {
code_r0x0c0c3762:
                                      iVar20 = -4;
code_r0x0c0c3766:
                                      *(uint *)(puVar25 + 0x1c) = uVar16;
                                      *(uint *)(puVar25 + 0x20) = uVar10;
                                      *(undefined4 *)(unaff_r7 + 0xa4) =
                                           *(undefined4 *)(unaff_r7 + 0x48);
                                      iVar15 = *(int *)(unaff_r7 + 0xa0);
                                      *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                      *(byte **)(unaff_r7 + 0xa8) =
                                           pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar15);
                                      *(undefined1 **)(puVar25 + 0x34) = puVar4;
                                    }
                                    else {
                                      iVar20 = FUN_0c0cc8bc(*(undefined4 *)(unaff_r7 + 0xc),
                                                            *(undefined4 *)(unaff_r7 + 0x14),0x101,
                                                            0x2c637404);
                                      if (iVar20 == 0) {
                                        if (*(int *)(unaff_r7 + 0x60) == 0) {
code_r0x0c0c3a26:
                                          uVar7 = 0x2c637022;
code_r0x0c0c3a28:
                                          iVar20 = -3;
                                          *(undefined4 *)(unaff_r7 + 0xb8) = uVar7;
                                          goto code_r0x0c0c3a02;
                                        }
                                        iVar20 = FUN_0c0cc8bc(*(int *)(unaff_r7 + 0xc) +
                                                              *(int *)(unaff_r7 + 0x14) * 4,
                                                              *(int *)(unaff_r7 + 0x10) + 1,0,
                                                              0x2c63738c);
                                        if (iVar20 != 0) {
                                          if (iVar20 == -3) {
                                            uVar7 = 0x2c637041;
                                            goto code_r0x0c0c39fe;
                                          }
                                          if (iVar20 != -5) {
                                            if (iVar20 == -4) goto code_r0x0c0c3a02;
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
                                        if (iVar20 == -3) {
                                          uVar7 = 0x2c636fff;
code_r0x0c0c39fe:
                                          *(undefined4 *)(unaff_r7 + 0xb8) = uVar7;
                                        }
                                        else if (iVar20 != -4) goto code_r0x0c0c3a26;
code_r0x0c0c3a02:
                                        (**(code **)(unaff_r7 + 0xc4))
                                                  (uVar3,*(undefined4 *)(unaff_r7 + 0x28));
                                        if (iVar20 != 0) {
                                          if (iVar20 == -3) {
                                            uVar7 = *(undefined4 *)(puVar25 + 0xc);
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
                                      puVar28 = (undefined1 *)
                                                (**(code **)(unaff_r7 + 4))(uVar3,1,0x1c);
                                      if (puVar28 != (undefined1 *)0x0) {
                                        uVar7 = *(undefined4 *)(unaff_r7 + 0x28);
                                        *puVar28 = (char)iVar20;
                                        puVar28[0x10] = (char)uVar7;
                                        puVar28[0x11] = (char)*(undefined4 *)(unaff_r7 + 0x14);
                                        *(undefined4 *)(puVar28 + 0x14) =
                                             *(undefined4 *)(unaff_r7 + 0x10);
                                        *(undefined4 *)(puVar28 + 0x18) =
                                             *(undefined4 *)(unaff_r7 + 0xc);
                                        *(undefined1 **)(puVar25 + 4) = puVar28;
                                        (**(code **)(unaff_r7 + 0xc4))
                                                  (uVar3,*(undefined4 *)(puVar25 + 0xc));
                                        *puVar25 = 6;
code_r0x0c0c3a9c:
                                        *(uint *)(puVar25 + 0x1c) = uVar16;
                                        *(uint *)(puVar25 + 0x20) = uVar10;
                                        *(undefined4 *)(unaff_r7 + 0xa4) =
                                             *(undefined4 *)(unaff_r7 + 0x48);
                                        iVar20 = *(int *)(unaff_r7 + 0xa0);
                                        *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                        *(byte **)(unaff_r7 + 0xa8) =
                                             pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
                                        puVar28 = *(undefined1 **)(puVar25 + 0x30);
                                        puVar29 = *(undefined1 **)(puVar25 + 4);
                                        if (puVar28 <= puVar4) {
                                          iVar20 = *(int *)(puVar25 + 0x2c);
                                        }
                                        else {
                                          iVar20 = (int)puVar28 - (int)puVar4;
                                        }
                                        *(undefined1 **)(puVar25 + 0x34) = puVar4;
                                        if (puVar28 <= puVar4) {
                                          puVar28 = (undefined1 *)(iVar20 - (int)puVar4);
                                        }
                                        else {
                                          puVar28 = (undefined1 *)(iVar20 + -1);
                                        }
                                        do {
                                          switch(*puVar29) {
                                          case 0:
                                            *(uint *)(puVar29 + 0xc) = (uint)(byte)puVar29[0x10];
                                            *(undefined4 *)(puVar29 + 8) =
                                                 *(undefined4 *)(puVar29 + 0x14);
                                            *puVar29 = 1;
                                          case 1:
                                            uVar21 = *(uint *)(puVar29 + 0xc);
                                            for (; uVar16 < uVar21; uVar16 = uVar16 + 8) {
                                              if (*(int *)(unaff_r7 + 0x48) == 0)
                                              goto code_r0x0c0c3d62;
                                              *(int *)(unaff_r7 + 0x48) =
                                                   *(int *)(unaff_r7 + 0x48) + -1;
                                              iVar15 = 0;
                                              uVar10 = uVar10 | (uint)*pbVar22 << (uVar16 & 0xff);
                                              pbVar22 = pbVar22 + 1;
                                            }
                                            uVar21 = uVar10 & *(uint *)(uVar21 * 4 + 0x2c63860c);
                                            iVar20 = *(int *)(puVar29 + 8) + uVar21 * 8;
                                            uVar21 = (uint)*(byte *)(*(int *)(puVar29 + 8) +
                                                                    uVar21 * 8);
                                            uVar10 = uVar10 >> (uint)*(byte *)(iVar20 + 1);
                                            uVar16 = uVar16 - *(byte *)(iVar20 + 1);
                                            if (uVar21 == 0) {
                                              *(undefined4 *)(puVar29 + 8) =
                                                   *(undefined4 *)(iVar20 + 4);
                                              iVar20 = 6;
                                            }
                                            else if ((int)(uVar21 << 0x1b) < 0) {
                                              *(uint *)(puVar29 + 8) = uVar21 & 0xf;
                                              *(undefined4 *)(puVar29 + 4) =
                                                   *(undefined4 *)(iVar20 + 4);
                                              iVar20 = 2;
                                            }
                                            else {
                                              if (-1 < (int)(uVar21 << 0x19)) {
                                                *(uint *)(puVar29 + 0xc) = uVar21;
                                                iVar20 = iVar20 + *(int *)(iVar20 + 4) * 8;
code_r0x0c0c3b72:
                                                *(int *)(puVar29 + 8) = iVar20;
                                                break;
                                              }
                                              if (-1 < (int)(uVar21 << 0x1a)) {
                                                *puVar29 = 9;
                                                uVar3 = 0x2c62634d;
code_r0x0c0c3b84:
                                                *(undefined4 *)(unaff_r7 + 0xb8) = uVar3;
code_r0x0c0c3b88:
                                                *(uint *)(puVar25 + 0x1c) = uVar16;
                                                *(uint *)(puVar25 + 0x20) = uVar10;
                                                *(undefined4 *)(unaff_r7 + 0xa4) =
                                                     *(undefined4 *)(unaff_r7 + 0x48);
                                                iVar15 = *(int *)(unaff_r7 + 0xa0);
                                                *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                                *(byte **)(unaff_r7 + 0xa8) =
                                                     pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar15);
                                                iVar15 = -3;
                                                *(undefined1 **)(puVar25 + 0x34) = puVar4;
                                                goto code_r0x0c0c3d88;
                                              }
                                              iVar20 = 7;
                                            }
code_r0x0c0c3b32:
                                            *puVar29 = (char)iVar20;
                                            break;
                                          case 2:
                                            uVar21 = *(uint *)(puVar29 + 8);
                                            for (; uVar16 < uVar21; uVar16 = uVar16 + 8) {
                                              if (*(int *)(unaff_r7 + 0x48) == 0)
                                              goto code_r0x0c0c3d62;
                                              *(int *)(unaff_r7 + 0x48) =
                                                   *(int *)(unaff_r7 + 0x48) + -1;
                                              iVar15 = 0;
                                              uVar10 = uVar10 | (uint)*pbVar22 << (uVar16 & 0xff);
                                              pbVar22 = pbVar22 + 1;
                                            }
                                            uVar16 = uVar16 - uVar21;
                                            uVar27 = uVar10 & *(uint *)(uVar21 * 4 + 0x2c63860c);
                                            uVar10 = uVar10 >> (uVar21 & 0xff);
                                            *(uint *)(puVar29 + 0xc) = (uint)(byte)puVar29[0x11];
                                            *(undefined4 *)(puVar29 + 8) =
                                                 *(undefined4 *)(puVar29 + 0x18);
                                            *(uint *)(puVar29 + 4) = *(int *)(puVar29 + 4) + uVar27;
                                            *puVar29 = 3;
                                          case 3:
                                            uVar21 = *(uint *)(puVar29 + 0xc);
                                            for (; uVar16 < uVar21; uVar16 = uVar16 + 8) {
                                              if (*(int *)(unaff_r7 + 0x48) == 0)
                                              goto code_r0x0c0c3d62;
                                              *(int *)(unaff_r7 + 0x48) =
                                                   *(int *)(unaff_r7 + 0x48) + -1;
                                              iVar15 = 0;
                                              uVar10 = uVar10 | (uint)*pbVar22 << (uVar16 & 0xff);
                                              pbVar22 = pbVar22 + 1;
                                            }
                                            uVar21 = uVar10 & *(uint *)(uVar21 * 4 + 0x2c63860c);
                                            iVar20 = *(int *)(puVar29 + 8) + uVar21 * 8;
                                            uVar21 = (uint)*(byte *)(*(int *)(puVar29 + 8) +
                                                                    uVar21 * 8);
                                            uVar10 = uVar10 >> (uint)*(byte *)(iVar20 + 1);
                                            uVar16 = uVar16 - *(byte *)(iVar20 + 1);
                                            if (-1 < (int)(uVar21 << 0x1b)) {
                                              if (-1 < (int)(uVar21 << 0x19)) {
                                                *(uint *)(puVar29 + 0xc) = uVar21;
                                                iVar20 = iVar20 + *(int *)(iVar20 + 4) * 8;
                                                goto code_r0x0c0c3b72;
                                              }
                                              *puVar29 = 9;
                                              uVar3 = 0x2c626337;
                                              goto code_r0x0c0c3b84;
                                            }
                                            *(uint *)(puVar29 + 8) = uVar21 & 0xf;
                                            *(undefined4 *)(puVar29 + 0xc) =
                                                 *(undefined4 *)(iVar20 + 4);
                                            iVar20 = 4;
                                            goto code_r0x0c0c3b32;
                                          case 4:
                                            uVar21 = *(uint *)(puVar29 + 8);
                                            for (; uVar16 < uVar21; uVar16 = uVar16 + 8) {
                                              if (*(int *)(unaff_r7 + 0x48) == 0)
                                              goto code_r0x0c0c3d62;
                                              *(int *)(unaff_r7 + 0x48) =
                                                   *(int *)(unaff_r7 + 0x48) + -1;
                                              iVar15 = 0;
                                              uVar10 = uVar10 | (uint)*pbVar22 << (uVar16 & 0xff);
                                              pbVar22 = pbVar22 + 1;
                                            }
                                            uVar16 = uVar16 - uVar21;
                                            uVar27 = uVar10 & *(uint *)(_lv_gpu_decoder_info +
                                                                       uVar21 * 4);
                                            uVar10 = uVar10 >> (uVar21 & 0xff);
                                            *puVar29 = 5;
                                            *(uint *)(puVar29 + 0xc) =
                                                 *(int *)(puVar29 + 0xc) + uVar27;
                                          case 5:
                                            uVar21 = *(uint *)(puVar25 + 0x28);
                                            *(int *)(unaff_r7 + 0x28) =
                                                 (int)puVar4 - *(int *)(puVar29 + 0xc);
                                            while (puVar11 = puVar4,
                                                  *(uint *)(unaff_r7 + 0x28) < uVar21) {
                                              *(uint *)(unaff_r7 + 0x28) =
                                                   *(int *)(unaff_r7 + 0x28) +
                                                   (*(int *)(puVar25 + 0x2c) - uVar21);
                                            }
                                            while (iVar20 = *(int *)(puVar29 + 4), puVar4 = puVar11,
                                                  iVar20 != 0) {
                                              if (puVar28 == (undefined1 *)0x0) {
                                                if (*(undefined1 **)(puVar25 + 0x2c) == puVar11) {
                                                  puVar28 = *(undefined1 **)(puVar25 + 0x30);
                                                  puVar4 = *(undefined1 **)(puVar25 + 0x28);
                                                  if (puVar28 != puVar4) {
                                                    if (puVar4 < puVar28) {
                                                      puVar28 = puVar28 + (-1 - (int)puVar4);
                                                    }
                                                    else {
                                                      puVar28 = puVar11 + -(int)puVar4;
                                                    }
                                                    puVar11 = puVar4;
                                                    if (puVar28 != (undefined1 *)0x0)
                                                    goto code_r0x0c0c3da8;
                                                  }
                                                }
                                                *(undefined1 **)(puVar25 + 0x34) = puVar11;
                                                iVar15 = FUN_0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar15
                                                                     );
                                                puVar11 = *(undefined1 **)(puVar25 + 0x30);
                                                puVar4 = *(undefined1 **)(puVar25 + 0x34);
                                                if (puVar4 < puVar11) {
                                                  puVar28 = puVar11 + (-1 - (int)puVar4);
                                                }
                                                else {
                                                  puVar28 = *(undefined1 **)(puVar25 + 0x2c) +
                                                            -(int)puVar4;
                                                }
                                                if ((puVar4 == *(undefined1 **)(puVar25 + 0x2c)) &&
                                                   (puVar24 = *(undefined1 **)(puVar25 + 0x28),
                                                   puVar11 != puVar24)) {
                                                  if (puVar24 < puVar11) {
                                                    puVar28 = puVar11 + (-1 - (int)puVar24);
                                                    puVar4 = puVar24;
                                                  }
                                                  else {
                                                    puVar28 = puVar4 + -(int)puVar24;
                                                    puVar4 = puVar24;
                                                  }
                                                }
                                                if (puVar28 == (undefined1 *)0x0)
                                                goto code_r0x0c0c3d22;
                                              }
code_r0x0c0c3da8:
                                              iVar15 = 0;
                                              puVar24 = *(undefined1 **)(unaff_r7 + 0x28) + 1;
                                              puVar28 = puVar28 + -1;
                                              puVar11 = puVar4 + 1;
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
                                              puVar11 = puVar4;
                                              if (puVar4 == puVar24) {
                                                puVar28 = *(undefined1 **)(puVar25 + 0x30);
                                                puVar4 = *(undefined1 **)(puVar25 + 0x28);
                                                puVar11 = puVar24;
                                                if (puVar28 != puVar4) {
                                                  if (puVar4 < puVar28) {
                                                    puVar28 = puVar28 + (-1 - (int)puVar4);
                                                  }
                                                  else {
                                                    puVar28 = puVar24 + -(int)puVar4;
                                                  }
                                                  puVar11 = puVar4;
                                                  if (puVar28 != (undefined1 *)0x0)
                                                  goto code_r0x0c0c3e38;
                                                }
                                              }
                                              *(undefined1 **)(puVar25 + 0x34) = puVar11;
                                              iVar15 = FUN_0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar15);
                                              puVar11 = *(undefined1 **)(puVar25 + 0x30);
                                              puVar4 = *(undefined1 **)(puVar25 + 0x34);
                                              if (puVar4 < puVar11) {
                                                puVar28 = puVar11 + (-1 - (int)puVar4);
                                              }
                                              else {
                                                puVar28 = *(undefined1 **)(puVar25 + 0x2c) +
                                                          -(int)puVar4;
                                              }
                                              if ((puVar4 == *(undefined1 **)(puVar25 + 0x2c)) &&
                                                 (puVar24 = *(undefined1 **)(puVar25 + 0x28),
                                                 puVar11 != puVar24)) {
                                                if (puVar24 < puVar11) {
                                                  puVar28 = puVar11 + (-1 - (int)puVar24);
                                                  puVar4 = puVar24;
                                                }
                                                else {
                                                  puVar28 = puVar4 + -(int)puVar24;
                                                  puVar4 = puVar24;
                                                }
                                              }
                                              if (puVar28 != (undefined1 *)0x0)
                                              goto code_r0x0c0c3e38;
code_r0x0c0c3d22:
                                              *(uint *)(puVar25 + 0x1c) = uVar16;
                                              *(uint *)(puVar25 + 0x20) = uVar10;
                                              *(undefined4 *)(unaff_r7 + 0xa4) =
                                                   *(undefined4 *)(unaff_r7 + 0x48);
                                              iVar20 = *(int *)(unaff_r7 + 0xa0);
                                              *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                              *(byte **)(unaff_r7 + 0xa8) =
                                                   pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
                                              *(undefined1 **)(puVar25 + 0x34) = puVar4;
                                              goto code_r0x0c0c3d88;
                                            }
code_r0x0c0c3e38:
                                            iVar15 = 0;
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
                                            *(uint *)(puVar25 + 0x20) = uVar10;
                                            *(undefined4 *)(unaff_r7 + 0xa4) =
                                                 *(undefined4 *)(unaff_r7 + 0x48);
                                            iVar15 = *(int *)(unaff_r7 + 0xa0);
                                            *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                            *(byte **)(unaff_r7 + 0xa8) =
                                                 pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar15);
                                            iVar15 = -2;
                                            *(undefined1 **)(puVar25 + 0x34) = puVar4;
                                            goto code_r0x0c0c3d88;
                                          }
                                        } while( true );
                                      }
code_r0x0c0c346e:
                                      *(uint *)(puVar25 + 0x1c) = uVar16;
                                      *(uint *)(puVar25 + 0x20) = uVar10;
                                      *(undefined4 *)(unaff_r7 + 0xa4) =
                                           *(undefined4 *)(unaff_r7 + 0x48);
                                      iVar15 = *(int *)(unaff_r7 + 0xa0);
                                      *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                      *(byte **)(unaff_r7 + 0xa8) =
                                           pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar15);
                                      iVar20 = -4;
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
                                    *(uint *)(puVar25 + 0x20) = uVar10;
                                    *(undefined4 *)(unaff_r7 + 0xa4) =
                                         *(undefined4 *)(unaff_r7 + 0x48);
                                    iVar15 = *(int *)(unaff_r7 + 0xa0);
                                    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                    *(byte **)(unaff_r7 + 0xa8) =
                                         pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar15);
                                    iVar20 = -2;
                                    *(undefined1 **)(puVar25 + 0x34) = puVar4;
                                    goto code_r0x0c0c35f8;
                                  }
code_r0x0c0c351e:
                                  *(undefined4 *)(unaff_r7 + 0xb8) = uVar3;
code_r0x0c0c3522:
                                  *(uint *)(puVar25 + 0x20) = uVar10;
code_r0x0c0c34be:
                                  uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
                                  *(uint *)(puVar25 + 0x1c) = uVar16;
                                  *(undefined4 *)(unaff_r7 + 0xa4) = uVar3;
                                  iVar15 = *(int *)(unaff_r7 + 0xa0);
                                  *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                  *(byte **)(unaff_r7 + 0xa8) =
                                       pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar15);
                                  iVar20 = -3;
                                  *(undefined1 **)(puVar25 + 0x34) = puVar4;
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
                                  iVar15 = -3;
                                  goto FUN_0c0c31c4;
                                default:
                                  break;
                                }
                              }
                            }
                            iVar15 = -2;
                            goto FUN_0c0c31c4;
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
                    uVar3 = *(undefined4 *)(unaff_r7 + 0x84);
                    puVar17 = *(undefined4 **)(unaff_r7 + 0x34);
                    *puVar17 = *(undefined4 *)(unaff_r7 + 0x3c);
                    puVar17[1] = uVar3;
                    puVar17[5] = 0;
                    puVar17[6] = 0;
                    puVar17[2] = 0;
                    puVar17[8] = 0;
                    puVar17[7] = *(undefined4 *)(unaff_s16 + 0x1c);
                    puVar17[6] = &UNK_0c13e9a9;
                    FUN_0c0b6ac8(*(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 0x68),
                                 (uint)(*(int *)(*(int *)(unaff_r7 + 0x44) + 8) << 0x15) >> 0x1f);
                    iVar15 = *(int *)(unaff_r7 + 0x44);
                    *(undefined4 *)(iVar15 + 0x68) = *(undefined4 *)(unaff_r7 + 0x34);
                    *(uint *)(*(int *)(unaff_r7 + 0x44) + 8) = *(uint *)(iVar15 + 8) & 0xfffffbff;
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
      FUN_0c0b66ba(iVar19,*(undefined4 *)(unaff_r7 + 0x24));
      FUN_0c0b66ba(iVar19,*(undefined4 *)(unaff_r7 + 0x30));
      if (*(int *)(unaff_r7 + 0x5c) != 0) {
        FUN_0c0b66ba(iVar19,*(undefined4 *)(unaff_r7 + 0x3c));
        FUN_0c0b619a(*(undefined4 *)(unaff_r7 + 0x34));
        FUN_0c0b66ba(iVar19,*(undefined4 *)(unaff_r7 + 0x34));
      }
      param_1 = *(int *)(unaff_r7 + 0x5c);
    }
    while( true ) {
      *(int *)(unaff_r7 + 0x58) = param_1;
      if (param_1 != 0) goto LAB_0c0c4232;
      unaff_s16 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
      uVar3 = *(undefined4 *)(unaff_s16 + 8);
      iVar19 = FUN_0c0b631c(unaff_s16,unaff_r7 + 0x58);
      param_1 = *(int *)(unaff_r7 + 0x58);
      if (param_1 != 0) goto LAB_0c0c4232;
      if (iVar19 == 0x774f4646) break;
      if (iVar19 != 0x774f4632) {
        if ((((iVar19 != 0x10000) && (iVar19 != 0x74746366)) && (iVar19 != 0x4f54544f)) &&
           (((iVar19 != 0x74727565 && (iVar19 != 0x74797031)) &&
            ((iVar19 != -0x5a949d9c && ((iVar19 != -0x5a938c8c && (iVar19 != 0x20000)))))))) {
          return 2;
        }
        iVar15 = *(int *)(unaff_r7 + 0x44);
        *(undefined4 *)(iVar15 + 0x84) = 0x74746366;
        uVar7 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        if (iVar19 != 0x74746366) {
          iVar19 = *(int *)(unaff_r7 + 0x44);
          *(undefined4 *)(iVar19 + 0x88) = 0x10000;
          *(undefined4 *)(iVar19 + 0x8c) = 1;
          puVar17 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar7,4,unaff_r7 + 0x58);
          param_1 = *(int *)(unaff_r7 + 0x58);
          *(undefined4 **)(*(int *)(unaff_r7 + 0x44) + 0x90) = puVar17;
          if (param_1 != 0) goto LAB_0c0c4232;
          *puVar17 = uVar3;
          goto LAB_0c0c42ea;
        }
        param_1 = FUN_0c0b6de8(unaff_s16,0x2c638d2c,iVar15 + 0x84);
        *(int *)(unaff_r7 + 0x58) = param_1;
        if (param_1 != 0) goto LAB_0c0c4232;
        uVar10 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x8c);
        if (uVar10 == 0) {
          return 8;
        }
        if (*(uint *)(unaff_s16 + 4) >> 5 < uVar10) {
          return 10;
        }
        uVar3 = FUN_0c0b6396(uVar7,4,0);
        iVar19 = *(int *)(unaff_r7 + 0x44);
        param_1 = *(int *)(unaff_r7 + 0x58);
        *(undefined4 *)(iVar19 + 0x90) = uVar3;
        if (param_1 == 0) {
          param_1 = FUN_0c0b6cf8(unaff_s16,*(int *)(iVar19 + 0x8c) << 2);
          *(int *)(unaff_r7 + 0x58) = param_1;
          if (param_1 == 0) {
            for (; param_1 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c); param_1 = param_1 + 1) {
              iVar19 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x90);
              uVar3 = FUN_0c0b626c(unaff_s16);
              *(undefined4 *)(iVar19 + param_1 * 4) = uVar3;
            }
            FUN_0c0b6dca(unaff_s16);
LAB_0c0c42ea:
            param_1 = *(int *)(unaff_r7 + 0x58);
          }
        }
        goto LAB_0c0c4232;
      }
      param_1 = FUN_0c0b61a8(unaff_s16,uVar3);
      *(int *)(unaff_r7 + 0x58) = param_1;
      if (param_1 != 0) goto LAB_0c0c4232;
      param_1 = FUN_0c0c0eb8(unaff_s16,*(undefined4 *)(unaff_r7 + 0x44),unaff_r7 + 0x4c,
                             unaff_r7 + 0x54);
    }
    param_1 = FUN_0c0b61a8(unaff_s16,uVar3);
    *(int *)(unaff_r7 + 0x58) = param_1;
  } while (param_1 == 0);
LAB_0c0c4232:
  *(int *)(unaff_r7 + 0x74) = param_1;
  if (param_1 != 0) {
    return param_1;
  }
  uVar10 = *(uint *)(unaff_r7 + 0x4c);
  uVar16 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f) & 0xffff;
  if ((int)uVar10 < 0) {
    uVar16 = uVar16 - 1;
  }
  if ((int)uVar16 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c)) {
LAB_0c0c425e:
    iVar15 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
    iVar19 = FUN_0c0b61a8(iVar15,*(undefined4 *)
                                  (*(int *)(*(int *)(unaff_r7 + 0x44) + 0x90) + uVar16 * 4));
    *(int *)(unaff_r7 + 0x74) = iVar19;
    if (iVar19 != 0) {
      return iVar19;
    }
    iVar19 = (**(code **)(*(int *)(unaff_r7 + 0x2c) + 0x58))
                       (*(undefined4 *)(unaff_r7 + 0x44),iVar15);
    *(int *)(unaff_r7 + 0x74) = iVar19;
    if (iVar19 != 0) {
      return iVar19;
    }
    uVar3 = *(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 100);
    iVar19 = *(int *)(unaff_r7 + 0x4c);
    if (iVar19 < 0) {
      iVar19 = -iVar19;
    }
    *(int *)(unaff_r7 + 0x38) = iVar19 >> 0x10;
    iVar19 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x66766172,iVar15,unaff_r7 + 0xa0);
    if ((((iVar19 == 0) && (0x13 < *(uint *)(unaff_r7 + 0xa0))) &&
        (iVar19 = FUN_0c0b631c(iVar15,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) &&
       (iVar20 = FUN_0c0b62d2(iVar15,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) {
      iVar31 = FUN_0c0b61cc(iVar15,2);
      *(int *)(unaff_r7 + 0x74) = iVar31;
      if ((iVar31 != 0) ||
         (uVar10 = FUN_0c0b62d2(iVar15,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))
      goto LAB_0c0c42b4;
      uVar7 = FUN_0c0b62d2(iVar15,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
      if ((*(int *)(unaff_r7 + 0x74) != 0) ||
         ((uVar16 = FUN_0c0b62d2(iVar15,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0 ||
          (iVar31 = FUN_0c0b62d2(iVar15,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))))
      goto LAB_0c0c42b4;
      if ((((((iVar19 != 0x10000) || (*(int *)(unaff_r7 + 0x40) != 0x14)) || (uVar10 == 0)) ||
           ((0x3ffe < uVar10 || ((iVar31 != (uVar10 + 1) * 4 && (iVar31 != (uVar10 + 1) * 4 + 2)))))
           ) || (0x7eff < uVar16)) ||
         (*(uint *)(unaff_r7 + 0xa0) < iVar31 * uVar16 + uVar10 * 0x14 + iVar20)) goto LAB_0c0c42c0;
      *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) =
           *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) | 1;
    }
    else {
LAB_0c0c42b4:
      iVar31 = 0;
      uVar10 = 0;
      iVar20 = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
LAB_0c0c42c0:
      uVar16 = 0;
    }
    if ((*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) & 1) == 0) {
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      uVar7 = 0;
    }
    else {
      iVar19 = uVar10 << 2;
      uVar7 = lv_chart_get_point_pos_by_id(uVar3,iVar19,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x48) = uVar7;
      if (*(int *)(unaff_r7 + 0x74) == 0) {
        uVar7 = lv_chart_get_point_pos_by_id(uVar3,iVar19,unaff_r7 + 0x74);
        if (*(int *)(unaff_r7 + 0x74) == 0) {
          iVar20 = *(int *)(iVar15 + 8) + iVar20;
          *(int *)(unaff_r7 + 0x3c) = iVar20;
          iVar20 = iVar20 + -8;
          for (uVar21 = 0; uVar21 < uVar10; uVar21 = uVar21 + 1) {
            *(int *)(unaff_r7 + 0x34) = iVar20;
            uVar8 = FUN_0c0b61da(iVar15,iVar20,*(int *)(unaff_r7 + 0x48) + uVar21 * 4,4);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar8;
            iVar20 = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x40);
          }
          iVar20 = uVar10 * *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c) + -0xc;
          for (uVar10 = 0; uVar10 < uVar16; uVar10 = uVar10 + 1) {
            uVar8 = FUN_0c0b61da(iVar15,iVar20,uVar7,iVar19);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar8;
            iVar9 = FUN_0c06674e(*(undefined4 *)(unaff_r7 + 0x48),uVar7,iVar19);
            if (iVar9 == 0) goto LAB_0c0c4482;
            iVar20 = iVar20 + iVar31;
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
    FUN_0c0b66ba(uVar3,*(undefined4 *)(unaff_r7 + 0x48));
    FUN_0c0b66ba(uVar3,uVar7);
    iVar19 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x676c7966,iVar15,0);
    if (((iVar19 != 0) &&
        (iVar19 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                            (*(undefined4 *)(unaff_r7 + 0x44),0x43464632,iVar15,0), iVar19 != 0)) &&
       (iVar19 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                           (*(undefined4 *)(unaff_r7 + 0x44),0x43464620,iVar15,0), iVar19 == 0)) {
      uVar16 = 0;
    }
    iVar19 = *(int *)(unaff_r7 + 0x4c);
    if ((int)uVar16 < *(int *)(unaff_r7 + 0x38)) {
      if (-1 < iVar19) goto LAB_0c0c44dc;
      uVar16 = 0;
    }
    iVar15 = *(int *)(unaff_r7 + 0x44);
    piVar12 = *(int **)(unaff_r7 + 0x44);
    *(uint *)(iVar15 + 0xc) = uVar16 << 0x10;
    iVar15 = *(int *)(iVar15 + 0x8c);
    piVar12[1] = iVar19;
    iVar19 = *(int *)(unaff_r7 + 0x74);
    if (*(int *)(unaff_r7 + 0x54) != 0) {
      iVar15 = *(int *)(unaff_r7 + 0x54);
    }
    *piVar12 = iVar15;
  }
  else {
    if ((int)uVar10 < 0) {
      uVar16 = 0;
      goto LAB_0c0c425e;
    }
LAB_0c0c44dc:
    iVar19 = 6;
  }
  return iVar19;
code_r0x0c0c3e54:
  if (7 < uVar16) {
    uVar16 = uVar16 - 8;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
    pbVar22 = pbVar22 + -1;
  }
  *(undefined1 **)(puVar25 + 0x34) = puVar4;
  iVar15 = FUN_0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar15);
  puVar4 = *(undefined1 **)(puVar25 + 0x34);
  if (puVar4 == *(undefined1 **)(puVar25 + 0x30)) {
    *puVar29 = 8;
code_r0x0c0c3ea4:
    *(uint *)(puVar25 + 0x1c) = uVar16;
    *(uint *)(puVar25 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar15 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
    *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar15);
    iVar15 = 1;
    *(undefined1 **)(puVar25 + 0x34) = puVar4;
  }
  else {
    *(uint *)(puVar25 + 0x1c) = uVar16;
    *(uint *)(puVar25 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar20 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
    *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
  }
code_r0x0c0c3d88:
  iVar20 = FUN_0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar15);
  if (iVar20 != 1) goto code_r0x0c0c35f8;
  (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200),*(undefined4 *)(puVar25 + 4));
  puVar28 = *(undefined1 **)(puVar25 + 0x30);
  puVar4 = *(undefined1 **)(puVar25 + 0x34);
  pbVar22 = *(byte **)(unaff_r7 + 0xa0);
  uVar16 = *(uint *)(puVar25 + 0x1c);
  uVar10 = *(uint *)(puVar25 + 0x20);
  bVar32 = puVar28 <= puVar4;
  if (bVar32) {
    puVar28 = *(undefined1 **)(puVar25 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (bVar32) {
    iVar15 = -(int)puVar4;
  }
  else {
    iVar15 = -1 - (int)puVar4;
  }
  puVar28 = puVar28 + iVar15;
  if (*(int *)(puVar25 + 0x18) != 0) {
    iVar15 = 0;
    *puVar25 = 7;
    goto code_r0x0c0c3f32;
  }
  *puVar25 = 0;
code_r0x0c0c365c:
  iVar15 = 0;
  goto code_r0x0c0c33dc;
code_r0x0c0c3d62:
  *(uint *)(puVar25 + 0x1c) = uVar16;
  *(uint *)(puVar25 + 0x20) = uVar10;
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
  iVar20 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar22;
  *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
  *(undefined1 **)(puVar25 + 0x34) = puVar4;
  goto code_r0x0c0c3d88;
code_r0x0c0c3f32:
  *(undefined1 **)(puVar25 + 0x34) = puVar4;
  iVar20 = FUN_0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar15);
  puVar4 = *(undefined1 **)(puVar25 + 0x34);
  if (puVar4 == *(undefined1 **)(puVar25 + 0x30)) {
    *puVar25 = 8;
code_r0x0c0c3f78:
    *(uint *)(puVar25 + 0x1c) = uVar16;
    *(uint *)(puVar25 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar15 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
    *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar15);
    iVar20 = 1;
    *(undefined1 **)(puVar25 + 0x34) = puVar4;
  }
  else {
    *(uint *)(puVar25 + 0x1c) = uVar16;
    *(uint *)(puVar25 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar15 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
    *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar15);
  }
code_r0x0c0c35f8:
  iVar15 = FUN_0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar20);
  if (iVar15 != -3) {
    if (iVar15 == 0) {
      iVar15 = -5;
      goto FUN_0c0c31c4;
    }
    if (iVar15 != 1) goto FUN_0c0c31c4;
    FUN_0c0cccbc(*(undefined4 *)(*(int *)(unaff_r7 + 0xbc) + 0x14),unaff_r7 + 0xa0,
                 *(int *)(unaff_r7 + 0xbc) + 4);
    pbVar22 = *(byte **)(unaff_r7 + 0xbc);
    if (*(int *)(pbVar22 + 0xc) != 0) {
      bVar14 = 0xc;
      goto code_r0x0c0c32a0;
    }
    iVar15 = -5;
    *pbVar22 = 8;
code_r0x0c0c4000:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    iVar15 = -5;
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    pbVar22 = *(byte **)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar22 + 1;
    puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
    *(uint *)(puVar4 + 8) = (uint)*pbVar22 << 0x18;
    *puVar4 = 9;
code_r0x0c0c4036:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar22 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar22 + 1;
    puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
    iVar15 = -5;
    *(uint *)(puVar4 + 8) = *(int *)(puVar4 + 8) + (uint)*pbVar22 * 0x10000;
    *puVar4 = 10;
FUN_0c0c4070:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar22 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar22 + 1;
    puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
    iVar15 = -5;
    *(uint *)(puVar4 + 8) = *(int *)(puVar4 + 8) + (uint)*pbVar22 * 0x100;
    *puVar4 = 0xb;
code_r0x0c0c40aa:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar18 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
    pbVar22 = *(byte **)(unaff_r7 + 0xbc);
    iVar15 = (uint)*pbVar18 + *(int *)(pbVar22 + 8);
    *(int *)(pbVar22 + 8) = iVar15;
    if (iVar15 != *(int *)(pbVar22 + 4)) {
      *pbVar22 = 0xd;
      uVar3 = 0x2c626369;
      goto code_r0x0c0c323a;
    }
    *pbVar22 = 0xc;
code_r0x0c0c40ee:
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xb4);
    iVar15 = FUN_0c0ccd06(unaff_r7 + 0xa0);
    goto code_r0x0c0c31cc;
  }
  puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
  *puVar4 = 0xd;
  *(undefined4 *)(puVar4 + 4) = 0;
  goto code_r0x0c0c3192;
code_r0x0c0c39aa:
  *(uint *)(puVar25 + 0x1c) = uVar16;
  *(uint *)(puVar25 + 0x20) = uVar10;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
  iVar20 = iVar15;
code_r0x0c0c354a:
  *(undefined4 *)(unaff_r7 + 0xa4) = uVar3;
  iVar15 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar22;
  *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar15);
  *(undefined1 **)(puVar25 + 0x34) = puVar4;
  goto code_r0x0c0c35f8;
code_r0x0c0c3206:
  if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
  *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
  *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
  pbVar18 = *(byte **)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
  bVar14 = *pbVar18;
  *(uint *)(pbVar22 + 4) = (uint)bVar14;
  if ((bVar14 & 0xf) == 8) {
    if (*(uint *)(pbVar22 + 0x10) < (bVar14 >> 4) + 8) {
      *pbVar22 = 0xd;
      uVar3 = 0x2c6261fa;
    }
    else {
      iVar15 = -5;
      *pbVar22 = 1;
code_r0x0c0c325e:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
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
      uVar3 = 0x2c6261c8;
    }
  }
  else {
    *pbVar22 = 0xd;
    uVar3 = 0x2c6261df;
  }
code_r0x0c0c323a:
  *(undefined4 *)(unaff_r7 + 0xb8) = uVar3;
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
          iVar20 = (uint)*pbVar18 + *(int *)(pbVar22 + 8);
          *(int *)(pbVar22 + 8) = iVar20;
          *(int *)(unaff_r7 + 0xd0) = iVar20;
          *pbVar22 = 6;
        }
      }
    }
  }
FUN_0c0c31c4:
  FUN_0c0ccd06(unaff_r7 + 0xa0);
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
      FUN_0c0b6dca(unaff_s16);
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
  FUN_0c0b6dca(unaff_s16);
  goto LAB_0c0c2eda;
}


