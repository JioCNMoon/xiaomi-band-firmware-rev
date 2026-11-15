//  @ 0xc0c40ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0c40ec(undefined4 param_1,undefined4 param_2,byte param_3,byte *param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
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
  code *pcVar21;
  undefined1 *puVar22;
  undefined4 uVar23;
  undefined1 *puVar24;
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
  
code_r0x0c0c40ec:
  *param_4 = param_3;
code_r0x0c0c40ee:
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xb4);
  iVar8 = func_0x0c0ccd06(unaff_r7 + 0xa0);
LAB_0c0c31cc:
  if (iVar8 == -4) {
    iVar8 = 0x40;
  }
  else if (iVar8 == -5) {
    iVar8 = 10;
  }
  else {
    iVar8 = (uint)(iVar8 == -3) << 3;
  }
LAB_0c0c31e8:
  *(int *)(unaff_r7 + 0x5c) = iVar8;
  if (iVar8 == 0) {
    if (*(int *)(*(int *)(unaff_r7 + 0x40) + 0xc) == *(int *)(unaff_r7 + 0x1c)) goto LAB_0c0c305c;
    *(undefined4 *)(unaff_r7 + 0x5c) = 8;
  }
  FUN_0c0b6dca((int)unaff_d8);
LAB_0c0c2eda:
  do {
    uVar23 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    FUN_0c0b66ba(uVar23,*(undefined4 *)(unaff_r7 + 0x24));
    FUN_0c0b66ba(uVar23,*(undefined4 *)(unaff_r7 + 0x30));
    if (*(int *)(unaff_r7 + 0x5c) != 0) {
      FUN_0c0b66ba(uVar23,*(undefined4 *)(unaff_r7 + 0x3c));
      FUN_0c0b619a(*(undefined4 *)(unaff_r7 + 0x34));
      FUN_0c0b66ba(uVar23,*(undefined4 *)(unaff_r7 + 0x34));
    }
    iVar8 = *(int *)(unaff_r7 + 0x5c);
    do {
      while( true ) {
        *(int *)(unaff_r7 + 0x58) = iVar8;
        if (iVar8 != 0) goto LAB_0c0c4232;
        iVar20 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
        uVar23 = *(undefined4 *)(iVar20 + 8);
        iVar3 = FUN_0c0b631c(iVar20,unaff_r7 + 0x58);
        iVar8 = *(int *)(unaff_r7 + 0x58);
        if (iVar8 != 0) goto LAB_0c0c4232;
        if (iVar3 == 0x774f4646) break;
        if (iVar3 != 0x774f4632) {
          if ((((iVar3 != 0x10000) && (iVar3 != 0x74746366)) && (iVar3 != 0x4f54544f)) &&
             (((iVar3 != 0x74727565 && (iVar3 != 0x74797031)) &&
              ((iVar3 != -0x5a949d9c && ((iVar3 != -0x5a938c8c && (iVar3 != 0x20000)))))))) {
            return 2;
          }
          iVar8 = *(int *)(unaff_r7 + 0x44);
          *(undefined4 *)(iVar8 + 0x84) = 0x74746366;
          uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          if (iVar3 != 0x74746366) {
            iVar8 = *(int *)(unaff_r7 + 0x44);
            *(undefined4 *)(iVar8 + 0x88) = 0x10000;
            *(undefined4 *)(iVar8 + 0x8c) = 1;
            puVar17 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar4,4,unaff_r7 + 0x58);
            iVar8 = *(int *)(unaff_r7 + 0x58);
            *(undefined4 **)(*(int *)(unaff_r7 + 0x44) + 0x90) = puVar17;
            if (iVar8 != 0) goto LAB_0c0c4232;
            *puVar17 = uVar23;
            goto LAB_0c0c42ea;
          }
          iVar8 = FUN_0c0b6de8(iVar20,0x2c638d2c,iVar8 + 0x84);
          *(int *)(unaff_r7 + 0x58) = iVar8;
          if (iVar8 != 0) goto LAB_0c0c4232;
          uVar11 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x8c);
          if (uVar11 == 0) {
            return 8;
          }
          if (*(uint *)(iVar20 + 4) >> 5 < uVar11) {
            return 10;
          }
          uVar23 = FUN_0c0b6396(uVar4,4,0);
          iVar3 = *(int *)(unaff_r7 + 0x44);
          iVar8 = *(int *)(unaff_r7 + 0x58);
          *(undefined4 *)(iVar3 + 0x90) = uVar23;
          if (iVar8 == 0) {
            iVar8 = FUN_0c0b6cf8(iVar20,*(int *)(iVar3 + 0x8c) << 2);
            *(int *)(unaff_r7 + 0x58) = iVar8;
            if (iVar8 == 0) {
              for (; iVar8 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c); iVar8 = iVar8 + 1) {
                iVar3 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x90);
                uVar23 = FUN_0c0b626c(iVar20);
                *(undefined4 *)(iVar3 + iVar8 * 4) = uVar23;
              }
              FUN_0c0b6dca(iVar20);
LAB_0c0c42ea:
              iVar8 = *(int *)(unaff_r7 + 0x58);
            }
          }
          goto LAB_0c0c4232;
        }
        iVar8 = FUN_0c0b61a8(iVar20,uVar23);
        *(int *)(unaff_r7 + 0x58) = iVar8;
        if (iVar8 != 0) goto LAB_0c0c4232;
        iVar8 = FUN_0c0c0eb8(iVar20,*(undefined4 *)(unaff_r7 + 0x44),unaff_r7 + 0x4c,unaff_r7 + 0x54
                            );
      }
      iVar8 = FUN_0c0b61a8(iVar20,uVar23);
      *(int *)(unaff_r7 + 0x58) = iVar8;
      if (iVar8 != 0) goto LAB_0c0c4232;
      uVar23 = *(undefined4 *)(iVar20 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      unaff_d8 = CONCAT44(uVar23,iVar20);
      iVar8 = FUN_0c0b6de8(iVar20,0x2c638d78,unaff_r7 + 0x74);
      *(int *)(unaff_r7 + 0x5c) = iVar8;
    } while (iVar8 != 0);
    if ((((*(int *)(unaff_r7 + 0x78) == 0x774f4646) || (*(int *)(unaff_r7 + 0x78) == 0x74746366)) ||
        (*(uint *)(unaff_r7 + 0x7c) != *(uint *)(iVar20 + 4))) ||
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
    uVar4 = lv_chart_get_point_pos_by_id(uVar23,uVar11,unaff_r7 + 0x5c);
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar4;
    if (*(int *)(unaff_r7 + 0x5c) == 0) {
      uVar4 = lv_chart_get_point_pos_by_id(uVar23,0x28,unaff_r7 + 0x5c);
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      if (*(int *)(unaff_r7 + 0x5c) == 0) {
        uVar1 = *(ushort *)(unaff_r7 + 0x80);
        iVar8 = 0;
        for (uVar11 = (uint)uVar1; uVar11 != 0; uVar11 = uVar11 >> 1) {
          iVar8 = iVar8 + 1;
        }
        puVar5 = *(undefined1 **)(unaff_r7 + 0x3c);
        uVar11 = iVar8 - 1;
        *puVar5 = *(undefined1 *)(unaff_r7 + 0x7b);
        iVar8 = 0x10 << (uVar11 & 0xff);
        puVar5[1] = (char)*(undefined2 *)(unaff_r7 + 0x7a);
        iVar3 = (uint)uVar1 * 0x10 - iVar8;
        puVar5[2] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x78) >> 8);
        puVar5[3] = (char)*(undefined4 *)(unaff_r7 + 0x78);
        puVar5[4] = (char)((ushort)*(undefined2 *)(unaff_r7 + 0x80) >> 8);
        uVar2 = *(undefined2 *)(unaff_r7 + 0x80);
        puVar5[7] = (char)iVar8;
        puVar5[5] = (char)uVar2;
        puVar5[8] = (char)(uVar11 >> 8);
        puVar5[6] = (char)((uint)iVar8 >> 8);
        puVar5[9] = (char)uVar11;
        puVar5[10] = (char)((uint)iVar3 >> 8);
        puVar5[0xb] = (char)iVar3;
        uVar4 = FUN_0c0b6396(uVar23,0x18,0,*(undefined2 *)(unaff_r7 + 0x80));
        *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
        if (*(int *)(unaff_r7 + 0x5c) == 0) {
          uVar4 = FUN_0c0b6396(uVar23,4,0,*(undefined2 *)(unaff_r7 + 0x80));
          *(undefined4 *)(unaff_r7 + 0x30) = uVar4;
          if (*(int *)(unaff_r7 + 0x5c) == 0) {
            iVar8 = FUN_0c0b6cf8(iVar20,(uint)*(ushort *)(unaff_r7 + 0x80) * 0x14);
            *(int *)(unaff_r7 + 0x5c) = iVar8;
            if (iVar8 == 0) {
              *(uint **)(unaff_r7 + 0x40) = *(uint **)(unaff_r7 + 0x24);
              puVar25 = *(uint **)(unaff_r7 + 0x24);
              uVar11 = 0;
              for (iVar8 = 0; iVar8 < (int)(uint)*(ushort *)(unaff_r7 + 0x80); iVar8 = iVar8 + 1) {
                uVar16 = FUN_0c0b626c(iVar20);
                *puVar25 = uVar16;
                uVar16 = FUN_0c0b626c(iVar20);
                puVar25[1] = uVar16;
                uVar16 = FUN_0c0b626c(iVar20);
                puVar25[2] = uVar16;
                uVar16 = FUN_0c0b626c(iVar20);
                puVar25[3] = uVar16;
                uVar16 = FUN_0c0b626c(iVar20);
                puVar25[4] = uVar16;
                uVar16 = *puVar25;
                if (uVar16 <= uVar11) {
                  FUN_0c0b6dca(iVar20);
                  goto LAB_0c0c2ed6;
                }
                *(uint **)(*(int *)(unaff_r7 + 0x30) + iVar8 * 4) = puVar25;
                puVar25 = puVar25 + 6;
                uVar11 = uVar16;
              }
              FUN_0c0b6dca(iVar20);
              func_0x0c065434(*(undefined4 *)(unaff_r7 + 0x30),*(undefined2 *)(unaff_r7 + 0x80),4,
                              &UNK_0c13e751);
              uVar16 = (uint)*(ushort *)(unaff_r7 + 0x80);
              uVar29 = *(uint *)(unaff_r7 + 0x7c);
              uVar19 = *(uint *)(unaff_r7 + 0x84);
              uVar11 = uVar16 * 0x14 + 0x2c;
              uVar26 = uVar16 * 0x10 + 0xc;
              for (iVar8 = 0; iVar8 < (int)uVar16; iVar8 = iVar8 + 1) {
                iVar3 = *(int *)(*(int *)(unaff_r7 + 0x30) + iVar8 * 4);
                if ((((*(uint *)(iVar3 + 4) != uVar11) ||
                     (uVar6 = *(uint *)(iVar3 + 8), uVar29 < uVar6)) || (uVar29 - uVar6 < uVar11))
                   || (((uVar7 = *(uint *)(iVar3 + 0xc), uVar19 < uVar7 || (uVar19 - uVar7 < uVar26)
                        ) || (uVar7 < uVar6)))) goto LAB_0c0c2ed6;
                *(uint *)(iVar3 + 0x14) = uVar26;
                uVar11 = uVar11 + (uVar6 + 3 & 0xfffffffc);
                uVar26 = uVar26 + (uVar7 + 3 & 0xfffffffc);
              }
              if ((((*(uint *)(unaff_r7 + 0x8c) == 0) ||
                   ((uVar11 == *(uint *)(unaff_r7 + 0x8c) &&
                    (uVar11 = *(int *)(unaff_r7 + 0x90) + uVar11, uVar11 <= uVar29)))) &&
                  ((uVar6 = *(uint *)(unaff_r7 + 0x98), uVar6 == 0 ||
                   ((uVar6 == (uVar11 + 3 & 0xfffffffc) &&
                    (uVar11 = uVar6 + *(int *)(unaff_r7 + 0x9c), uVar11 <= uVar29)))))) &&
                 ((uVar19 == uVar26 && (uVar29 == uVar11)))) {
                iVar8 = FUN_0c0b6396(uVar23,1,uVar16 * 0x10 + 0xc);
                *(int *)(unaff_r7 + 0x3c) = iVar8;
                *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x5c);
                if (*(int *)(unaff_r7 + 0x5c) == 0) {
                  *(int *)(unaff_r7 + 0x38) = iVar8 + 0x1c;
                  while (iVar8 = (int)unaff_d8,
                        *(int *)(unaff_r7 + 0x20) < (int)(uint)*(ushort *)(unaff_r7 + 0x80)) {
                    iVar3 = *(int *)(unaff_r7 + 0x38);
                    *(undefined1 *)(iVar3 + -0x10) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 3);
                    *(char *)(iVar3 + -0xf) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 2);
                    *(char *)(iVar3 + -0xe) = (char)((uint)**(undefined4 **)(unaff_r7 + 0x40) >> 8);
                    *(char *)(iVar3 + -0xd) = (char)**(undefined4 **)(unaff_r7 + 0x40);
                    *(undefined1 *)(iVar3 + -0xc) =
                         *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x13);
                    *(char *)(iVar3 + -0xb) =
                         (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x12);
                    *(char *)(iVar3 + -10) =
                         (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10) >> 8);
                    *(char *)(iVar3 + -9) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10);
                    *(undefined1 *)(iVar3 + -8) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x17);
                    *(char *)(iVar3 + -7) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x16);
                    *(char *)(iVar3 + -6) =
                         (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14) >> 8);
                    *(char *)(iVar3 + -5) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14);
                    *(undefined1 *)(iVar3 + -4) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0xf);
                    *(char *)(iVar3 + -3) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0xe);
                    *(char *)(iVar3 + -2) =
                         (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc) >> 8);
                    *(char *)(iVar3 + -1) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                    iVar3 = FUN_0c0b61a8(iVar8,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 4));
                    *(int *)(unaff_r7 + 0x5c) = iVar3;
                    if (iVar3 != 0) goto LAB_0c0c2eda;
                    iVar3 = FUN_0c0b6cf8(iVar8,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 8));
                    *(int *)(unaff_r7 + 0x5c) = iVar3;
                    if (iVar3 != 0) goto LAB_0c0c2eda;
                    iVar20 = *(int *)(*(int *)(unaff_r7 + 0x40) + 8);
                    *(undefined4 *)(unaff_r7 + 0x1c) =
                         *(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) + *(int *)(unaff_r7 + 0x3c);
                    if (iVar20 != *(int *)(unaff_r7 + 0x1c)) {
                      iVar30 = (int)((ulonglong)unaff_d8 >> 0x20);
                      if ((iVar30 != 0) && (iVar3 != 0)) {
                        *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(iVar8 + 0x20);
                        *(int *)(unaff_r7 + 0xa4) = iVar20;
                        *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x1c);
                        *(int *)(unaff_r7 + 0xac) = iVar3;
                        *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c148dd3;
                        *(int *)(unaff_r7 + 200) = iVar30;
                        *(undefined **)(unaff_r7 + 0xc4) = &UNK_0c148931;
                        *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                        iVar8 = func_0x0c0c8dd2(iVar30,1,0x18);
                        *(int *)(unaff_r7 + 0xbc) = iVar8;
                        if (iVar8 != 0) {
                          *(undefined4 *)(iVar8 + 0x14) = 0;
                          *(undefined4 *)(iVar8 + 0xc) = 0;
                          *(undefined4 *)(iVar8 + 0x10) = 0xf;
                          puVar5 = (undefined1 *)func_0x0c0c8dd2(iVar30,1,0x40);
                          if (puVar5 != (undefined1 *)0x0) {
                            iVar3 = func_0x0c0c8dd2(iVar30,8,0x5a0);
                            *(int *)(puVar5 + 0x24) = iVar3;
                            if (iVar3 != 0) {
                              iVar3 = func_0x0c0c8dd2(iVar30,1,0x8000);
                              *(int *)(puVar5 + 0x28) = iVar3;
                              if (iVar3 != 0) {
                                *(undefined **)(puVar5 + 0x38) = &UNK_0c147f43;
                                *(int *)(puVar5 + 0x2c) = iVar3 + 0x8000;
                                *puVar5 = 0;
                                func_0x0c0cccbc(puVar5,unaff_r7 + 0xa0,0);
                                *(undefined1 **)(iVar8 + 0x14) = puVar5;
                                puVar5 = *(undefined1 **)(unaff_r7 + 0xbc);
                                if (puVar5 == (undefined1 *)0x0) goto LAB_0c0c3152;
                                *(undefined4 *)(unaff_r7 + 0xb4) = 0;
                                *(undefined4 *)(unaff_r7 + 0xa8) = 0;
                                *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                                iVar8 = *(int *)(puVar5 + 0xc);
                                bVar31 = iVar8 != 0;
                                if (bVar31) {
                                  iVar8 = 7;
                                }
                                uVar14 = (undefined1)iVar8;
                                if (!bVar31) {
                                  uVar14 = 0;
                                }
                                *puVar5 = uVar14;
                                func_0x0c0cccbc(*(undefined4 *)(puVar5 + 0x14),unaff_r7 + 0xa0,0);
                                if ((*(int *)(unaff_r7 + 0xbc) == 0) ||
                                   (*(int *)(unaff_r7 + 0xa0) == 0)) goto LAB_0c0c3152;
                                goto LAB_0c0c318e;
                              }
                              func_0x0c0c8930(iVar30,*(undefined4 *)(puVar5 + 0x24));
                            }
                            func_0x0c0c8930(iVar30,puVar5);
                          }
                          *(undefined4 *)(iVar8 + 0x14) = 0;
                          func_0x0c0ccd06(unaff_r7 + 0xa0);
                        }
                      }
                      iVar8 = 6;
                      goto LAB_0c0c31e8;
                    }
                    func_0x0c4349f0();
