//  @ 0xc0c3dc4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0c3dc4(undefined1 *param_1,undefined4 param_2,int param_3,undefined1 *param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int *piVar13;
  undefined1 uVar14;
  byte bVar15;
  uint uVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined1 *puVar19;
  byte *pbVar20;
  uint uVar21;
  int iVar22;
  byte *pbVar23;
  code *pcVar24;
  undefined4 uVar25;
  undefined1 *unaff_r4;
  uint *puVar26;
  uint uVar27;
  undefined1 *unaff_r5;
  uint uVar28;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  byte *unaff_r9;
  int unaff_r10;
  undefined1 *unaff_r11;
  int iVar29;
  char in_ZR;
  bool bVar30;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  
  do {
    if (in_ZR != '\0') {
      param_1 = *(undefined1 **)(unaff_r4 + 0x28);
    }
    *(int *)(unaff_r5 + 4) = param_3 + -1;
    *(undefined1 **)(unaff_r7 + 0x28) = param_1;
LAB_0c0c3cb0:
    iVar18 = *(int *)(unaff_r5 + 4);
    puVar19 = unaff_r11;
    if (iVar18 == 0) goto LAB_0c0c3b32;
    if (param_4 == (undefined1 *)0x0) {
      if (*(undefined1 **)(unaff_r4 + 0x2c) == unaff_r11) {
        param_4 = *(undefined1 **)(unaff_r4 + 0x30);
        puVar19 = *(undefined1 **)(unaff_r4 + 0x28);
        if (param_4 != puVar19) {
          if (puVar19 < param_4) {
            param_4 = param_4 + (-1 - (int)puVar19);
          }
          else {
            param_4 = unaff_r11 + -(int)puVar19;
          }
          unaff_r11 = puVar19;
          if (param_4 != (undefined1 *)0x0) goto LAB_0c0c3da8;
        }
      }
      *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
      unaff_r10 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
      puVar7 = *(undefined1 **)(unaff_r4 + 0x30);
      puVar19 = *(undefined1 **)(unaff_r4 + 0x34);
      if (puVar19 < puVar7) {
        param_4 = puVar7 + (-1 - (int)puVar19);
      }
      else {
        param_4 = *(undefined1 **)(unaff_r4 + 0x2c) + -(int)puVar19;
      }
      if ((puVar19 == *(undefined1 **)(unaff_r4 + 0x2c)) &&
         (puVar12 = *(undefined1 **)(unaff_r4 + 0x28), puVar7 != puVar12)) {
        if (puVar12 < puVar7) {
          param_4 = puVar7 + (-1 - (int)puVar12);
          puVar19 = puVar12;
        }
        else {
          param_4 = puVar19 + -(int)puVar12;
          puVar19 = puVar12;
        }
      }
      if (param_4 == (undefined1 *)0x0) {
code_r0x0c0c3d22:
        *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
        *(uint *)(unaff_r4 + 0x20) = unaff_r8;
        *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
        iVar18 = *(int *)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
        *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar18);
        *(undefined1 **)(unaff_r4 + 0x34) = puVar19;
LAB_0c0c3d88:
        iVar18 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
        if (iVar18 == 1) {
          (**(code **)(unaff_r7 + 0xc4))
                    (*(undefined4 *)(unaff_r7 + 200),*(undefined4 *)(unaff_r4 + 4));
          puVar7 = *(undefined1 **)(unaff_r4 + 0x30);
          puVar19 = *(undefined1 **)(unaff_r4 + 0x34);
          unaff_r9 = *(byte **)(unaff_r7 + 0xa0);
          unaff_r6 = *(uint *)(unaff_r4 + 0x1c);
          unaff_r8 = *(uint *)(unaff_r4 + 0x20);
          bVar30 = puVar7 <= puVar19;
          if (bVar30) {
            puVar7 = *(undefined1 **)(unaff_r4 + 0x2c);
          }
          *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
          if (bVar30) {
            iVar18 = -(int)puVar19;
          }
          else {
            iVar18 = -1 - (int)puVar19;
          }
          puVar7 = puVar7 + iVar18;
          if (*(int *)(unaff_r4 + 0x18) == 0) {
            *unaff_r4 = 0;
            goto LAB_0c0c365c;
          }
          unaff_r10 = 0;
          *unaff_r4 = 7;
          goto code_r0x0c0c3f32;
        }
LAB_0c0c35f8:
        unaff_r10 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,iVar18);
        if (unaff_r10 != -3) {
          if (unaff_r10 == 0) {
            unaff_r10 = -5;
            goto FUN_0c0c31c4;
          }
          if (unaff_r10 != 1) goto FUN_0c0c31c4;
          func_0x0c0cccbc(*(undefined4 *)(*(int *)(unaff_r7 + 0xbc) + 0x14),unaff_r7 + 0xa0,
                          *(int *)(unaff_r7 + 0xbc) + 4);
          pbVar23 = *(byte **)(unaff_r7 + 0xbc);
          if (*(int *)(pbVar23 + 0xc) != 0) {
            bVar15 = 0xc;
            goto LAB_0c0c32a0;
          }
          unaff_r10 = -5;
          *pbVar23 = 8;
          goto code_r0x0c0c4000;
        }
        puVar19 = *(undefined1 **)(unaff_r7 + 0xbc);
        *puVar19 = 0xd;
        *(undefined4 *)(puVar19 + 4) = 0;
        do {
          pbVar23 = *(byte **)(unaff_r7 + 0xbc);
          bVar15 = *pbVar23;
          *(uint *)(unaff_r7 + 0x18) = (uint)bVar15;
          switch((uint)bVar15) {
          case 0:
            if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
            pbVar20 = *(byte **)(unaff_r7 + 0xa0);
            *(byte **)(unaff_r7 + 0xa0) = pbVar20 + 1;
            bVar15 = *pbVar20;
            *(uint *)(pbVar23 + 4) = (uint)bVar15;
            if ((bVar15 & 0xf) == 8) {
              if ((bVar15 >> 4) + 8 <= *(uint *)(pbVar23 + 0x10)) {
                unaff_r10 = -5;
                *pbVar23 = 1;
                goto code_r0x0c0c325e;
              }
              *pbVar23 = 0xd;
              uVar25 = 0x2c6261fa;
            }
            else {
              *pbVar23 = 0xd;
              uVar25 = 0x2c6261df;
            }
            goto LAB_0c0c323a;
          case 1:
code_r0x0c0c325e:
            if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
            pbVar20 = *(byte **)(unaff_r7 + 0xa0);
            *(byte **)(unaff_r7 + 0xa0) = pbVar20 + 1;
            uVar10 = (uint)*pbVar20;
            if (0x8421084 < (uVar10 + *(int *)(pbVar23 + 4) * 0x100) * -0x42108421) {
              *pbVar23 = 0xd;
              uVar25 = 0x2c6261c8;
              goto LAB_0c0c323a;
            }
            if ((int)(uVar10 << 0x1a) < 0) {
              unaff_r10 = -5;
              *pbVar23 = 2;
              goto code_r0x0c0c32ac;
            }
            bVar15 = 7;
LAB_0c0c32a0:
            *pbVar23 = bVar15;
            goto LAB_0c0c318e;
          case 2:
code_r0x0c0c32ac:
            if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
            unaff_r10 = -5;
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
            pbVar20 = *(byte **)(unaff_r7 + 0xa0);
            *(byte **)(unaff_r7 + 0xa0) = pbVar20 + 1;
            *(uint *)(pbVar23 + 8) = (uint)*pbVar20 << 0x18;
            *pbVar23 = 3;
          case 3:
            if (*(int *)(unaff_r7 + 0xa4) != 0) {
              *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
              unaff_r10 = -5;
              *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
              pbVar20 = *(byte **)(unaff_r7 + 0xa0);
              *(byte **)(unaff_r7 + 0xa0) = pbVar20 + 1;
              *(uint *)(pbVar23 + 8) = *(int *)(pbVar23 + 8) + (uint)*pbVar20 * 0x10000;
              *pbVar23 = 4;
code_r0x0c0c3312:
              if (*(int *)(unaff_r7 + 0xa4) != 0) {
                *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
                unaff_r10 = -5;
                *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
                pbVar20 = *(byte **)(unaff_r7 + 0xa0);
                *(byte **)(unaff_r7 + 0xa0) = pbVar20 + 1;
                *(uint *)(pbVar23 + 8) = *(int *)(pbVar23 + 8) + (uint)*pbVar20 * 0x100;
                *pbVar23 = 5;
code_r0x0c0c3348:
                if (*(int *)(unaff_r7 + 0xa4) != 0) {
                  *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
                  unaff_r10 = 2;
                  *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
                  pbVar20 = *(byte **)(unaff_r7 + 0xa0);
                  *(byte **)(unaff_r7 + 0xa0) = pbVar20 + 1;
                  iVar18 = (uint)*pbVar20 + *(int *)(pbVar23 + 8);
                  *(int *)(pbVar23 + 8) = iVar18;
                  *(int *)(unaff_r7 + 0xd0) = iVar18;
                  *pbVar23 = 6;
                }
              }
            }
FUN_0c0c31c4:
            func_0x0c0ccd06(unaff_r7 + 0xa0);
LAB_0c0c31cc:
            if (unaff_r10 == -4) {
              iVar18 = 0x40;
            }
            else if (unaff_r10 == -5) {
              iVar18 = 10;
            }
            else {
              iVar18 = (uint)(unaff_r10 == -3) << 3;
            }
LAB_0c0c31e8:
            *(int *)(unaff_r7 + 0x5c) = iVar18;
            if (iVar18 == 0) {
              if (*(int *)(*(int *)(unaff_r7 + 0x40) + 0xc) == *(int *)(unaff_r7 + 0x1c))
              goto LAB_0c0c305c;
              *(undefined4 *)(unaff_r7 + 0x5c) = 8;
            }
            FUN_0c0b6dca((int)unaff_d8);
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
              iVar18 = *(int *)(unaff_r7 + 0x5c);
              do {
                while( true ) {
                  *(int *)(unaff_r7 + 0x58) = iVar18;
                  if (iVar18 != 0) goto LAB_0c0c4232;
                  iVar22 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
                  uVar25 = *(undefined4 *)(iVar22 + 8);
                  iVar3 = FUN_0c0b631c(iVar22,unaff_r7 + 0x58);
                  iVar18 = *(int *)(unaff_r7 + 0x58);
                  if (iVar18 != 0) goto LAB_0c0c4232;
                  if (iVar3 == 0x774f4646) break;
                  if (iVar3 != 0x774f4632) {
                    if ((((iVar3 != 0x10000) && (iVar3 != 0x74746366)) && (iVar3 != 0x4f54544f)) &&
                       (((iVar3 != 0x74727565 && (iVar3 != 0x74797031)) &&
                        ((iVar3 != -0x5a949d9c && ((iVar3 != -0x5a938c8c && (iVar3 != 0x20000)))))))
                       ) {
                      return 2;
                    }
                    iVar18 = *(int *)(unaff_r7 + 0x44);
                    *(undefined4 *)(iVar18 + 0x84) = 0x74746366;
                    uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
                    if (iVar3 != 0x74746366) {
                      iVar18 = *(int *)(unaff_r7 + 0x44);
                      *(undefined4 *)(iVar18 + 0x88) = 0x10000;
                      *(undefined4 *)(iVar18 + 0x8c) = 1;
                      puVar17 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar4,4,unaff_r7 + 0x58);
                      iVar18 = *(int *)(unaff_r7 + 0x58);
                      *(undefined4 **)(*(int *)(unaff_r7 + 0x44) + 0x90) = puVar17;
                      if (iVar18 != 0) goto LAB_0c0c4232;
                      *puVar17 = uVar25;
                      goto LAB_0c0c42ea;
                    }
                    iVar18 = FUN_0c0b6de8(iVar22,0x2c638d2c,iVar18 + 0x84);
                    *(int *)(unaff_r7 + 0x58) = iVar18;
                    if (iVar18 != 0) goto LAB_0c0c4232;
                    uVar10 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x8c);
                    if (uVar10 == 0) {
                      return 8;
                    }
                    if (*(uint *)(iVar22 + 4) >> 5 < uVar10) {
                      return 10;
                    }
                    uVar25 = FUN_0c0b6396(uVar4,4,0);
                    iVar3 = *(int *)(unaff_r7 + 0x44);
                    iVar18 = *(int *)(unaff_r7 + 0x58);
                    *(undefined4 *)(iVar3 + 0x90) = uVar25;
                    if (iVar18 == 0) {
                      iVar18 = FUN_0c0b6cf8(iVar22,*(int *)(iVar3 + 0x8c) << 2);
                      *(int *)(unaff_r7 + 0x58) = iVar18;
                      if (iVar18 == 0) {
                        for (; iVar18 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c);
                            iVar18 = iVar18 + 1) {
                          iVar3 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x90);
                          uVar25 = FUN_0c0b626c(iVar22);
                          *(undefined4 *)(iVar3 + iVar18 * 4) = uVar25;
                        }
                        FUN_0c0b6dca(iVar22);
LAB_0c0c42ea:
                        iVar18 = *(int *)(unaff_r7 + 0x58);
                      }
                    }
                    goto LAB_0c0c4232;
                  }
                  iVar18 = FUN_0c0b61a8(iVar22,uVar25);
                  *(int *)(unaff_r7 + 0x58) = iVar18;
                  if (iVar18 != 0) goto LAB_0c0c4232;
                  iVar18 = FUN_0c0c0eb8(iVar22,*(undefined4 *)(unaff_r7 + 0x44),unaff_r7 + 0x4c,
                                        unaff_r7 + 0x54);
                }
                iVar18 = FUN_0c0b61a8(iVar22,uVar25);
                *(int *)(unaff_r7 + 0x58) = iVar18;
                if (iVar18 != 0) goto LAB_0c0c4232;
                uVar25 = *(undefined4 *)(iVar22 + 0x1c);
                *(undefined4 *)(unaff_r7 + 0x5c) = 0;
                unaff_d8 = CONCAT44(uVar25,iVar22);
                iVar18 = FUN_0c0b6de8(iVar22,0x2c638d78,unaff_r7 + 0x74);
                *(int *)(unaff_r7 + 0x5c) = iVar18;
              } while (iVar18 != 0);
              if ((((*(int *)(unaff_r7 + 0x78) == 0x774f4646) ||
                   (*(int *)(unaff_r7 + 0x78) == 0x74746366)) ||
                  (*(uint *)(unaff_r7 + 0x7c) != *(uint *)(iVar22 + 4))) ||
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
              uVar4 = lv_chart_get_point_pos_by_id(uVar25,uVar10,unaff_r7 + 0x5c);
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar4;
              if (*(int *)(unaff_r7 + 0x5c) == 0) {
                uVar4 = lv_chart_get_point_pos_by_id(uVar25,0x28,unaff_r7 + 0x5c);
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                if (*(int *)(unaff_r7 + 0x5c) == 0) {
                  uVar1 = *(ushort *)(unaff_r7 + 0x80);
                  iVar18 = 0;
                  for (uVar10 = (uint)uVar1; uVar10 != 0; uVar10 = uVar10 >> 1) {
                    iVar18 = iVar18 + 1;
                  }
                  puVar19 = *(undefined1 **)(unaff_r7 + 0x3c);
                  uVar10 = iVar18 - 1;
                  *puVar19 = *(undefined1 *)(unaff_r7 + 0x7b);
                  iVar18 = 0x10 << (uVar10 & 0xff);
                  puVar19[1] = (char)*(undefined2 *)(unaff_r7 + 0x7a);
                  iVar3 = (uint)uVar1 * 0x10 - iVar18;
                  puVar19[2] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x78) >> 8);
                  puVar19[3] = (char)*(undefined4 *)(unaff_r7 + 0x78);
                  puVar19[4] = (char)((ushort)*(undefined2 *)(unaff_r7 + 0x80) >> 8);
                  uVar2 = *(undefined2 *)(unaff_r7 + 0x80);
                  puVar19[7] = (char)iVar18;
                  puVar19[5] = (char)uVar2;
                  puVar19[8] = (char)(uVar10 >> 8);
                  puVar19[6] = (char)((uint)iVar18 >> 8);
                  puVar19[9] = (char)uVar10;
                  puVar19[10] = (char)((uint)iVar3 >> 8);
                  puVar19[0xb] = (char)iVar3;
                  uVar4 = FUN_0c0b6396(uVar25,0x18,0,*(undefined2 *)(unaff_r7 + 0x80));
                  *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
                  if (*(int *)(unaff_r7 + 0x5c) == 0) {
                    uVar4 = FUN_0c0b6396(uVar25,4,0,*(undefined2 *)(unaff_r7 + 0x80));
                    *(undefined4 *)(unaff_r7 + 0x30) = uVar4;
                    if (*(int *)(unaff_r7 + 0x5c) == 0) {
                      iVar18 = FUN_0c0b6cf8(iVar22,(uint)*(ushort *)(unaff_r7 + 0x80) * 0x14);
                      *(int *)(unaff_r7 + 0x5c) = iVar18;
                      if (iVar18 == 0) {
                        *(uint **)(unaff_r7 + 0x40) = *(uint **)(unaff_r7 + 0x24);
                        puVar26 = *(uint **)(unaff_r7 + 0x24);
                        uVar10 = 0;
                        for (iVar18 = 0; iVar18 < (int)(uint)*(ushort *)(unaff_r7 + 0x80);
                            iVar18 = iVar18 + 1) {
                          uVar16 = FUN_0c0b626c(iVar22);
                          *puVar26 = uVar16;
                          uVar16 = FUN_0c0b626c(iVar22);
                          puVar26[1] = uVar16;
                          uVar16 = FUN_0c0b626c(iVar22);
                          puVar26[2] = uVar16;
                          uVar16 = FUN_0c0b626c(iVar22);
                          puVar26[3] = uVar16;
                          uVar16 = FUN_0c0b626c(iVar22);
                          puVar26[4] = uVar16;
                          uVar16 = *puVar26;
                          if (uVar16 <= uVar10) {
                            FUN_0c0b6dca(iVar22);
                            goto LAB_0c0c2ed6;
                          }
                          *(uint **)(*(int *)(unaff_r7 + 0x30) + iVar18 * 4) = puVar26;
                          puVar26 = puVar26 + 6;
                          uVar10 = uVar16;
                        }
                        FUN_0c0b6dca(iVar22);
                        func_0x0c065434(*(undefined4 *)(unaff_r7 + 0x30),
                                        *(undefined2 *)(unaff_r7 + 0x80),4,&UNK_0c13e751);
                        uVar16 = (uint)*(ushort *)(unaff_r7 + 0x80);
                        uVar28 = *(uint *)(unaff_r7 + 0x7c);
                        uVar21 = *(uint *)(unaff_r7 + 0x84);
                        uVar10 = uVar16 * 0x14 + 0x2c;
                        uVar27 = uVar16 * 0x10 + 0xc;
                        for (iVar18 = 0; iVar18 < (int)uVar16; iVar18 = iVar18 + 1) {
                          iVar3 = *(int *)(*(int *)(unaff_r7 + 0x30) + iVar18 * 4);
                          if ((((*(uint *)(iVar3 + 4) != uVar10) ||
                               (uVar5 = *(uint *)(iVar3 + 8), uVar28 < uVar5)) ||
                              (uVar28 - uVar5 < uVar10)) ||
                             (((uVar6 = *(uint *)(iVar3 + 0xc), uVar21 < uVar6 ||
                               (uVar21 - uVar6 < uVar27)) || (uVar6 < uVar5)))) goto LAB_0c0c2ed6;
                          *(uint *)(iVar3 + 0x14) = uVar27;
                          uVar10 = uVar10 + (uVar5 + 3 & 0xfffffffc);
                          uVar27 = uVar27 + (uVar6 + 3 & 0xfffffffc);
                        }
                        if ((((*(uint *)(unaff_r7 + 0x8c) == 0) ||
                             ((uVar10 == *(uint *)(unaff_r7 + 0x8c) &&
                              (uVar10 = *(int *)(unaff_r7 + 0x90) + uVar10, uVar10 <= uVar28)))) &&
                            ((uVar5 = *(uint *)(unaff_r7 + 0x98), uVar5 == 0 ||
                             ((uVar5 == (uVar10 + 3 & 0xfffffffc) &&
                              (uVar10 = uVar5 + *(int *)(unaff_r7 + 0x9c), uVar10 <= uVar28)))))) &&
                           ((uVar21 == uVar27 && (uVar28 == uVar10)))) {
                          iVar18 = FUN_0c0b6396(uVar25,1,uVar16 * 0x10 + 0xc);
                          *(int *)(unaff_r7 + 0x3c) = iVar18;
                          *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x5c);
                          if (*(int *)(unaff_r7 + 0x5c) == 0) {
                            *(int *)(unaff_r7 + 0x38) = iVar18 + 0x1c;
                            while (iVar18 = (int)unaff_d8,
                                  *(int *)(unaff_r7 + 0x20) <
                                  (int)(uint)*(ushort *)(unaff_r7 + 0x80)) {
                              iVar3 = *(int *)(unaff_r7 + 0x38);
                              *(undefined1 *)(iVar3 + -0x10) =
                                   *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 3);
                              *(char *)(iVar3 + -0xf) =
                                   (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 2);
                              *(char *)(iVar3 + -0xe) =
                                   (char)((uint)**(undefined4 **)(unaff_r7 + 0x40) >> 8);
                              *(char *)(iVar3 + -0xd) = (char)**(undefined4 **)(unaff_r7 + 0x40);
                              *(undefined1 *)(iVar3 + -0xc) =
                                   *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x13);
                              *(char *)(iVar3 + -0xb) =
                                   (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x12);
                              *(char *)(iVar3 + -10) =
                                   (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10) >>
                                         8);
                              *(char *)(iVar3 + -9) =
                                   (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10);
                              *(undefined1 *)(iVar3 + -8) =
                                   *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x17);
                              *(char *)(iVar3 + -7) =
                                   (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x16);
                              *(char *)(iVar3 + -6) =
                                   (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14) >>
                                         8);
                              *(char *)(iVar3 + -5) =
                                   (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14);
                              *(undefined1 *)(iVar3 + -4) =
                                   *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0xf);
                              *(char *)(iVar3 + -3) =
                                   (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0xe);
                              *(char *)(iVar3 + -2) =
                                   (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc) >>
                                         8);
                              *(char *)(iVar3 + -1) =
                                   (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                              iVar3 = FUN_0c0b61a8(iVar18,*(undefined4 *)
                                                           (*(int *)(unaff_r7 + 0x40) + 4));
                              *(int *)(unaff_r7 + 0x5c) = iVar3;
                              if (iVar3 != 0) goto LAB_0c0c2eda;
                              iVar3 = FUN_0c0b6cf8(iVar18,*(undefined4 *)
                                                           (*(int *)(unaff_r7 + 0x40) + 8));
                              *(int *)(unaff_r7 + 0x5c) = iVar3;
                              if (iVar3 != 0) goto LAB_0c0c2eda;
                              iVar22 = *(int *)(*(int *)(unaff_r7 + 0x40) + 8);
                              *(undefined4 *)(unaff_r7 + 0x1c) =
                                   *(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                              iVar3 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                                      *(int *)(unaff_r7 + 0x3c);
                              if (iVar22 != *(int *)(unaff_r7 + 0x1c)) {
                                iVar29 = (int)((ulonglong)unaff_d8 >> 0x20);
                                if ((iVar29 != 0) && (iVar3 != 0)) {
                                  *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(iVar18 + 0x20);
                                  *(int *)(unaff_r7 + 0xa4) = iVar22;
                                  *(undefined4 *)(unaff_r7 + 0xb0) =
                                       *(undefined4 *)(unaff_r7 + 0x1c);
                                  *(int *)(unaff_r7 + 0xac) = iVar3;
                                  *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c148dd3;
                                  *(int *)(unaff_r7 + 200) = iVar29;
                                  *(undefined **)(unaff_r7 + 0xc4) = &UNK_0c148931;
                                  *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                                  iVar18 = func_0x0c0c8dd2(iVar29,1,0x18);
                                  *(int *)(unaff_r7 + 0xbc) = iVar18;
                                  if (iVar18 != 0) {
                                    *(undefined4 *)(iVar18 + 0x14) = 0;
                                    *(undefined4 *)(iVar18 + 0xc) = 0;
                                    *(undefined4 *)(iVar18 + 0x10) = 0xf;
                                    puVar19 = (undefined1 *)func_0x0c0c8dd2(iVar29,1,0x40);
                                    if (puVar19 != (undefined1 *)0x0) {
                                      iVar3 = func_0x0c0c8dd2(iVar29,8,0x5a0);
                                      *(int *)(puVar19 + 0x24) = iVar3;
                                      if (iVar3 != 0) {
                                        iVar3 = func_0x0c0c8dd2(iVar29,1,0x8000);
                                        *(int *)(puVar19 + 0x28) = iVar3;
                                        if (iVar3 != 0) {
                                          *(undefined **)(puVar19 + 0x38) = &UNK_0c147f43;
                                          *(int *)(puVar19 + 0x2c) = iVar3 + 0x8000;
                                          *puVar19 = 0;
                                          func_0x0c0cccbc(puVar19,unaff_r7 + 0xa0,0);
                                          *(undefined1 **)(iVar18 + 0x14) = puVar19;
                                          puVar19 = *(undefined1 **)(unaff_r7 + 0xbc);
                                          if (puVar19 == (undefined1 *)0x0) goto LAB_0c0c3152;
                                          *(undefined4 *)(unaff_r7 + 0xb4) = 0;
                                          *(undefined4 *)(unaff_r7 + 0xa8) = 0;
                                          *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                                          iVar18 = *(int *)(puVar19 + 0xc);
                                          bVar30 = iVar18 != 0;
                                          if (bVar30) {
                                            iVar18 = 7;
                                          }
                                          uVar14 = (undefined1)iVar18;
                                          if (!bVar30) {
                                            uVar14 = 0;
                                          }
                                          *puVar19 = uVar14;
                                          func_0x0c0cccbc(*(undefined4 *)(puVar19 + 0x14),
                                                          unaff_r7 + 0xa0,0);
                                          if ((*(int *)(unaff_r7 + 0xbc) == 0) ||
                                             (*(int *)(unaff_r7 + 0xa0) == 0)) goto LAB_0c0c3152;
                                          goto LAB_0c0c318e;
                                        }
                                        func_0x0c0c8930(iVar29,*(undefined4 *)(puVar19 + 0x24));
                                      }
                                      func_0x0c0c8930(iVar29,puVar19);
                                    }
                                    *(undefined4 *)(iVar18 + 0x14) = 0;
                                    func_0x0c0ccd06(unaff_r7 + 0xa0);
                                  }
                                }
                                iVar18 = 6;
                                goto LAB_0c0c31e8;
                              }
                              func_0x0c4349f0();
LAB_0c0c305c:
                              FUN_0c0b6dca((int)unaff_d8);
                              for (uVar10 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                                            *(int *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                                  (uVar10 & 3) != 0; uVar10 = uVar10 + 1) {
                                *(undefined1 *)(*(int *)(unaff_r7 + 0x3c) + uVar10) = 0;
                              }
                              *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
                              *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + 0x10;
                              *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 0x18;
                            }
                            uVar25 = *(undefined4 *)(unaff_r7 + 0x84);
                            puVar17 = *(undefined4 **)(unaff_r7 + 0x34);
                            *puVar17 = *(undefined4 *)(unaff_r7 + 0x3c);
                            puVar17[1] = uVar25;
                            puVar17[5] = 0;
                            puVar17[6] = 0;
                            puVar17[2] = 0;
                            puVar17[8] = 0;
                            puVar17[7] = *(undefined4 *)(iVar18 + 0x1c);
                            puVar17[6] = &UNK_0c13e9a9;
                            FUN_0c0b6ac8(*(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 0x68),
                                         (uint)(*(int *)(*(int *)(unaff_r7 + 0x44) + 8) << 0x15) >>
                                         0x1f);
                            iVar18 = *(int *)(unaff_r7 + 0x44);
                            *(undefined4 *)(iVar18 + 0x68) = *(undefined4 *)(unaff_r7 + 0x34);
                            *(uint *)(*(int *)(unaff_r7 + 0x44) + 8) =
                                 *(uint *)(iVar18 + 8) & 0xfffffbff;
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
          case 4:
            goto code_r0x0c0c3312;
          case 5:
            goto code_r0x0c0c3348;
          case 6:
            *pbVar23 = 0xd;
            *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fa3;
            pbVar23[4] = 0;
            pbVar23[5] = 0;
            pbVar23[6] = 0;
            pbVar23[7] = 0;
            goto LAB_0c0c3152;
          case 7:
            goto code_r0x0c0c33b8;
          case 8:
code_r0x0c0c4000:
            if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
            unaff_r10 = -5;
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
            pbVar23 = *(byte **)(unaff_r7 + 0xa0);
            *(byte **)(unaff_r7 + 0xa0) = pbVar23 + 1;
            puVar19 = *(undefined1 **)(unaff_r7 + 0xbc);
            *(uint *)(puVar19 + 8) = (uint)*pbVar23 << 0x18;
            *puVar19 = 9;
          case 9:
            if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
            pbVar23 = *(byte **)(unaff_r7 + 0xa0);
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
            *(byte **)(unaff_r7 + 0xa0) = pbVar23 + 1;
            puVar19 = *(undefined1 **)(unaff_r7 + 0xbc);
            unaff_r10 = -5;
            *(uint *)(puVar19 + 8) = *(int *)(puVar19 + 8) + (uint)*pbVar23 * 0x10000;
            *puVar19 = 10;
code_r0x0c0c4070:
            if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
            pbVar23 = *(byte **)(unaff_r7 + 0xa0);
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
            *(byte **)(unaff_r7 + 0xa0) = pbVar23 + 1;
            puVar19 = *(undefined1 **)(unaff_r7 + 0xbc);
            unaff_r10 = -5;
            *(uint *)(puVar19 + 8) = *(int *)(puVar19 + 8) + (uint)*pbVar23 * 0x100;
            *puVar19 = 0xb;
code_r0x0c0c40aa:
            if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
            pbVar20 = *(byte **)(unaff_r7 + 0xa0);
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
            *(byte **)(unaff_r7 + 0xa0) = pbVar20 + 1;
            pbVar23 = *(byte **)(unaff_r7 + 0xbc);
            iVar18 = (uint)*pbVar20 + *(int *)(pbVar23 + 8);
            *(int *)(pbVar23 + 8) = iVar18;
            if (iVar18 == *(int *)(pbVar23 + 4)) {
              *pbVar23 = 0xc;
code_r0x0c0c40ee:
              *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xb4);
              unaff_r10 = func_0x0c0ccd06(unaff_r7 + 0xa0);
              goto LAB_0c0c31cc;
            }
            *pbVar23 = 0xd;
            uVar25 = 0x2c626369;
LAB_0c0c323a:
            *(undefined4 *)(unaff_r7 + 0xb8) = uVar25;
            pbVar23[4] = 5;
            pbVar23[5] = 0;
            pbVar23[6] = 0;
            pbVar23[7] = 0;
LAB_0c0c318e:
            unaff_r10 = -5;
            break;
          case 10:
            goto code_r0x0c0c4070;
          case 0xb:
            goto code_r0x0c0c40aa;
          case 0xc:
            goto code_r0x0c0c40ee;
          case 0xd:
            unaff_r10 = -3;
            goto FUN_0c0c31c4;
          default:
            goto LAB_0c0c3152;
          }
        } while( true );
      }
    }
