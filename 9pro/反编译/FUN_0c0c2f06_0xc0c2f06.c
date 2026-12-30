// FUN_0c0c2f06 @ 0xc0c2f06  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0c2f06(int param_1)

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
  uint uVar18;
  int iVar19;
  byte *pbVar20;
  code *pcVar21;
  undefined1 *puVar22;
  undefined4 uVar23;
  undefined1 *puVar24;
  uint *puVar25;
  uint uVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  uint uVar29;
  int iVar30;
  int unaff_r7;
  int iVar31;
  bool bVar32;
  undefined8 unaff_d9;
  
  do {
    FUN_0c0b66ba(param_1,*(undefined4 *)(unaff_r7 + 0x34));
    do {
      iVar30 = *(int *)(unaff_r7 + 0x5c);
      do {
        while( true ) {
          *(int *)(unaff_r7 + 0x58) = iVar30;
          if (iVar30 != 0) goto LAB_0c0c4232;
          iVar19 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
          uVar23 = *(undefined4 *)(iVar19 + 8);
          iVar3 = FUN_0c0b631c(iVar19,unaff_r7 + 0x58);
          iVar30 = *(int *)(unaff_r7 + 0x58);
          if (iVar30 != 0) goto LAB_0c0c4232;
          if (iVar3 == 0x774f4646) break;
          if (iVar3 != 0x774f4632) {
            if ((((iVar3 != 0x10000) && (iVar3 != 0x74746366)) && (iVar3 != 0x4f54544f)) &&
               (((iVar3 != 0x74727565 && (iVar3 != 0x74797031)) &&
                ((iVar3 != -0x5a949d9c && ((iVar3 != -0x5a938c8c && (iVar3 != 0x20000)))))))) {
              return 2;
            }
            iVar30 = *(int *)(unaff_r7 + 0x44);
            *(undefined4 *)(iVar30 + 0x84) = 0x74746366;
            uVar7 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            if (iVar3 != 0x74746366) {
              iVar30 = *(int *)(unaff_r7 + 0x44);
              *(undefined4 *)(iVar30 + 0x88) = 0x10000;
              *(undefined4 *)(iVar30 + 0x8c) = 1;
              puVar16 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar7,4,unaff_r7 + 0x58);
              iVar30 = *(int *)(unaff_r7 + 0x58);
              *(undefined4 **)(*(int *)(unaff_r7 + 0x44) + 0x90) = puVar16;
              if (iVar30 != 0) goto LAB_0c0c4232;
              *puVar16 = uVar23;
              goto LAB_0c0c42ea;
            }
            iVar30 = FUN_0c0b6de8(iVar19,0x2c638d2c,iVar30 + 0x84);
            *(int *)(unaff_r7 + 0x58) = iVar30;
            if (iVar30 != 0) goto LAB_0c0c4232;
            uVar10 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x8c);
            if (uVar10 == 0) {
              return 8;
            }
            if (*(uint *)(iVar19 + 4) >> 5 < uVar10) {
              return 10;
            }
            uVar23 = FUN_0c0b6396(uVar7,4,0);
            iVar3 = *(int *)(unaff_r7 + 0x44);
            iVar30 = *(int *)(unaff_r7 + 0x58);
            *(undefined4 *)(iVar3 + 0x90) = uVar23;
            if (iVar30 == 0) {
              iVar30 = FUN_0c0b6cf8(iVar19,*(int *)(iVar3 + 0x8c) << 2);
              *(int *)(unaff_r7 + 0x58) = iVar30;
              if (iVar30 == 0) {
                for (; iVar30 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c); iVar30 = iVar30 + 1) {
                  iVar3 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x90);
                  uVar23 = FUN_0c0b626c(iVar19);
                  *(undefined4 *)(iVar3 + iVar30 * 4) = uVar23;
                }
                FUN_0c0b6dca(iVar19);
LAB_0c0c42ea:
                iVar30 = *(int *)(unaff_r7 + 0x58);
              }
            }
            goto LAB_0c0c4232;
          }
          iVar30 = FUN_0c0b61a8(iVar19,uVar23);
          *(int *)(unaff_r7 + 0x58) = iVar30;
          if (iVar30 != 0) goto LAB_0c0c4232;
          iVar30 = FUN_0c0c0eb8(iVar19,*(undefined4 *)(unaff_r7 + 0x44),unaff_r7 + 0x4c,
                                unaff_r7 + 0x54);
        }
        iVar30 = FUN_0c0b61a8(iVar19,uVar23);
        *(int *)(unaff_r7 + 0x58) = iVar30;
        if (iVar30 != 0) goto LAB_0c0c4232;
        param_1 = *(int *)(iVar19 + 0x1c);
        *(undefined4 *)(unaff_r7 + 0x5c) = 0;
        iVar30 = FUN_0c0b6de8(iVar19,0x2c638d78,unaff_r7 + 0x74);
        *(int *)(unaff_r7 + 0x5c) = iVar30;
      } while (iVar30 != 0);
      if ((((*(int *)(unaff_r7 + 0x78) == 0x774f4646) || (*(int *)(unaff_r7 + 0x78) == 0x74746366))
          || (*(uint *)(unaff_r7 + 0x7c) != *(uint *)(iVar19 + 4))) ||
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
      uVar23 = lv_chart_get_point_pos_by_id(param_1,uVar10,unaff_r7 + 0x5c);
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar23;
      if (*(int *)(unaff_r7 + 0x5c) == 0) {
        uVar23 = lv_chart_get_point_pos_by_id(param_1,0x28,unaff_r7 + 0x5c);
        *(undefined4 *)(unaff_r7 + 0x34) = uVar23;
        if (*(int *)(unaff_r7 + 0x5c) != 0) {
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
          goto LAB_0c0c4126;
        }
        uVar1 = *(ushort *)(unaff_r7 + 0x80);
        iVar30 = 0;
        for (uVar10 = (uint)uVar1; uVar10 != 0; uVar10 = uVar10 >> 1) {
          iVar30 = iVar30 + 1;
        }
        puVar4 = *(undefined1 **)(unaff_r7 + 0x3c);
        uVar10 = iVar30 - 1;
        *puVar4 = *(undefined1 *)(unaff_r7 + 0x7b);
        iVar30 = 0x10 << (uVar10 & 0xff);
        puVar4[1] = (char)*(undefined2 *)(unaff_r7 + 0x7a);
        iVar3 = (uint)uVar1 * 0x10 - iVar30;
        puVar4[2] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x78) >> 8);
        puVar4[3] = (char)*(undefined4 *)(unaff_r7 + 0x78);
        puVar4[4] = (char)((ushort)*(undefined2 *)(unaff_r7 + 0x80) >> 8);
        uVar2 = *(undefined2 *)(unaff_r7 + 0x80);
        puVar4[7] = (char)iVar30;
        puVar4[5] = (char)uVar2;
        puVar4[8] = (char)(uVar10 >> 8);
        puVar4[6] = (char)((uint)iVar30 >> 8);
        puVar4[9] = (char)uVar10;
        puVar4[10] = (char)((uint)iVar3 >> 8);
        puVar4[0xb] = (char)iVar3;
        uVar23 = FUN_0c0b6396(param_1,0x18,0,*(undefined2 *)(unaff_r7 + 0x80));
        *(undefined4 *)(unaff_r7 + 0x24) = uVar23;
        if (*(int *)(unaff_r7 + 0x5c) == 0) {
          uVar23 = FUN_0c0b6396(param_1,4,0,*(undefined2 *)(unaff_r7 + 0x80));
          *(undefined4 *)(unaff_r7 + 0x30) = uVar23;
          if (*(int *)(unaff_r7 + 0x5c) == 0) {
            iVar30 = FUN_0c0b6cf8(iVar19,(uint)*(ushort *)(unaff_r7 + 0x80) * 0x14);
            *(int *)(unaff_r7 + 0x5c) = iVar30;
            if (iVar30 == 0) {
              *(uint **)(unaff_r7 + 0x40) = *(uint **)(unaff_r7 + 0x24);
              puVar25 = *(uint **)(unaff_r7 + 0x24);
              uVar10 = 0;
              for (iVar30 = 0; iVar30 < (int)(uint)*(ushort *)(unaff_r7 + 0x80); iVar30 = iVar30 + 1
                  ) {
                uVar15 = FUN_0c0b626c(iVar19);
                *puVar25 = uVar15;
                uVar15 = FUN_0c0b626c(iVar19);
                puVar25[1] = uVar15;
                uVar15 = FUN_0c0b626c(iVar19);
                puVar25[2] = uVar15;
                uVar15 = FUN_0c0b626c(iVar19);
                puVar25[3] = uVar15;
                uVar15 = FUN_0c0b626c(iVar19);
                puVar25[4] = uVar15;
                uVar15 = *puVar25;
                if (uVar15 <= uVar10) {
                  FUN_0c0b6dca(iVar19);
                  goto LAB_0c0c2ed6;
                }
                *(uint **)(*(int *)(unaff_r7 + 0x30) + iVar30 * 4) = puVar25;
                puVar25 = puVar25 + 6;
                uVar10 = uVar15;
              }
              FUN_0c0b6dca(iVar19);
              FUN_0c065434(*(undefined4 *)(unaff_r7 + 0x30),*(undefined2 *)(unaff_r7 + 0x80),4,
                           &UNK_0c13e751);
              uVar15 = (uint)*(ushort *)(unaff_r7 + 0x80);
              uVar29 = *(uint *)(unaff_r7 + 0x7c);
              uVar18 = *(uint *)(unaff_r7 + 0x84);
              uVar10 = uVar15 * 0x14 + 0x2c;
              uVar26 = uVar15 * 0x10 + 0xc;
              for (iVar30 = 0; iVar30 < (int)uVar15; iVar30 = iVar30 + 1) {
                iVar3 = *(int *)(*(int *)(unaff_r7 + 0x30) + iVar30 * 4);
                if ((((*(uint *)(iVar3 + 4) != uVar10) ||
                     (uVar5 = *(uint *)(iVar3 + 8), uVar29 < uVar5)) || (uVar29 - uVar5 < uVar10))
                   || (((uVar6 = *(uint *)(iVar3 + 0xc), uVar18 < uVar6 || (uVar18 - uVar6 < uVar26)
                        ) || (uVar6 < uVar5)))) goto LAB_0c0c2ed6;
                *(uint *)(iVar3 + 0x14) = uVar26;
                uVar10 = uVar10 + (uVar5 + 3 & 0xfffffffc);
                uVar26 = uVar26 + (uVar6 + 3 & 0xfffffffc);
              }
              if ((((*(uint *)(unaff_r7 + 0x8c) == 0) ||
                   ((uVar10 == *(uint *)(unaff_r7 + 0x8c) &&
                    (uVar10 = *(int *)(unaff_r7 + 0x90) + uVar10, uVar10 <= uVar29)))) &&
                  ((uVar5 = *(uint *)(unaff_r7 + 0x98), uVar5 == 0 ||
                   ((uVar5 == (uVar10 + 3 & 0xfffffffc) &&
                    (uVar10 = uVar5 + *(int *)(unaff_r7 + 0x9c), uVar10 <= uVar29)))))) &&
                 ((uVar18 == uVar26 && (uVar29 == uVar10)))) {
                iVar30 = FUN_0c0b6396(param_1,1,uVar15 * 0x10 + 0xc);
                *(int *)(unaff_r7 + 0x3c) = iVar30;
                *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x5c);
                if (*(int *)(unaff_r7 + 0x5c) == 0) {
                  *(int *)(unaff_r7 + 0x38) = iVar30 + 0x1c;
LAB_0c0c2e2c:
                  if (*(int *)(unaff_r7 + 0x20) < (int)(uint)*(ushort *)(unaff_r7 + 0x80)) {
                    iVar30 = *(int *)(unaff_r7 + 0x38);
                    *(undefined1 *)(iVar30 + -0x10) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 3)
                    ;
                    *(char *)(iVar30 + -0xf) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 2);
                    *(char *)(iVar30 + -0xe) = (char)((uint)**(undefined4 **)(unaff_r7 + 0x40) >> 8)
                    ;
                    *(char *)(iVar30 + -0xd) = (char)**(undefined4 **)(unaff_r7 + 0x40);
                    *(undefined1 *)(iVar30 + -0xc) =
                         *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x13);
                    *(char *)(iVar30 + -0xb) =
                         (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x12);
                    *(char *)(iVar30 + -10) =
                         (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10) >> 8);
                    *(char *)(iVar30 + -9) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10)
                    ;
                    *(undefined1 *)(iVar30 + -8) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x17)
                    ;
                    *(char *)(iVar30 + -7) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x16)
                    ;
                    *(char *)(iVar30 + -6) =
                         (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14) >> 8);
                    *(char *)(iVar30 + -5) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14)
                    ;
                    *(undefined1 *)(iVar30 + -4) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0xf);
                    *(char *)(iVar30 + -3) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0xe);
                    *(char *)(iVar30 + -2) =
                         (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc) >> 8);
                    *(char *)(iVar30 + -1) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                    iVar30 = FUN_0c0b61a8(iVar19,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 4));
                    *(int *)(unaff_r7 + 0x5c) = iVar30;
                    if (iVar30 == 0) {
                      iVar30 = FUN_0c0b6cf8(iVar19,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 8));
                      *(int *)(unaff_r7 + 0x5c) = iVar30;
                      if (iVar30 == 0) {
                        iVar3 = *(int *)(*(int *)(unaff_r7 + 0x40) + 8);
                        *(undefined4 *)(unaff_r7 + 0x1c) =
                             *(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                        iVar30 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                                 *(int *)(unaff_r7 + 0x3c);
                        if (iVar3 != *(int *)(unaff_r7 + 0x1c)) {
                          if ((param_1 != 0) && (iVar30 != 0)) {
                            *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(iVar19 + 0x20);
                            *(int *)(unaff_r7 + 0xa4) = iVar3;
                            *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x1c);
                            *(int *)(unaff_r7 + 0xac) = iVar30;
                            *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c148dd3;
                            *(int *)(unaff_r7 + 200) = param_1;
                            *(undefined **)(unaff_r7 + 0xc4) = &UNK_0c148931;
                            *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                            iVar30 = FUN_0c0c8dd2(param_1,1,0x18);
                            *(int *)(unaff_r7 + 0xbc) = iVar30;
                            if (iVar30 == 0) goto LAB_0c0c310c;
                            *(undefined4 *)(iVar30 + 0x14) = 0;
                            *(undefined4 *)(iVar30 + 0xc) = 0;
                            *(undefined4 *)(iVar30 + 0x10) = 0xf;
                            puVar4 = (undefined1 *)FUN_0c0c8dd2(param_1,1,0x40);
                            if (puVar4 == (undefined1 *)0x0) {
LAB_0c0c3100:
                              *(undefined4 *)(iVar30 + 0x14) = 0;
                              FUN_0c0ccd06(unaff_r7 + 0xa0);
                              goto LAB_0c0c310c;
                            }
                            iVar3 = FUN_0c0c8dd2(param_1,8,0x5a0);
                            *(int *)(puVar4 + 0x24) = iVar3;
                            if (iVar3 == 0) {
LAB_0c0c30f6:
                              FUN_0c0c8930(param_1,puVar4);
                              goto LAB_0c0c3100;
                            }
                            iVar3 = FUN_0c0c8dd2(param_1,1,0x8000);
                            *(int *)(puVar4 + 0x28) = iVar3;
                            if (iVar3 == 0) {
                              FUN_0c0c8930(param_1,*(undefined4 *)(puVar4 + 0x24));
                              goto LAB_0c0c30f6;
                            }
                            *(undefined **)(puVar4 + 0x38) = &UNK_0c147f43;
                            *(int *)(puVar4 + 0x2c) = iVar3 + 0x8000;
                            *puVar4 = 0;
                            FUN_0c0cccbc(puVar4,unaff_r7 + 0xa0,0);
                            *(undefined1 **)(iVar30 + 0x14) = puVar4;
                            puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
                            if (puVar4 != (undefined1 *)0x0) {
                              *(undefined4 *)(unaff_r7 + 0xb4) = 0;
                              *(undefined4 *)(unaff_r7 + 0xa8) = 0;
                              *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                              iVar30 = *(int *)(puVar4 + 0xc);
                              bVar32 = iVar30 != 0;
                              if (bVar32) {
                                iVar30 = 7;
                              }
                              uVar13 = (undefined1)iVar30;
                              if (!bVar32) {
                                uVar13 = 0;
                              }
                              *puVar4 = uVar13;
                              FUN_0c0cccbc(*(undefined4 *)(puVar4 + 0x14),unaff_r7 + 0xa0,0);
                              if ((*(int *)(unaff_r7 + 0xbc) != 0) &&
                                 (*(int *)(unaff_r7 + 0xa0) != 0)) {
code_r0x0c0c318e:
                                iVar30 = -5;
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
                                  puVar24 = *(undefined1 **)(pbVar20 + 0x14);
                                  pbVar20 = *(byte **)(unaff_r7 + 0xa0);
                                  puVar27 = *(undefined1 **)(puVar24 + 0x30);
                                  puVar4 = *(undefined1 **)(puVar24 + 0x34);
                                  if (puVar27 <= puVar4) {
                                    iVar3 = *(int *)(puVar24 + 0x2c);
                                  }
                                  else {
                                    iVar3 = (int)puVar27 - (int)puVar4;
                                  }
                                  *(undefined4 *)(unaff_r7 + 0x48) =
                                       *(undefined4 *)(unaff_r7 + 0xa4);
                                  if (puVar27 <= puVar4) {
                                    puVar27 = (undefined1 *)(iVar3 - (int)puVar4);
                                  }
                                  else {
                                    puVar27 = (undefined1 *)(iVar3 + -1);
                                  }
                                  uVar15 = *(uint *)(puVar24 + 0x1c);
                                  uVar10 = *(uint *)(puVar24 + 0x20);
code_r0x0c0c33dc:
                                  switch(*puVar24) {
                                  case 0:
                                    for (; uVar15 < 3; uVar15 = uVar15 + 8) {
                                      if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                      iVar30 = 0;
                                      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                      uVar10 = uVar10 | (uint)*pbVar20 << (uVar15 & 0xff);
                                      pbVar20 = pbVar20 + 1;
                                    }
                                    uVar18 = (uVar10 << 0x1d) >> 0x1e;
                                    *(uint *)(puVar24 + 0x18) = uVar10 & 1;
                                    if (uVar18 != 2) {
                                      if (uVar18 != 3) {
                                        if (uVar18 == 1) {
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
                                          uVar13 = 6;
                                          uVar10 = uVar10 >> 3;
                                          uVar15 = uVar15 - 3;
                                        }
                                        else {
                                          uVar18 = uVar15 - 3 & 7;
                                          uVar10 = (uVar10 >> 3) >> uVar18;
                                          uVar15 = (uVar15 - 3) - uVar18;
                                          uVar13 = 1;
                                        }
                                        goto code_r0x0c0c3444;
                                      }
                                      *puVar24 = 9;
                                      uVar15 = uVar15 - 3;
                                      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c62623b;
                                      *(uint *)(puVar24 + 0x20) = uVar10 >> 3;
                                      goto code_r0x0c0c34be;
                                    }
                                    uVar13 = 3;
                                    uVar10 = uVar10 >> 3;
                                    uVar15 = uVar15 - 3;
code_r0x0c0c3444:
                                    *puVar24 = uVar13;
                                    goto code_r0x0c0c33dc;
                                  case 1:
                                    for (; uVar15 < 0x20; uVar15 = uVar15 + 8) {
                                      if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                      iVar30 = 0;
                                      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                      uVar10 = uVar10 | (uint)*pbVar20 << (uVar15 & 0xff);
                                      pbVar20 = pbVar20 + 1;
                                    }
                                    uVar18 = ~uVar10 >> 0x10;
                                    if ((uVar10 & 0xffff) == ~uVar10 >> 0x10) {
                                      *(uint *)(puVar24 + 4) = uVar18;
                                      if (uVar18 == 0) {
                                        uVar13 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
                                        if (*(int *)(puVar24 + 0x18) == 0) {
                                          uVar13 = 0;
                                        }
                                      }
                                      else {
                                        uVar13 = 2;
                                      }
                                      uVar15 = 0;
                                      *puVar24 = uVar13;
                                      uVar10 = uVar15;
                                      goto code_r0x0c0c33dc;
                                    }
                                    *puVar24 = 9;
                                    uVar23 = 0x2c62624e;
                                    break;
                                  case 2:
                                    if (*(int *)(unaff_r7 + 0x48) == 0) {
                                      *(uint *)(puVar24 + 0x1c) = uVar15;
                                      *(uint *)(puVar24 + 0x20) = uVar10;
                                      uVar23 = 0;
                                      iVar3 = iVar30;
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
                                      iVar3 = FUN_0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar30);
                                      puVar4 = *(undefined1 **)(puVar24 + 0x30);
                                      puVar28 = *(undefined1 **)(puVar24 + 0x34);
                                      if (puVar28 < puVar4) {
                                        puVar27 = puVar4 + (-1 - (int)puVar28);
                                      }
                                      else {
                                        puVar27 = *(undefined1 **)(puVar24 + 0x2c) + -(int)puVar28;
                                      }
                                      if ((puVar28 == *(undefined1 **)(puVar24 + 0x2c)) &&
                                         (puVar11 = *(undefined1 **)(puVar24 + 0x28),
                                         puVar4 != puVar11)) {
                                        if (puVar11 < puVar4) {
                                          puVar27 = puVar4 + (-1 - (int)puVar11);
                                          puVar28 = puVar11;
                                        }
                                        else {
                                          puVar27 = puVar28 + -(int)puVar11;
                                          puVar28 = puVar11;
                                        }
                                      }
                                      if (puVar27 == (undefined1 *)0x0) {
                                        *(uint *)(puVar24 + 0x1c) = uVar15;
                                        *(uint *)(puVar24 + 0x20) = uVar10;
                                        *(undefined4 *)(unaff_r7 + 0xa4) =
                                             *(undefined4 *)(unaff_r7 + 0x48);
                                        iVar30 = *(int *)(unaff_r7 + 0xa0);
                                        *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                        *(byte **)(unaff_r7 + 0xa8) =
                                             pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar30);
                                        *(undefined1 **)(puVar24 + 0x34) = puVar28;
                                        goto code_r0x0c0c35f8;
                                      }
                                    }
code_r0x0c0c361a:
                                    puVar11 = *(undefined1 **)(puVar24 + 4);
                                    if (*(undefined1 **)(unaff_r7 + 0x48) <=
                                        *(undefined1 **)(puVar24 + 4)) {
                                      puVar11 = *(undefined1 **)(unaff_r7 + 0x48);
                                    }
                                    if (puVar27 <= puVar11) {
                                      puVar11 = puVar27;
                                    }
                                    func_0x0c4349f0(puVar28,pbVar20,puVar11);
                                    pbVar20 = pbVar20 + (int)puVar11;
                                    *(int *)(unaff_r7 + 0x48) =
                                         *(int *)(unaff_r7 + 0x48) - (int)puVar11;
                                    iVar30 = *(int *)(puVar24 + 4);
                                    puVar4 = puVar28 + (int)puVar11;
                                    puVar27 = puVar27 + -(int)puVar11;
                                    *(int *)(puVar24 + 4) = iVar30 - (int)puVar11;
                                    if (iVar30 - (int)puVar11 == 0) {
                                      uVar13 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
                                      if (*(int *)(puVar24 + 0x18) == 0) {
                                        uVar13 = 0;
                                      }
                                      *puVar24 = uVar13;
                                    }
                                    goto code_r0x0c0c365c;
                                  case 3:
                                    for (; uVar15 < 0xe; uVar15 = uVar15 + 8) {
                                      if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                      iVar30 = 0;
                                      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                      uVar10 = uVar10 | (uint)*pbVar20 << (uVar15 & 0xff);
                                      pbVar20 = pbVar20 + 1;
                                    }
                                    *(uint *)(puVar24 + 4) = uVar10 & 0x3fff;
                                    if (((uVar10 & 0x1f) < 0x1e) &&
                                       (uVar18 = ((uVar10 & 0x3fff) << 0x16) >> 0x1b, uVar18 < 0x1e)
                                       ) {
                                      iVar3 = (**(code **)(unaff_r7 + 0xc0))
                                                        (*(undefined4 *)(unaff_r7 + 200),
                                                         (uVar10 & 0x1f) + 0x102 + uVar18,4);
                                      *(int *)(puVar24 + 0xc) = iVar3;
                                      if (iVar3 != 0) {
                                        *(undefined4 *)(puVar24 + 8) = 0;
                                        uVar10 = uVar10 >> 0xe;
                                        uVar15 = uVar15 - 0xe;
                                        *puVar24 = 4;
                                        goto code_r0x0c0c36c8;
                                      }
                                      goto code_r0x0c0c346e;
                                    }
                                    *puVar24 = 9;
                                    uVar23 = 0x2c62626b;
                                    break;
                                  case 4:
code_r0x0c0c36c8:
                                    while (uVar18 = *(uint *)(puVar24 + 8),
                                          uVar18 < (*(uint *)(puVar24 + 4) >> 10) + 4) {
                                      for (; uVar15 < 3; uVar15 = uVar15 + 8) {
                                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                        iVar30 = 0;
                                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                        uVar10 = uVar10 | (uint)*pbVar20 << (uVar15 & 0xff);
                                        pbVar20 = pbVar20 + 1;
                                      }
                                      iVar3 = *(int *)(uVar18 * 4 + 0x2c6372c8);
                                      *(uint *)(puVar24 + 8) = uVar18 + 1;
                                      *(uint *)(*(int *)(puVar24 + 0xc) + iVar3 * 4) = uVar10 & 7;
                                      uVar10 = uVar10 >> 3;
                                      uVar15 = uVar15 - 3;
                                    }
                                    while( true ) {
                                      uVar18 = *(uint *)(puVar24 + 8);
                                      *(undefined4 *)(unaff_r7 + 0x14) =
                                           *(undefined4 *)(puVar24 + 0xc);
                                      if (0x12 < uVar18) break;
                                      *(uint *)(puVar24 + 8) = uVar18 + 1;
                                      *(undefined4 *)
                                       (*(int *)(unaff_r7 + 0x14) +
                                       *(int *)(uVar18 * 4 + 0x2c6372c8) * 4) = 0;
                                    }
                                    *(undefined4 *)(puVar24 + 0x10) = 7;
                                    *(undefined1 **)(unaff_r7 + 0x10) = puVar24 + 0x14;
                                    *(undefined4 *)(unaff_r7 + 0xc) =
                                         *(undefined4 *)(puVar24 + 0x24);
                                    *(undefined4 *)(unaff_r7 + 0x70) = 0;
                                    uVar23 = *(undefined4 *)(unaff_r7 + 200);
                                    unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar23);
                                    iVar3 = (**(code **)(unaff_r7 + 0xc0))(uVar23,0x13,4);
                                    *(int *)(unaff_r7 + 0x28) = iVar3;
                                    if (iVar3 == 0) goto code_r0x0c0c3762;
                                    iVar3 = FUN_0c0cc8bc(*(undefined4 *)(unaff_r7 + 0x14),0x13);
                                    if (iVar3 == -3) {
                                      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fb3;
                                    }
                                    else if ((iVar3 == -5) || (*(int *)(puVar24 + 0x10) == 0)) {
                                      iVar3 = -3;
                                      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fdb;
                                    }
                                    uVar7 = *(undefined4 *)(unaff_r7 + 0x28);
                                    *(code **)(unaff_r7 + 0x28) = *(code **)(unaff_r7 + 0xc4);
                                    (**(code **)(unaff_r7 + 0xc4))(uVar23,uVar7);
                                    pcVar21 = *(code **)(unaff_r7 + 0x28);
                                    if (iVar3 == 0) {
                                      *(undefined4 *)(puVar24 + 8) = 0;
                                      *puVar24 = 5;
                                      goto code_r0x0c0c380e;
                                    }
                                    if (iVar3 != -3) goto code_r0x0c0c3766;
                                    uVar7 = *(undefined4 *)(puVar24 + 0xc);
code_r0x0c0c37ea:
                                    (*pcVar21)(uVar23,uVar7);
                                    *puVar24 = 9;
                                    goto code_r0x0c0c3766;
                                  case 5:
code_r0x0c0c380e:
                                    while( true ) {
                                      uVar18 = *(uint *)(puVar24 + 8);
                                      uVar26 = *(uint *)(puVar24 + 4) & 0x1f;
                                      *(uint *)(unaff_r7 + 0x10) =
                                           (*(uint *)(puVar24 + 4) << 0x16) >> 0x1b;
                                      uVar29 = uVar26 + 0x102 + *(int *)(unaff_r7 + 0x10);
                                      if (uVar29 <= uVar18) break;
                                      uVar26 = *(uint *)(puVar24 + 0x10);
                                      for (; uVar15 < uVar26; uVar15 = uVar15 + 8) {
                                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                                        iVar30 = 0;
                                        uVar10 = uVar10 | (uint)*pbVar20 << (uVar15 & 0xff);
                                        pbVar20 = pbVar20 + 1;
                                      }
                                      iVar3 = *(int *)(puVar24 + 0x14) +
                                              (uVar10 & *(uint *)(uVar26 * 4 + 0x2c63860c)) * 8;
                                      uVar26 = *(uint *)(iVar3 + 4);
                                      uVar5 = (uint)*(byte *)(iVar3 + 1);
                                      if (uVar26 < 0x10) {
                                        uVar10 = uVar10 >> uVar5;
                                        uVar15 = uVar15 - uVar5;
                                        *(uint *)(puVar24 + 8) = uVar18 + 1;
                                        *(uint *)(*(int *)(puVar24 + 0xc) + uVar18 * 4) = uVar26;
                                      }
                                      else {
                                        if (uVar26 == 0x12) {
                                          uVar23 = 0xb;
                                          uVar6 = 7;
                                        }
                                        else {
                                          uVar23 = 3;
                                          uVar6 = uVar26 - 0xe;
                                        }
                                        *(undefined4 *)(unaff_r7 + 0x14) = uVar23;
                                        *(uint *)(unaff_r7 + 0x28) = uVar6 + uVar5;
                                        for (; uVar15 < *(uint *)(unaff_r7 + 0x28);
                                            uVar15 = uVar15 + 8) {
                                          if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                                          bVar14 = *pbVar20;
                                          iVar30 = 0;
                                          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1
                                          ;
                                          uVar10 = uVar10 | (uint)bVar14 << (uVar15 & 0xff);
                                          pbVar20 = pbVar20 + 1;
                                        }
                                        uVar15 = uVar15 - *(uint *)(unaff_r7 + 0x28);
                                        uVar5 = uVar10 >> uVar5;
                                        uVar10 = uVar5 >> (uVar6 & 0xff);
                                        uVar5 = (uVar5 & *(uint *)(uVar6 * 4 + 0x2c63860c)) +
                                                *(int *)(unaff_r7 + 0x14) + uVar18;
                                        if (uVar29 < uVar5) {
code_r0x0c0c3980:
                                          (**(code **)(unaff_r7 + 0xc4))
                                                    (*(undefined4 *)(unaff_r7 + 200));
                                          *puVar24 = 9;
                                          uVar23 = 0x2c6262a8;
                                          goto code_r0x0c0c351e;
                                        }
                                        if (uVar26 == 0x10) {
                                          if (uVar18 == 0) goto code_r0x0c0c3980;
                                          uVar23 = *(undefined4 *)
                                                    (*(int *)(puVar24 + 0xc) +
                                                    (uVar18 + 0x3fffffff) * 4);
                                        }
                                        else {
                                          uVar23 = 0;
                                        }
                                        do {
                                          *(undefined4 *)(*(int *)(puVar24 + 0xc) + uVar18 * 4) =
                                               uVar23;
                                          uVar18 = uVar18 + 1;
                                        } while (uVar5 != uVar18);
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
                                    uVar23 = *(undefined4 *)(unaff_r7 + 200);
                                    unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar23);
                                    iVar3 = (**(code **)(unaff_r7 + 4))(uVar23,0x120,4);
                                    *(int *)(unaff_r7 + 0x28) = iVar3;
                                    if (iVar3 == 0) {
code_r0x0c0c3762:
                                      iVar3 = -4;
code_r0x0c0c3766:
                                      *(uint *)(puVar24 + 0x1c) = uVar15;
                                      *(uint *)(puVar24 + 0x20) = uVar10;
                                      *(undefined4 *)(unaff_r7 + 0xa4) =
                                           *(undefined4 *)(unaff_r7 + 0x48);
                                      iVar30 = *(int *)(unaff_r7 + 0xa0);
                                      *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                      *(byte **)(unaff_r7 + 0xa8) =
                                           pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar30);
                                      *(undefined1 **)(puVar24 + 0x34) = puVar4;
                                    }
                                    else {
                                      iVar3 = FUN_0c0cc8bc(*(undefined4 *)(unaff_r7 + 0xc),
                                                           *(undefined4 *)(unaff_r7 + 0x14),0x101,
                                                           0x2c637404);
                                      if (iVar3 == 0) {
                                        if (*(int *)(unaff_r7 + 0x60) == 0) {
code_r0x0c0c3a26:
                                          uVar7 = 0x2c637022;
code_r0x0c0c3a28:
                                          iVar3 = -3;
                                          *(undefined4 *)(unaff_r7 + 0xb8) = uVar7;
                                          goto code_r0x0c0c3a02;
                                        }
                                        iVar3 = FUN_0c0cc8bc(*(int *)(unaff_r7 + 0xc) +
                                                             *(int *)(unaff_r7 + 0x14) * 4,
                                                             *(int *)(unaff_r7 + 0x10) + 1,0,
                                                             0x2c63738c);
                                        if (iVar3 != 0) {
                                          if (iVar3 == -3) {
                                            uVar7 = 0x2c637041;
                                            goto code_r0x0c0c39fe;
                                          }
                                          if (iVar3 != -5) {
                                            if (iVar3 == -4) goto code_r0x0c0c3a02;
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
                                                  (uVar23,*(undefined4 *)(unaff_r7 + 0x28));
                                      }
                                      else {
                                        if (iVar3 == -3) {
                                          uVar7 = 0x2c636fff;
code_r0x0c0c39fe:
                                          *(undefined4 *)(unaff_r7 + 0xb8) = uVar7;
                                        }
                                        else if (iVar3 != -4) goto code_r0x0c0c3a26;
code_r0x0c0c3a02:
                                        (**(code **)(unaff_r7 + 0xc4))
                                                  (uVar23,*(undefined4 *)(unaff_r7 + 0x28));
                                        if (iVar3 != 0) {
                                          if (iVar3 == -3) {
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
                                                (**(code **)(unaff_r7 + 4))(uVar23,1,0x1c);
                                      if (puVar27 != (undefined1 *)0x0) {
                                        uVar7 = *(undefined4 *)(unaff_r7 + 0x28);
                                        *puVar27 = (char)iVar3;
                                        puVar27[0x10] = (char)uVar7;
                                        puVar27[0x11] = (char)*(undefined4 *)(unaff_r7 + 0x14);
                                        *(undefined4 *)(puVar27 + 0x14) =
                                             *(undefined4 *)(unaff_r7 + 0x10);
                                        *(undefined4 *)(puVar27 + 0x18) =
                                             *(undefined4 *)(unaff_r7 + 0xc);
                                        *(undefined1 **)(puVar24 + 4) = puVar27;
                                        (**(code **)(unaff_r7 + 0xc4))
                                                  (uVar23,*(undefined4 *)(puVar24 + 0xc));
                                        *puVar24 = 6;
code_r0x0c0c3a9c:
                                        *(uint *)(puVar24 + 0x1c) = uVar15;
                                        *(uint *)(puVar24 + 0x20) = uVar10;
                                        *(undefined4 *)(unaff_r7 + 0xa4) =
                                             *(undefined4 *)(unaff_r7 + 0x48);
                                        iVar3 = *(int *)(unaff_r7 + 0xa0);
                                        *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                        *(byte **)(unaff_r7 + 0xa8) =
                                             pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
                                        puVar27 = *(undefined1 **)(puVar24 + 0x30);
                                        puVar28 = *(undefined1 **)(puVar24 + 4);
                                        if (puVar27 <= puVar4) {
                                          iVar3 = *(int *)(puVar24 + 0x2c);
                                        }
                                        else {
                                          iVar3 = (int)puVar27 - (int)puVar4;
                                        }
                                        *(undefined1 **)(puVar24 + 0x34) = puVar4;
                                        if (puVar27 <= puVar4) {
                                          puVar27 = (undefined1 *)(iVar3 - (int)puVar4);
                                        }
                                        else {
                                          puVar27 = (undefined1 *)(iVar3 + -1);
                                        }
                                        do {
                                          switch(*puVar28) {
                                          case 0:
                                            *(uint *)(puVar28 + 0xc) = (uint)(byte)puVar28[0x10];
                                            *(undefined4 *)(puVar28 + 8) =
                                                 *(undefined4 *)(puVar28 + 0x14);
                                            *puVar28 = 1;
                                          case 1:
                                            uVar18 = *(uint *)(puVar28 + 0xc);
                                            for (; uVar15 < uVar18; uVar15 = uVar15 + 8) {
                                              if (*(int *)(unaff_r7 + 0x48) == 0)
                                              goto code_r0x0c0c3d62;
                                              *(int *)(unaff_r7 + 0x48) =
                                                   *(int *)(unaff_r7 + 0x48) + -1;
                                              iVar30 = 0;
                                              uVar10 = uVar10 | (uint)*pbVar20 << (uVar15 & 0xff);
                                              pbVar20 = pbVar20 + 1;
                                            }
                                            uVar18 = uVar10 & *(uint *)(uVar18 * 4 + 0x2c63860c);
                                            iVar3 = *(int *)(puVar28 + 8) + uVar18 * 8;
                                            uVar18 = (uint)*(byte *)(*(int *)(puVar28 + 8) +
                                                                    uVar18 * 8);
                                            uVar10 = uVar10 >> (uint)*(byte *)(iVar3 + 1);
                                            uVar15 = uVar15 - *(byte *)(iVar3 + 1);
                                            if (uVar18 == 0) {
                                              *(undefined4 *)(puVar28 + 8) =
                                                   *(undefined4 *)(iVar3 + 4);
                                              iVar3 = 6;
                                            }
                                            else if ((int)(uVar18 << 0x1b) < 0) {
                                              *(uint *)(puVar28 + 8) = uVar18 & 0xf;
                                              *(undefined4 *)(puVar28 + 4) =
                                                   *(undefined4 *)(iVar3 + 4);
                                              iVar3 = 2;
                                            }
                                            else {
                                              if (-1 < (int)(uVar18 << 0x19)) {
                                                *(uint *)(puVar28 + 0xc) = uVar18;
                                                iVar3 = iVar3 + *(int *)(iVar3 + 4) * 8;
code_r0x0c0c3b72:
                                                *(int *)(puVar28 + 8) = iVar3;
                                                break;
                                              }
                                              if (-1 < (int)(uVar18 << 0x1a)) {
                                                *puVar28 = 9;
                                                uVar23 = 0x2c62634d;
code_r0x0c0c3b84:
                                                *(undefined4 *)(unaff_r7 + 0xb8) = uVar23;
code_r0x0c0c3b88:
                                                *(uint *)(puVar24 + 0x1c) = uVar15;
                                                *(uint *)(puVar24 + 0x20) = uVar10;
                                                *(undefined4 *)(unaff_r7 + 0xa4) =
                                                     *(undefined4 *)(unaff_r7 + 0x48);
                                                iVar30 = *(int *)(unaff_r7 + 0xa0);
                                                *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                                *(byte **)(unaff_r7 + 0xa8) =
                                                     pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar30);
                                                iVar30 = -3;
                                                *(undefined1 **)(puVar24 + 0x34) = puVar4;
                                                goto code_r0x0c0c3d88;
                                              }
                                              iVar3 = 7;
                                            }
code_r0x0c0c3b32:
                                            *puVar28 = (char)iVar3;
                                            break;
                                          case 2:
                                            uVar18 = *(uint *)(puVar28 + 8);
                                            for (; uVar15 < uVar18; uVar15 = uVar15 + 8) {
                                              if (*(int *)(unaff_r7 + 0x48) == 0)
                                              goto code_r0x0c0c3d62;
                                              *(int *)(unaff_r7 + 0x48) =
                                                   *(int *)(unaff_r7 + 0x48) + -1;
                                              iVar30 = 0;
                                              uVar10 = uVar10 | (uint)*pbVar20 << (uVar15 & 0xff);
                                              pbVar20 = pbVar20 + 1;
                                            }
                                            uVar15 = uVar15 - uVar18;
                                            uVar26 = uVar10 & *(uint *)(uVar18 * 4 + 0x2c63860c);
                                            uVar10 = uVar10 >> (uVar18 & 0xff);
                                            *(uint *)(puVar28 + 0xc) = (uint)(byte)puVar28[0x11];
                                            *(undefined4 *)(puVar28 + 8) =
                                                 *(undefined4 *)(puVar28 + 0x18);
                                            *(uint *)(puVar28 + 4) = *(int *)(puVar28 + 4) + uVar26;
                                            *puVar28 = 3;
                                          case 3:
                                            uVar18 = *(uint *)(puVar28 + 0xc);
                                            for (; uVar15 < uVar18; uVar15 = uVar15 + 8) {
                                              if (*(int *)(unaff_r7 + 0x48) == 0)
                                              goto code_r0x0c0c3d62;
                                              *(int *)(unaff_r7 + 0x48) =
                                                   *(int *)(unaff_r7 + 0x48) + -1;
                                              iVar30 = 0;
                                              uVar10 = uVar10 | (uint)*pbVar20 << (uVar15 & 0xff);
                                              pbVar20 = pbVar20 + 1;
                                            }
                                            uVar18 = uVar10 & *(uint *)(uVar18 * 4 + 0x2c63860c);
                                            iVar3 = *(int *)(puVar28 + 8) + uVar18 * 8;
                                            uVar18 = (uint)*(byte *)(*(int *)(puVar28 + 8) +
                                                                    uVar18 * 8);
                                            uVar10 = uVar10 >> (uint)*(byte *)(iVar3 + 1);
                                            uVar15 = uVar15 - *(byte *)(iVar3 + 1);
                                            if (-1 < (int)(uVar18 << 0x1b)) {
                                              if (-1 < (int)(uVar18 << 0x19)) {
                                                *(uint *)(puVar28 + 0xc) = uVar18;
                                                iVar3 = iVar3 + *(int *)(iVar3 + 4) * 8;
                                                goto code_r0x0c0c3b72;
                                              }
                                              *puVar28 = 9;
                                              uVar23 = 0x2c626337;
                                              goto code_r0x0c0c3b84;
                                            }
                                            *(uint *)(puVar28 + 8) = uVar18 & 0xf;
                                            *(undefined4 *)(puVar28 + 0xc) =
                                                 *(undefined4 *)(iVar3 + 4);
                                            iVar3 = 4;
                                            goto code_r0x0c0c3b32;
                                          case 4:
                                            uVar18 = *(uint *)(puVar28 + 8);
                                            for (; uVar15 < uVar18; uVar15 = uVar15 + 8) {
                                              if (*(int *)(unaff_r7 + 0x48) == 0)
                                              goto code_r0x0c0c3d62;
                                              *(int *)(unaff_r7 + 0x48) =
                                                   *(int *)(unaff_r7 + 0x48) + -1;
                                              iVar30 = 0;
                                              uVar10 = uVar10 | (uint)*pbVar20 << (uVar15 & 0xff);
                                              pbVar20 = pbVar20 + 1;
                                            }
                                            uVar15 = uVar15 - uVar18;
                                            uVar26 = uVar10 & *(uint *)(_lv_gpu_decoder_info +
                                                                       uVar18 * 4);
                                            uVar10 = uVar10 >> (uVar18 & 0xff);
                                            *puVar28 = 5;
                                            *(uint *)(puVar28 + 0xc) =
                                                 *(int *)(puVar28 + 0xc) + uVar26;
                                          case 5:
                                            uVar18 = *(uint *)(puVar24 + 0x28);
                                            *(int *)(unaff_r7 + 0x28) =
                                                 (int)puVar4 - *(int *)(puVar28 + 0xc);
                                            while (puVar11 = puVar4,
                                                  *(uint *)(unaff_r7 + 0x28) < uVar18) {
                                              *(uint *)(unaff_r7 + 0x28) =
                                                   *(int *)(unaff_r7 + 0x28) +
                                                   (*(int *)(puVar24 + 0x2c) - uVar18);
                                            }
                                            while (iVar3 = *(int *)(puVar28 + 4), puVar4 = puVar11,
                                                  iVar3 != 0) {
                                              if (puVar27 == (undefined1 *)0x0) {
                                                if (*(undefined1 **)(puVar24 + 0x2c) == puVar11) {
                                                  puVar27 = *(undefined1 **)(puVar24 + 0x30);
                                                  puVar4 = *(undefined1 **)(puVar24 + 0x28);
                                                  if (puVar27 != puVar4) {
                                                    if (puVar4 < puVar27) {
                                                      puVar27 = puVar27 + (-1 - (int)puVar4);
                                                    }
                                                    else {
                                                      puVar27 = puVar11 + -(int)puVar4;
                                                    }
                                                    puVar11 = puVar4;
                                                    if (puVar27 != (undefined1 *)0x0)
                                                    goto code_r0x0c0c3da8;
                                                  }
                                                }
                                                *(undefined1 **)(puVar24 + 0x34) = puVar11;
                                                iVar30 = FUN_0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar30
                                                                     );
                                                puVar11 = *(undefined1 **)(puVar24 + 0x30);
                                                puVar4 = *(undefined1 **)(puVar24 + 0x34);
                                                if (puVar4 < puVar11) {
                                                  puVar27 = puVar11 + (-1 - (int)puVar4);
                                                }
                                                else {
                                                  puVar27 = *(undefined1 **)(puVar24 + 0x2c) +
                                                            -(int)puVar4;
                                                }
                                                if ((puVar4 == *(undefined1 **)(puVar24 + 0x2c)) &&
                                                   (puVar22 = *(undefined1 **)(puVar24 + 0x28),
                                                   puVar11 != puVar22)) {
                                                  if (puVar22 < puVar11) {
                                                    puVar27 = puVar11 + (-1 - (int)puVar22);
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
                                              iVar30 = 0;
                                              puVar22 = *(undefined1 **)(unaff_r7 + 0x28) + 1;
                                              puVar27 = puVar27 + -1;
                                              puVar11 = puVar4 + 1;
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
                                              puVar11 = puVar4;
                                              if (puVar4 == puVar22) {
                                                puVar27 = *(undefined1 **)(puVar24 + 0x30);
                                                puVar4 = *(undefined1 **)(puVar24 + 0x28);
                                                puVar11 = puVar22;
                                                if (puVar27 != puVar4) {
                                                  if (puVar4 < puVar27) {
                                                    puVar27 = puVar27 + (-1 - (int)puVar4);
                                                  }
                                                  else {
                                                    puVar27 = puVar22 + -(int)puVar4;
                                                  }
                                                  puVar11 = puVar4;
                                                  if (puVar27 != (undefined1 *)0x0)
                                                  goto code_r0x0c0c3e38;
                                                }
                                              }
                                              *(undefined1 **)(puVar24 + 0x34) = puVar11;
                                              iVar30 = FUN_0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar30);
                                              puVar11 = *(undefined1 **)(puVar24 + 0x30);
                                              puVar4 = *(undefined1 **)(puVar24 + 0x34);
                                              if (puVar4 < puVar11) {
                                                puVar27 = puVar11 + (-1 - (int)puVar4);
                                              }
                                              else {
                                                puVar27 = *(undefined1 **)(puVar24 + 0x2c) +
                                                          -(int)puVar4;
                                              }
                                              if ((puVar4 == *(undefined1 **)(puVar24 + 0x2c)) &&
                                                 (puVar22 = *(undefined1 **)(puVar24 + 0x28),
                                                 puVar11 != puVar22)) {
                                                if (puVar22 < puVar11) {
                                                  puVar27 = puVar11 + (-1 - (int)puVar22);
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
                                              *(uint *)(puVar24 + 0x20) = uVar10;
                                              *(undefined4 *)(unaff_r7 + 0xa4) =
                                                   *(undefined4 *)(unaff_r7 + 0x48);
                                              iVar3 = *(int *)(unaff_r7 + 0xa0);
                                              *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                              *(byte **)(unaff_r7 + 0xa8) =
                                                   pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
                                              *(undefined1 **)(puVar24 + 0x34) = puVar4;
                                              goto code_r0x0c0c3d88;
                                            }
code_r0x0c0c3e38:
                                            iVar30 = 0;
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
                                            *(uint *)(puVar24 + 0x20) = uVar10;
                                            *(undefined4 *)(unaff_r7 + 0xa4) =
                                                 *(undefined4 *)(unaff_r7 + 0x48);
                                            iVar30 = *(int *)(unaff_r7 + 0xa0);
                                            *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                            *(byte **)(unaff_r7 + 0xa8) =
                                                 pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar30);
                                            iVar30 = -2;
                                            *(undefined1 **)(puVar24 + 0x34) = puVar4;
                                            goto code_r0x0c0c3d88;
                                          }
                                        } while( true );
                                      }
code_r0x0c0c346e:
                                      *(uint *)(puVar24 + 0x1c) = uVar15;
                                      *(uint *)(puVar24 + 0x20) = uVar10;
                                      *(undefined4 *)(unaff_r7 + 0xa4) =
                                           *(undefined4 *)(unaff_r7 + 0x48);
                                      iVar30 = *(int *)(unaff_r7 + 0xa0);
                                      *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                      *(byte **)(unaff_r7 + 0xa8) =
                                           pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar30);
                                      iVar3 = -4;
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
                                    *(uint *)(puVar24 + 0x20) = uVar10;
                                    *(undefined4 *)(unaff_r7 + 0xa4) =
                                         *(undefined4 *)(unaff_r7 + 0x48);
                                    iVar30 = *(int *)(unaff_r7 + 0xa0);
                                    *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                    *(byte **)(unaff_r7 + 0xa8) =
                                         pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar30);
                                    iVar3 = -2;
                                    *(undefined1 **)(puVar24 + 0x34) = puVar4;
                                    goto code_r0x0c0c35f8;
                                  }
code_r0x0c0c351e:
                                  *(undefined4 *)(unaff_r7 + 0xb8) = uVar23;
code_r0x0c0c3522:
                                  *(uint *)(puVar24 + 0x20) = uVar10;
code_r0x0c0c34be:
                                  uVar23 = *(undefined4 *)(unaff_r7 + 0x48);
                                  *(uint *)(puVar24 + 0x1c) = uVar15;
                                  *(undefined4 *)(unaff_r7 + 0xa4) = uVar23;
                                  iVar30 = *(int *)(unaff_r7 + 0xa0);
                                  *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                                  *(byte **)(unaff_r7 + 0xa8) =
                                       pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar30);
                                  iVar3 = -3;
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
                                  iVar30 = -3;
                                  goto FUN_0c0c31c4;
                                default:
                                  break;
                                }
                              }
                            }
                            iVar30 = -2;
                            goto FUN_0c0c31c4;
                          }
LAB_0c0c310c:
                          iVar30 = 6;
                          goto LAB_0c0c31e8;
                        }
                        func_0x0c4349f0();
                        goto LAB_0c0c305c;
                      }
                    }
                  }
                  else {
                    uVar23 = *(undefined4 *)(unaff_r7 + 0x84);
                    puVar16 = *(undefined4 **)(unaff_r7 + 0x34);
                    *puVar16 = *(undefined4 *)(unaff_r7 + 0x3c);
                    puVar16[1] = uVar23;
                    puVar16[5] = 0;
                    puVar16[6] = 0;
                    puVar16[2] = 0;
                    puVar16[8] = 0;
                    puVar16[7] = *(undefined4 *)(iVar19 + 0x1c);
                    puVar16[6] = &UNK_0c13e9a9;
                    FUN_0c0b6ac8(*(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 0x68),
                                 (uint)(*(int *)(*(int *)(unaff_r7 + 0x44) + 8) << 0x15) >> 0x1f);
                    iVar30 = *(int *)(unaff_r7 + 0x44);
                    *(undefined4 *)(iVar30 + 0x68) = *(undefined4 *)(unaff_r7 + 0x34);
                    *(uint *)(*(int *)(unaff_r7 + 0x44) + 8) = *(uint *)(iVar30 + 8) & 0xfffffbff;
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
      FUN_0c0b66ba(param_1,*(undefined4 *)(unaff_r7 + 0x24));
      FUN_0c0b66ba(param_1,*(undefined4 *)(unaff_r7 + 0x30));
    } while (*(int *)(unaff_r7 + 0x5c) == 0);
    FUN_0c0b66ba(param_1,*(undefined4 *)(unaff_r7 + 0x3c));
    FUN_0c0b619a(*(undefined4 *)(unaff_r7 + 0x34));
  } while( true );