LAB_0c0c305c:
                    FUN_0c0b6dca((int)unaff_d8);
                    for (uVar11 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                                  *(int *)(*(int *)(unaff_r7 + 0x40) + 0xc); (uVar11 & 3) != 0;
                        uVar11 = uVar11 + 1) {
                      *(undefined1 *)(*(int *)(unaff_r7 + 0x3c) + uVar11) = 0;
                    }
                    *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
                    *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + 0x10;
                    *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 0x18;
                  }
                  uVar23 = *(undefined4 *)(unaff_r7 + 0x84);
                  puVar17 = *(undefined4 **)(unaff_r7 + 0x34);
                  *puVar17 = *(undefined4 *)(unaff_r7 + 0x3c);
                  puVar17[1] = uVar23;
                  puVar17[5] = 0;
                  puVar17[6] = 0;
                  puVar17[2] = 0;
                  puVar17[8] = 0;
                  puVar17[7] = *(undefined4 *)(iVar8 + 0x1c);
                  puVar17[6] = &UNK_0c13e9a9;
                  FUN_0c0b6ac8(*(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 0x68),
                               (uint)(*(int *)(*(int *)(unaff_r7 + 0x44) + 8) << 0x15) >> 0x1f);
                  iVar8 = *(int *)(unaff_r7 + 0x44);
                  *(undefined4 *)(iVar8 + 0x68) = *(undefined4 *)(unaff_r7 + 0x34);
                  *(uint *)(*(int *)(unaff_r7 + 0x44) + 8) = *(uint *)(iVar8 + 8) & 0xfffffbff;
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
        goto LAB_0c0c2eda;
      }
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
    }
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
  } while( true );