LAB_0c0c3da8:
    unaff_r10 = 0;
    param_1 = *(undefined1 **)(unaff_r7 + 0x28) + 1;
    param_4 = param_4 + -1;
    unaff_r11 = puVar19 + 1;
    *puVar19 = **(undefined1 **)(unaff_r7 + 0x28);
    in_ZR = param_1 == *(undefined1 **)(unaff_r4 + 0x2c);
    param_3 = *(int *)(unaff_r5 + 4);
  } while( true );
code_r0x0c0c33b8:
  unaff_r4 = *(undefined1 **)(pbVar23 + 0x14);
  unaff_r9 = *(byte **)(unaff_r7 + 0xa0);
  puVar7 = *(undefined1 **)(unaff_r4 + 0x30);
  puVar19 = *(undefined1 **)(unaff_r4 + 0x34);
  if (puVar7 <= puVar19) {
    iVar18 = *(int *)(unaff_r4 + 0x2c);
  }
  else {
    iVar18 = (int)puVar7 - (int)puVar19;
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (puVar7 <= puVar19) {
    puVar7 = (undefined1 *)(iVar18 - (int)puVar19);
  }
  else {
    puVar7 = (undefined1 *)(iVar18 + -1);
  }
  unaff_r6 = *(uint *)(unaff_r4 + 0x1c);
  unaff_r8 = *(uint *)(unaff_r4 + 0x20);
  do {
    switch(*unaff_r4) {
    case 0:
      for (; unaff_r6 < 3; unaff_r6 = unaff_r6 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
        unaff_r10 = 0;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
        unaff_r9 = unaff_r9 + 1;
      }
      uVar10 = (unaff_r8 << 0x1d) >> 0x1e;
      *(uint *)(unaff_r4 + 0x18) = unaff_r8 & 1;
      if (uVar10 == 2) {
        uVar14 = 3;
        unaff_r8 = unaff_r8 >> 3;
        unaff_r6 = unaff_r6 - 3;
      }
      else {
        if (uVar10 == 3) {
          *unaff_r4 = 9;
          unaff_r6 = unaff_r6 - 3;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c62623b;
          *(uint *)(unaff_r4 + 0x20) = unaff_r8 >> 3;
          goto LAB_0c0c34be;
        }
        if (uVar10 == 1) {
          puVar12 = (undefined1 *)
                    (**(code **)(unaff_r7 + 0xc0))(*(undefined4 *)(unaff_r7 + 200),1,0x1c);
          if (puVar12 != (undefined1 *)0x0) {
            *puVar12 = 0;
            *(undefined2 *)(puVar12 + 0x10) = 0x509;
            *(undefined4 *)(puVar12 + 0x14) = 0x2c6375fc;
            *(undefined4 *)(puVar12 + 0x18) = 0x2c6374fc;
          }
          *(undefined1 **)(unaff_r4 + 4) = puVar12;
          if (puVar12 == (undefined1 *)0x0) goto LAB_0c0c346e;
          uVar14 = 6;
          unaff_r8 = unaff_r8 >> 3;
          unaff_r6 = unaff_r6 - 3;
        }
        else {
          uVar10 = unaff_r6 - 3 & 7;
          unaff_r8 = (unaff_r8 >> 3) >> uVar10;
          unaff_r6 = (unaff_r6 - 3) - uVar10;
          uVar14 = 1;
        }
      }
      *unaff_r4 = uVar14;
      break;
    case 1:
      for (; unaff_r6 < 0x20; unaff_r6 = unaff_r6 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
        unaff_r10 = 0;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
        unaff_r9 = unaff_r9 + 1;
      }
      uVar10 = ~unaff_r8 >> 0x10;
      if ((unaff_r8 & 0xffff) != ~unaff_r8 >> 0x10) {
        *unaff_r4 = 9;
        uVar25 = 0x2c62624e;
        goto LAB_0c0c351e;
      }
      *(uint *)(unaff_r4 + 4) = uVar10;
      if (uVar10 == 0) {
        uVar14 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
        if (*(int *)(unaff_r4 + 0x18) == 0) {
          uVar14 = 0;
        }
      }
      else {
        uVar14 = 2;
      }
      unaff_r6 = 0;
      *unaff_r4 = uVar14;
      unaff_r8 = unaff_r6;
      break;
    case 2:
      if (*(int *)(unaff_r7 + 0x48) == 0) {
        *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
        *(uint *)(unaff_r4 + 0x20) = unaff_r8;
        uVar25 = 0;
        iVar18 = unaff_r10;
        goto LAB_0c0c354a;
      }
      puVar12 = puVar19;
      if (puVar7 == (undefined1 *)0x0) {
        if (*(undefined1 **)(unaff_r4 + 0x2c) == puVar19) {
          puVar7 = *(undefined1 **)(unaff_r4 + 0x30);
          puVar12 = *(undefined1 **)(unaff_r4 + 0x28);
          if (puVar7 != puVar12) {
            if (puVar12 < puVar7) {
              puVar7 = puVar7 + (-1 - (int)puVar12);
            }
            else {
              puVar7 = puVar19 + -(int)puVar12;
            }
            puVar19 = puVar12;
            if (puVar7 != (undefined1 *)0x0) goto code_r0x0c0c361a;
          }
        }
        *(undefined1 **)(unaff_r4 + 0x34) = puVar19;
        iVar18 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
        puVar19 = *(undefined1 **)(unaff_r4 + 0x30);
        puVar12 = *(undefined1 **)(unaff_r4 + 0x34);
        if (puVar12 < puVar19) {
          puVar7 = puVar19 + (-1 - (int)puVar12);
        }
        else {
          puVar7 = *(undefined1 **)(unaff_r4 + 0x2c) + -(int)puVar12;
        }
        if ((puVar12 == *(undefined1 **)(unaff_r4 + 0x2c)) &&
           (puVar11 = *(undefined1 **)(unaff_r4 + 0x28), puVar19 != puVar11)) {
          if (puVar11 < puVar19) {
            puVar7 = puVar19 + (-1 - (int)puVar11);
            puVar12 = puVar11;
          }
          else {
            puVar7 = puVar12 + -(int)puVar11;
            puVar12 = puVar11;
          }
        }
        if (puVar7 == (undefined1 *)0x0) {
          *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
          *(uint *)(unaff_r4 + 0x20) = unaff_r8;
          *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
          iVar3 = *(int *)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
          *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
          *(undefined1 **)(unaff_r4 + 0x34) = puVar12;
          goto LAB_0c0c35f8;
        }
      }
code_r0x0c0c361a:
      puVar11 = *(undefined1 **)(unaff_r4 + 4);
      if (*(undefined1 **)(unaff_r7 + 0x48) <= *(undefined1 **)(unaff_r4 + 4)) {
        puVar11 = *(undefined1 **)(unaff_r7 + 0x48);
      }
      if (puVar7 <= puVar11) {
        puVar11 = puVar7;
      }
      func_0x0c4349f0(puVar12,unaff_r9,puVar11);
      unaff_r9 = unaff_r9 + (int)puVar11;
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) - (int)puVar11;
      iVar18 = *(int *)(unaff_r4 + 4);
      puVar19 = puVar12 + (int)puVar11;
      puVar7 = puVar7 + -(int)puVar11;
      *(int *)(unaff_r4 + 4) = iVar18 - (int)puVar11;
      if (iVar18 - (int)puVar11 == 0) {
        uVar14 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
        if (*(int *)(unaff_r4 + 0x18) == 0) {
          uVar14 = 0;
        }
        *unaff_r4 = uVar14;
      }
LAB_0c0c365c:
      unaff_r10 = 0;
      break;
    case 3:
      goto code_r0x0c0c367e;
    case 4:
      goto code_r0x0c0c36c8;
    case 5:
      goto LAB_0c0c380e;
    case 6:
      goto code_r0x0c0c3a9c;
    case 7:
      goto code_r0x0c0c3f32;
    case 8:
      goto code_r0x0c0c3f78;
    case 9:
      goto code_r0x0c0c3522;
    default:
      *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
      *(uint *)(unaff_r4 + 0x20) = unaff_r8;
      *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
      iVar18 = *(int *)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
      *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar18);
      iVar18 = -2;
      *(undefined1 **)(unaff_r4 + 0x34) = puVar19;
      goto LAB_0c0c35f8;
    }
  } while( true );