code_r0x0c0c3e54:
  if (7 < uVar15) {
    uVar15 = uVar15 - 8;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
    pbVar20 = pbVar20 + -1;
  }
  *(undefined1 **)(puVar24 + 0x34) = puVar4;
  iVar30 = FUN_0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar30);
  puVar4 = *(undefined1 **)(puVar24 + 0x34);
  if (puVar4 == *(undefined1 **)(puVar24 + 0x30)) {
    *puVar28 = 8;
code_r0x0c0c3ea4:
    *(uint *)(puVar24 + 0x1c) = uVar15;
    *(uint *)(puVar24 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar30 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20;
    *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar30);
    iVar30 = 1;
    *(undefined1 **)(puVar24 + 0x34) = puVar4;
  }
  else {
    *(uint *)(puVar24 + 0x1c) = uVar15;
    *(uint *)(puVar24 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar3 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20;
    *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
  }
code_r0x0c0c3d88:
  iVar3 = FUN_0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar30);
  if (iVar3 != 1) goto code_r0x0c0c35f8;
  (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200),*(undefined4 *)(puVar24 + 4));
  puVar27 = *(undefined1 **)(puVar24 + 0x30);
  puVar4 = *(undefined1 **)(puVar24 + 0x34);
  pbVar20 = *(byte **)(unaff_r7 + 0xa0);
  uVar15 = *(uint *)(puVar24 + 0x1c);
  uVar10 = *(uint *)(puVar24 + 0x20);
  bVar32 = puVar27 <= puVar4;
  if (bVar32) {
    puVar27 = *(undefined1 **)(puVar24 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (bVar32) {
    iVar30 = -(int)puVar4;
  }
  else {
    iVar30 = -1 - (int)puVar4;
  }
  puVar27 = puVar27 + iVar30;
  if (*(int *)(puVar24 + 0x18) != 0) {
    iVar30 = 0;
    *puVar24 = 7;
    goto code_r0x0c0c3f32;
  }
  *puVar24 = 0;
code_r0x0c0c365c:
  iVar30 = 0;
  goto code_r0x0c0c33dc;
code_r0x0c0c3d62:
  *(uint *)(puVar24 + 0x1c) = uVar15;
  *(uint *)(puVar24 + 0x20) = uVar10;
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
  iVar3 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar20;
  *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
  *(undefined1 **)(puVar24 + 0x34) = puVar4;
  goto code_r0x0c0c3d88;
code_r0x0c0c3f32:
  *(undefined1 **)(puVar24 + 0x34) = puVar4;
  iVar3 = FUN_0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar30);
  puVar4 = *(undefined1 **)(puVar24 + 0x34);
  if (puVar4 == *(undefined1 **)(puVar24 + 0x30)) {
    *puVar24 = 8;
code_r0x0c0c3f78:
    *(uint *)(puVar24 + 0x1c) = uVar15;
    *(uint *)(puVar24 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar30 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20;
    *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar30);
    iVar3 = 1;
    *(undefined1 **)(puVar24 + 0x34) = puVar4;
  }
  else {
    *(uint *)(puVar24 + 0x1c) = uVar15;
    *(uint *)(puVar24 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar30 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20;
    *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar30);
  }
code_r0x0c0c35f8:
  iVar30 = FUN_0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar3);
  if (iVar30 != -3) {
    if (iVar30 == 0) {
      iVar30 = -5;
      goto FUN_0c0c31c4;
    }
    if (iVar30 != 1) goto FUN_0c0c31c4;
    FUN_0c0cccbc(*(undefined4 *)(*(int *)(unaff_r7 + 0xbc) + 0x14),unaff_r7 + 0xa0,
                 *(int *)(unaff_r7 + 0xbc) + 4);
    pbVar20 = *(byte **)(unaff_r7 + 0xbc);
    if (*(int *)(pbVar20 + 0xc) != 0) {
      bVar14 = 0xc;
      goto code_r0x0c0c32a0;
    }
    iVar30 = -5;
    *pbVar20 = 8;
code_r0x0c0c4000:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    iVar30 = -5;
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
    iVar30 = -5;
    *(uint *)(puVar4 + 8) = *(int *)(puVar4 + 8) + (uint)*pbVar20 * 0x10000;
    *puVar4 = 10;
FUN_0c0c4070:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar20 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar20 + 1;
    puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
    iVar30 = -5;
    *(uint *)(puVar4 + 8) = *(int *)(puVar4 + 8) + (uint)*pbVar20 * 0x100;
    *puVar4 = 0xb;
code_r0x0c0c40aa:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar17 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
    pbVar20 = *(byte **)(unaff_r7 + 0xbc);
    iVar30 = (uint)*pbVar17 + *(int *)(pbVar20 + 8);
    *(int *)(pbVar20 + 8) = iVar30;
    if (iVar30 != *(int *)(pbVar20 + 4)) {
      *pbVar20 = 0xd;
      uVar23 = 0x2c626369;
      goto code_r0x0c0c323a;
    }
    *pbVar20 = 0xc;
code_r0x0c0c40ee:
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xb4);
    iVar30 = FUN_0c0ccd06(unaff_r7 + 0xa0);
    goto code_r0x0c0c31cc;
  }
  puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
  *puVar4 = 0xd;
  *(undefined4 *)(puVar4 + 4) = 0;
  goto code_r0x0c0c3192;