LAB_0c0c318e:
  iVar8 = -5;
LAB_0c0c3192:
  param_4 = *(byte **)(unaff_r7 + 0xbc);
  bVar15 = *param_4;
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
    *param_4 = 0xd;
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fa3;
    param_4[4] = 0;
    param_4[5] = 0;
    param_4[6] = 0;
    param_4[7] = 0;
    goto LAB_0c0c3152;
  case 7:
    puVar24 = *(undefined1 **)(param_4 + 0x14);
    pbVar18 = *(byte **)(unaff_r7 + 0xa0);
    puVar27 = *(undefined1 **)(puVar24 + 0x30);
    puVar5 = *(undefined1 **)(puVar24 + 0x34);
    if (puVar27 <= puVar5) {
      iVar3 = *(int *)(puVar24 + 0x2c);
    }
    else {
      iVar3 = (int)puVar27 - (int)puVar5;
    }
    *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
    if (puVar27 <= puVar5) {
      puVar27 = (undefined1 *)(iVar3 - (int)puVar5);
    }
    else {
      puVar27 = (undefined1 *)(iVar3 + -1);
    }
    uVar16 = *(uint *)(puVar24 + 0x1c);
    uVar11 = *(uint *)(puVar24 + 0x20);
LAB_0c0c33dc:
    switch(*puVar24) {
    case 0:
      for (; uVar16 < 3; uVar16 = uVar16 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
        iVar8 = 0;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        uVar11 = uVar11 | (uint)*pbVar18 << (uVar16 & 0xff);
        pbVar18 = pbVar18 + 1;
      }
      uVar19 = (uVar11 << 0x1d) >> 0x1e;
      *(uint *)(puVar24 + 0x18) = uVar11 & 1;
      if (uVar19 != 2) {
        if (uVar19 != 3) {
          if (uVar19 == 1) {
            puVar28 = (undefined1 *)
                      (**(code **)(unaff_r7 + 0xc0))(*(undefined4 *)(unaff_r7 + 200),1,0x1c);
            if (puVar28 != (undefined1 *)0x0) {
              *puVar28 = 0;
              *(undefined2 *)(puVar28 + 0x10) = 0x509;
              *(undefined4 *)(puVar28 + 0x14) = 0x2c6375fc;
              *(undefined4 *)(puVar28 + 0x18) = 0x2c6374fc;
            }
            *(undefined1 **)(puVar24 + 4) = puVar28;
            if (puVar28 == (undefined1 *)0x0) goto LAB_0c0c346e;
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
        *puVar24 = 9;
        uVar16 = uVar16 - 3;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c62623b;
        *(uint *)(puVar24 + 0x20) = uVar11 >> 3;
        goto LAB_0c0c34be;
      }
      uVar14 = 3;
      uVar11 = uVar11 >> 3;
      uVar16 = uVar16 - 3;
code_r0x0c0c3444:
      *puVar24 = uVar14;
      goto LAB_0c0c33dc;
    case 1:
      for (; uVar16 < 0x20; uVar16 = uVar16 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
        iVar8 = 0;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        uVar11 = uVar11 | (uint)*pbVar18 << (uVar16 & 0xff);
        pbVar18 = pbVar18 + 1;
      }
      uVar19 = ~uVar11 >> 0x10;
      if ((uVar11 & 0xffff) == ~uVar11 >> 0x10) {
        *(uint *)(puVar24 + 4) = uVar19;
        if (uVar19 == 0) {
          uVar14 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
          if (*(int *)(puVar24 + 0x18) == 0) {
            uVar14 = 0;
          }
        }
        else {
          uVar14 = 2;
        }
        uVar16 = 0;
        *puVar24 = uVar14;
        uVar11 = uVar16;
        goto LAB_0c0c33dc;
      }
      *puVar24 = 9;
      uVar23 = 0x2c62624e;
      break;
    case 2:
      if (*(int *)(unaff_r7 + 0x48) == 0) {
        *(uint *)(puVar24 + 0x1c) = uVar16;
        *(uint *)(puVar24 + 0x20) = uVar11;
        uVar23 = 0;
        iVar3 = iVar8;
        goto LAB_0c0c354a;
      }
      puVar28 = puVar5;
      if (puVar27 == (undefined1 *)0x0) {
        if (*(undefined1 **)(puVar24 + 0x2c) == puVar5) {
          puVar27 = *(undefined1 **)(puVar24 + 0x30);
          puVar28 = *(undefined1 **)(puVar24 + 0x28);
          if (puVar27 != puVar28) {
            if (puVar28 < puVar27) {
              puVar27 = puVar27 + (-1 - (int)puVar28);
            }
            else {
              puVar27 = puVar5 + -(int)puVar28;
            }
            puVar5 = puVar28;
            if (puVar27 != (undefined1 *)0x0) goto code_r0x0c0c361a;
          }
        }
        *(undefined1 **)(puVar24 + 0x34) = puVar5;
        iVar3 = func_0x0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar8);
        puVar5 = *(undefined1 **)(puVar24 + 0x30);
        puVar28 = *(undefined1 **)(puVar24 + 0x34);
        if (puVar28 < puVar5) {
          puVar27 = puVar5 + (-1 - (int)puVar28);
        }
        else {
          puVar27 = *(undefined1 **)(puVar24 + 0x2c) + -(int)puVar28;
        }
        if ((puVar28 == *(undefined1 **)(puVar24 + 0x2c)) &&
           (puVar12 = *(undefined1 **)(puVar24 + 0x28), puVar5 != puVar12)) {
          if (puVar12 < puVar5) {
            puVar27 = puVar5 + (-1 - (int)puVar12);
            puVar28 = puVar12;
          }
          else {
            puVar27 = puVar28 + -(int)puVar12;
            puVar28 = puVar12;
          }
        }
        if (puVar27 == (undefined1 *)0x0) {
          *(uint *)(puVar24 + 0x1c) = uVar16;
          *(uint *)(puVar24 + 0x20) = uVar11;
          *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
          iVar8 = *(int *)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar18;
          *(byte **)(unaff_r7 + 0xa8) = pbVar18 + (*(int *)(unaff_r7 + 0xa8) - iVar8);
          *(undefined1 **)(puVar24 + 0x34) = puVar28;
          goto LAB_0c0c35f8;
        }
      }
code_r0x0c0c361a:
      puVar12 = *(undefined1 **)(puVar24 + 4);
      if (*(undefined1 **)(unaff_r7 + 0x48) <= *(undefined1 **)(puVar24 + 4)) {
        puVar12 = *(undefined1 **)(unaff_r7 + 0x48);
      }
      if (puVar27 <= puVar12) {
        puVar12 = puVar27;
      }
      func_0x0c4349f0(puVar28,pbVar18,puVar12);
      pbVar18 = pbVar18 + (int)puVar12;
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) - (int)puVar12;
      iVar8 = *(int *)(puVar24 + 4);
      puVar5 = puVar28 + (int)puVar12;
      puVar27 = puVar27 + -(int)puVar12;
      *(int *)(puVar24 + 4) = iVar8 - (int)puVar12;
      if (iVar8 - (int)puVar12 == 0) {
        uVar14 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
        if (*(int *)(puVar24 + 0x18) == 0) {
          uVar14 = 0;
        }
        *puVar24 = uVar14;
      }
      goto LAB_0c0c365c;
    case 3:
      for (; uVar16 < 0xe; uVar16 = uVar16 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
        iVar8 = 0;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        uVar11 = uVar11 | (uint)*pbVar18 << (uVar16 & 0xff);
        pbVar18 = pbVar18 + 1;
      }
      *(uint *)(puVar24 + 4) = uVar11 & 0x3fff;
      if (((uVar11 & 0x1f) < 0x1e) && (uVar19 = ((uVar11 & 0x3fff) << 0x16) >> 0x1b, uVar19 < 0x1e))
      {
        iVar3 = (**(code **)(unaff_r7 + 0xc0))
                          (*(undefined4 *)(unaff_r7 + 200),(uVar11 & 0x1f) + 0x102 + uVar19,4);
        *(int *)(puVar24 + 0xc) = iVar3;
        if (iVar3 != 0) {
          *(undefined4 *)(puVar24 + 8) = 0;
          uVar11 = uVar11 >> 0xe;
          uVar16 = uVar16 - 0xe;
          *puVar24 = 4;
          goto code_r0x0c0c36c8;
        }
        goto LAB_0c0c346e;
      }
      *puVar24 = 9;
      uVar23 = 0x2c62626b;
      break;
    case 4:
code_r0x0c0c36c8:
      while (uVar19 = *(uint *)(puVar24 + 8), uVar19 < (*(uint *)(puVar24 + 4) >> 10) + 4) {
        for (; uVar16 < 3; uVar16 = uVar16 + 8) {
          if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
          iVar8 = 0;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
          uVar11 = uVar11 | (uint)*pbVar18 << (uVar16 & 0xff);
          pbVar18 = pbVar18 + 1;
        }
        iVar3 = *(int *)(uVar19 * 4 + 0x2c6372c8);
        *(uint *)(puVar24 + 8) = uVar19 + 1;
        *(uint *)(*(int *)(puVar24 + 0xc) + iVar3 * 4) = uVar11 & 7;
        uVar11 = uVar11 >> 3;
        uVar16 = uVar16 - 3;
      }
      while( true ) {
        uVar19 = *(uint *)(puVar24 + 8);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(puVar24 + 0xc);
        if (0x12 < uVar19) break;
        *(uint *)(puVar24 + 8) = uVar19 + 1;
        *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + *(int *)(uVar19 * 4 + 0x2c6372c8) * 4) = 0;
      }
      *(undefined4 *)(puVar24 + 0x10) = 7;
      *(undefined1 **)(unaff_r7 + 0x10) = puVar24 + 0x14;
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(puVar24 + 0x24);
      *(undefined4 *)(unaff_r7 + 0x70) = 0;
      uVar23 = *(undefined4 *)(unaff_r7 + 200);
      unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar23);
      iVar3 = (**(code **)(unaff_r7 + 0xc0))(uVar23,0x13,4);
      *(int *)(unaff_r7 + 0x28) = iVar3;
      if (iVar3 == 0) goto LAB_0c0c3762;
      iVar3 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0x14),0x13);
      if (iVar3 == -3) {
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fb3;
      }
      else if ((iVar3 == -5) || (*(int *)(puVar24 + 0x10) == 0)) {
        iVar3 = -3;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fdb;
      }
      uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
      *(code **)(unaff_r7 + 0x28) = *(code **)(unaff_r7 + 0xc4);
      (**(code **)(unaff_r7 + 0xc4))(uVar23,uVar4);
      pcVar21 = *(code **)(unaff_r7 + 0x28);
      if (iVar3 == 0) {
        *(undefined4 *)(puVar24 + 8) = 0;
        *puVar24 = 5;
        goto LAB_0c0c380e;
      }
      if (iVar3 != -3) goto LAB_0c0c3766;
      uVar4 = *(undefined4 *)(puVar24 + 0xc);