code_r0x0c0c3f32:
  *(undefined1 **)(unaff_r4 + 0x34) = puVar19;
  iVar18 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
  puVar19 = *(undefined1 **)(unaff_r4 + 0x34);
  if (puVar19 == *(undefined1 **)(unaff_r4 + 0x30)) {
    *unaff_r4 = 8;
code_r0x0c0c3f78:
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar18 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar18);
    iVar18 = 1;
    *(undefined1 **)(unaff_r4 + 0x34) = puVar19;
  }
  else {
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar3 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
  }
  goto LAB_0c0c35f8;
code_r0x0c0c367e:
  if (0xd < unaff_r6) goto code_r0x0c0c3682;
  if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
  unaff_r10 = 0;
  *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
  unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
  unaff_r6 = unaff_r6 + 8;
  unaff_r9 = unaff_r9 + 1;
  goto code_r0x0c0c367e;
code_r0x0c0c3682:
  *(uint *)(unaff_r4 + 4) = unaff_r8 & 0x3fff;
  if ((0x1d < (unaff_r8 & 0x1f)) || (uVar10 = ((unaff_r8 & 0x3fff) << 0x16) >> 0x1b, 0x1d < uVar10))
  {
    *unaff_r4 = 9;
    uVar25 = 0x2c62626b;
LAB_0c0c351e:
    *(undefined4 *)(unaff_r7 + 0xb8) = uVar25;
code_r0x0c0c3522:
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
LAB_0c0c34be:
    uVar25 = *(undefined4 *)(unaff_r7 + 0x48);
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(undefined4 *)(unaff_r7 + 0xa4) = uVar25;
    iVar18 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar18);
    iVar18 = -3;
    *(undefined1 **)(unaff_r4 + 0x34) = puVar19;
    goto LAB_0c0c35f8;
  }
  iVar18 = (**(code **)(unaff_r7 + 0xc0))
                     (*(undefined4 *)(unaff_r7 + 200),(unaff_r8 & 0x1f) + 0x102 + uVar10,4);
  *(int *)(unaff_r4 + 0xc) = iVar18;
  if (iVar18 == 0) goto LAB_0c0c346e;
  *(undefined4 *)(unaff_r4 + 8) = 0;
  unaff_r8 = unaff_r8 >> 0xe;
  unaff_r6 = unaff_r6 - 0xe;
  *unaff_r4 = 4;
