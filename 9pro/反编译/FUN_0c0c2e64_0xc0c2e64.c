// FUN_0c0c2e64 @ 0xc0c2e64  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0c2e64(undefined4 param_1,uint param_2)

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
  uint uVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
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
  int unaff_r7;
  bool bVar32;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  
code_r0x0c0c2e64:
  FUN_0c0b6ac8(param_1,param_2);
  iVar20 = *(int *)(unaff_r7 + 0x44);
  *(undefined4 *)(iVar20 + 0x68) = *(undefined4 *)(unaff_r7 + 0x34);
  *(uint *)(*(int *)(unaff_r7 + 0x44) + 8) = *(uint *)(iVar20 + 8) & 0xfffffbff;
LAB_0c0c2eda:
  do {
    uVar25 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    FUN_0c0b66ba(uVar25,*(undefined4 *)(unaff_r7 + 0x24));
    FUN_0c0b66ba(uVar25,*(undefined4 *)(unaff_r7 + 0x30));
    if (*(int *)(unaff_r7 + 0x5c) != 0) {
      FUN_0c0b66ba(uVar25,*(undefined4 *)(unaff_r7 + 0x3c));
      FUN_0c0b619a(*(undefined4 *)(unaff_r7 + 0x34));
      FUN_0c0b66ba(uVar25,*(undefined4 *)(unaff_r7 + 0x34));
    }
    iVar20 = *(int *)(unaff_r7 + 0x5c);
    do {
      while( true ) {
        *(int *)(unaff_r7 + 0x58) = iVar20;
        if (iVar20 != 0) goto LAB_0c0c4232;
        iVar21 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
        uVar25 = *(undefined4 *)(iVar21 + 8);
        iVar3 = FUN_0c0b631c(iVar21,unaff_r7 + 0x58);
        iVar20 = *(int *)(unaff_r7 + 0x58);
        if (iVar20 != 0) goto LAB_0c0c4232;
        if (iVar3 == 0x774f4646) break;
        if (iVar3 != 0x774f4632) {
          if ((((iVar3 != 0x10000) && (iVar3 != 0x74746366)) && (iVar3 != 0x4f54544f)) &&
             (((iVar3 != 0x74727565 && (iVar3 != 0x74797031)) &&
              ((iVar3 != -0x5a949d9c && ((iVar3 != -0x5a938c8c && (iVar3 != 0x20000)))))))) {
            return 2;
          }
          iVar20 = *(int *)(unaff_r7 + 0x44);
          *(undefined4 *)(iVar20 + 0x84) = 0x74746366;
          uVar7 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          if (iVar3 != 0x74746366) {
            iVar20 = *(int *)(unaff_r7 + 0x44);
            *(undefined4 *)(iVar20 + 0x88) = 0x10000;
            *(undefined4 *)(iVar20 + 0x8c) = 1;
            puVar16 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar7,4,unaff_r7 + 0x58);
            iVar20 = *(int *)(unaff_r7 + 0x58);
            *(undefined4 **)(*(int *)(unaff_r7 + 0x44) + 0x90) = puVar16;
            if (iVar20 != 0) goto LAB_0c0c4232;
            *puVar16 = uVar25;
            goto LAB_0c0c42ea;
          }
          iVar20 = FUN_0c0b6de8(iVar21,0x2c638d2c,iVar20 + 0x84);
          *(int *)(unaff_r7 + 0x58) = iVar20;
          if (iVar20 != 0) goto LAB_0c0c4232;
          uVar10 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x8c);
          if (uVar10 == 0) {
            return 8;
          }
          if (*(uint *)(iVar21 + 4) >> 5 < uVar10) {
            return 10;
          }
          uVar25 = FUN_0c0b6396(uVar7,4,0);
          iVar3 = *(int *)(unaff_r7 + 0x44);
          iVar20 = *(int *)(unaff_r7 + 0x58);
          *(undefined4 *)(iVar3 + 0x90) = uVar25;
          if (iVar20 == 0) {
            iVar20 = FUN_0c0b6cf8(iVar21,*(int *)(iVar3 + 0x8c) << 2);
            *(int *)(unaff_r7 + 0x58) = iVar20;
            if (iVar20 == 0) {
              for (; iVar20 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c); iVar20 = iVar20 + 1) {
                iVar3 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x90);
                uVar25 = FUN_0c0b626c(iVar21);
                *(undefined4 *)(iVar3 + iVar20 * 4) = uVar25;
              }
              FUN_0c0b6dca(iVar21);
LAB_0c0c42ea:
              iVar20 = *(int *)(unaff_r7 + 0x58);
            }
          }
          goto LAB_0c0c4232;
        }
        iVar20 = FUN_0c0b61a8(iVar21,uVar25);
        *(int *)(unaff_r7 + 0x58) = iVar20;
        if (iVar20 != 0) goto LAB_0c0c4232;
        iVar20 = FUN_0c0c0eb8(iVar21,*(undefined4 *)(unaff_r7 + 0x44),unaff_r7 + 0x4c,
                              unaff_r7 + 0x54);
      }
      iVar20 = FUN_0c0b61a8(iVar21,uVar25);
      *(int *)(unaff_r7 + 0x58) = iVar20;
      if (iVar20 != 0) goto LAB_0c0c4232;
      iVar3 = *(int *)(iVar21 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      unaff_d8 = CONCAT44(iVar3,iVar21);
      iVar20 = FUN_0c0b6de8(iVar21,0x2c638d78,unaff_r7 + 0x74);
      *(int *)(unaff_r7 + 0x5c) = iVar20;
    } while (iVar20 != 0);
    if ((((*(int *)(unaff_r7 + 0x78) == 0x774f4646) || (*(int *)(unaff_r7 + 0x78) == 0x74746366)) ||
        (*(uint *)(unaff_r7 + 0x7c) != *(uint *)(iVar21 + 4))) ||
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
      if (*(int *)(unaff_r7 + 0x5c) == 0) {
        uVar1 = *(ushort *)(unaff_r7 + 0x80);
        iVar20 = 0;
        for (uVar10 = (uint)uVar1; uVar10 != 0; uVar10 = uVar10 >> 1) {
          iVar20 = iVar20 + 1;
        }
        puVar4 = *(undefined1 **)(unaff_r7 + 0x3c);
        uVar10 = iVar20 - 1;
        *puVar4 = *(undefined1 *)(unaff_r7 + 0x7b);
        iVar20 = 0x10 << (uVar10 & 0xff);
        puVar4[1] = (char)*(undefined2 *)(unaff_r7 + 0x7a);
        iVar18 = (uint)uVar1 * 0x10 - iVar20;
        puVar4[2] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x78) >> 8);
        puVar4[3] = (char)*(undefined4 *)(unaff_r7 + 0x78);
        puVar4[4] = (char)((ushort)*(undefined2 *)(unaff_r7 + 0x80) >> 8);
        uVar2 = *(undefined2 *)(unaff_r7 + 0x80);
        puVar4[7] = (char)iVar20;
        puVar4[5] = (char)uVar2;
        puVar4[8] = (char)(uVar10 >> 8);
        puVar4[6] = (char)((uint)iVar20 >> 8);
        puVar4[9] = (char)uVar10;
        puVar4[10] = (char)((uint)iVar18 >> 8);
        puVar4[0xb] = (char)iVar18;
        uVar25 = FUN_0c0b6396(iVar3,0x18,0,*(undefined2 *)(unaff_r7 + 0x80));
        *(undefined4 *)(unaff_r7 + 0x24) = uVar25;
        if (*(int *)(unaff_r7 + 0x5c) == 0) {
          uVar25 = FUN_0c0b6396(iVar3,4,0,*(undefined2 *)(unaff_r7 + 0x80));
          *(undefined4 *)(unaff_r7 + 0x30) = uVar25;
          if (*(int *)(unaff_r7 + 0x5c) == 0) {
            iVar20 = FUN_0c0b6cf8(iVar21,(uint)*(ushort *)(unaff_r7 + 0x80) * 0x14);
            *(int *)(unaff_r7 + 0x5c) = iVar20;
            if (iVar20 == 0) {
              *(uint **)(unaff_r7 + 0x40) = *(uint **)(unaff_r7 + 0x24);
              puVar27 = *(uint **)(unaff_r7 + 0x24);
              uVar10 = 0;
              for (iVar20 = 0; iVar20 < (int)(uint)*(ushort *)(unaff_r7 + 0x80); iVar20 = iVar20 + 1
                  ) {
                uVar15 = FUN_0c0b626c(iVar21);
                *puVar27 = uVar15;
                uVar15 = FUN_0c0b626c(iVar21);
                puVar27[1] = uVar15;
                uVar15 = FUN_0c0b626c(iVar21);
                puVar27[2] = uVar15;
                uVar15 = FUN_0c0b626c(iVar21);
                puVar27[3] = uVar15;
                uVar15 = FUN_0c0b626c(iVar21);
                puVar27[4] = uVar15;
                uVar15 = *puVar27;
                if (uVar15 <= uVar10) {
                  FUN_0c0b6dca(iVar21);
                  goto LAB_0c0c2ed6;
                }
                *(uint **)(*(int *)(unaff_r7 + 0x30) + iVar20 * 4) = puVar27;
                puVar27 = puVar27 + 6;
                uVar10 = uVar15;
              }
              FUN_0c0b6dca(iVar21);
              FUN_0c065434(*(undefined4 *)(unaff_r7 + 0x30),*(undefined2 *)(unaff_r7 + 0x80),4,
                           &UNK_0c13e751);
              uVar15 = (uint)*(ushort *)(unaff_r7 + 0x80);
              uVar31 = *(uint *)(unaff_r7 + 0x7c);
              uVar19 = *(uint *)(unaff_r7 + 0x84);
              uVar10 = uVar15 * 0x14 + 0x2c;
              uVar28 = uVar15 * 0x10 + 0xc;
              for (iVar20 = 0; iVar20 < (int)uVar15; iVar20 = iVar20 + 1) {
                iVar18 = *(int *)(*(int *)(unaff_r7 + 0x30) + iVar20 * 4);
                if ((((*(uint *)(iVar18 + 4) != uVar10) ||
                     (uVar5 = *(uint *)(iVar18 + 8), uVar31 < uVar5)) || (uVar31 - uVar5 < uVar10))
                   || (((uVar6 = *(uint *)(iVar18 + 0xc), uVar19 < uVar6 ||
                        (uVar19 - uVar6 < uVar28)) || (uVar6 < uVar5)))) goto LAB_0c0c2ed6;
                *(uint *)(iVar18 + 0x14) = uVar28;
                uVar10 = uVar10 + (uVar5 + 3 & 0xfffffffc);
                uVar28 = uVar28 + (uVar6 + 3 & 0xfffffffc);
              }
              if ((((*(uint *)(unaff_r7 + 0x8c) == 0) ||
                   ((uVar10 == *(uint *)(unaff_r7 + 0x8c) &&
                    (uVar10 = *(int *)(unaff_r7 + 0x90) + uVar10, uVar10 <= uVar31)))) &&
                  ((uVar5 = *(uint *)(unaff_r7 + 0x98), uVar5 == 0 ||
                   ((uVar5 == (uVar10 + 3 & 0xfffffffc) &&
                    (uVar10 = uVar5 + *(int *)(unaff_r7 + 0x9c), uVar10 <= uVar31)))))) &&
                 ((uVar19 == uVar28 && (uVar31 == uVar10)))) {
                iVar20 = FUN_0c0b6396(iVar3,1,uVar15 * 0x10 + 0xc);
                *(int *)(unaff_r7 + 0x3c) = iVar20;
                *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x5c);
                if (*(int *)(unaff_r7 + 0x5c) == 0) {
                  *(int *)(unaff_r7 + 0x38) = iVar20 + 0x1c;
LAB_0c0c2e2c:
                  if (*(int *)(unaff_r7 + 0x20) < (int)(uint)*(ushort *)(unaff_r7 + 0x80)) {
                    iVar20 = *(int *)(unaff_r7 + 0x38);
                    *(undefined1 *)(iVar20 + -0x10) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 3)
                    ;
                    *(char *)(iVar20 + -0xf) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 2);
                    *(char *)(iVar20 + -0xe) = (char)((uint)**(undefined4 **)(unaff_r7 + 0x40) >> 8)
                    ;
                    *(char *)(iVar20 + -0xd) = (char)**(undefined4 **)(unaff_r7 + 0x40);
                    *(undefined1 *)(iVar20 + -0xc) =
                         *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x13);
                    *(char *)(iVar20 + -0xb) =
                         (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x12);
                    *(char *)(iVar20 + -10) =
                         (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10) >> 8);
                    *(char *)(iVar20 + -9) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10)
                    ;
                    *(undefined1 *)(iVar20 + -8) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x17)
                    ;
                    *(char *)(iVar20 + -7) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x16)
                    ;
                    *(char *)(iVar20 + -6) =
                         (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14) >> 8);
                    *(char *)(iVar20 + -5) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14)
                    ;
                    *(undefined1 *)(iVar20 + -4) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0xf);
                    *(char *)(iVar20 + -3) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0xe);
                    *(char *)(iVar20 + -2) =
                         (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc) >> 8);
                    *(char *)(iVar20 + -1) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                    iVar20 = FUN_0c0b61a8(iVar21,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 4));
                    *(int *)(unaff_r7 + 0x5c) = iVar20;
                    if (iVar20 == 0) {
                      iVar20 = FUN_0c0b6cf8(iVar21,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 8));
                      *(int *)(unaff_r7 + 0x5c) = iVar20;
                      if (iVar20 == 0) {
                        iVar18 = *(int *)(*(int *)(unaff_r7 + 0x40) + 8);
                        *(undefined4 *)(unaff_r7 + 0x1c) =
                             *(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                        iVar20 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                                 *(int *)(unaff_r7 + 0x3c);
                        if (iVar18 != *(int *)(unaff_r7 + 0x1c)) {
                          if ((iVar3 != 0) && (iVar20 != 0)) {
                            *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(iVar21 + 0x20);
                            *(int *)(unaff_r7 + 0xa4) = iVar18;
                            *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x1c);
                            *(int *)(unaff_r7 + 0xac) = iVar20;
                            *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c148dd3;
                            *(int *)(unaff_r7 + 200) = iVar3;
                            *(undefined **)(unaff_r7 + 0xc4) = &UNK_0c148931;
                            *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                            iVar20 = FUN_0c0c8dd2(iVar3,1,0x18);
                            *(int *)(unaff_r7 + 0xbc) = iVar20;
                            if (iVar20 == 0) goto LAB_0c0c310c;
                            *(undefined4 *)(iVar20 + 0x14) = 0;
                            *(undefined4 *)(iVar20 + 0xc) = 0;
                            *(undefined4 *)(iVar20 + 0x10) = 0xf;
                            puVar4 = (undefined1 *)FUN_0c0c8dd2(iVar3,1,0x40);
                            if (puVar4 == (undefined1 *)0x0) {
LAB_0c0c3100:
                              *(undefined4 *)(iVar20 + 0x14) = 0;
                              FUN_0c0ccd06(unaff_r7 + 0xa0);
                              goto LAB_0c0c310c;
                            }
                            iVar18 = FUN_0c0c8dd2(iVar3,8,0x5a0);
                            *(int *)(puVar4 + 0x24) = iVar18;
                            if (iVar18 == 0) {
LAB_0c0c30f6:
                              FUN_0c0c8930(iVar3,puVar4);
                              goto LAB_0c0c3100;
                            }
                            iVar18 = FUN_0c0c8dd2(iVar3,1,0x8000);
                            *(int *)(puVar4 + 0x28) = iVar18;
                            if (iVar18 == 0) {
                              FUN_0c0c8930(iVar3,*(undefined4 *)(puVar4 + 0x24));
                              goto LAB_0c0c30f6;
                            }
                            *(undefined **)(puVar4 + 0x38) = &UNK_0c147f43;
                            *(int *)(puVar4 + 0x2c) = iVar18 + 0x8000;
                            *puVar4 = 0;
                            FUN_0c0cccbc(puVar4,unaff_r7 + 0xa0,0);
                            *(undefined1 **)(iVar20 + 0x14) = puVar4;
                            puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
                            if (puVar4 != (undefined1 *)0x0) {
                              *(undefined4 *)(unaff_r7 + 0xb4) = 0;
                              *(undefined4 *)(unaff_r7 + 0xa8) = 0;
                              *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                              iVar20 = *(int *)(puVar4 + 0xc);
                              bVar32 = iVar20 != 0;
                              if (bVar32) {
                                iVar20 = 7;
                              }
                              uVar13 = (undefined1)iVar20;
                              if (!bVar32) {
                                uVar13 = 0;
                              }
                              *puVar4 = uVar13;
                              FUN_0c0cccbc(*(undefined4 *)(puVar4 + 0x14),unaff_r7 + 0xa0,0);
                              if ((*(int *)(unaff_r7 + 0xbc) != 0) &&
                                 (*(int *)(unaff_r7 + 0xa0) != 0)) {
code_r0x0c0c318e:
                                iVar20 = -5;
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
                                    iVar18 = *(int *)(puVar26 + 0x2c);
                                  }
                                  else {
                                    iVar18 = (int)puVar29 - (int)puVar4;
                                  }
                                  *(undefined4 *)(unaff_r7 + 0x48) =
                                       *(undefined4 *)(unaff_r7 + 0xa4);
                                  if (puVar29 <= puVar4) {
                                    puVar29 = (undefined1 *)(iVar18 - (int)puVar4);
                                  }
                                  else {
                                    puVar29 = (undefined1 *)(iVar18 + -1);
                                  }
                                  uVar15 = *(uint *)(puVar26 + 0x1c);
                                  uVar10 = *(uint *)(puVar26 + 0x20);
code_r0x0c0c33dc:
                                  switch(*puVar26) {
                                  case 0:
                                    for (; uVar15 < 3; uVar15 = uVar15 + 8) {
                                      if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                      iVar20 = 0;
                                      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                      uVar10 = uVar10 | (uint)*pbVar22 << (uVar15 & 0xff);
                                      pbVar22 = pbVar22 + 1;
                                    }
                                    uVar19 = (uVar10 << 0x1d) >> 0x1e;
                                    *(uint *)(puVar26 + 0x18) = uVar10 & 1;
                                    if (uVar19 != 2) {
                                      if (uVar19 != 3) {
                                        if (uVar19 == 1) {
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
                                      *puVar26 = 9;
                                      uVar15 = uVar15 - 3;
                                      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c62623b;
                                      *(uint *)(puVar26 + 0x20) = uVar10 >> 3;
                                      goto code_r0x0c0c34be;
                                    }
                                    uVar13 = 3;
                                    uVar10 = uVar10 >> 3;
                                    uVar15 = uVar15 - 3;
code_r0x0c0c3444:
                                    *puVar26 = uVar13;
                                    goto code_r0x0c0c33dc;
                                  case 1:
                                    for (; uVar15 < 0x20; uVar15 = uVar15 + 8) {
                                      if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                      iVar20 = 0;
                                      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                      uVar10 = uVar10 | (uint)*pbVar22 << (uVar15 & 0xff);
                                      pbVar22 = pbVar22 + 1;
                                    }
                                    uVar19 = ~uVar10 >> 0x10;
                                    if ((uVar10 & 0xffff) == ~uVar10 >> 0x10) {
                                      *(uint *)(puVar26 + 4) = uVar19;
                                      if (uVar19 == 0) {
                                        uVar13 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
                                        if (*(int *)(puVar26 + 0x18) == 0) {
                                          uVar13 = 0;
                                        }
                                      }
                                      else {
                                        uVar13 = 2;
                                      }
                                      uVar15 = 0;
                                      *puVar26 = uVar13;
                                      uVar10 = uVar15;
                                      goto code_r0x0c0c33dc;
                                    }
                                    *puVar26 = 9;
                                    uVar25 = 0x2c62624e;
                                    break;
                                  case 2:
                                    if (*(int *)(unaff_r7 + 0x48) == 0) {
                                      *(uint *)(puVar26 + 0x1c) = uVar15;
                                      *(uint *)(puVar26 + 0x20) = uVar10;
                                      uVar25 = 0;
                                      iVar18 = iVar20;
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
                                      iVar18 = FUN_0c0ccbf8(puVar26,unaff_r7 + 0xa0,iVar20);
                                      puVar4 = *(undefined1 **)(puVar26 + 0x30);
                                      puVar30 = *(undefined1 **)(puVar26 + 0x34);
                                      if (puVar30 < puVar4) {
                                        puVar29 = puVar4 + (-1 - (int)puVar30);
                                      }
                                      else {
                                        puVar29 = *(undefined1 **)(puVar26 + 0x2c) + -(int)puVar30;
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
                                        *(uint *)(puVar26 + 0x1c) = uVar15;
                                        *(uint *)(puVar26 + 0x20) = uVar10;
                                        *(undefined4 *)(unaff_r7 + 0xa4) =
                                             *(undefined4 *)(unaff_r7 + 0x48);
                                        iVar20 = *(int *)(unaff_r7 + 0xa0);
                                        *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                        *(byte **)(unaff_r7 + 0xa8) =
                                             pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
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
                                    iVar20 = *(int *)(puVar26 + 4);
                                    puVar4 = puVar30 + (int)puVar11;
                                    puVar29 = puVar29 + -(int)puVar11;
                                    *(int *)(puVar26 + 4) = iVar20 - (int)puVar11;
                                    if (iVar20 - (int)puVar11 == 0) {
                                      uVar13 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
                                      if (*(int *)(puVar26 + 0x18) == 0) {
                                        uVar13 = 0;
                                      }
                                      *puVar26 = uVar13;
                                    }
                                    goto code_r0x0c0c365c;
                                  case 3:
                                    for (; uVar15 < 0xe; uVar15 = uVar15 + 8) {
                                      if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                      iVar20 = 0;
                                      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                      uVar10 = uVar10 | (uint)*pbVar22 << (uVar15 & 0xff);
                                      pbVar22 = pbVar22 + 1;
                                    }
                                    *(uint *)(puVar26 + 4) = uVar10 & 0x3fff;
                                    if (((uVar10 & 0x1f) < 0x1e) &&
                                       (uVar19 = ((uVar10 & 0x3fff) << 0x16) >> 0x1b, uVar19 < 0x1e)
                                       ) {
                                      iVar18 = (**(code **)(unaff_r7 + 0xc0))
                                                         (*(undefined4 *)(unaff_r7 + 200),
                                                          (uVar10 & 0x1f) + 0x102 + uVar19,4);
                                      *(int *)(puVar26 + 0xc) = iVar18;
                                      if (iVar18 != 0) {
                                        *(undefined4 *)(puVar26 + 8) = 0;
                                        uVar10 = uVar10 >> 0xe;
                                        uVar15 = uVar15 - 0xe;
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
                                    while (uVar19 = *(uint *)(puVar26 + 8),
                                          uVar19 < (*(uint *)(puVar26 + 4) >> 10) + 4) {
                                      for (; uVar15 < 3; uVar15 = uVar15 + 8) {
                                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                        iVar20 = 0;
                                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                        uVar10 = uVar10 | (uint)*pbVar22 << (uVar15 & 0xff);
                                        pbVar22 = pbVar22 + 1;
                                      }
                                      iVar18 = *(int *)(uVar19 * 4 + 0x2c6372c8);
                                      *(uint *)(puVar26 + 8) = uVar19 + 1;
                                      *(uint *)(*(int *)(puVar26 + 0xc) + iVar18 * 4) = uVar10 & 7;
                                      uVar10 = uVar10 >> 3;
                                      uVar15 = uVar15 - 3;
                                    }
                                    while( true ) {
                                      uVar19 = *(uint *)(puVar26 + 8);
                                      *(undefined4 *)(unaff_r7 + 0x14) =
                                           *(undefined4 *)(puVar26 + 0xc);
                                      if (0x12 < uVar19) break;
                                      *(uint *)(puVar26 + 8) = uVar19 + 1;
                                      *(undefined4 *)
                                       (*(int *)(unaff_r7 + 0x14) +
                                       *(int *)(uVar19 * 4 + 0x2c6372c8) * 4) = 0;
                                    }
                                    *(undefined4 *)(puVar26 + 0x10) = 7;
                                    *(undefined1 **)(unaff_r7 + 0x10) = puVar26 + 0x14;
                                    *(undefined4 *)(unaff_r7 + 0xc) =
                                         *(undefined4 *)(puVar26 + 0x24);
                                    *(undefined4 *)(unaff_r7 + 0x70) = 0;
                                    uVar25 = *(undefined4 *)(unaff_r7 + 200);
                                    unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar25);
                                    iVar18 = (**(code **)(unaff_r7 + 0xc0))(uVar25,0x13,4);
                                    *(int *)(unaff_r7 + 0x28) = iVar18;
                                    if (iVar18 == 0) goto code_r0x0c0c3762;
                                    iVar18 = FUN_0c0cc8bc(*(undefined4 *)(unaff_r7 + 0x14),0x13);
                                    if (iVar18 == -3) {
                                      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fb3;
                                    }
                                    else if ((iVar18 == -5) || (*(int *)(puVar26 + 0x10) == 0)) {
                                      iVar18 = -3;
                                      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fdb;
                                    }
                                    uVar7 = *(undefined4 *)(unaff_r7 + 0x28);
                                    *(code **)(unaff_r7 + 0x28) = *(code **)(unaff_r7 + 0xc4);
                                    (**(code **)(unaff_r7 + 0xc4))(uVar25,uVar7);
                                    pcVar23 = *(code **)(unaff_r7 + 0x28);
                                    if (iVar18 == 0) {
                                      *(undefined4 *)(puVar26 + 8) = 0;
                                      *puVar26 = 5;
                                      goto code_r0x0c0c380e;
                                    }
                                    if (iVar18 != -3) goto code_r0x0c0c3766;
                                    uVar7 = *(undefined4 *)(puVar26 + 0xc);
code_r0x0c0c37ea:
                                    (*pcVar23)(uVar25,uVar7);
                                    *puVar26 = 9;
                                    goto code_r0x0c0c3766;
                                  case 5:
code_r0x0c0c380e:
                                    while( true ) {
                                      uVar19 = *(uint *)(puVar26 + 8);
                                      uVar28 = *(uint *)(puVar26 + 4) & 0x1f;
                                      *(uint *)(unaff_r7 + 0x10) =
                                           (*(uint *)(puVar26 + 4) << 0x16) >> 0x1b;
                                      uVar31 = uVar28 + 0x102 + *(int *)(unaff_r7 + 0x10);
                                      if (uVar31 <= uVar19) break;
                                      uVar28 = *(uint *)(puVar26 + 0x10);
                                      for (; uVar15 < uVar28; uVar15 = uVar15 + 8) {
                                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                        iVar20 = 0;
                                        uVar10 = uVar10 | (uint)*pbVar22 << (uVar15 & 0xff);
                                        pbVar22 = pbVar22 + 1;
                                      }
                                      iVar18 = *(int *)(puVar26 + 0x14) +
                                               (uVar10 & *(uint *)(uVar28 * 4 + 0x2c63860c)) * 8;
                                      uVar28 = *(uint *)(iVar18 + 4);
                                      uVar5 = (uint)*(byte *)(iVar18 + 1);
                                      if (uVar28 < 0x10) {
                                        uVar10 = uVar10 >> uVar5;
                                        uVar15 = uVar15 - uVar5;
                                        *(uint *)(puVar26 + 8) = uVar19 + 1;
                                        *(uint *)(*(int *)(puVar26 + 0xc) + uVar19 * 4) = uVar28;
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
                                        for (; uVar15 < *(uint *)(unaff_r7 + 0x28);
                                            uVar15 = uVar15 + 8) {
                                          if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                          bVar14 = *pbVar22;
                                          iVar20 = 0;
                                          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1
                                          ;
                                          uVar10 = uVar10 | (uint)bVar14 << (uVar15 & 0xff);
                                          pbVar22 = pbVar22 + 1;
                                        }
                                        uVar15 = uVar15 - *(uint *)(unaff_r7 + 0x28);
                                        uVar5 = uVar10 >> uVar5;
                                        uVar10 = uVar5 >> (uVar6 & 0xff);
                                        uVar5 = (uVar5 & *(uint *)(uVar6 * 4 + 0x2c63860c)) +
                                                *(int *)(unaff_r7 + 0x14) + uVar19;
                                        if (uVar31 < uVar5) {
code_r0x0c0c3980:
                                          (**(code **)(unaff_r7 + 0xc4))
                                                    (*(undefined4 *)(unaff_r7 + 200));
                                          *puVar26 = 9;
                                          uVar25 = 0x2c6262a8;
                                          goto code_r0x0c0c351e;
                                        }
                                        if (uVar28 == 0x10) {
                                          if (uVar19 == 0) goto code_r0x0c0c3980;
                                          uVar25 = *(undefined4 *)
                                                    (*(int *)(puVar26 + 0xc) +
                                                    (uVar19 + 0x3fffffff) * 4);
                                        }
                                        else {
                                          uVar25 = 0;
                                        }
                                        do {
                                          *(undefined4 *)(*(int *)(puVar26 + 0xc) + uVar19 * 4) =
                                               uVar25;
                                          uVar19 = uVar19 + 1;
                                        } while (uVar5 != uVar19);
                                        *(uint *)(puVar26 + 8) = uVar5;
                                      }
                                    }
                                    *(uint *)(unaff_r7 + 0x14) = uVar28 + 0x101;
                                    *(undefined4 *)(puVar26 + 0x14) = 0;
                                    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(puVar26 + 0xc)
                                    ;
                                    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(puVar26 + 0x24);
                                    *(undefined4 *)(unaff_r7 + 0x70) = 0;
                                    *(undefined4 *)(unaff_r7 + 0x60) = 9;
                                    *(undefined4 *)(unaff_r7 + 100) = 6;
                                    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0xc0)
                                    ;
                                    uVar25 = *(undefined4 *)(unaff_r7 + 200);
                                    unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar25);
                                    iVar18 = (**(code **)(unaff_r7 + 4))(uVar25,0x120,4);
                                    *(int *)(unaff_r7 + 0x28) = iVar18;
                                    if (iVar18 == 0) {
code_r0x0c0c3762:
                                      iVar18 = -4;
code_r0x0c0c3766:
                                      *(uint *)(puVar26 + 0x1c) = uVar15;
                                      *(uint *)(puVar26 + 0x20) = uVar10;
                                      *(undefined4 *)(unaff_r7 + 0xa4) =
                                           *(undefined4 *)(unaff_r7 + 0x48);
                                      iVar20 = *(int *)(unaff_r7 + 0xa0);
                                      *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                      *(byte **)(unaff_r7 + 0xa8) =
                                           pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
                                      *(undefined1 **)(puVar26 + 0x34) = puVar4;
                                    }
                                    else {
                                      iVar18 = FUN_0c0cc8bc(*(undefined4 *)(unaff_r7 + 0xc),
                                                            *(undefined4 *)(unaff_r7 + 0x14),0x101,
                                                            0x2c637404);
                                      if (iVar18 == 0) {
                                        if (*(int *)(unaff_r7 + 0x60) == 0) {
code_r0x0c0c3a26:
                                          uVar7 = 0x2c637022;
code_r0x0c0c3a28:
                                          iVar18 = -3;
                                          *(undefined4 *)(unaff_r7 + 0xb8) = uVar7;
                                          goto code_r0x0c0c3a02;
                                        }
                                        iVar18 = FUN_0c0cc8bc(*(int *)(unaff_r7 + 0xc) +
                                                              *(int *)(unaff_r7 + 0x14) * 4,
                                                              *(int *)(unaff_r7 + 0x10) + 1,0,
                                                              0x2c63738c);
                                        if (iVar18 != 0) {
                                          if (iVar18 == -3) {
                                            uVar7 = 0x2c637041;
                                            goto code_r0x0c0c39fe;
                                          }
                                          if (iVar18 != -5) {
                                            if (iVar18 == -4) goto code_r0x0c0c3a02;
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
                                        if (iVar18 == -3) {
                                          uVar7 = 0x2c636fff;
code_r0x0c0c39fe:
                                          *(undefined4 *)(unaff_r7 + 0xb8) = uVar7;
                                        }
                                        else if (iVar18 != -4) goto code_r0x0c0c3a26;
code_r0x0c0c3a02:
                                        (**(code **)(unaff_r7 + 0xc4))
                                                  (uVar25,*(undefined4 *)(unaff_r7 + 0x28));
                                        if (iVar18 != 0) {
                                          if (iVar18 == -3) {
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
                                        *puVar29 = (char)iVar18;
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
                                        *(uint *)(puVar26 + 0x1c) = uVar15;
                                        *(uint *)(puVar26 + 0x20) = uVar10;
                                        *(undefined4 *)(unaff_r7 + 0xa4) =
                                             *(undefined4 *)(unaff_r7 + 0x48);
                                        iVar18 = *(int *)(unaff_r7 + 0xa0);
                                        *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                        *(byte **)(unaff_r7 + 0xa8) =
                                             pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar18);
                                        puVar29 = *(undefined1 **)(puVar26 + 0x30);
                                        puVar30 = *(undefined1 **)(puVar26 + 4);
                                        if (puVar29 <= puVar4) {
                                          iVar18 = *(int *)(puVar26 + 0x2c);
                                        }
                                        else {
                                          iVar18 = (int)puVar29 - (int)puVar4;
                                        }
                                        *(undefined1 **)(puVar26 + 0x34) = puVar4;
                                        if (puVar29 <= puVar4) {
                                          puVar29 = (undefined1 *)(iVar18 - (int)puVar4);
                                        }
                                        else {
                                          puVar29 = (undefined1 *)(iVar18 + -1);
                                        }
                                        do {
                                          switch(*puVar30) {
                                          case 0:
                                            *(uint *)(puVar30 + 0xc) = (uint)(byte)puVar30[0x10];
                                            *(undefined4 *)(puVar30 + 8) =
                                                 *(undefined4 *)(puVar30 + 0x14);
                                            *puVar30 = 1;
                                          case 1:
                                            uVar19 = *(uint *)(puVar30 + 0xc);
                                            for (; uVar15 < uVar19; uVar15 = uVar15 + 8) {
                                              if (*(int *)(unaff_r7 + 0x48) == 0)
                                              goto code_r0x0c0c3d62;
                                              *(int *)(unaff_r7 + 0x48) =
                                                   *(int *)(unaff_r7 + 0x48) + -1;
                                              iVar20 = 0;
                                              uVar10 = uVar10 | (uint)*pbVar22 << (uVar15 & 0xff);
                                              pbVar22 = pbVar22 + 1;
                                            }
                                            uVar19 = uVar10 & *(uint *)(uVar19 * 4 + 0x2c63860c);
                                            iVar18 = *(int *)(puVar30 + 8) + uVar19 * 8;
                                            uVar19 = (uint)*(byte *)(*(int *)(puVar30 + 8) +
                                                                    uVar19 * 8);
                                            uVar10 = uVar10 >> (uint)*(byte *)(iVar18 + 1);
                                            uVar15 = uVar15 - *(byte *)(iVar18 + 1);
                                            if (uVar19 == 0) {
                                              *(undefined4 *)(puVar30 + 8) =
                                                   *(undefined4 *)(iVar18 + 4);
                                              iVar18 = 6;
                                            }
                                            else if ((int)(uVar19 << 0x1b) < 0) {
                                              *(uint *)(puVar30 + 8) = uVar19 & 0xf;
                                              *(undefined4 *)(puVar30 + 4) =
                                                   *(undefined4 *)(iVar18 + 4);
                                              iVar18 = 2;
                                            }
                                            else {
                                              if (-1 < (int)(uVar19 << 0x19)) {
                                                *(uint *)(puVar30 + 0xc) = uVar19;
                                                iVar18 = iVar18 + *(int *)(iVar18 + 4) * 8;
code_r0x0c0c3b72:
                                                *(int *)(puVar30 + 8) = iVar18;
                                                break;
                                              }
                                              if (-1 < (int)(uVar19 << 0x1a)) {
                                                *puVar30 = 9;
                                                uVar25 = 0x2c62634d;
code_r0x0c0c3b84:
                                                *(undefined4 *)(unaff_r7 + 0xb8) = uVar25;
code_r0x0c0c3b88:
                                                *(uint *)(puVar26 + 0x1c) = uVar15;
                                                *(uint *)(puVar26 + 0x20) = uVar10;
                                                *(undefined4 *)(unaff_r7 + 0xa4) =
                                                     *(undefined4 *)(unaff_r7 + 0x48);
                                                iVar20 = *(int *)(unaff_r7 + 0xa0);
                                                *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                                *(byte **)(unaff_r7 + 0xa8) =
                                                     pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
                                                iVar20 = -3;
                                                *(undefined1 **)(puVar26 + 0x34) = puVar4;
                                                goto code_r0x0c0c3d88;
                                              }
                                              iVar18 = 7;
                                            }
code_r0x0c0c3b32:
                                            *puVar30 = (char)iVar18;
                                            break;
                                          case 2:
                                            uVar19 = *(uint *)(puVar30 + 8);
                                            for (; uVar15 < uVar19; uVar15 = uVar15 + 8) {
                                              if (*(int *)(unaff_r7 + 0x48) == 0)
                                              goto code_r0x0c0c3d62;
                                              *(int *)(unaff_r7 + 0x48) =
                                                   *(int *)(unaff_r7 + 0x48) + -1;
                                              iVar20 = 0;
                                              uVar10 = uVar10 | (uint)*pbVar22 << (uVar15 & 0xff);
                                              pbVar22 = pbVar22 + 1;
                                            }
                                            uVar15 = uVar15 - uVar19;
                                            uVar28 = uVar10 & *(uint *)(uVar19 * 4 + 0x2c63860c);
                                            uVar10 = uVar10 >> (uVar19 & 0xff);
                                            *(uint *)(puVar30 + 0xc) = (uint)(byte)puVar30[0x11];
                                            *(undefined4 *)(puVar30 + 8) =
                                                 *(undefined4 *)(puVar30 + 0x18);
                                            *(uint *)(puVar30 + 4) = *(int *)(puVar30 + 4) + uVar28;
                                            *puVar30 = 3;
                                          case 3:
                                            uVar19 = *(uint *)(puVar30 + 0xc);
                                            for (; uVar15 < uVar19; uVar15 = uVar15 + 8) {
                                              if (*(int *)(unaff_r7 + 0x48) == 0)
                                              goto code_r0x0c0c3d62;
                                              *(int *)(unaff_r7 + 0x48) =
                                                   *(int *)(unaff_r7 + 0x48) + -1;
                                              iVar20 = 0;
                                              uVar10 = uVar10 | (uint)*pbVar22 << (uVar15 & 0xff);
                                              pbVar22 = pbVar22 + 1;
                                            }
                                            uVar19 = uVar10 & *(uint *)(uVar19 * 4 + 0x2c63860c);
                                            iVar18 = *(int *)(puVar30 + 8) + uVar19 * 8;
                                            uVar19 = (uint)*(byte *)(*(int *)(puVar30 + 8) +
                                                                    uVar19 * 8);
                                            uVar10 = uVar10 >> (uint)*(byte *)(iVar18 + 1);
                                            uVar15 = uVar15 - *(byte *)(iVar18 + 1);
                                            if (-1 < (int)(uVar19 << 0x1b)) {
                                              if (-1 < (int)(uVar19 << 0x19)) {
                                                *(uint *)(puVar30 + 0xc) = uVar19;
                                                iVar18 = iVar18 + *(int *)(iVar18 + 4) * 8;
                                                goto code_r0x0c0c3b72;
                                              }
                                              *puVar30 = 9;
                                              uVar25 = 0x2c626337;
                                              goto code_r0x0c0c3b84;
                                            }
                                            *(uint *)(puVar30 + 8) = uVar19 & 0xf;
                                            *(undefined4 *)(puVar30 + 0xc) =
                                                 *(undefined4 *)(iVar18 + 4);
                                            iVar18 = 4;
                                            goto code_r0x0c0c3b32;
                                          case 4:
                                            uVar19 = *(uint *)(puVar30 + 8);
                                            for (; uVar15 < uVar19; uVar15 = uVar15 + 8) {
                                              if (*(int *)(unaff_r7 + 0x48) == 0)
                                              goto code_r0x0c0c3d62;
                                              *(int *)(unaff_r7 + 0x48) =
                                                   *(int *)(unaff_r7 + 0x48) + -1;
                                              iVar20 = 0;
                                              uVar10 = uVar10 | (uint)*pbVar22 << (uVar15 & 0xff);
                                              pbVar22 = pbVar22 + 1;
                                            }
                                            uVar15 = uVar15 - uVar19;
                                            uVar28 = uVar10 & *(uint *)(_lv_gpu_decoder_info +
                                                                       uVar19 * 4);
                                            uVar10 = uVar10 >> (uVar19 & 0xff);
                                            *puVar30 = 5;
                                            *(uint *)(puVar30 + 0xc) =
                                                 *(int *)(puVar30 + 0xc) + uVar28;
                                          case 5:
                                            uVar19 = *(uint *)(puVar26 + 0x28);
                                            *(int *)(unaff_r7 + 0x28) =
                                                 (int)puVar4 - *(int *)(puVar30 + 0xc);
                                            while (puVar11 = puVar4,
                                                  *(uint *)(unaff_r7 + 0x28) < uVar19) {
                                              *(uint *)(unaff_r7 + 0x28) =
                                                   *(int *)(unaff_r7 + 0x28) +
                                                   (*(int *)(puVar26 + 0x2c) - uVar19);
                                            }
                                            while (iVar18 = *(int *)(puVar30 + 4), puVar4 = puVar11,
                                                  iVar18 != 0) {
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
                                                iVar20 = FUN_0c0ccbf8(puVar26,unaff_r7 + 0xa0,iVar20
                                                                     );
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
                                                if (puVar29 == (undefined1 *)0x0)
                                                goto code_r0x0c0c3d22;
                                              }
code_r0x0c0c3da8:
                                              iVar20 = 0;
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
                                              iVar20 = FUN_0c0ccbf8(puVar26,unaff_r7 + 0xa0,iVar20);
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
                                              *(uint *)(puVar26 + 0x1c) = uVar15;
                                              *(uint *)(puVar26 + 0x20) = uVar10;
                                              *(undefined4 *)(unaff_r7 + 0xa4) =
                                                   *(undefined4 *)(unaff_r7 + 0x48);
                                              iVar18 = *(int *)(unaff_r7 + 0xa0);
                                              *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                              *(byte **)(unaff_r7 + 0xa8) =
                                                   pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar18);
                                              *(undefined1 **)(puVar26 + 0x34) = puVar4;
                                              goto code_r0x0c0c3d88;
                                            }
code_r0x0c0c3e38:
                                            iVar20 = 0;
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
                                            *(uint *)(puVar26 + 0x1c) = uVar15;
                                            *(uint *)(puVar26 + 0x20) = uVar10;
                                            *(undefined4 *)(unaff_r7 + 0xa4) =
                                                 *(undefined4 *)(unaff_r7 + 0x48);
                                            iVar20 = *(int *)(unaff_r7 + 0xa0);
                                            *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                            *(byte **)(unaff_r7 + 0xa8) =
                                                 pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
                                            iVar20 = -2;
                                            *(undefined1 **)(puVar26 + 0x34) = puVar4;
                                            goto code_r0x0c0c3d88;
                                          }
                                        } while( true );
                                      }
code_r0x0c0c346e:
                                      *(uint *)(puVar26 + 0x1c) = uVar15;
                                      *(uint *)(puVar26 + 0x20) = uVar10;
                                      *(undefined4 *)(unaff_r7 + 0xa4) =
                                           *(undefined4 *)(unaff_r7 + 0x48);
                                      iVar20 = *(int *)(unaff_r7 + 0xa0);
                                      *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                      *(byte **)(unaff_r7 + 0xa8) =
                                           pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
                                      iVar18 = -4;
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
                                    *(uint *)(puVar26 + 0x1c) = uVar15;
                                    *(uint *)(puVar26 + 0x20) = uVar10;
                                    *(undefined4 *)(unaff_r7 + 0xa4) =
                                         *(undefined4 *)(unaff_r7 + 0x48);
                                    iVar20 = *(int *)(unaff_r7 + 0xa0);
                                    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                    *(byte **)(unaff_r7 + 0xa8) =
                                         pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
                                    iVar18 = -2;
                                    *(undefined1 **)(puVar26 + 0x34) = puVar4;
                                    goto code_r0x0c0c35f8;
                                  }
code_r0x0c0c351e:
                                  *(undefined4 *)(unaff_r7 + 0xb8) = uVar25;
code_r0x0c0c3522:
                                  *(uint *)(puVar26 + 0x20) = uVar10;
code_r0x0c0c34be:
                                  uVar25 = *(undefined4 *)(unaff_r7 + 0x48);
                                  *(uint *)(puVar26 + 0x1c) = uVar15;
                                  *(undefined4 *)(unaff_r7 + 0xa4) = uVar25;
                                  iVar20 = *(int *)(unaff_r7 + 0xa0);
                                  *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                                  *(byte **)(unaff_r7 + 0xa8) =
                                       pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
                                  iVar18 = -3;
                                  *(undefined1 **)(puVar26 + 0x34) = puVar4;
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
                                  iVar20 = -3;
                                  goto FUN_0c0c31c4;
                                default:
                                  break;
                                }
                              }
                            }
                            iVar20 = -2;
                            goto FUN_0c0c31c4;
                          }
LAB_0c0c310c:
                          iVar20 = 6;
                          goto LAB_0c0c31e8;
                        }
                        func_0x0c4349f0();
                        goto LAB_0c0c305c;
                      }
                    }
                    goto LAB_0c0c2eda;
                  }
                  uVar25 = *(undefined4 *)(unaff_r7 + 0x84);
                  puVar16 = *(undefined4 **)(unaff_r7 + 0x34);
                  *puVar16 = *(undefined4 *)(unaff_r7 + 0x3c);
                  puVar16[1] = uVar25;
                  puVar16[5] = 0;
                  puVar16[6] = 0;
                  puVar16[2] = 0;
                  puVar16[8] = 0;
                  puVar16[7] = *(undefined4 *)(iVar21 + 0x1c);
                  puVar16[6] = &UNK_0c13e9a9;
                  param_1 = *(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 0x68);
                  param_2 = (uint)(*(int *)(*(int *)(unaff_r7 + 0x44) + 8) << 0x15) >> 0x1f;
                  goto code_r0x0c0c2e64;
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
code_r0x0c0c3e54:
  if (7 < uVar15) {
    uVar15 = uVar15 - 8;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
    pbVar22 = pbVar22 + -1;
  }
  *(undefined1 **)(puVar26 + 0x34) = puVar4;
  iVar20 = FUN_0c0ccbf8(puVar26,unaff_r7 + 0xa0,iVar20);
  puVar4 = *(undefined1 **)(puVar26 + 0x34);
  if (puVar4 == *(undefined1 **)(puVar26 + 0x30)) {
    *puVar30 = 8;
code_r0x0c0c3ea4:
    *(uint *)(puVar26 + 0x1c) = uVar15;
    *(uint *)(puVar26 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar20 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
    *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
    iVar20 = 1;
    *(undefined1 **)(puVar26 + 0x34) = puVar4;
  }
  else {
    *(uint *)(puVar26 + 0x1c) = uVar15;
    *(uint *)(puVar26 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar18 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
    *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar18);
  }
code_r0x0c0c3d88:
  iVar18 = FUN_0c0ccbf8(puVar26,unaff_r7 + 0xa0,iVar20);
  if (iVar18 != 1) goto code_r0x0c0c35f8;
  (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200),*(undefined4 *)(puVar26 + 4));
  puVar29 = *(undefined1 **)(puVar26 + 0x30);
  puVar4 = *(undefined1 **)(puVar26 + 0x34);
  pbVar22 = *(byte **)(unaff_r7 + 0xa0);
  uVar15 = *(uint *)(puVar26 + 0x1c);
  uVar10 = *(uint *)(puVar26 + 0x20);
  bVar32 = puVar29 <= puVar4;
  if (bVar32) {
    puVar29 = *(undefined1 **)(puVar26 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (bVar32) {
    iVar20 = -(int)puVar4;
  }
  else {
    iVar20 = -1 - (int)puVar4;
  }
  puVar29 = puVar29 + iVar20;
  if (*(int *)(puVar26 + 0x18) != 0) {
    iVar20 = 0;
    *puVar26 = 7;
    goto code_r0x0c0c3f32;
  }
  *puVar26 = 0;
code_r0x0c0c365c:
  iVar20 = 0;
  goto code_r0x0c0c33dc;
code_r0x0c0c3d62:
  *(uint *)(puVar26 + 0x1c) = uVar15;
  *(uint *)(puVar26 + 0x20) = uVar10;
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
  iVar18 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar22;
  *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar18);
  *(undefined1 **)(puVar26 + 0x34) = puVar4;
  goto code_r0x0c0c3d88;
code_r0x0c0c3f32:
  *(undefined1 **)(puVar26 + 0x34) = puVar4;
  iVar18 = FUN_0c0ccbf8(puVar26,unaff_r7 + 0xa0,iVar20);
  puVar4 = *(undefined1 **)(puVar26 + 0x34);
  if (puVar4 == *(undefined1 **)(puVar26 + 0x30)) {
    *puVar26 = 8;
code_r0x0c0c3f78:
    *(uint *)(puVar26 + 0x1c) = uVar15;
    *(uint *)(puVar26 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar20 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
    *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
    iVar18 = 1;
    *(undefined1 **)(puVar26 + 0x34) = puVar4;
  }
  else {
    *(uint *)(puVar26 + 0x1c) = uVar15;
    *(uint *)(puVar26 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar20 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
    *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
  }
code_r0x0c0c35f8:
  iVar20 = FUN_0c0ccbf8(puVar26,unaff_r7 + 0xa0,iVar18);
  if (iVar20 != -3) {
    if (iVar20 == 0) {
      iVar20 = -5;
      goto FUN_0c0c31c4;
    }
    if (iVar20 != 1) goto FUN_0c0c31c4;
    FUN_0c0cccbc(*(undefined4 *)(*(int *)(unaff_r7 + 0xbc) + 0x14),unaff_r7 + 0xa0,
                 *(int *)(unaff_r7 + 0xbc) + 4);
    pbVar22 = *(byte **)(unaff_r7 + 0xbc);
    if (*(int *)(pbVar22 + 0xc) != 0) {
      bVar14 = 0xc;
      goto code_r0x0c0c32a0;
    }
    iVar20 = -5;
    *pbVar22 = 8;
code_r0x0c0c4000:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    iVar20 = -5;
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
    iVar20 = -5;
    *(uint *)(puVar4 + 8) = *(int *)(puVar4 + 8) + (uint)*pbVar22 * 0x10000;
    *puVar4 = 10;
FUN_0c0c4070:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar22 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar22 + 1;
    puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
    iVar20 = -5;
    *(uint *)(puVar4 + 8) = *(int *)(puVar4 + 8) + (uint)*pbVar22 * 0x100;
    *puVar4 = 0xb;
code_r0x0c0c40aa:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar17 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
    pbVar22 = *(byte **)(unaff_r7 + 0xbc);
    iVar20 = (uint)*pbVar17 + *(int *)(pbVar22 + 8);
    *(int *)(pbVar22 + 8) = iVar20;
    if (iVar20 != *(int *)(pbVar22 + 4)) {
      *pbVar22 = 0xd;
      uVar25 = 0x2c626369;
      goto code_r0x0c0c323a;
    }
    *pbVar22 = 0xc;
code_r0x0c0c40ee:
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xb4);
    iVar20 = FUN_0c0ccd06(unaff_r7 + 0xa0);
    goto code_r0x0c0c31cc;
  }
  puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
  *puVar4 = 0xd;
  *(undefined4 *)(puVar4 + 4) = 0;
  goto code_r0x0c0c3192;
code_r0x0c0c39aa:
  *(uint *)(puVar26 + 0x1c) = uVar15;
  *(uint *)(puVar26 + 0x20) = uVar10;
  uVar25 = *(undefined4 *)(unaff_r7 + 0x48);
  iVar18 = iVar20;
code_r0x0c0c354a:
  *(undefined4 *)(unaff_r7 + 0xa4) = uVar25;
  iVar20 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar22;
  *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
  *(undefined1 **)(puVar26 + 0x34) = puVar4;
  goto code_r0x0c0c35f8;
code_r0x0c0c3206:
  if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
  *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
  *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
  pbVar17 = *(byte **)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
  bVar14 = *pbVar17;
  *(uint *)(pbVar22 + 4) = (uint)bVar14;
  if ((bVar14 & 0xf) == 8) {
    if (*(uint *)(pbVar22 + 0x10) < (bVar14 >> 4) + 8) {
      *pbVar22 = 0xd;
      uVar25 = 0x2c6261fa;
    }
    else {
      iVar20 = -5;
      *pbVar22 = 1;
code_r0x0c0c325e:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar17 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
      uVar10 = (uint)*pbVar17;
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
  iVar20 = -5;
  *pbVar22 = 2;
code_r0x0c0c32ac:
  if (*(int *)(unaff_r7 + 0xa4) != 0) {
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    iVar20 = -5;
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    pbVar17 = *(byte **)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
    *(uint *)(pbVar22 + 8) = (uint)*pbVar17 << 0x18;
    *pbVar22 = 3;
code_r0x0c0c32dc:
    if (*(int *)(unaff_r7 + 0xa4) != 0) {
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      iVar20 = -5;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar17 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
      *(uint *)(pbVar22 + 8) = *(int *)(pbVar22 + 8) + (uint)*pbVar17 * 0x10000;
      *pbVar22 = 4;
code_r0x0c0c3312:
      if (*(int *)(unaff_r7 + 0xa4) != 0) {
        *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
        iVar20 = -5;
        *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
        pbVar17 = *(byte **)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
        *(uint *)(pbVar22 + 8) = *(int *)(pbVar22 + 8) + (uint)*pbVar17 * 0x100;
        *pbVar22 = 5;
code_r0x0c0c3348:
        if (*(int *)(unaff_r7 + 0xa4) != 0) {
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          iVar20 = 2;
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          pbVar17 = *(byte **)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
          iVar18 = (uint)*pbVar17 + *(int *)(pbVar22 + 8);
          *(int *)(pbVar22 + 8) = iVar18;
          *(int *)(unaff_r7 + 0xd0) = iVar18;
          *pbVar22 = 6;
        }
      }
    }
  }
FUN_0c0c31c4:
  FUN_0c0ccd06(unaff_r7 + 0xa0);
code_r0x0c0c31cc:
  if (iVar20 == -4) {
    iVar20 = 0x40;
  }
  else if (iVar20 == -5) {
    iVar20 = 10;
  }
  else {
    iVar20 = (uint)(iVar20 == -3) << 3;
  }
LAB_0c0c31e8:
  *(int *)(unaff_r7 + 0x5c) = iVar20;
  if (iVar20 != 0) goto LAB_0c0c31fc;
  if (*(int *)(*(int *)(unaff_r7 + 0x40) + 0xc) != *(int *)(unaff_r7 + 0x1c)) goto code_r0x0c0c31f8;
LAB_0c0c305c:
  FUN_0c0b6dca(iVar21);
  for (uVar10 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                *(int *)(*(int *)(unaff_r7 + 0x40) + 0xc); (uVar10 & 3) != 0; uVar10 = uVar10 + 1) {
    *(undefined1 *)(*(int *)(unaff_r7 + 0x3c) + uVar10) = 0;
  }
  *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
  *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + 0x10;
  *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 0x18;
  goto LAB_0c0c2e2c;
code_r0x0c0c31f8:
  *(undefined4 *)(unaff_r7 + 0x5c) = 8;
LAB_0c0c31fc:
  FUN_0c0b6dca(iVar21);
  goto LAB_0c0c2eda;
LAB_0c0c4232:
  *(int *)(unaff_r7 + 0x74) = iVar20;
  if (iVar20 != 0) {
    return iVar20;
  }
  uVar10 = *(uint *)(unaff_r7 + 0x4c);
  uVar15 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f) & 0xffff;
  if ((int)uVar10 < 0) {
    uVar15 = uVar15 - 1;
  }
  if ((int)uVar15 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c)) {
LAB_0c0c425e:
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
    iVar20 = FUN_0c0b61a8(iVar3,*(undefined4 *)
                                 (*(int *)(*(int *)(unaff_r7 + 0x44) + 0x90) + uVar15 * 4));
    *(int *)(unaff_r7 + 0x74) = iVar20;
    if (iVar20 != 0) {
      return iVar20;
    }
    iVar20 = (**(code **)(*(int *)(unaff_r7 + 0x2c) + 0x58))(*(undefined4 *)(unaff_r7 + 0x44),iVar3)
    ;
    *(int *)(unaff_r7 + 0x74) = iVar20;
    if (iVar20 != 0) {
      return iVar20;
    }
    uVar25 = *(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 100);
    iVar20 = *(int *)(unaff_r7 + 0x4c);
    if (iVar20 < 0) {
      iVar20 = -iVar20;
    }
    *(int *)(unaff_r7 + 0x38) = iVar20 >> 0x10;
    iVar20 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x66766172,iVar3,unaff_r7 + 0xa0);
    if ((((iVar20 == 0) && (0x13 < *(uint *)(unaff_r7 + 0xa0))) &&
        (iVar20 = FUN_0c0b631c(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) &&
       (iVar21 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) {
      iVar18 = FUN_0c0b61cc(iVar3,2);
      *(int *)(unaff_r7 + 0x74) = iVar18;
      if ((iVar18 != 0) ||
         (uVar10 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))
      goto LAB_0c0c42b4;
      uVar7 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
      if ((*(int *)(unaff_r7 + 0x74) != 0) ||
         ((uVar15 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0 ||
          (iVar18 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))))
      goto LAB_0c0c42b4;
      if ((((((iVar20 != 0x10000) || (*(int *)(unaff_r7 + 0x40) != 0x14)) || (uVar10 == 0)) ||
           ((0x3ffe < uVar10 || ((iVar18 != (uVar10 + 1) * 4 && (iVar18 != (uVar10 + 1) * 4 + 2)))))
           ) || (0x7eff < uVar15)) ||
         (*(uint *)(unaff_r7 + 0xa0) < iVar18 * uVar15 + uVar10 * 0x14 + iVar21)) goto LAB_0c0c42c0;
      *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) =
           *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) | 1;
    }
    else {
LAB_0c0c42b4:
      iVar18 = 0;
      uVar10 = 0;
      iVar21 = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
LAB_0c0c42c0:
      uVar15 = 0;
    }
    if ((*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) & 1) == 0) {
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      uVar7 = 0;
    }
    else {
      iVar20 = uVar10 << 2;
      uVar7 = lv_chart_get_point_pos_by_id(uVar25,iVar20,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x48) = uVar7;
      if (*(int *)(unaff_r7 + 0x74) == 0) {
        uVar7 = lv_chart_get_point_pos_by_id(uVar25,iVar20,unaff_r7 + 0x74);
        if (*(int *)(unaff_r7 + 0x74) == 0) {
          iVar21 = *(int *)(iVar3 + 8) + iVar21;
          *(int *)(unaff_r7 + 0x3c) = iVar21;
          iVar21 = iVar21 + -8;
          for (uVar19 = 0; uVar19 < uVar10; uVar19 = uVar19 + 1) {
            *(int *)(unaff_r7 + 0x34) = iVar21;
            uVar8 = FUN_0c0b61da(iVar3,iVar21,*(int *)(unaff_r7 + 0x48) + uVar19 * 4,4);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar8;
            iVar21 = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x40);
          }
          iVar21 = uVar10 * *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c) + -0xc;
          for (uVar10 = 0; uVar10 < uVar15; uVar10 = uVar10 + 1) {
            uVar8 = FUN_0c0b61da(iVar3,iVar21,uVar7,iVar20);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar8;
            iVar9 = FUN_0c06674e(*(undefined4 *)(unaff_r7 + 0x48),uVar7,iVar20);
            if (iVar9 == 0) goto LAB_0c0c4482;
            iVar21 = iVar21 + iVar18;
          }
          if (uVar15 == uVar10) {
            uVar15 = uVar15 + 1 & 0xffff;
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
    iVar20 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x676c7966,iVar3,0);
    if (((iVar20 != 0) &&
        (iVar20 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                            (*(undefined4 *)(unaff_r7 + 0x44),0x43464632,iVar3,0), iVar20 != 0)) &&
       (iVar20 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                           (*(undefined4 *)(unaff_r7 + 0x44),0x43464620,iVar3,0), iVar20 == 0)) {
      uVar15 = 0;
    }
    iVar20 = *(int *)(unaff_r7 + 0x4c);
    if ((int)uVar15 < *(int *)(unaff_r7 + 0x38)) {
      if (-1 < iVar20) goto LAB_0c0c44dc;
      uVar15 = 0;
    }
    iVar3 = *(int *)(unaff_r7 + 0x44);
    piVar12 = *(int **)(unaff_r7 + 0x44);
    *(uint *)(iVar3 + 0xc) = uVar15 << 0x10;
    iVar3 = *(int *)(iVar3 + 0x8c);
    piVar12[1] = iVar20;
    iVar20 = *(int *)(unaff_r7 + 0x74);
    if (*(int *)(unaff_r7 + 0x54) != 0) {
      iVar3 = *(int *)(unaff_r7 + 0x54);
    }
    *piVar12 = iVar3;
  }
  else {
    if ((int)uVar10 < 0) {
      uVar15 = 0;
      goto LAB_0c0c425e;
    }
LAB_0c0c44dc:
    iVar20 = 6;
  }
  return iVar20;
}