LAB_0c0c37ea:
      (*pcVar21)(uVar23,uVar4);
      *puVar24 = 9;
      goto LAB_0c0c3766;
    case 5:
LAB_0c0c380e:
      while( true ) {
        uVar19 = *(uint *)(puVar24 + 8);
        uVar26 = *(uint *)(puVar24 + 4) & 0x1f;
        *(uint *)(unaff_r7 + 0x10) = (*(uint *)(puVar24 + 4) << 0x16) >> 0x1b;
        uVar29 = uVar26 + 0x102 + *(int *)(unaff_r7 + 0x10);
        if (uVar29 <= uVar19) break;
        uVar26 = *(uint *)(puVar24 + 0x10);
        for (; uVar16 < uVar26; uVar16 = uVar16 + 8) {
          if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
          iVar8 = 0;
          uVar11 = uVar11 | (uint)*pbVar18 << (uVar16 & 0xff);
          pbVar18 = pbVar18 + 1;
        }
        iVar3 = *(int *)(puVar24 + 0x14) + (uVar11 & *(uint *)(uVar26 * 4 + 0x2c63860c)) * 8;
        uVar26 = *(uint *)(iVar3 + 4);
        uVar6 = (uint)*(byte *)(iVar3 + 1);
        if (uVar26 < 0x10) {
          uVar11 = uVar11 >> uVar6;
          uVar16 = uVar16 - uVar6;
          *(uint *)(puVar24 + 8) = uVar19 + 1;
          *(uint *)(*(int *)(puVar24 + 0xc) + uVar19 * 4) = uVar26;
        }
        else {
          if (uVar26 == 0x12) {
            uVar23 = 0xb;
            uVar7 = 7;
          }
          else {
            uVar23 = 3;
            uVar7 = uVar26 - 0xe;
          }
          *(undefined4 *)(unaff_r7 + 0x14) = uVar23;
          *(uint *)(unaff_r7 + 0x28) = uVar7 + uVar6;
          for (; uVar16 < *(uint *)(unaff_r7 + 0x28); uVar16 = uVar16 + 8) {
            if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
            bVar15 = *pbVar18;
            iVar8 = 0;
            *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
            uVar11 = uVar11 | (uint)bVar15 << (uVar16 & 0xff);
            pbVar18 = pbVar18 + 1;
          }
          uVar16 = uVar16 - *(uint *)(unaff_r7 + 0x28);
          uVar6 = uVar11 >> uVar6;
          uVar11 = uVar6 >> (uVar7 & 0xff);
          uVar6 = (uVar6 & *(uint *)(uVar7 * 4 + 0x2c63860c)) + *(int *)(unaff_r7 + 0x14) + uVar19;
          if (uVar29 < uVar6) {
LAB_0c0c3980:
            (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200));
            *puVar24 = 9;
            uVar23 = 0x2c6262a8;
            goto LAB_0c0c351e;
          }
          if (uVar26 == 0x10) {
            if (uVar19 == 0) goto LAB_0c0c3980;
            uVar23 = *(undefined4 *)(*(int *)(puVar24 + 0xc) + (uVar19 + 0x3fffffff) * 4);
          }
          else {
            uVar23 = 0;
          }
          do {
            *(undefined4 *)(*(int *)(puVar24 + 0xc) + uVar19 * 4) = uVar23;
            uVar19 = uVar19 + 1;
          } while (uVar6 != uVar19);
          *(uint *)(puVar24 + 8) = uVar6;
        }
      }
      *(uint *)(unaff_r7 + 0x14) = uVar26 + 0x101;
      *(undefined4 *)(puVar24 + 0x14) = 0;
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(puVar24 + 0xc);
      *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(puVar24 + 0x24);
      *(undefined4 *)(unaff_r7 + 0x70) = 0;
      *(undefined4 *)(unaff_r7 + 0x60) = 9;
      *(undefined4 *)(unaff_r7 + 100) = 6;
      *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0xc0);
      uVar23 = *(undefined4 *)(unaff_r7 + 200);
      unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar23);
      iVar3 = (**(code **)(unaff_r7 + 4))(uVar23,0x120,4);
      *(int *)(unaff_r7 + 0x28) = iVar3;
      if (iVar3 == 0) {
LAB_0c0c3762:
        iVar3 = -4;
LAB_0c0c3766:
        *(uint *)(puVar24 + 0x1c) = uVar16;
        *(uint *)(puVar24 + 0x20) = uVar11;
        *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
        iVar8 = *(int *)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = pbVar18;
        *(byte **)(unaff_r7 + 0xa8) = pbVar18 + (*(int *)(unaff_r7 + 0xa8) - iVar8);
        *(undefined1 **)(puVar24 + 0x34) = puVar5;
      }
      else {
        iVar3 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x14),
                                0x101,0x2c637404);
        if (iVar3 == 0) {
          if (*(int *)(unaff_r7 + 0x60) == 0) {
LAB_0c0c3a26:
            uVar4 = 0x2c637022;
LAB_0c0c3a28:
            iVar3 = -3;
            *(undefined4 *)(unaff_r7 + 0xb8) = uVar4;
            goto LAB_0c0c3a02;
          }
          iVar3 = func_0x0c0cc8bc(*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x14) * 4,
                                  *(int *)(unaff_r7 + 0x10) + 1,0,uRam0c0c39e8);
          if (iVar3 != 0) {
            if (iVar3 == -3) {
              uVar4 = 0x2c637041;
              goto LAB_0c0c39fe;
            }
            if (iVar3 != -5) {
              if (iVar3 == -4) goto LAB_0c0c3a02;
              goto LAB_0c0c38f2;
            }
            uVar4 = 0x2c63705e;
            goto LAB_0c0c3a28;
          }
          if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x14) != 0x101)) {
LAB_0c0c38f2:
            uVar4 = 0x2c637077;
            goto LAB_0c0c3a28;
          }
          (**(code **)(unaff_r7 + 0xc4))(uVar23,*(undefined4 *)(unaff_r7 + 0x28));
        }
        else {
          if (iVar3 == -3) {
            uVar4 = 0x2c636fff;
LAB_0c0c39fe:
            *(undefined4 *)(unaff_r7 + 0xb8) = uVar4;
          }
          else if (iVar3 != -4) goto LAB_0c0c3a26;
LAB_0c0c3a02:
          (**(code **)(unaff_r7 + 0xc4))(uVar23,*(undefined4 *)(unaff_r7 + 0x28));
          if (iVar3 != 0) {
            if (iVar3 == -3) {
              uVar4 = *(undefined4 *)(puVar24 + 0xc);
              pcVar21 = *(code **)(unaff_r7 + 0xc4);
              goto LAB_0c0c37ea;
            }
            goto LAB_0c0c3766;
          }
        }
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x60);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 100);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x68);
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x6c);
        puVar27 = (undefined1 *)(**(code **)(unaff_r7 + 4))(uVar23,1,0x1c);
        if (puVar27 != (undefined1 *)0x0) {
          uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
          *puVar27 = (char)iVar3;
          puVar27[0x10] = (char)uVar4;
          puVar27[0x11] = (char)*(undefined4 *)(unaff_r7 + 0x14);
          *(undefined4 *)(puVar27 + 0x14) = *(undefined4 *)(unaff_r7 + 0x10);
          *(undefined4 *)(puVar27 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
          *(undefined1 **)(puVar24 + 4) = puVar27;
          (**(code **)(unaff_r7 + 0xc4))(uVar23,*(undefined4 *)(puVar24 + 0xc));
          *puVar24 = 6;
code_r0x0c0c3a9c:
          *(uint *)(puVar24 + 0x1c) = uVar16;
          *(uint *)(puVar24 + 0x20) = uVar11;
          *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
          iVar3 = *(int *)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar18;
          *(byte **)(unaff_r7 + 0xa8) = pbVar18 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
          puVar27 = *(undefined1 **)(puVar24 + 0x30);
          puVar28 = *(undefined1 **)(puVar24 + 4);
          if (puVar27 <= puVar5) {
            iVar3 = *(int *)(puVar24 + 0x2c);
          }
          else {
            iVar3 = (int)puVar27 - (int)puVar5;
          }
          *(undefined1 **)(puVar24 + 0x34) = puVar5;
          if (puVar27 <= puVar5) {
            puVar27 = (undefined1 *)(iVar3 - (int)puVar5);
          }
          else {
            puVar27 = (undefined1 *)(iVar3 + -1);
          }
          do {
            switch(*puVar28) {
            case 0:
              *(uint *)(puVar28 + 0xc) = (uint)(byte)puVar28[0x10];
              *(undefined4 *)(puVar28 + 8) = *(undefined4 *)(puVar28 + 0x14);
              *puVar28 = 1;
            case 1:
              uVar19 = *(uint *)(puVar28 + 0xc);
              for (; uVar16 < uVar19; uVar16 = uVar16 + 8) {
                if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c3d62;
                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                iVar8 = 0;
                uVar11 = uVar11 | (uint)*pbVar18 << (uVar16 & 0xff);
                pbVar18 = pbVar18 + 1;
              }
              uVar19 = uVar11 & *(uint *)(uVar19 * 4 + 0x2c63860c);
              iVar3 = *(int *)(puVar28 + 8) + uVar19 * 8;
              uVar19 = (uint)*(byte *)(*(int *)(puVar28 + 8) + uVar19 * 8);
              uVar11 = uVar11 >> (uint)*(byte *)(iVar3 + 1);
              uVar16 = uVar16 - *(byte *)(iVar3 + 1);
              if (uVar19 == 0) {
                *(undefined4 *)(puVar28 + 8) = *(undefined4 *)(iVar3 + 4);
                iVar3 = 6;
              }
              else if ((int)(uVar19 << 0x1b) < 0) {
                *(uint *)(puVar28 + 8) = uVar19 & 0xf;
                *(undefined4 *)(puVar28 + 4) = *(undefined4 *)(iVar3 + 4);
                iVar3 = 2;
              }
              else {
                if (-1 < (int)(uVar19 << 0x19)) {
                  *(uint *)(puVar28 + 0xc) = uVar19;
                  iVar3 = iVar3 + *(int *)(iVar3 + 4) * 8;
code_r0x0c0c3b72:
                  *(int *)(puVar28 + 8) = iVar3;
                  break;
                }
                if (-1 < (int)(uVar19 << 0x1a)) {
                  *puVar28 = 9;
                  uVar23 = 0x2c62634d;
code_r0x0c0c3b84:
                  *(undefined4 *)(unaff_r7 + 0xb8) = uVar23;
code_r0x0c0c3b88:
                  *(uint *)(puVar24 + 0x1c) = uVar16;
                  *(uint *)(puVar24 + 0x20) = uVar11;
                  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                  iVar8 = *(int *)(unaff_r7 + 0xa0);
                  *(byte **)(unaff_r7 + 0xa0) = pbVar18;
                  *(byte **)(unaff_r7 + 0xa8) = pbVar18 + (*(int *)(unaff_r7 + 0xa8) - iVar8);
                  iVar8 = -3;
                  *(undefined1 **)(puVar24 + 0x34) = puVar5;
                  goto LAB_0c0c3d88;
                }
                iVar3 = 7;
              }
LAB_0c0c3b32:
              *puVar28 = (char)iVar3;
              break;
            case 2:
              uVar19 = *(uint *)(puVar28 + 8);
              for (; uVar16 < uVar19; uVar16 = uVar16 + 8) {
                if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c3d62;
                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                iVar8 = 0;
                uVar11 = uVar11 | (uint)*pbVar18 << (uVar16 & 0xff);
                pbVar18 = pbVar18 + 1;
              }
              uVar16 = uVar16 - uVar19;
              uVar26 = uVar11 & *(uint *)(uVar19 * 4 + 0x2c63860c);
              uVar11 = uVar11 >> (uVar19 & 0xff);
              *(uint *)(puVar28 + 0xc) = (uint)(byte)puVar28[0x11];
              *(undefined4 *)(puVar28 + 8) = *(undefined4 *)(puVar28 + 0x18);
              *(uint *)(puVar28 + 4) = *(int *)(puVar28 + 4) + uVar26;
              *puVar28 = 3;
            case 3:
              uVar19 = *(uint *)(puVar28 + 0xc);
              for (; uVar16 < uVar19; uVar16 = uVar16 + 8) {
                if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c3d62;
                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                iVar8 = 0;
                uVar11 = uVar11 | (uint)*pbVar18 << (uVar16 & 0xff);
                pbVar18 = pbVar18 + 1;
              }
              uVar19 = uVar11 & *(uint *)(uVar19 * 4 + 0x2c63860c);
              iVar3 = *(int *)(puVar28 + 8) + uVar19 * 8;
              uVar19 = (uint)*(byte *)(*(int *)(puVar28 + 8) + uVar19 * 8);
              uVar11 = uVar11 >> (uint)*(byte *)(iVar3 + 1);
              uVar16 = uVar16 - *(byte *)(iVar3 + 1);
              if (-1 < (int)(uVar19 << 0x1b)) {
                if (-1 < (int)(uVar19 << 0x19)) {
                  *(uint *)(puVar28 + 0xc) = uVar19;
                  iVar3 = iVar3 + *(int *)(iVar3 + 4) * 8;
                  goto code_r0x0c0c3b72;
                }
                *puVar28 = 9;
                uVar23 = 0x2c626337;
                goto code_r0x0c0c3b84;
              }
              *(uint *)(puVar28 + 8) = uVar19 & 0xf;
              *(undefined4 *)(puVar28 + 0xc) = *(undefined4 *)(iVar3 + 4);
              iVar3 = 4;
              goto LAB_0c0c3b32;
            case 4:
              uVar19 = *(uint *)(puVar28 + 8);
              for (; uVar16 < uVar19; uVar16 = uVar16 + 8) {
                if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c3d62;
                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                iVar8 = 0;
                uVar11 = uVar11 | (uint)*pbVar18 << (uVar16 & 0xff);
                pbVar18 = pbVar18 + 1;
              }
              uVar16 = uVar16 - uVar19;
              uVar26 = uVar11 & *(uint *)(_lv_gpu_decoder_info + uVar19 * 4);
              uVar11 = uVar11 >> (uVar19 & 0xff);
              *puVar28 = 5;
              *(uint *)(puVar28 + 0xc) = *(int *)(puVar28 + 0xc) + uVar26;
            case 5:
              uVar19 = *(uint *)(puVar24 + 0x28);
              *(int *)(unaff_r7 + 0x28) = (int)puVar5 - *(int *)(puVar28 + 0xc);
              while (puVar12 = puVar5, *(uint *)(unaff_r7 + 0x28) < uVar19) {
                *(uint *)(unaff_r7 + 0x28) =
                     *(int *)(unaff_r7 + 0x28) + (*(int *)(puVar24 + 0x2c) - uVar19);
              }
              while (iVar3 = *(int *)(puVar28 + 4), puVar5 = puVar12, iVar3 != 0) {
                if (puVar27 == (undefined1 *)0x0) {
                  if (*(undefined1 **)(puVar24 + 0x2c) == puVar12) {
                    puVar27 = *(undefined1 **)(puVar24 + 0x30);
                    puVar5 = *(undefined1 **)(puVar24 + 0x28);
                    if (puVar27 != puVar5) {
                      if (puVar5 < puVar27) {
                        puVar27 = puVar27 + (-1 - (int)puVar5);
                      }
                      else {
                        puVar27 = puVar12 + -(int)puVar5;
                      }
                      puVar12 = puVar5;
                      if (puVar27 != (undefined1 *)0x0) goto LAB_0c0c3da8;
                    }
                  }
                  *(undefined1 **)(puVar24 + 0x34) = puVar12;
                  iVar8 = func_0x0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar8);
                  puVar12 = *(undefined1 **)(puVar24 + 0x30);
                  puVar5 = *(undefined1 **)(puVar24 + 0x34);
                  if (puVar5 < puVar12) {
                    puVar27 = puVar12 + (-1 - (int)puVar5);
                  }
                  else {
                    puVar27 = *(undefined1 **)(puVar24 + 0x2c) + -(int)puVar5;
                  }
                  if ((puVar5 == *(undefined1 **)(puVar24 + 0x2c)) &&
                     (puVar22 = *(undefined1 **)(puVar24 + 0x28), puVar12 != puVar22)) {
                    if (puVar22 < puVar12) {
                      puVar27 = puVar12 + (-1 - (int)puVar22);
                      puVar5 = puVar22;
                    }
                    else {
                      puVar27 = puVar5 + -(int)puVar22;
                      puVar5 = puVar22;
                    }
                  }
                  if (puVar27 == (undefined1 *)0x0) goto LAB_0c0c3d22;
                }
LAB_0c0c3da8:
                iVar8 = 0;
                puVar22 = *(undefined1 **)(unaff_r7 + 0x28) + 1;
                puVar27 = puVar27 + -1;
                puVar12 = puVar5 + 1;
                *puVar5 = **(undefined1 **)(unaff_r7 + 0x28);
                if (puVar22 == *(undefined1 **)(puVar24 + 0x2c)) {
                  puVar22 = *(undefined1 **)(puVar24 + 0x28);
                }
                *(int *)(puVar28 + 4) = *(int *)(puVar28 + 4) + -1;
                *(undefined1 **)(unaff_r7 + 0x28) = puVar22;
              }
              goto LAB_0c0c3b32;
            case 6:
              if (puVar27 == (undefined1 *)0x0) {
                puVar22 = *(undefined1 **)(puVar24 + 0x2c);
                puVar12 = puVar5;
                if (puVar5 == puVar22) {
                  puVar27 = *(undefined1 **)(puVar24 + 0x30);
                  puVar5 = *(undefined1 **)(puVar24 + 0x28);
                  puVar12 = puVar22;
                  if (puVar27 != puVar5) {
                    if (puVar5 < puVar27) {
                      puVar27 = puVar27 + (-1 - (int)puVar5);
                    }
                    else {
                      puVar27 = puVar22 + -(int)puVar5;
                    }
                    puVar12 = puVar5;
                    if (puVar27 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
                  }
                }
                *(undefined1 **)(puVar24 + 0x34) = puVar12;
                iVar8 = func_0x0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar8);
                puVar12 = *(undefined1 **)(puVar24 + 0x30);
                puVar5 = *(undefined1 **)(puVar24 + 0x34);
                puVar27 = *(undefined1 **)(puVar24 + 0x2c) + -(int)puVar5;
                if ((puVar5 == *(undefined1 **)(puVar24 + 0x2c)) &&
                   (puVar22 = *(undefined1 **)(puVar24 + 0x28), puVar12 != puVar22)) {
                  if (puVar22 < puVar12) {
                    puVar27 = puVar12 + (-1 - (int)puVar22);
                    puVar5 = puVar22;
                  }
                  else {
                    puVar27 = puVar5 + -(int)puVar22;
                    puVar5 = puVar22;
                  }
                }
                if (puVar27 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
LAB_0c0c3d22:
                *(uint *)(puVar24 + 0x1c) = uVar16;
                *(uint *)(puVar24 + 0x20) = uVar11;
                *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                iVar3 = *(int *)(unaff_r7 + 0xa0);
                *(byte **)(unaff_r7 + 0xa0) = pbVar18;
                *(byte **)(unaff_r7 + 0xa8) = pbVar18 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
                *(undefined1 **)(puVar24 + 0x34) = puVar5;
                goto LAB_0c0c3d88;
              }
code_r0x0c0c3e38:
              iVar8 = 0;
              *puVar5 = (char)*(undefined4 *)(puVar28 + 8);
              puVar27 = puVar27 + -1;
              *puVar28 = 0;
              puVar5 = puVar5 + 1;
              break;
            case 7:
              goto code_r0x0c0c3e54;
            case 8:
              goto code_r0x0c0c3ea4;
            case 9:
              goto code_r0x0c0c3b88;
            default:
              *(uint *)(puVar24 + 0x1c) = uVar16;
              *(uint *)(puVar24 + 0x20) = uVar11;
              *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
              iVar8 = *(int *)(unaff_r7 + 0xa0);
              *(byte **)(unaff_r7 + 0xa0) = pbVar18;
              *(byte **)(unaff_r7 + 0xa8) = pbVar18 + (*(int *)(unaff_r7 + 0xa8) - iVar8);
              iVar8 = -2;
              *(undefined1 **)(puVar24 + 0x34) = puVar5;
              goto LAB_0c0c3d88;
            }
          } while( true );
        }
LAB_0c0c346e:
        *(uint *)(puVar24 + 0x1c) = uVar16;
        *(uint *)(puVar24 + 0x20) = uVar11;
        *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
        iVar8 = *(int *)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = pbVar18;
        *(byte **)(unaff_r7 + 0xa8) = pbVar18 + (*(int *)(unaff_r7 + 0xa8) - iVar8);
        iVar3 = -4;
        *(undefined1 **)(puVar24 + 0x34) = puVar5;
      }
      goto LAB_0c0c35f8;
    case 6:
      goto code_r0x0c0c3a9c;
    case 7:
      goto code_r0x0c0c3f32;
    case 8:
      goto code_r0x0c0c3f78;
    case 9:
      goto code_r0x0c0c3522;
    default:
      *(uint *)(puVar24 + 0x1c) = uVar16;
      *(uint *)(puVar24 + 0x20) = uVar11;
      *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
      iVar8 = *(int *)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar18;
      *(byte **)(unaff_r7 + 0xa8) = pbVar18 + (*(int *)(unaff_r7 + 0xa8) - iVar8);
      iVar3 = -2;
      *(undefined1 **)(puVar24 + 0x34) = puVar5;
      goto LAB_0c0c35f8;
    }