code_r0x0c0c36c8:
  while (uVar10 = *(uint *)(unaff_r4 + 8), uVar10 < (*(uint *)(unaff_r4 + 4) >> 10) + 4) {
    for (; unaff_r6 < 3; unaff_r6 = unaff_r6 + 8) {
      if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
      unaff_r10 = 0;
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
      unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
      unaff_r9 = unaff_r9 + 1;
    }
    iVar18 = *(int *)(uVar10 * 4 + 0x2c6372c8);
    *(uint *)(unaff_r4 + 8) = uVar10 + 1;
    *(uint *)(*(int *)(unaff_r4 + 0xc) + iVar18 * 4) = unaff_r8 & 7;
    unaff_r8 = unaff_r8 >> 3;
    unaff_r6 = unaff_r6 - 3;
  }
  while( true ) {
    uVar10 = *(uint *)(unaff_r4 + 8);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r4 + 0xc);
    if (0x12 < uVar10) break;
    *(uint *)(unaff_r4 + 8) = uVar10 + 1;
    *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + *(int *)(uVar10 * 4 + 0x2c6372c8) * 4) = 0;
  }
  *(undefined4 *)(unaff_r4 + 0x10) = 7;
  *(undefined1 **)(unaff_r7 + 0x10) = unaff_r4 + 0x14;
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r4 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x70) = 0;
  uVar25 = *(undefined4 *)(unaff_r7 + 200);
  unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar25);
  iVar18 = (**(code **)(unaff_r7 + 0xc0))(uVar25,0x13,4);
  *(int *)(unaff_r7 + 0x28) = iVar18;
  if (iVar18 == 0) {
LAB_0c0c3762:
    iVar18 = -4;
    goto LAB_0c0c3766;
  }
  iVar18 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0x14),0x13);
  if (iVar18 == -3) {
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fb3;
  }
  else if ((iVar18 == -5) || (*(int *)(unaff_r4 + 0x10) == 0)) {
    iVar18 = -3;
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fdb;
  }
  uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
  *(code **)(unaff_r7 + 0x28) = *(code **)(unaff_r7 + 0xc4);
  (**(code **)(unaff_r7 + 0xc4))(uVar25,uVar4);
  pcVar24 = *(code **)(unaff_r7 + 0x28);
  if (iVar18 != 0) {
    if (iVar18 != -3) goto LAB_0c0c3766;
    uVar4 = *(undefined4 *)(unaff_r4 + 0xc);
LAB_0c0c37ea:
    (*pcVar24)(uVar25,uVar4);
    *unaff_r4 = 9;
LAB_0c0c3766:
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar3 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
    *(undefined1 **)(unaff_r4 + 0x34) = puVar19;
    goto LAB_0c0c35f8;
  }
  *(undefined4 *)(unaff_r4 + 8) = 0;
  *unaff_r4 = 5;