code_r0x0c0c39aa:
  *(uint *)(puVar24 + 0x1c) = uVar15;
  *(uint *)(puVar24 + 0x20) = uVar10;
  uVar23 = *(undefined4 *)(unaff_r7 + 0x48);
  iVar3 = iVar30;
code_r0x0c0c354a:
  *(undefined4 *)(unaff_r7 + 0xa4) = uVar23;
  iVar30 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar20;
  *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar30);
  *(undefined1 **)(puVar24 + 0x34) = puVar4;
  goto code_r0x0c0c35f8;
code_r0x0c0c3206:
  if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
  *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
  *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
  pbVar17 = *(byte **)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
  bVar14 = *pbVar17;
  *(uint *)(pbVar20 + 4) = (uint)bVar14;
  if ((bVar14 & 0xf) == 8) {
    if (*(uint *)(pbVar20 + 0x10) < (bVar14 >> 4) + 8) {
      *pbVar20 = 0xd;
      uVar23 = 0x2c6261fa;
    }
    else {
      iVar30 = -5;
      *pbVar20 = 1;
code_r0x0c0c325e:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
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
      uVar23 = 0x2c6261c8;
    }
  }
  else {
    *pbVar20 = 0xd;
    uVar23 = 0x2c6261df;
  }
code_r0x0c0c323a:
  *(undefined4 *)(unaff_r7 + 0xb8) = uVar23;
  pbVar20[4] = 5;
  pbVar20[5] = 0;
  pbVar20[6] = 0;
  pbVar20[7] = 0;
  goto code_r0x0c0c318e;