LAB_0c0c351e:
    *(undefined4 *)(unaff_r7 + 0xb8) = uVar23;
code_r0x0c0c3522:
    *(uint *)(puVar24 + 0x20) = uVar11;
LAB_0c0c34be:
    uVar23 = *(undefined4 *)(unaff_r7 + 0x48);
    *(uint *)(puVar24 + 0x1c) = uVar16;
    *(undefined4 *)(unaff_r7 + 0xa4) = uVar23;
    iVar8 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar18;
    *(byte **)(unaff_r7 + 0xa8) = pbVar18 + (*(int *)(unaff_r7 + 0xa8) - iVar8);
    iVar3 = -3;
    *(undefined1 **)(puVar24 + 0x34) = puVar5;
    goto LAB_0c0c35f8;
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
    iVar8 = -3;
    goto FUN_0c0c31c4;
  default:
    goto LAB_0c0c3152;
  }
code_r0x0c0c3e54:
  if (7 < uVar16) {
    uVar16 = uVar16 - 8;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
    pbVar18 = pbVar18 + -1;
  }
  *(undefined1 **)(puVar24 + 0x34) = puVar5;
  iVar8 = func_0x0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar8);
  puVar5 = *(undefined1 **)(puVar24 + 0x34);
  if (puVar5 == *(undefined1 **)(puVar24 + 0x30)) {
    *puVar28 = 8;
code_r0x0c0c3ea4:
    *(uint *)(puVar24 + 0x1c) = uVar16;
    *(uint *)(puVar24 + 0x20) = uVar11;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar8 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar18;
    *(byte **)(unaff_r7 + 0xa8) = pbVar18 + (*(int *)(unaff_r7 + 0xa8) - iVar8);
    iVar8 = 1;
    *(undefined1 **)(puVar24 + 0x34) = puVar5;
  }
  else {
    *(uint *)(puVar24 + 0x1c) = uVar16;
    *(uint *)(puVar24 + 0x20) = uVar11;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar3 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar18;
    *(byte **)(unaff_r7 + 0xa8) = pbVar18 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
  }