LAB_0c0c380e:
  uVar10 = *(uint *)(unaff_r4 + 8);
  uVar16 = *(uint *)(unaff_r4 + 4) & 0x1f;
  *(uint *)(unaff_r7 + 0x10) = (*(uint *)(unaff_r4 + 4) << 0x16) >> 0x1b;
  uVar21 = uVar16 + 0x102 + *(int *)(unaff_r7 + 0x10);
  if (uVar10 < uVar21) {
    uVar16 = *(uint *)(unaff_r4 + 0x10);
    for (; unaff_r6 < uVar16; unaff_r6 = unaff_r6 + 8) {
      if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
      unaff_r10 = 0;
      unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
      unaff_r9 = unaff_r9 + 1;
    }
    iVar18 = *(int *)(unaff_r4 + 0x14) + (unaff_r8 & *(uint *)(uVar16 * 4 + 0x2c63860c)) * 8;
    uVar16 = *(uint *)(iVar18 + 4);
    uVar27 = (uint)*(byte *)(iVar18 + 1);
    if (uVar16 < 0x10) {
      unaff_r8 = unaff_r8 >> uVar27;
      unaff_r6 = unaff_r6 - uVar27;
      *(uint *)(unaff_r4 + 8) = uVar10 + 1;
      *(uint *)(*(int *)(unaff_r4 + 0xc) + uVar10 * 4) = uVar16;
    }
    else {
      if (uVar16 == 0x12) {
        uVar25 = 0xb;
        uVar28 = 7;
      }
      else {
        uVar25 = 3;
        uVar28 = uVar16 - 0xe;
      }
      *(undefined4 *)(unaff_r7 + 0x14) = uVar25;
      *(uint *)(unaff_r7 + 0x28) = uVar28 + uVar27;
      for (; unaff_r6 < *(uint *)(unaff_r7 + 0x28); unaff_r6 = unaff_r6 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
        bVar15 = *unaff_r9;
        unaff_r10 = 0;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        unaff_r8 = unaff_r8 | (uint)bVar15 << (unaff_r6 & 0xff);
        unaff_r9 = unaff_r9 + 1;
      }
      unaff_r6 = unaff_r6 - *(uint *)(unaff_r7 + 0x28);
      uVar27 = unaff_r8 >> uVar27;
      unaff_r8 = uVar27 >> (uVar28 & 0xff);
      uVar27 = (uVar27 & *(uint *)(uVar28 * 4 + 0x2c63860c)) + *(int *)(unaff_r7 + 0x14) + uVar10;
      if (uVar21 < uVar27) {
LAB_0c0c3980:
        (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200));
        *unaff_r4 = 9;
        uVar25 = 0x2c6262a8;
        goto LAB_0c0c351e;
      }
      if (uVar16 == 0x10) {
        if (uVar10 == 0) goto LAB_0c0c3980;
        uVar25 = *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + (uVar10 + 0x3fffffff) * 4);
      }
      else {
        uVar25 = 0;
      }
      do {
        *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + uVar10 * 4) = uVar25;
        uVar10 = uVar10 + 1;
      } while (uVar27 != uVar10);
      *(uint *)(unaff_r4 + 8) = uVar27;
    }
    goto LAB_0c0c380e;
  }
  *(uint *)(unaff_r7 + 0x14) = uVar16 + 0x101;
  *(undefined4 *)(unaff_r4 + 0x14) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r4 + 0xc);
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r4 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x70) = 0;
  *(undefined4 *)(unaff_r7 + 0x60) = 9;
  *(undefined4 *)(unaff_r7 + 100) = 6;
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0xc0);
  uVar25 = *(undefined4 *)(unaff_r7 + 200);
  unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar25);
  iVar18 = (**(code **)(unaff_r7 + 4))(uVar25,0x120,4);
  *(int *)(unaff_r7 + 0x28) = iVar18;
  if (iVar18 == 0) goto LAB_0c0c3762;
  iVar18 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x14),0x101,
                           0x2c637404);
  if (iVar18 == 0) {
    if (*(int *)(unaff_r7 + 0x60) == 0) {
LAB_0c0c3a26:
      uVar4 = 0x2c637022;
LAB_0c0c3a28:
      iVar18 = -3;
      *(undefined4 *)(unaff_r7 + 0xb8) = uVar4;
      goto LAB_0c0c3a02;
    }
    iVar18 = func_0x0c0cc8bc(*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x14) * 4,
                             *(int *)(unaff_r7 + 0x10) + 1,0,uRam0c0c39e8);
    if (iVar18 != 0) {
      if (iVar18 == -3) {
        uVar4 = 0x2c637041;
        goto LAB_0c0c39fe;
      }
      if (iVar18 != -5) {
        if (iVar18 == -4) goto LAB_0c0c3a02;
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
    (**(code **)(unaff_r7 + 0xc4))(uVar25,*(undefined4 *)(unaff_r7 + 0x28));
  }
  else {
    if (iVar18 == -3) {
      uVar4 = 0x2c636fff;
LAB_0c0c39fe:
      *(undefined4 *)(unaff_r7 + 0xb8) = uVar4;
    }
    else if (iVar18 != -4) goto LAB_0c0c3a26;
LAB_0c0c3a02:
    (**(code **)(unaff_r7 + 0xc4))(uVar25,*(undefined4 *)(unaff_r7 + 0x28));
    if (iVar18 != 0) {
      if (iVar18 != -3) goto LAB_0c0c3766;
      uVar4 = *(undefined4 *)(unaff_r4 + 0xc);
      pcVar24 = *(code **)(unaff_r7 + 0xc4);
      goto LAB_0c0c37ea;
    }
  }
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 100);
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x68);
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x6c);
  puVar7 = (undefined1 *)(**(code **)(unaff_r7 + 4))(uVar25,1,0x1c);
  if (puVar7 != (undefined1 *)0x0) {
    uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
    *puVar7 = (char)iVar18;
    puVar7[0x10] = (char)uVar4;
    puVar7[0x11] = (char)*(undefined4 *)(unaff_r7 + 0x14);
    *(undefined4 *)(puVar7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x10);
    *(undefined4 *)(puVar7 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
    *(undefined1 **)(unaff_r4 + 4) = puVar7;
    (**(code **)(unaff_r7 + 0xc4))(uVar25,*(undefined4 *)(unaff_r4 + 0xc));
    *unaff_r4 = 6;
code_r0x0c0c3a9c:
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar18 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar18);
    puVar7 = *(undefined1 **)(unaff_r4 + 0x30);
    unaff_r5 = *(undefined1 **)(unaff_r4 + 4);
    if (puVar7 <= puVar19) {
      iVar18 = *(int *)(unaff_r4 + 0x2c);
    }
    else {
      iVar18 = (int)puVar7 - (int)puVar19;
    }
    *(undefined1 **)(unaff_r4 + 0x34) = puVar19;
    if (puVar7 <= puVar19) {
      param_4 = (undefined1 *)(iVar18 - (int)puVar19);
    }
    else {
      param_4 = (undefined1 *)(iVar18 + -1);
    }
    do {
      switch(*unaff_r5) {
      case 0:
        *(uint *)(unaff_r5 + 0xc) = (uint)(byte)unaff_r5[0x10];
        *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r5 + 0x14);
        *unaff_r5 = 1;
      case 1:
        uVar10 = *(uint *)(unaff_r5 + 0xc);
        for (; unaff_r6 < uVar10; unaff_r6 = unaff_r6 + 8) {
          if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c3d62;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
          unaff_r10 = 0;
          unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
          unaff_r9 = unaff_r9 + 1;
        }
        uVar10 = unaff_r8 & *(uint *)(uVar10 * 4 + 0x2c63860c);
        iVar18 = *(int *)(unaff_r5 + 8) + uVar10 * 8;
        uVar10 = (uint)*(byte *)(*(int *)(unaff_r5 + 8) + uVar10 * 8);
        unaff_r8 = unaff_r8 >> (uint)*(byte *)(iVar18 + 1);
        unaff_r6 = unaff_r6 - *(byte *)(iVar18 + 1);
        if (uVar10 == 0) {
          *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(iVar18 + 4);
          iVar18 = 6;
        }
        else if ((int)(uVar10 << 0x1b) < 0) {
          *(uint *)(unaff_r5 + 8) = uVar10 & 0xf;
          *(undefined4 *)(unaff_r5 + 4) = *(undefined4 *)(iVar18 + 4);
          iVar18 = 2;
        }
        else {
          if (-1 < (int)(uVar10 << 0x19)) {
            *(uint *)(unaff_r5 + 0xc) = uVar10;
            iVar18 = iVar18 + *(int *)(iVar18 + 4) * 8;
code_r0x0c0c3b72:
            *(int *)(unaff_r5 + 8) = iVar18;
            break;
          }
          if (-1 < (int)(uVar10 << 0x1a)) {
            *unaff_r5 = 9;
            uVar25 = 0x2c62634d;
code_r0x0c0c3b84:
            *(undefined4 *)(unaff_r7 + 0xb8) = uVar25;
code_r0x0c0c3b88:
            *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
            *(uint *)(unaff_r4 + 0x20) = unaff_r8;
            *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
            iVar18 = *(int *)(unaff_r7 + 0xa0);
            *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
            *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar18);
            unaff_r10 = -3;
            *(undefined1 **)(unaff_r4 + 0x34) = puVar19;
            goto LAB_0c0c3d88;
          }
          iVar18 = 7;
        }
LAB_0c0c3b32:
        *unaff_r5 = (char)iVar18;
        break;
      case 2:
        uVar10 = *(uint *)(unaff_r5 + 8);
        for (; unaff_r6 < uVar10; unaff_r6 = unaff_r6 + 8) {
          if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c3d62;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
          unaff_r10 = 0;
          unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
          unaff_r9 = unaff_r9 + 1;
        }
        unaff_r6 = unaff_r6 - uVar10;
        uVar16 = unaff_r8 & *(uint *)(uVar10 * 4 + 0x2c63860c);
        unaff_r8 = unaff_r8 >> (uVar10 & 0xff);
        *(uint *)(unaff_r5 + 0xc) = (uint)(byte)unaff_r5[0x11];
        *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r5 + 0x18);
        *(uint *)(unaff_r5 + 4) = *(int *)(unaff_r5 + 4) + uVar16;
        *unaff_r5 = 3;
      case 3:
        uVar10 = *(uint *)(unaff_r5 + 0xc);
        for (; unaff_r6 < uVar10; unaff_r6 = unaff_r6 + 8) {
          if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c3d62;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
          unaff_r10 = 0;
          unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
          unaff_r9 = unaff_r9 + 1;
        }
        uVar10 = unaff_r8 & *(uint *)(uVar10 * 4 + 0x2c63860c);
        iVar18 = *(int *)(unaff_r5 + 8) + uVar10 * 8;
        uVar10 = (uint)*(byte *)(*(int *)(unaff_r5 + 8) + uVar10 * 8);
        unaff_r8 = unaff_r8 >> (uint)*(byte *)(iVar18 + 1);
        unaff_r6 = unaff_r6 - *(byte *)(iVar18 + 1);
        if (-1 < (int)(uVar10 << 0x1b)) {
          if (-1 < (int)(uVar10 << 0x19)) {
            *(uint *)(unaff_r5 + 0xc) = uVar10;
            iVar18 = iVar18 + *(int *)(iVar18 + 4) * 8;
            goto code_r0x0c0c3b72;
          }
          *unaff_r5 = 9;
          uVar25 = 0x2c626337;
          goto code_r0x0c0c3b84;
        }
        *(uint *)(unaff_r5 + 8) = uVar10 & 0xf;
        *(undefined4 *)(unaff_r5 + 0xc) = *(undefined4 *)(iVar18 + 4);
        iVar18 = 4;
        goto LAB_0c0c3b32;
      case 4:
        goto code_r0x0c0c3c80;
      case 5:
        goto code_r0x0c0c3ca0;
      case 6:
        if (param_4 == (undefined1 *)0x0) {
          puVar12 = *(undefined1 **)(unaff_r4 + 0x2c);
          puVar7 = puVar19;
          if (puVar19 == puVar12) {
            param_4 = *(undefined1 **)(unaff_r4 + 0x30);
            puVar19 = *(undefined1 **)(unaff_r4 + 0x28);
            puVar7 = puVar12;
            if (param_4 != puVar19) {
              if (puVar19 < param_4) {
                param_4 = param_4 + (-1 - (int)puVar19);
              }
              else {
                param_4 = puVar12 + -(int)puVar19;
              }
              puVar7 = puVar19;
              if (param_4 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
            }
          }
          *(undefined1 **)(unaff_r4 + 0x34) = puVar7;
          unaff_r10 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
          puVar7 = *(undefined1 **)(unaff_r4 + 0x30);
          puVar19 = *(undefined1 **)(unaff_r4 + 0x34);
          if (puVar19 < puVar7) {
            param_4 = puVar7 + (-1 - (int)puVar19);
          }
          else {
            param_4 = *(undefined1 **)(unaff_r4 + 0x2c) + -(int)puVar19;
          }
          if ((puVar19 == *(undefined1 **)(unaff_r4 + 0x2c)) &&
             (puVar12 = *(undefined1 **)(unaff_r4 + 0x28), puVar7 != puVar12)) {
            if (puVar12 < puVar7) {
              param_4 = puVar7 + (-1 - (int)puVar12);
              puVar19 = puVar12;
            }
            else {
              param_4 = puVar19 + -(int)puVar12;
              puVar19 = puVar12;
            }
          }
          if (param_4 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
          goto code_r0x0c0c3d22;
        }
code_r0x0c0c3e38:
        unaff_r10 = 0;
        *puVar19 = (char)*(undefined4 *)(unaff_r5 + 8);
        param_4 = param_4 + -1;
        *unaff_r5 = 0;
        puVar19 = puVar19 + 1;
        break;
      case 7:
        if (7 < unaff_r6) {
          unaff_r6 = unaff_r6 - 8;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
          unaff_r9 = unaff_r9 + -1;
        }
        *(undefined1 **)(unaff_r4 + 0x34) = puVar19;
        unaff_r10 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
        puVar19 = *(undefined1 **)(unaff_r4 + 0x34);
        if (puVar19 == *(undefined1 **)(unaff_r4 + 0x30)) {
          *unaff_r5 = 8;
          goto code_r0x0c0c3ea4;
        }
        *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
        *(uint *)(unaff_r4 + 0x20) = unaff_r8;
        *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
        iVar18 = *(int *)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
        *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar18);
        goto LAB_0c0c3d88;
      case 8:
code_r0x0c0c3ea4:
        *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
        *(uint *)(unaff_r4 + 0x20) = unaff_r8;
        *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
        iVar18 = *(int *)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
        *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar18);
        unaff_r10 = 1;
        *(undefined1 **)(unaff_r4 + 0x34) = puVar19;
        goto LAB_0c0c3d88;
      case 9:
        goto code_r0x0c0c3b88;
      default:
        *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
        *(uint *)(unaff_r4 + 0x20) = unaff_r8;
        *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
        iVar18 = *(int *)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
        *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar18);
        unaff_r10 = -2;
        *(undefined1 **)(unaff_r4 + 0x34) = puVar19;
        goto LAB_0c0c3d88;
      }
    } while( true );
  }