code_r0x0c0c32a4:
  iVar30 = -5;
  *pbVar20 = 2;
code_r0x0c0c32ac:
  if (*(int *)(unaff_r7 + 0xa4) != 0) {
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    iVar30 = -5;
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    pbVar17 = *(byte **)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
    *(uint *)(pbVar20 + 8) = (uint)*pbVar17 << 0x18;
    *pbVar20 = 3;
code_r0x0c0c32dc:
    if (*(int *)(unaff_r7 + 0xa4) != 0) {
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      iVar30 = -5;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar17 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
      *(uint *)(pbVar20 + 8) = *(int *)(pbVar20 + 8) + (uint)*pbVar17 * 0x10000;
      *pbVar20 = 4;
code_r0x0c0c3312:
      if (*(int *)(unaff_r7 + 0xa4) != 0) {
        *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
        iVar30 = -5;
        *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
        pbVar17 = *(byte **)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
        *(uint *)(pbVar20 + 8) = *(int *)(pbVar20 + 8) + (uint)*pbVar17 * 0x100;
        *pbVar20 = 5;
code_r0x0c0c3348:
        if (*(int *)(unaff_r7 + 0xa4) != 0) {
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          iVar30 = 2;
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          pbVar17 = *(byte **)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
          iVar3 = (uint)*pbVar17 + *(int *)(pbVar20 + 8);
          *(int *)(pbVar20 + 8) = iVar3;
          *(int *)(unaff_r7 + 0xd0) = iVar3;
          *pbVar20 = 6;
        }
      }
    }
  }