LAB_0c0c3d88:
  iVar3 = func_0x0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar8);
  if (iVar3 != 1) goto LAB_0c0c35f8;
  (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200),*(undefined4 *)(puVar24 + 4));
  puVar27 = *(undefined1 **)(puVar24 + 0x30);
  puVar5 = *(undefined1 **)(puVar24 + 0x34);
  pbVar18 = *(byte **)(unaff_r7 + 0xa0);
  uVar16 = *(uint *)(puVar24 + 0x1c);
  uVar11 = *(uint *)(puVar24 + 0x20);
  bVar31 = puVar27 <= puVar5;
  if (bVar31) {
    puVar27 = *(undefined1 **)(puVar24 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (bVar31) {
    iVar8 = -(int)puVar5;
  }
  else {
    iVar8 = -1 - (int)puVar5;
  }
  puVar27 = puVar27 + iVar8;
  if (*(int *)(puVar24 + 0x18) != 0) {
    iVar8 = 0;
    *puVar24 = 7;
    goto code_r0x0c0c3f32;
  }
  *puVar24 = 0;
LAB_0c0c365c:
  iVar8 = 0;
  goto LAB_0c0c33dc;
LAB_0c0c3d62:
  *(uint *)(puVar24 + 0x1c) = uVar16;
  *(uint *)(puVar24 + 0x20) = uVar11;
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
  iVar3 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar18;
  *(byte **)(unaff_r7 + 0xa8) = pbVar18 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
  *(undefined1 **)(puVar24 + 0x34) = puVar5;
  goto LAB_0c0c3d88;
code_r0x0c0c3f32:
  *(undefined1 **)(puVar24 + 0x34) = puVar5;
  iVar3 = func_0x0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar8);
  puVar5 = *(undefined1 **)(puVar24 + 0x34);
  if (puVar5 == *(undefined1 **)(puVar24 + 0x30)) {
    *puVar24 = 8;
code_r0x0c0c3f78:
    *(uint *)(puVar24 + 0x1c) = uVar16;
    *(uint *)(puVar24 + 0x20) = uVar11;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar8 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar18;
    *(byte **)(unaff_r7 + 0xa8) = pbVar18 + (*(int *)(unaff_r7 + 0xa8) - iVar8);
    iVar3 = 1;
    *(undefined1 **)(puVar24 + 0x34) = puVar5;
  }
  else {
    *(uint *)(puVar24 + 0x1c) = uVar16;
    *(uint *)(puVar24 + 0x20) = uVar11;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar8 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar18;
    *(byte **)(unaff_r7 + 0xa8) = pbVar18 + (*(int *)(unaff_r7 + 0xa8) - iVar8);
  }
LAB_0c0c35f8:
  iVar8 = func_0x0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar3);
  if (iVar8 != -3) {
    if (iVar8 == 0) {
      iVar8 = -5;
      goto FUN_0c0c31c4;
    }
    if (iVar8 != 1) goto FUN_0c0c31c4;
    func_0x0c0cccbc(*(undefined4 *)(*(int *)(unaff_r7 + 0xbc) + 0x14),unaff_r7 + 0xa0,
                    *(int *)(unaff_r7 + 0xbc) + 4);
    param_4 = *(byte **)(unaff_r7 + 0xbc);
    if (*(int *)(param_4 + 0xc) != 0) {
      bVar15 = 0xc;
      goto LAB_0c0c32a0;
    }
    iVar8 = -5;
    *param_4 = 8;
code_r0x0c0c4000:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    iVar8 = -5;
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    pbVar18 = *(byte **)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
    puVar5 = *(undefined1 **)(unaff_r7 + 0xbc);
    *(uint *)(puVar5 + 8) = (uint)*pbVar18 << 0x18;
    *puVar5 = 9;
code_r0x0c0c4036:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar18 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
    puVar5 = *(undefined1 **)(unaff_r7 + 0xbc);
    iVar8 = -5;
    *(uint *)(puVar5 + 8) = *(int *)(puVar5 + 8) + (uint)*pbVar18 * 0x10000;
    *puVar5 = 10;
FUN_0c0c4070:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar18 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
    puVar5 = *(undefined1 **)(unaff_r7 + 0xbc);
    iVar8 = -5;
    *(uint *)(puVar5 + 8) = *(int *)(puVar5 + 8) + (uint)*pbVar18 * 0x100;
    *puVar5 = 0xb;
code_r0x0c0c40aa:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar18 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
    param_4 = *(byte **)(unaff_r7 + 0xbc);
    iVar8 = (uint)*pbVar18 + *(int *)(param_4 + 8);
    *(int *)(param_4 + 8) = iVar8;
    if (iVar8 == *(int *)(param_4 + 4)) {
      param_3 = 0xc;
      goto code_r0x0c0c40ec;
    }
    *param_4 = 0xd;
    uVar23 = 0x2c626369;
    goto LAB_0c0c323a;
  }
  puVar5 = *(undefined1 **)(unaff_r7 + 0xbc);
  *puVar5 = 0xd;
  *(undefined4 *)(puVar5 + 4) = 0;
  goto LAB_0c0c3192;