LAB_0c0c346e:
  *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
  *(uint *)(unaff_r4 + 0x20) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
  iVar18 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
  *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar18);
  iVar18 = -4;
  *(undefined1 **)(unaff_r4 + 0x34) = puVar19;
  goto LAB_0c0c35f8;
code_r0x0c0c3c80:
  uVar10 = *(uint *)(unaff_r5 + 8);
  for (; unaff_r6 < uVar10; unaff_r6 = unaff_r6 + 8) {
    if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c3d62;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
    unaff_r10 = 0;
    unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
    unaff_r9 = unaff_r9 + 1;
  }
  unaff_r6 = unaff_r6 - uVar10;
  uVar16 = unaff_r8 & *(uint *)(uVar10 * 4 + 0x2c63860c);
  unaff_r8 = unaff_r8 >> (uVar10 & 0xff);
  *unaff_r5 = 5;
  *(uint *)(unaff_r5 + 0xc) = *(int *)(unaff_r5 + 0xc) + uVar16;
code_r0x0c0c3ca0:
  uVar10 = *(uint *)(unaff_r4 + 0x28);
  *(int *)(unaff_r7 + 0x28) = (int)puVar19 - *(int *)(unaff_r5 + 0xc);
  while (unaff_r11 = puVar19, *(uint *)(unaff_r7 + 0x28) < uVar10) {
    *(uint *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + (*(int *)(unaff_r4 + 0x2c) - uVar10);
  }
  goto LAB_0c0c3cb0;
LAB_0c0c3d62:
  *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
  *(uint *)(unaff_r4 + 0x20) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
  iVar18 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
  *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar18);
  *(undefined1 **)(unaff_r4 + 0x34) = puVar19;
  goto LAB_0c0c3d88;