FUN_0c0c31c4:
  FUN_0c0ccd06(unaff_r7 + 0xa0);
code_r0x0c0c31cc:
  if (iVar30 == -4) {
    iVar30 = 0x40;
  }
  else if (iVar30 == -5) {
    iVar30 = 10;
  }
  else {
    iVar30 = (uint)(iVar30 == -3) << 3;
  }
LAB_0c0c31e8:
  *(int *)(unaff_r7 + 0x5c) = iVar30;
  if (iVar30 == 0) {
    if (*(int *)(*(int *)(unaff_r7 + 0x40) + 0xc) == *(int *)(unaff_r7 + 0x1c)) {
LAB_0c0c305c:
      FUN_0c0b6dca(iVar19);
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
  FUN_0c0b6dca(iVar19);
  goto LAB_0c0c2eda;
LAB_0c0c4232:
  *(int *)(unaff_r7 + 0x74) = iVar30;
  if (iVar30 != 0) {
    return iVar30;
  }
  uVar10 = *(uint *)(unaff_r7 + 0x4c);
  uVar15 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f) & 0xffff;
  if ((int)uVar10 < 0) {
    uVar15 = uVar15 - 1;
  }
  if ((int)uVar15 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c)) {
LAB_0c0c425e:
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
    iVar30 = FUN_0c0b61a8(iVar3,*(undefined4 *)
                                 (*(int *)(*(int *)(unaff_r7 + 0x44) + 0x90) + uVar15 * 4));
    *(int *)(unaff_r7 + 0x74) = iVar30;
    if (iVar30 != 0) {
      return iVar30;
    }
    iVar30 = (**(code **)(*(int *)(unaff_r7 + 0x2c) + 0x58))(*(undefined4 *)(unaff_r7 + 0x44),iVar3)
    ;
    *(int *)(unaff_r7 + 0x74) = iVar30;
    if (iVar30 != 0) {
      return iVar30;
    }
    uVar23 = *(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 100);
    iVar30 = *(int *)(unaff_r7 + 0x4c);
    if (iVar30 < 0) {
      iVar30 = -iVar30;
    }
    *(int *)(unaff_r7 + 0x38) = iVar30 >> 0x10;
    iVar30 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x66766172,iVar3,unaff_r7 + 0xa0);
    if ((((iVar30 == 0) && (0x13 < *(uint *)(unaff_r7 + 0xa0))) &&
        (iVar30 = FUN_0c0b631c(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) &&
       (iVar19 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) {
      iVar31 = FUN_0c0b61cc(iVar3,2);
      *(int *)(unaff_r7 + 0x74) = iVar31;
      if ((iVar31 != 0) ||
         (uVar10 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))
      goto LAB_0c0c42b4;
      uVar7 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
      if ((*(int *)(unaff_r7 + 0x74) != 0) ||
         ((uVar15 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0 ||
          (iVar31 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))))
      goto LAB_0c0c42b4;
      if ((((((iVar30 != 0x10000) || (*(int *)(unaff_r7 + 0x40) != 0x14)) || (uVar10 == 0)) ||
           ((0x3ffe < uVar10 || ((iVar31 != (uVar10 + 1) * 4 && (iVar31 != (uVar10 + 1) * 4 + 2)))))
           ) || (0x7eff < uVar15)) ||
         (*(uint *)(unaff_r7 + 0xa0) < iVar31 * uVar15 + uVar10 * 0x14 + iVar19)) goto LAB_0c0c42c0;
      *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) =
           *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) | 1;
    }
    else {
LAB_0c0c42b4:
      iVar31 = 0;
      uVar10 = 0;
      iVar19 = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
LAB_0c0c42c0:
      uVar15 = 0;
    }
    if ((*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) & 1) == 0) {
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      uVar7 = 0;
    }
    else {
      iVar30 = uVar10 << 2;
      uVar7 = lv_chart_get_point_pos_by_id(uVar23,iVar30,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x48) = uVar7;
      if (*(int *)(unaff_r7 + 0x74) == 0) {
        uVar7 = lv_chart_get_point_pos_by_id(uVar23,iVar30,unaff_r7 + 0x74);
        if (*(int *)(unaff_r7 + 0x74) == 0) {
          iVar19 = *(int *)(iVar3 + 8) + iVar19;
          *(int *)(unaff_r7 + 0x3c) = iVar19;
          iVar19 = iVar19 + -8;
          for (uVar18 = 0; uVar18 < uVar10; uVar18 = uVar18 + 1) {
            *(int *)(unaff_r7 + 0x34) = iVar19;
            uVar8 = FUN_0c0b61da(iVar3,iVar19,*(int *)(unaff_r7 + 0x48) + uVar18 * 4,4);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar8;
            iVar19 = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x40);
          }
          iVar19 = uVar10 * *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c) + -0xc;
          for (uVar10 = 0; uVar10 < uVar15; uVar10 = uVar10 + 1) {
            uVar8 = FUN_0c0b61da(iVar3,iVar19,uVar7,iVar30);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar8;
            iVar9 = FUN_0c06674e(*(undefined4 *)(unaff_r7 + 0x48),uVar7,iVar30);
            if (iVar9 == 0) goto LAB_0c0c4482;
            iVar19 = iVar19 + iVar31;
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
    FUN_0c0b66ba(uVar23,*(undefined4 *)(unaff_r7 + 0x48));
    FUN_0c0b66ba(uVar23,uVar7);
    iVar30 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x676c7966,iVar3,0);
    if (((iVar30 != 0) &&
        (iVar30 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                            (*(undefined4 *)(unaff_r7 + 0x44),0x43464632,iVar3,0), iVar30 != 0)) &&
       (iVar30 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                           (*(undefined4 *)(unaff_r7 + 0x44),0x43464620,iVar3,0), iVar30 == 0)) {
      uVar15 = 0;
    }
    iVar30 = *(int *)(unaff_r7 + 0x4c);
    if ((int)uVar15 < *(int *)(unaff_r7 + 0x38)) {
      if (-1 < iVar30) goto LAB_0c0c44dc;
      uVar15 = 0;
    }
    iVar3 = *(int *)(unaff_r7 + 0x44);
    piVar12 = *(int **)(unaff_r7 + 0x44);
    *(uint *)(iVar3 + 0xc) = uVar15 << 0x10;
    iVar3 = *(int *)(iVar3 + 0x8c);
    piVar12[1] = iVar30;
    iVar30 = *(int *)(unaff_r7 + 0x74);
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
    iVar30 = 6;
  }
  return iVar30;
}