LAB_0c0c39aa:
  *(uint *)(puVar24 + 0x1c) = uVar16;
  *(uint *)(puVar24 + 0x20) = uVar11;
  uVar23 = *(undefined4 *)(unaff_r7 + 0x48);
  iVar3 = iVar8;
LAB_0c0c354a:
  *(undefined4 *)(unaff_r7 + 0xa4) = uVar23;
  iVar8 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar18;
  *(byte **)(unaff_r7 + 0xa8) = pbVar18 + (*(int *)(unaff_r7 + 0xa8) - iVar8);
  *(undefined1 **)(puVar24 + 0x34) = puVar5;
  goto LAB_0c0c35f8;
LAB_0c0c3152:
  iVar8 = -2;
  goto FUN_0c0c31c4;
code_r0x0c0c3206:
  if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
  *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
  *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
  pbVar18 = *(byte **)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
  bVar15 = *pbVar18;
  *(uint *)(param_4 + 4) = (uint)bVar15;
  if ((bVar15 & 0xf) == 8) {
    if (*(uint *)(param_4 + 0x10) < (bVar15 >> 4) + 8) {
      *param_4 = 0xd;
      uVar23 = 0x2c6261fa;
    }
    else {
      iVar8 = -5;
      *param_4 = 1;
code_r0x0c0c325e:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar18 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
      uVar11 = (uint)*pbVar18;
      if ((uVar11 + *(int *)(param_4 + 4) * 0x100) * -0x42108421 < 0x8421085) {
        if ((int)(uVar11 << 0x1a) < 0) goto LAB_0c0c32a4;
        bVar15 = 7;
LAB_0c0c32a0:
        *param_4 = bVar15;
        goto LAB_0c0c318e;
      }
      *param_4 = 0xd;
      uVar23 = 0x2c6261c8;
    }
  }
  else {
    *param_4 = 0xd;
    uVar23 = 0x2c6261df;
  }