LAB_0c0c39aa:
  *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
  *(uint *)(unaff_r4 + 0x20) = unaff_r8;
  uVar25 = *(undefined4 *)(unaff_r7 + 0x48);
  iVar18 = unaff_r10;
LAB_0c0c354a:
  *(undefined4 *)(unaff_r7 + 0xa4) = uVar25;
  iVar3 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
  *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
  *(undefined1 **)(unaff_r4 + 0x34) = puVar19;
  goto LAB_0c0c35f8;
LAB_0c0c3152:
  unaff_r10 = -2;
  goto FUN_0c0c31c4;
LAB_0c0c4232:
  *(int *)(unaff_r7 + 0x74) = iVar18;
  if (iVar18 != 0) {
    return iVar18;
  }
  uVar10 = *(uint *)(unaff_r7 + 0x4c);
  uVar16 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f) & 0xffff;
  if ((int)uVar10 < 0) {
    uVar16 = uVar16 - 1;
  }
  if ((int)uVar16 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c)) {
LAB_0c0c425e:
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
    iVar18 = FUN_0c0b61a8(iVar3,*(undefined4 *)
                                 (*(int *)(*(int *)(unaff_r7 + 0x44) + 0x90) + uVar16 * 4));
    *(int *)(unaff_r7 + 0x74) = iVar18;
    if (iVar18 != 0) {
      return iVar18;
    }
    iVar18 = (**(code **)(*(int *)(unaff_r7 + 0x2c) + 0x58))(*(undefined4 *)(unaff_r7 + 0x44),iVar3)
    ;
    *(int *)(unaff_r7 + 0x74) = iVar18;
    if (iVar18 != 0) {
      return iVar18;
    }
    uVar25 = *(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 100);
    iVar18 = *(int *)(unaff_r7 + 0x4c);
    if (iVar18 < 0) {
      iVar18 = -iVar18;
    }
    *(int *)(unaff_r7 + 0x38) = iVar18 >> 0x10;
    iVar18 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x66766172,iVar3,unaff_r7 + 0xa0);
    if ((((iVar18 == 0) && (0x13 < *(uint *)(unaff_r7 + 0xa0))) &&
        (iVar18 = FUN_0c0b631c(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) &&
       (iVar22 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) {
      iVar29 = FUN_0c0b61cc(iVar3,2);
      *(int *)(unaff_r7 + 0x74) = iVar29;
      if ((iVar29 != 0) ||
         (uVar10 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))
      goto LAB_0c0c42b4;
      uVar4 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
      if ((*(int *)(unaff_r7 + 0x74) != 0) ||
         ((uVar16 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0 ||
          (iVar29 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))))
      goto LAB_0c0c42b4;
      if ((((((iVar18 != 0x10000) || (*(int *)(unaff_r7 + 0x40) != 0x14)) || (uVar10 == 0)) ||
           ((0x3ffe < uVar10 || ((iVar29 != (uVar10 + 1) * 4 && (iVar29 != (uVar10 + 1) * 4 + 2)))))
           ) || (0x7eff < uVar16)) ||
         (*(uint *)(unaff_r7 + 0xa0) < iVar29 * uVar16 + uVar10 * 0x14 + iVar22)) goto LAB_0c0c42c0;
      *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) =
           *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) | 1;
    }
    else {
LAB_0c0c42b4:
      iVar29 = 0;
      uVar10 = 0;
      iVar22 = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
LAB_0c0c42c0:
      uVar16 = 0;
    }
    if ((*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) & 1) == 0) {
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      uVar4 = 0;
    }
    else {
      iVar18 = uVar10 << 2;
      uVar4 = lv_chart_get_point_pos_by_id(uVar25,iVar18,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x48) = uVar4;
      if (*(int *)(unaff_r7 + 0x74) == 0) {
        uVar4 = lv_chart_get_point_pos_by_id(uVar25,iVar18,unaff_r7 + 0x74);
        if (*(int *)(unaff_r7 + 0x74) == 0) {
          iVar22 = *(int *)(iVar3 + 8) + iVar22;
          *(int *)(unaff_r7 + 0x3c) = iVar22;
          iVar22 = iVar22 + -8;
          for (uVar21 = 0; uVar21 < uVar10; uVar21 = uVar21 + 1) {
            *(int *)(unaff_r7 + 0x34) = iVar22;
            uVar8 = FUN_0c0b61da(iVar3,iVar22,*(int *)(unaff_r7 + 0x48) + uVar21 * 4,4);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar8;
            iVar22 = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x40);
          }
          iVar22 = uVar10 * *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c) + -0xc;
          for (uVar10 = 0; uVar10 < uVar16; uVar10 = uVar10 + 1) {
            uVar8 = FUN_0c0b61da(iVar3,iVar22,uVar4,iVar18);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar8;
            iVar9 = func_0x0c06674e(*(undefined4 *)(unaff_r7 + 0x48),uVar4,iVar18);
            if (iVar9 == 0) goto LAB_0c0c4482;
            iVar22 = iVar22 + iVar29;
          }
          if (uVar16 == uVar10) {
            uVar16 = uVar16 + 1 & 0xffff;
          }
        }
      }
      else {
        uVar4 = 0;
      }
    }
LAB_0c0c4482:
    FUN_0c0b66ba(uVar25,*(undefined4 *)(unaff_r7 + 0x48));
    FUN_0c0b66ba(uVar25,uVar4);
    iVar18 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x676c7966,iVar3,0);
    if (((iVar18 != 0) &&
        (iVar18 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                            (*(undefined4 *)(unaff_r7 + 0x44),0x43464632,iVar3,0), iVar18 != 0)) &&
       (iVar18 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                           (*(undefined4 *)(unaff_r7 + 0x44),0x43464620,iVar3,0), iVar18 == 0)) {
      uVar16 = 0;
    }
    iVar18 = *(int *)(unaff_r7 + 0x4c);
    if ((int)uVar16 < *(int *)(unaff_r7 + 0x38)) {
      if (-1 < iVar18) goto LAB_0c0c44dc;
      uVar16 = 0;
    }
    iVar3 = *(int *)(unaff_r7 + 0x44);
    piVar13 = *(int **)(unaff_r7 + 0x44);
    *(uint *)(iVar3 + 0xc) = uVar16 << 0x10;
    iVar3 = *(int *)(iVar3 + 0x8c);
    piVar13[1] = iVar18;
    iVar18 = *(int *)(unaff_r7 + 0x74);
    if (*(int *)(unaff_r7 + 0x54) != 0) {
      iVar3 = *(int *)(unaff_r7 + 0x54);
    }
    *piVar13 = iVar3;
  }
  else {
    if ((int)uVar10 < 0) {
      uVar16 = 0;
      goto LAB_0c0c425e;
    }
LAB_0c0c44dc:
    iVar18 = 6;
  }
                    /* WARNING: Read-only address (ram,0x0c0c39e4) is written */
                    /* WARNING: Read-only address (ram,0x0c0c39e8) is written */
  return iVar18;
}