LAB_0c0c323a:
  *(undefined4 *)(unaff_r7 + 0xb8) = uVar23;
  param_4[4] = 5;
  param_4[5] = 0;
  param_4[6] = 0;
  param_4[7] = 0;
  goto LAB_0c0c318e;
LAB_0c0c32a4:
  iVar8 = -5;
  *param_4 = 2;
code_r0x0c0c32ac:
  if (*(int *)(unaff_r7 + 0xa4) != 0) {
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    iVar8 = -5;
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    pbVar18 = *(byte **)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
    *(uint *)(param_4 + 8) = (uint)*pbVar18 << 0x18;
    *param_4 = 3;
code_r0x0c0c32dc:
    if (*(int *)(unaff_r7 + 0xa4) != 0) {
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      iVar8 = -5;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar18 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
      *(uint *)(param_4 + 8) = *(int *)(param_4 + 8) + (uint)*pbVar18 * 0x10000;
      *param_4 = 4;
code_r0x0c0c3312:
      if (*(int *)(unaff_r7 + 0xa4) != 0) {
        *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
        iVar8 = -5;
        *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
        pbVar18 = *(byte **)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
        *(uint *)(param_4 + 8) = *(int *)(param_4 + 8) + (uint)*pbVar18 * 0x100;
        *param_4 = 5;
code_r0x0c0c3348:
        if (*(int *)(unaff_r7 + 0xa4) != 0) {
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          iVar8 = 2;
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          pbVar18 = *(byte **)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
          iVar3 = (uint)*pbVar18 + *(int *)(param_4 + 8);
          *(int *)(param_4 + 8) = iVar3;
          *(int *)(unaff_r7 + 0xd0) = iVar3;
          *param_4 = 6;
        }
      }
    }
  }
FUN_0c0c31c4:
  func_0x0c0ccd06(unaff_r7 + 0xa0);
  goto LAB_0c0c31cc;
LAB_0c0c4232:
  *(int *)(unaff_r7 + 0x74) = iVar8;
  if (iVar8 != 0) {
    return iVar8;
  }
  uVar11 = *(uint *)(unaff_r7 + 0x4c);
  uVar16 = (uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f) & 0xffff;
  if ((int)uVar11 < 0) {
    uVar16 = uVar16 - 1;
  }
  if ((int)uVar16 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c)) {
LAB_0c0c425e:
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
    iVar8 = FUN_0c0b61a8(iVar3,*(undefined4 *)
                                (*(int *)(*(int *)(unaff_r7 + 0x44) + 0x90) + uVar16 * 4));
    *(int *)(unaff_r7 + 0x74) = iVar8;
    if (iVar8 != 0) {
      return iVar8;
    }
    iVar8 = (**(code **)(*(int *)(unaff_r7 + 0x2c) + 0x58))(*(undefined4 *)(unaff_r7 + 0x44),iVar3);
    *(int *)(unaff_r7 + 0x74) = iVar8;
    if (iVar8 != 0) {
      return iVar8;
    }
    uVar23 = *(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 100);
    iVar8 = *(int *)(unaff_r7 + 0x4c);
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    *(int *)(unaff_r7 + 0x38) = iVar8 >> 0x10;
    iVar8 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                      (*(undefined4 *)(unaff_r7 + 0x44),0x66766172,iVar3,unaff_r7 + 0xa0);
    if ((((iVar8 == 0) && (0x13 < *(uint *)(unaff_r7 + 0xa0))) &&
        (iVar8 = FUN_0c0b631c(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) &&
       (iVar20 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) {
      iVar30 = FUN_0c0b61cc(iVar3,2);
      *(int *)(unaff_r7 + 0x74) = iVar30;
      if ((iVar30 != 0) ||
         (uVar11 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))
      goto LAB_0c0c42b4;
      uVar4 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
      if ((*(int *)(unaff_r7 + 0x74) != 0) ||
         ((uVar16 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0 ||
          (iVar30 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))))
      goto LAB_0c0c42b4;
      if ((((((iVar8 != 0x10000) || (*(int *)(unaff_r7 + 0x40) != 0x14)) || (uVar11 == 0)) ||
           ((0x3ffe < uVar11 || ((iVar30 != (uVar11 + 1) * 4 && (iVar30 != (uVar11 + 1) * 4 + 2)))))
           ) || (0x7eff < uVar16)) ||
         (*(uint *)(unaff_r7 + 0xa0) < iVar30 * uVar16 + uVar11 * 0x14 + iVar20)) goto LAB_0c0c42c0;
      *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) =
           *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) | 1;
    }
    else {
LAB_0c0c42b4:
      iVar30 = 0;
      uVar11 = 0;
      iVar20 = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
LAB_0c0c42c0:
      uVar16 = 0;
    }
    if ((*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) & 1) == 0) {
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      uVar4 = 0;
    }
    else {
      iVar8 = uVar11 << 2;
      uVar4 = lv_chart_get_point_pos_by_id(uVar23,iVar8,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x48) = uVar4;
      if (*(int *)(unaff_r7 + 0x74) == 0) {
        uVar4 = lv_chart_get_point_pos_by_id(uVar23,iVar8,unaff_r7 + 0x74);
        if (*(int *)(unaff_r7 + 0x74) == 0) {
          iVar20 = *(int *)(iVar3 + 8) + iVar20;
          *(int *)(unaff_r7 + 0x3c) = iVar20;
          iVar20 = iVar20 + -8;
          for (uVar19 = 0; uVar19 < uVar11; uVar19 = uVar19 + 1) {
            *(int *)(unaff_r7 + 0x34) = iVar20;
            uVar9 = FUN_0c0b61da(iVar3,iVar20,*(int *)(unaff_r7 + 0x48) + uVar19 * 4,4);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar9;
            iVar20 = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x40);
          }
          iVar20 = uVar11 * *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c) + -0xc;
          for (uVar11 = 0; uVar11 < uVar16; uVar11 = uVar11 + 1) {
            uVar9 = FUN_0c0b61da(iVar3,iVar20,uVar4,iVar8);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar9;
            iVar10 = func_0x0c06674e(*(undefined4 *)(unaff_r7 + 0x48),uVar4,iVar8);
            if (iVar10 == 0) goto LAB_0c0c4482;
            iVar20 = iVar20 + iVar30;
          }
          if (uVar16 == uVar11) {
            uVar16 = uVar16 + 1 & 0xffff;
          }
        }
      }
      else {
        uVar4 = 0;
      }
    }
LAB_0c0c4482:
    FUN_0c0b66ba(uVar23,*(undefined4 *)(unaff_r7 + 0x48));
    FUN_0c0b66ba(uVar23,uVar4);
    iVar8 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                      (*(undefined4 *)(unaff_r7 + 0x44),0x676c7966,iVar3,0);
    if (((iVar8 != 0) &&
        (iVar8 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                           (*(undefined4 *)(unaff_r7 + 0x44),0x43464632,iVar3,0), iVar8 != 0)) &&
       (iVar8 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                          (*(undefined4 *)(unaff_r7 + 0x44),0x43464620,iVar3,0), iVar8 == 0)) {
      uVar16 = 0;
    }
    iVar8 = *(int *)(unaff_r7 + 0x4c);
    if ((int)uVar16 < *(int *)(unaff_r7 + 0x38)) {
      if (-1 < iVar8) goto LAB_0c0c44dc;
      uVar16 = 0;
    }
    iVar3 = *(int *)(unaff_r7 + 0x44);
    piVar13 = *(int **)(unaff_r7 + 0x44);
    *(uint *)(iVar3 + 0xc) = uVar16 << 0x10;
    iVar3 = *(int *)(iVar3 + 0x8c);
    piVar13[1] = iVar8;
    iVar8 = *(int *)(unaff_r7 + 0x74);
    if (*(int *)(unaff_r7 + 0x54) != 0) {
      iVar3 = *(int *)(unaff_r7 + 0x54);
    }
    *piVar13 = iVar3;
  }
  else {
    if ((int)uVar11 < 0) {
      uVar16 = 0;
      goto LAB_0c0c425e;
    }
LAB_0c0c44dc:
    iVar8 = 6;
  }
                    /* WARNING: Read-only address (ram,0x0c0c39e4) is written */
                    /* WARNING: Read-only address (ram,0x0c0c39e8) is written */
  return iVar8;
}


