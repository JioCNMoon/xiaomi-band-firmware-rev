//  @ 0xc0c3fb8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0c3fb8(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  int *piVar11;
  undefined1 uVar12;
  byte bVar13;
  uint uVar14;
  undefined4 *puVar15;
  int iVar16;
  byte *pbVar17;
  uint uVar18;
  int iVar19;
  byte *pbVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  code *pcVar23;
  undefined4 uVar24;
  undefined1 *unaff_r4;
  uint *puVar25;
  uint uVar26;
  undefined1 *puVar27;
  uint uVar28;
  int unaff_r7;
  undefined1 *unaff_r11;
  int iVar29;
  bool bVar30;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  
code_r0x0c0c3fb8:
  *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + param_3;
  iVar16 = -2;
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
LAB_0c0c35f8:
  iVar6 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,iVar16);
  if (iVar6 != -3) {
    if (iVar6 == 0) {
      iVar6 = -5;
      goto FUN_0c0c31c4;
    }
    if (iVar6 != 1) goto FUN_0c0c31c4;
    func_0x0c0cccbc(*(undefined4 *)(*(int *)(unaff_r7 + 0xbc) + 0x14),unaff_r7 + 0xa0,
                    *(int *)(unaff_r7 + 0xbc) + 4);
    pbVar20 = *(byte **)(unaff_r7 + 0xbc);
    if (*(int *)(pbVar20 + 0xc) != 0) {
      bVar13 = 0xc;
      goto LAB_0c0c32a0;
    }
    iVar6 = -5;
    *pbVar20 = 8;
    goto code_r0x0c0c4000;
  }
  puVar22 = *(undefined1 **)(unaff_r7 + 0xbc);
  *puVar22 = 0xd;
  *(undefined4 *)(puVar22 + 4) = 0;
  do {
    pbVar20 = *(byte **)(unaff_r7 + 0xbc);
    bVar13 = *pbVar20;
    *(uint *)(unaff_r7 + 0x18) = (uint)bVar13;
    switch((uint)bVar13) {
    case 0:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar17 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
      bVar13 = *pbVar17;
      *(uint *)(pbVar20 + 4) = (uint)bVar13;
      if ((bVar13 & 0xf) == 8) {
        if ((bVar13 >> 4) + 8 <= *(uint *)(pbVar20 + 0x10)) {
          iVar6 = -5;
          *pbVar20 = 1;
          goto code_r0x0c0c325e;
        }
        *pbVar20 = 0xd;
        uVar24 = 0x2c6261fa;
      }
      else {
        *pbVar20 = 0xd;
        uVar24 = 0x2c6261df;
      }
      goto LAB_0c0c323a;
    case 1:
code_r0x0c0c325e:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar17 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
      uVar9 = (uint)*pbVar17;
      if (0x8421084 < (uVar9 + *(int *)(pbVar20 + 4) * 0x100) * -0x42108421) {
        *pbVar20 = 0xd;
        uVar24 = 0x2c6261c8;
        goto LAB_0c0c323a;
      }
      if ((int)(uVar9 << 0x1a) < 0) {
        iVar6 = -5;
        *pbVar20 = 2;
        goto code_r0x0c0c32ac;
      }
      bVar13 = 7;
LAB_0c0c32a0:
      *pbVar20 = bVar13;
      goto LAB_0c0c318e;
    case 2:
code_r0x0c0c32ac:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      iVar6 = -5;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar17 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
      *(uint *)(pbVar20 + 8) = (uint)*pbVar17 << 0x18;
      *pbVar20 = 3;
    case 3:
      if (*(int *)(unaff_r7 + 0xa4) != 0) {
        *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
        iVar6 = -5;
        *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
        pbVar17 = *(byte **)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
        *(uint *)(pbVar20 + 8) = *(int *)(pbVar20 + 8) + (uint)*pbVar17 * 0x10000;
        *pbVar20 = 4;
code_r0x0c0c3312:
        if (*(int *)(unaff_r7 + 0xa4) != 0) {
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          iVar6 = -5;
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          pbVar17 = *(byte **)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
          *(uint *)(pbVar20 + 8) = *(int *)(pbVar20 + 8) + (uint)*pbVar17 * 0x100;
          *pbVar20 = 5;
code_r0x0c0c3348:
          if (*(int *)(unaff_r7 + 0xa4) != 0) {
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
            iVar6 = 2;
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
            pbVar17 = *(byte **)(unaff_r7 + 0xa0);
            *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
            iVar16 = (uint)*pbVar17 + *(int *)(pbVar20 + 8);
            *(int *)(pbVar20 + 8) = iVar16;
            *(int *)(unaff_r7 + 0xd0) = iVar16;
            *pbVar20 = 6;
          }
        }
      }
FUN_0c0c31c4:
      func_0x0c0ccd06(unaff_r7 + 0xa0);
LAB_0c0c31cc:
      if (iVar6 == -4) {
        iVar16 = 0x40;
      }
      else if (iVar6 == -5) {
        iVar16 = 10;
      }
      else {
        iVar16 = (uint)(iVar6 == -3) << 3;
      }
LAB_0c0c31e8:
      *(int *)(unaff_r7 + 0x5c) = iVar16;
      if (iVar16 == 0) {
        if (*(int *)(*(int *)(unaff_r7 + 0x40) + 0xc) == *(int *)(unaff_r7 + 0x1c))
        goto LAB_0c0c305c;
        *(undefined4 *)(unaff_r7 + 0x5c) = 8;
      }
      FUN_0c0b6dca((int)unaff_d8);
LAB_0c0c2eda:
      do {
        uVar24 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        FUN_0c0b66ba(uVar24,*(undefined4 *)(unaff_r7 + 0x24));
        FUN_0c0b66ba(uVar24,*(undefined4 *)(unaff_r7 + 0x30));
        if (*(int *)(unaff_r7 + 0x5c) != 0) {
          FUN_0c0b66ba(uVar24,*(undefined4 *)(unaff_r7 + 0x3c));
          FUN_0c0b619a(*(undefined4 *)(unaff_r7 + 0x34));
          FUN_0c0b66ba(uVar24,*(undefined4 *)(unaff_r7 + 0x34));
        }
        iVar16 = *(int *)(unaff_r7 + 0x5c);
        do {
          while( true ) {
            *(int *)(unaff_r7 + 0x58) = iVar16;
            if (iVar16 != 0) goto LAB_0c0c4232;
            iVar19 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
            uVar24 = *(undefined4 *)(iVar19 + 8);
            iVar6 = FUN_0c0b631c(iVar19,unaff_r7 + 0x58);
            iVar16 = *(int *)(unaff_r7 + 0x58);
            if (iVar16 != 0) goto LAB_0c0c4232;
            if (iVar6 == 0x774f4646) break;
            if (iVar6 != 0x774f4632) {
              if ((((iVar6 != 0x10000) && (iVar6 != 0x74746366)) && (iVar6 != 0x4f54544f)) &&
                 (((iVar6 != 0x74727565 && (iVar6 != 0x74797031)) &&
                  ((iVar6 != -0x5a949d9c && ((iVar6 != -0x5a938c8c && (iVar6 != 0x20000)))))))) {
                return 2;
              }
              iVar16 = *(int *)(unaff_r7 + 0x44);
              *(undefined4 *)(iVar16 + 0x84) = 0x74746366;
              uVar3 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
              if (iVar6 != 0x74746366) {
                iVar16 = *(int *)(unaff_r7 + 0x44);
                *(undefined4 *)(iVar16 + 0x88) = 0x10000;
                *(undefined4 *)(iVar16 + 0x8c) = 1;
                puVar15 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar3,4,unaff_r7 + 0x58);
                iVar16 = *(int *)(unaff_r7 + 0x58);
                *(undefined4 **)(*(int *)(unaff_r7 + 0x44) + 0x90) = puVar15;
                if (iVar16 != 0) goto LAB_0c0c4232;
                *puVar15 = uVar24;
                goto LAB_0c0c42ea;
              }
              iVar16 = FUN_0c0b6de8(iVar19,0x2c638d2c,iVar16 + 0x84);
              *(int *)(unaff_r7 + 0x58) = iVar16;
              if (iVar16 != 0) goto LAB_0c0c4232;
              uVar9 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x8c);
              if (uVar9 == 0) {
                return 8;
              }
              if (*(uint *)(iVar19 + 4) >> 5 < uVar9) {
                return 10;
              }
              uVar24 = FUN_0c0b6396(uVar3,4,0);
              iVar6 = *(int *)(unaff_r7 + 0x44);
              iVar16 = *(int *)(unaff_r7 + 0x58);
              *(undefined4 *)(iVar6 + 0x90) = uVar24;
              if (iVar16 == 0) {
                iVar16 = FUN_0c0b6cf8(iVar19,*(int *)(iVar6 + 0x8c) << 2);
                *(int *)(unaff_r7 + 0x58) = iVar16;
                if (iVar16 == 0) {
                  for (; iVar16 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c); iVar16 = iVar16 + 1) {
                    iVar6 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x90);
                    uVar24 = FUN_0c0b626c(iVar19);
                    *(undefined4 *)(iVar6 + iVar16 * 4) = uVar24;
                  }
                  FUN_0c0b6dca(iVar19);
LAB_0c0c42ea:
                  iVar16 = *(int *)(unaff_r7 + 0x58);
                }
              }
              goto LAB_0c0c4232;
            }
            iVar16 = FUN_0c0b61a8(iVar19,uVar24);
            *(int *)(unaff_r7 + 0x58) = iVar16;
            if (iVar16 != 0) goto LAB_0c0c4232;
            iVar16 = FUN_0c0c0eb8(iVar19,*(undefined4 *)(unaff_r7 + 0x44),unaff_r7 + 0x4c,
                                  unaff_r7 + 0x54);
          }
          iVar16 = FUN_0c0b61a8(iVar19,uVar24);
          *(int *)(unaff_r7 + 0x58) = iVar16;
          if (iVar16 != 0) goto LAB_0c0c4232;
          uVar24 = *(undefined4 *)(iVar19 + 0x1c);
          *(undefined4 *)(unaff_r7 + 0x5c) = 0;
          unaff_d8 = CONCAT44(uVar24,iVar19);
          iVar16 = FUN_0c0b6de8(iVar19,0x2c638d78,unaff_r7 + 0x74);
          *(int *)(unaff_r7 + 0x5c) = iVar16;
        } while (iVar16 != 0);
        if ((((*(int *)(unaff_r7 + 0x78) == 0x774f4646) || (*(int *)(unaff_r7 + 0x78) == 0x74746366)
             ) || (*(uint *)(unaff_r7 + 0x7c) != *(uint *)(iVar19 + 4))) ||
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
        uVar3 = lv_chart_get_point_pos_by_id(uVar24,uVar9,unaff_r7 + 0x5c);
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar3;
        if (*(int *)(unaff_r7 + 0x5c) == 0) {
          uVar3 = lv_chart_get_point_pos_by_id(uVar24,0x28,unaff_r7 + 0x5c);
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          if (*(int *)(unaff_r7 + 0x5c) == 0) {
            uVar1 = *(ushort *)(unaff_r7 + 0x80);
            iVar16 = 0;
            for (uVar9 = (uint)uVar1; uVar9 != 0; uVar9 = uVar9 >> 1) {
              iVar16 = iVar16 + 1;
            }
            puVar22 = *(undefined1 **)(unaff_r7 + 0x3c);
            uVar9 = iVar16 - 1;
            *puVar22 = *(undefined1 *)(unaff_r7 + 0x7b);
            iVar16 = 0x10 << (uVar9 & 0xff);
            puVar22[1] = (char)*(undefined2 *)(unaff_r7 + 0x7a);
            iVar6 = (uint)uVar1 * 0x10 - iVar16;
            puVar22[2] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x78) >> 8);
            puVar22[3] = (char)*(undefined4 *)(unaff_r7 + 0x78);
            puVar22[4] = (char)((ushort)*(undefined2 *)(unaff_r7 + 0x80) >> 8);
            uVar2 = *(undefined2 *)(unaff_r7 + 0x80);
            puVar22[7] = (char)iVar16;
            puVar22[5] = (char)uVar2;
            puVar22[8] = (char)(uVar9 >> 8);
            puVar22[6] = (char)((uint)iVar16 >> 8);
            puVar22[9] = (char)uVar9;
            puVar22[10] = (char)((uint)iVar6 >> 8);
            puVar22[0xb] = (char)iVar6;
            uVar3 = FUN_0c0b6396(uVar24,0x18,0,*(undefined2 *)(unaff_r7 + 0x80));
            *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
            if (*(int *)(unaff_r7 + 0x5c) == 0) {
              uVar3 = FUN_0c0b6396(uVar24,4,0,*(undefined2 *)(unaff_r7 + 0x80));
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              if (*(int *)(unaff_r7 + 0x5c) == 0) {
                iVar16 = FUN_0c0b6cf8(iVar19,(uint)*(ushort *)(unaff_r7 + 0x80) * 0x14);
                *(int *)(unaff_r7 + 0x5c) = iVar16;
                if (iVar16 == 0) {
                  *(uint **)(unaff_r7 + 0x40) = *(uint **)(unaff_r7 + 0x24);
                  puVar25 = *(uint **)(unaff_r7 + 0x24);
                  uVar9 = 0;
                  for (iVar16 = 0; iVar16 < (int)(uint)*(ushort *)(unaff_r7 + 0x80);
                      iVar16 = iVar16 + 1) {
                    uVar14 = FUN_0c0b626c(iVar19);
                    *puVar25 = uVar14;
                    uVar14 = FUN_0c0b626c(iVar19);
                    puVar25[1] = uVar14;
                    uVar14 = FUN_0c0b626c(iVar19);
                    puVar25[2] = uVar14;
                    uVar14 = FUN_0c0b626c(iVar19);
                    puVar25[3] = uVar14;
                    uVar14 = FUN_0c0b626c(iVar19);
                    puVar25[4] = uVar14;
                    uVar14 = *puVar25;
                    if (uVar14 <= uVar9) {
                      FUN_0c0b6dca(iVar19);
                      goto LAB_0c0c2ed6;
                    }
                    *(uint **)(*(int *)(unaff_r7 + 0x30) + iVar16 * 4) = puVar25;
                    puVar25 = puVar25 + 6;
                    uVar9 = uVar14;
                  }
                  FUN_0c0b6dca(iVar19);
                  func_0x0c065434(*(undefined4 *)(unaff_r7 + 0x30),*(undefined2 *)(unaff_r7 + 0x80),
                                  4,&UNK_0c13e751);
                  uVar14 = (uint)*(ushort *)(unaff_r7 + 0x80);
                  uVar28 = *(uint *)(unaff_r7 + 0x7c);
                  uVar18 = *(uint *)(unaff_r7 + 0x84);
                  uVar9 = uVar14 * 0x14 + 0x2c;
                  uVar26 = uVar14 * 0x10 + 0xc;
                  for (iVar16 = 0; iVar16 < (int)uVar14; iVar16 = iVar16 + 1) {
                    iVar6 = *(int *)(*(int *)(unaff_r7 + 0x30) + iVar16 * 4);
                    if ((((*(uint *)(iVar6 + 4) != uVar9) ||
                         (uVar4 = *(uint *)(iVar6 + 8), uVar28 < uVar4)) || (uVar28 - uVar4 < uVar9)
                        ) || (((uVar5 = *(uint *)(iVar6 + 0xc), uVar18 < uVar5 ||
                               (uVar18 - uVar5 < uVar26)) || (uVar5 < uVar4)))) goto LAB_0c0c2ed6;
                    *(uint *)(iVar6 + 0x14) = uVar26;
                    uVar9 = uVar9 + (uVar4 + 3 & 0xfffffffc);
                    uVar26 = uVar26 + (uVar5 + 3 & 0xfffffffc);
                  }
                  if ((((*(uint *)(unaff_r7 + 0x8c) == 0) ||
                       ((uVar9 == *(uint *)(unaff_r7 + 0x8c) &&
                        (uVar9 = *(int *)(unaff_r7 + 0x90) + uVar9, uVar9 <= uVar28)))) &&
                      ((uVar4 = *(uint *)(unaff_r7 + 0x98), uVar4 == 0 ||
                       ((uVar4 == (uVar9 + 3 & 0xfffffffc) &&
                        (uVar9 = uVar4 + *(int *)(unaff_r7 + 0x9c), uVar9 <= uVar28)))))) &&
                     ((uVar18 == uVar26 && (uVar28 == uVar9)))) {
                    iVar16 = FUN_0c0b6396(uVar24,1,uVar14 * 0x10 + 0xc);
                    *(int *)(unaff_r7 + 0x3c) = iVar16;
                    *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x5c);
                    if (*(int *)(unaff_r7 + 0x5c) == 0) {
                      *(int *)(unaff_r7 + 0x38) = iVar16 + 0x1c;
                      while (iVar16 = (int)unaff_d8,
                            *(int *)(unaff_r7 + 0x20) < (int)(uint)*(ushort *)(unaff_r7 + 0x80)) {
                        iVar6 = *(int *)(unaff_r7 + 0x38);
                        *(undefined1 *)(iVar6 + -0x10) =
                             *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 3);
                        *(char *)(iVar6 + -0xf) =
                             (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 2);
                        *(char *)(iVar6 + -0xe) =
                             (char)((uint)**(undefined4 **)(unaff_r7 + 0x40) >> 8);
                        *(char *)(iVar6 + -0xd) = (char)**(undefined4 **)(unaff_r7 + 0x40);
                        *(undefined1 *)(iVar6 + -0xc) =
                             *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x13);
                        *(char *)(iVar6 + -0xb) =
                             (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x12);
                        *(char *)(iVar6 + -10) =
                             (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10) >> 8);
                        *(char *)(iVar6 + -9) =
                             (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10);
                        *(undefined1 *)(iVar6 + -8) =
                             *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x17);
                        *(char *)(iVar6 + -7) =
                             (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x16);
                        *(char *)(iVar6 + -6) =
                             (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14) >> 8);
                        *(char *)(iVar6 + -5) =
                             (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14);
                        *(undefined1 *)(iVar6 + -4) =
                             *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0xf);
                        *(char *)(iVar6 + -3) =
                             (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0xe);
                        *(char *)(iVar6 + -2) =
                             (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc) >> 8);
                        *(char *)(iVar6 + -1) =
                             (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                        iVar6 = FUN_0c0b61a8(iVar16,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 4));
                        *(int *)(unaff_r7 + 0x5c) = iVar6;
                        if (iVar6 != 0) goto LAB_0c0c2eda;
                        iVar6 = FUN_0c0b6cf8(iVar16,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 8));
                        *(int *)(unaff_r7 + 0x5c) = iVar6;
                        if (iVar6 != 0) goto LAB_0c0c2eda;
                        iVar19 = *(int *)(*(int *)(unaff_r7 + 0x40) + 8);
                        *(undefined4 *)(unaff_r7 + 0x1c) =
                             *(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                        iVar6 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                                *(int *)(unaff_r7 + 0x3c);
                        if (iVar19 != *(int *)(unaff_r7 + 0x1c)) {
                          iVar29 = (int)((ulonglong)unaff_d8 >> 0x20);
                          if ((iVar29 != 0) && (iVar6 != 0)) {
                            *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(iVar16 + 0x20);
                            *(int *)(unaff_r7 + 0xa4) = iVar19;
                            *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x1c);
                            *(int *)(unaff_r7 + 0xac) = iVar6;
                            *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c148dd3;
                            *(int *)(unaff_r7 + 200) = iVar29;
                            *(undefined **)(unaff_r7 + 0xc4) = &UNK_0c148931;
                            *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                            iVar16 = func_0x0c0c8dd2(iVar29,1,0x18);
                            *(int *)(unaff_r7 + 0xbc) = iVar16;
                            if (iVar16 != 0) {
                              *(undefined4 *)(iVar16 + 0x14) = 0;
                              *(undefined4 *)(iVar16 + 0xc) = 0;
                              *(undefined4 *)(iVar16 + 0x10) = 0xf;
                              puVar22 = (undefined1 *)func_0x0c0c8dd2(iVar29,1,0x40);
                              if (puVar22 != (undefined1 *)0x0) {
                                iVar6 = func_0x0c0c8dd2(iVar29,8,0x5a0);
                                *(int *)(puVar22 + 0x24) = iVar6;
                                if (iVar6 != 0) {
                                  iVar6 = func_0x0c0c8dd2(iVar29,1,0x8000);
                                  *(int *)(puVar22 + 0x28) = iVar6;
                                  if (iVar6 != 0) {
                                    *(undefined **)(puVar22 + 0x38) = &UNK_0c147f43;
                                    *(int *)(puVar22 + 0x2c) = iVar6 + 0x8000;
                                    *puVar22 = 0;
                                    func_0x0c0cccbc(puVar22,unaff_r7 + 0xa0,0);
                                    *(undefined1 **)(iVar16 + 0x14) = puVar22;
                                    puVar22 = *(undefined1 **)(unaff_r7 + 0xbc);
                                    if (puVar22 == (undefined1 *)0x0) goto LAB_0c0c3152;
                                    *(undefined4 *)(unaff_r7 + 0xb4) = 0;
                                    *(undefined4 *)(unaff_r7 + 0xa8) = 0;
                                    *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                                    iVar16 = *(int *)(puVar22 + 0xc);
                                    bVar30 = iVar16 != 0;
                                    if (bVar30) {
                                      iVar16 = 7;
                                    }
                                    uVar12 = (undefined1)iVar16;
                                    if (!bVar30) {
                                      uVar12 = 0;
                                    }
                                    *puVar22 = uVar12;
                                    func_0x0c0cccbc(*(undefined4 *)(puVar22 + 0x14),unaff_r7 + 0xa0,
                                                    0);
                                    if ((*(int *)(unaff_r7 + 0xbc) == 0) ||
                                       (*(int *)(unaff_r7 + 0xa0) == 0)) goto LAB_0c0c3152;
                                    goto LAB_0c0c318e;
                                  }
                                  func_0x0c0c8930(iVar29,*(undefined4 *)(puVar22 + 0x24));
                                }
                                func_0x0c0c8930(iVar29,puVar22);
                              }
                              *(undefined4 *)(iVar16 + 0x14) = 0;
                              func_0x0c0ccd06(unaff_r7 + 0xa0);
                            }
                          }
                          iVar16 = 6;
                          goto LAB_0c0c31e8;
                        }
                        func_0x0c4349f0();
LAB_0c0c305c:
                        FUN_0c0b6dca((int)unaff_d8);
                        for (uVar9 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                                     *(int *)(*(int *)(unaff_r7 + 0x40) + 0xc); (uVar9 & 3) != 0;
                            uVar9 = uVar9 + 1) {
                          *(undefined1 *)(*(int *)(unaff_r7 + 0x3c) + uVar9) = 0;
                        }
                        *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
                        *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + 0x10;
                        *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 0x18;
                      }
                      uVar24 = *(undefined4 *)(unaff_r7 + 0x84);
                      puVar15 = *(undefined4 **)(unaff_r7 + 0x34);
                      *puVar15 = *(undefined4 *)(unaff_r7 + 0x3c);
                      puVar15[1] = uVar24;
                      puVar15[5] = 0;
                      puVar15[6] = 0;
                      puVar15[2] = 0;
                      puVar15[8] = 0;
                      puVar15[7] = *(undefined4 *)(iVar16 + 0x1c);
                      puVar15[6] = &UNK_0c13e9a9;
                      FUN_0c0b6ac8(*(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 0x68),
                                   (uint)(*(int *)(*(int *)(unaff_r7 + 0x44) + 8) << 0x15) >> 0x1f);
                      iVar16 = *(int *)(unaff_r7 + 0x44);
                      *(undefined4 *)(iVar16 + 0x68) = *(undefined4 *)(unaff_r7 + 0x34);
                      *(uint *)(*(int *)(unaff_r7 + 0x44) + 8) = *(uint *)(iVar16 + 8) & 0xfffffbff;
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
      *pbVar20 = 0xd;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fa3;
      pbVar20[4] = 0;
      pbVar20[5] = 0;
      pbVar20[6] = 0;
      pbVar20[7] = 0;
      goto LAB_0c0c3152;
    case 7:
      goto code_r0x0c0c33b8;
    case 8:
code_r0x0c0c4000:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      iVar6 = -5;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar20 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar20 + 1;
      puVar22 = *(undefined1 **)(unaff_r7 + 0xbc);
      *(uint *)(puVar22 + 8) = (uint)*pbVar20 << 0x18;
      *puVar22 = 9;
    case 9:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      pbVar20 = *(byte **)(unaff_r7 + 0xa0);
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      *(byte **)(unaff_r7 + 0xa0) = pbVar20 + 1;
      puVar22 = *(undefined1 **)(unaff_r7 + 0xbc);
      iVar6 = -5;
      *(uint *)(puVar22 + 8) = *(int *)(puVar22 + 8) + (uint)*pbVar20 * 0x10000;
      *puVar22 = 10;
code_r0x0c0c4070:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      pbVar20 = *(byte **)(unaff_r7 + 0xa0);
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      *(byte **)(unaff_r7 + 0xa0) = pbVar20 + 1;
      puVar22 = *(undefined1 **)(unaff_r7 + 0xbc);
      iVar6 = -5;
      *(uint *)(puVar22 + 8) = *(int *)(puVar22 + 8) + (uint)*pbVar20 * 0x100;
      *puVar22 = 0xb;
code_r0x0c0c40aa:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      pbVar17 = *(byte **)(unaff_r7 + 0xa0);
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
      pbVar20 = *(byte **)(unaff_r7 + 0xbc);
      iVar16 = (uint)*pbVar17 + *(int *)(pbVar20 + 8);
      *(int *)(pbVar20 + 8) = iVar16;
      if (iVar16 == *(int *)(pbVar20 + 4)) {
        *pbVar20 = 0xc;
code_r0x0c0c40ee:
        *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xb4);
        iVar6 = func_0x0c0ccd06(unaff_r7 + 0xa0);
        goto LAB_0c0c31cc;
      }
      *pbVar20 = 0xd;
      uVar24 = 0x2c626369;
LAB_0c0c323a:
      *(undefined4 *)(unaff_r7 + 0xb8) = uVar24;
      pbVar20[4] = 5;
      pbVar20[5] = 0;
      pbVar20[6] = 0;
      pbVar20[7] = 0;
LAB_0c0c318e:
      iVar6 = -5;
      break;
    case 10:
      goto code_r0x0c0c4070;
    case 0xb:
      goto code_r0x0c0c40aa;
    case 0xc:
      goto code_r0x0c0c40ee;
    case 0xd:
      iVar6 = -3;
      goto FUN_0c0c31c4;
    default:
      goto LAB_0c0c3152;
    }
  } while( true );
code_r0x0c0c33b8:
  unaff_r4 = *(undefined1 **)(pbVar20 + 0x14);
  pbVar20 = *(byte **)(unaff_r7 + 0xa0);
  puVar22 = *(undefined1 **)(unaff_r4 + 0x30);
  unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
  if (puVar22 <= unaff_r11) {
    iVar16 = *(int *)(unaff_r4 + 0x2c);
  }
  else {
    iVar16 = (int)puVar22 - (int)unaff_r11;
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (puVar22 <= unaff_r11) {
    puVar22 = (undefined1 *)(iVar16 - (int)unaff_r11);
  }
  else {
    puVar22 = (undefined1 *)(iVar16 + -1);
  }
  uVar14 = *(uint *)(unaff_r4 + 0x1c);
  uVar9 = *(uint *)(unaff_r4 + 0x20);
LAB_0c0c33dc:
  switch(*unaff_r4) {
  case 0:
    for (; uVar14 < 3; uVar14 = uVar14 + 8) {
      if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
      iVar6 = 0;
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
      uVar9 = uVar9 | (uint)*pbVar20 << (uVar14 & 0xff);
      pbVar20 = pbVar20 + 1;
    }
    uVar18 = (uVar9 << 0x1d) >> 0x1e;
    *(uint *)(unaff_r4 + 0x18) = uVar9 & 1;
    if (uVar18 != 2) {
      if (uVar18 != 3) {
        if (uVar18 == 1) {
          puVar27 = (undefined1 *)
                    (**(code **)(unaff_r7 + 0xc0))(*(undefined4 *)(unaff_r7 + 200),1,0x1c);
          if (puVar27 != (undefined1 *)0x0) {
            *puVar27 = 0;
            *(undefined2 *)(puVar27 + 0x10) = 0x509;
            *(undefined4 *)(puVar27 + 0x14) = 0x2c6375fc;
            *(undefined4 *)(puVar27 + 0x18) = 0x2c6374fc;
          }
          *(undefined1 **)(unaff_r4 + 4) = puVar27;
          if (puVar27 == (undefined1 *)0x0) goto LAB_0c0c346e;
          uVar12 = 6;
          uVar9 = uVar9 >> 3;
          uVar14 = uVar14 - 3;
        }
        else {
          uVar18 = uVar14 - 3 & 7;
          uVar9 = (uVar9 >> 3) >> uVar18;
          uVar14 = (uVar14 - 3) - uVar18;
          uVar12 = 1;
        }
        goto code_r0x0c0c3444;
      }
      *unaff_r4 = 9;
      uVar14 = uVar14 - 3;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c62623b;
      *(uint *)(unaff_r4 + 0x20) = uVar9 >> 3;
      goto LAB_0c0c34be;
    }
    uVar12 = 3;
    uVar9 = uVar9 >> 3;
    uVar14 = uVar14 - 3;
code_r0x0c0c3444:
    *unaff_r4 = uVar12;
    goto LAB_0c0c33dc;
  case 1:
    for (; uVar14 < 0x20; uVar14 = uVar14 + 8) {
      if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
      iVar6 = 0;
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
      uVar9 = uVar9 | (uint)*pbVar20 << (uVar14 & 0xff);
      pbVar20 = pbVar20 + 1;
    }
    uVar18 = ~uVar9 >> 0x10;
    if ((uVar9 & 0xffff) == ~uVar9 >> 0x10) {
      *(uint *)(unaff_r4 + 4) = uVar18;
      if (uVar18 == 0) {
        uVar12 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
        if (*(int *)(unaff_r4 + 0x18) == 0) {
          uVar12 = 0;
        }
      }
      else {
        uVar12 = 2;
      }
      uVar14 = 0;
      *unaff_r4 = uVar12;
      uVar9 = uVar14;
      goto LAB_0c0c33dc;
    }
    *unaff_r4 = 9;
    uVar24 = 0x2c62624e;
    break;
  case 2:
    if (*(int *)(unaff_r7 + 0x48) == 0) {
      *(uint *)(unaff_r4 + 0x1c) = uVar14;
      *(uint *)(unaff_r4 + 0x20) = uVar9;
      uVar24 = 0;
      iVar16 = iVar6;
      goto LAB_0c0c354a;
    }
    puVar27 = unaff_r11;
    if (puVar22 == (undefined1 *)0x0) {
      if (*(undefined1 **)(unaff_r4 + 0x2c) == unaff_r11) {
        puVar22 = *(undefined1 **)(unaff_r4 + 0x30);
        puVar27 = *(undefined1 **)(unaff_r4 + 0x28);
        if (puVar22 != puVar27) {
          if (puVar27 < puVar22) {
            puVar22 = puVar22 + (-1 - (int)puVar27);
          }
          else {
            puVar22 = unaff_r11 + -(int)puVar27;
          }
          unaff_r11 = puVar27;
          if (puVar22 != (undefined1 *)0x0) goto code_r0x0c0c361a;
        }
      }
      *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
      iVar16 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,iVar6);
      puVar21 = *(undefined1 **)(unaff_r4 + 0x30);
      puVar27 = *(undefined1 **)(unaff_r4 + 0x34);
      if (puVar27 < puVar21) {
        puVar22 = puVar21 + (-1 - (int)puVar27);
      }
      else {
        puVar22 = *(undefined1 **)(unaff_r4 + 0x2c) + -(int)puVar27;
      }
      if ((puVar27 == *(undefined1 **)(unaff_r4 + 0x2c)) &&
         (puVar10 = *(undefined1 **)(unaff_r4 + 0x28), puVar21 != puVar10)) {
        if (puVar10 < puVar21) {
          puVar22 = puVar21 + (-1 - (int)puVar10);
          puVar27 = puVar10;
        }
        else {
          puVar22 = puVar27 + -(int)puVar10;
          puVar27 = puVar10;
        }
      }
      if (puVar22 == (undefined1 *)0x0) {
        *(uint *)(unaff_r4 + 0x1c) = uVar14;
        *(uint *)(unaff_r4 + 0x20) = uVar9;
        *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
        iVar6 = *(int *)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = pbVar20;
        *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar6);
        *(undefined1 **)(unaff_r4 + 0x34) = puVar27;
        goto LAB_0c0c35f8;
      }
    }
code_r0x0c0c361a:
    puVar21 = *(undefined1 **)(unaff_r4 + 4);
    if (*(undefined1 **)(unaff_r7 + 0x48) <= *(undefined1 **)(unaff_r4 + 4)) {
      puVar21 = *(undefined1 **)(unaff_r7 + 0x48);
    }
    if (puVar22 <= puVar21) {
      puVar21 = puVar22;
    }
    func_0x0c4349f0(puVar27,pbVar20,puVar21);
    pbVar20 = pbVar20 + (int)puVar21;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) - (int)puVar21;
    iVar16 = *(int *)(unaff_r4 + 4);
    unaff_r11 = puVar27 + (int)puVar21;
    puVar22 = puVar22 + -(int)puVar21;
    *(int *)(unaff_r4 + 4) = iVar16 - (int)puVar21;
    if (iVar16 - (int)puVar21 == 0) {
      uVar12 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
      if (*(int *)(unaff_r4 + 0x18) == 0) {
        uVar12 = 0;
      }
      *unaff_r4 = uVar12;
    }
    goto LAB_0c0c365c;
  case 3:
    for (; uVar14 < 0xe; uVar14 = uVar14 + 8) {
      if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
      iVar6 = 0;
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
      uVar9 = uVar9 | (uint)*pbVar20 << (uVar14 & 0xff);
      pbVar20 = pbVar20 + 1;
    }
    *(uint *)(unaff_r4 + 4) = uVar9 & 0x3fff;
    if (((uVar9 & 0x1f) < 0x1e) && (uVar18 = ((uVar9 & 0x3fff) << 0x16) >> 0x1b, uVar18 < 0x1e)) {
      iVar16 = (**(code **)(unaff_r7 + 0xc0))
                         (*(undefined4 *)(unaff_r7 + 200),(uVar9 & 0x1f) + 0x102 + uVar18,4);
      *(int *)(unaff_r4 + 0xc) = iVar16;
      if (iVar16 != 0) {
        *(undefined4 *)(unaff_r4 + 8) = 0;
        uVar9 = uVar9 >> 0xe;
        uVar14 = uVar14 - 0xe;
        *unaff_r4 = 4;
        goto code_r0x0c0c36c8;
      }
      goto LAB_0c0c346e;
    }
    *unaff_r4 = 9;
    uVar24 = 0x2c62626b;
    break;
  case 4:
code_r0x0c0c36c8:
    while (uVar18 = *(uint *)(unaff_r4 + 8), uVar18 < (*(uint *)(unaff_r4 + 4) >> 10) + 4) {
      for (; uVar14 < 3; uVar14 = uVar14 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
        iVar6 = 0;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        uVar9 = uVar9 | (uint)*pbVar20 << (uVar14 & 0xff);
        pbVar20 = pbVar20 + 1;
      }
      iVar16 = *(int *)(uVar18 * 4 + 0x2c6372c8);
      *(uint *)(unaff_r4 + 8) = uVar18 + 1;
      *(uint *)(*(int *)(unaff_r4 + 0xc) + iVar16 * 4) = uVar9 & 7;
      uVar9 = uVar9 >> 3;
      uVar14 = uVar14 - 3;
    }
    while( true ) {
      uVar18 = *(uint *)(unaff_r4 + 8);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r4 + 0xc);
      if (0x12 < uVar18) break;
      *(uint *)(unaff_r4 + 8) = uVar18 + 1;
      *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + *(int *)(uVar18 * 4 + 0x2c6372c8) * 4) = 0;
    }
    *(undefined4 *)(unaff_r4 + 0x10) = 7;
    *(undefined1 **)(unaff_r7 + 0x10) = unaff_r4 + 0x14;
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r4 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x70) = 0;
    uVar24 = *(undefined4 *)(unaff_r7 + 200);
    unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar24);
    iVar16 = (**(code **)(unaff_r7 + 0xc0))(uVar24,0x13,4);
    *(int *)(unaff_r7 + 0x28) = iVar16;
    if (iVar16 == 0) goto LAB_0c0c3762;
    iVar16 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0x14),0x13);
    if (iVar16 == -3) {
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fb3;
    }
    else if ((iVar16 == -5) || (*(int *)(unaff_r4 + 0x10) == 0)) {
      iVar16 = -3;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fdb;
    }
    uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
    *(code **)(unaff_r7 + 0x28) = *(code **)(unaff_r7 + 0xc4);
    (**(code **)(unaff_r7 + 0xc4))(uVar24,uVar3);
    pcVar23 = *(code **)(unaff_r7 + 0x28);
    if (iVar16 == 0) {
      *(undefined4 *)(unaff_r4 + 8) = 0;
      *unaff_r4 = 5;
      goto LAB_0c0c380e;
    }
    if (iVar16 != -3) goto LAB_0c0c3766;
    uVar3 = *(undefined4 *)(unaff_r4 + 0xc);
LAB_0c0c37ea:
    (*pcVar23)(uVar24,uVar3);
    *unaff_r4 = 9;
    goto LAB_0c0c3766;
  case 5:
LAB_0c0c380e:
    while( true ) {
      uVar18 = *(uint *)(unaff_r4 + 8);
      uVar26 = *(uint *)(unaff_r4 + 4) & 0x1f;
      *(uint *)(unaff_r7 + 0x10) = (*(uint *)(unaff_r4 + 4) << 0x16) >> 0x1b;
      uVar28 = uVar26 + 0x102 + *(int *)(unaff_r7 + 0x10);
      if (uVar28 <= uVar18) break;
      uVar26 = *(uint *)(unaff_r4 + 0x10);
      for (; uVar14 < uVar26; uVar14 = uVar14 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        iVar6 = 0;
        uVar9 = uVar9 | (uint)*pbVar20 << (uVar14 & 0xff);
        pbVar20 = pbVar20 + 1;
      }
      iVar16 = *(int *)(unaff_r4 + 0x14) + (uVar9 & *(uint *)(uVar26 * 4 + 0x2c63860c)) * 8;
      uVar26 = *(uint *)(iVar16 + 4);
      uVar4 = (uint)*(byte *)(iVar16 + 1);
      if (uVar26 < 0x10) {
        uVar9 = uVar9 >> uVar4;
        uVar14 = uVar14 - uVar4;
        *(uint *)(unaff_r4 + 8) = uVar18 + 1;
        *(uint *)(*(int *)(unaff_r4 + 0xc) + uVar18 * 4) = uVar26;
      }
      else {
        if (uVar26 == 0x12) {
          uVar24 = 0xb;
          uVar5 = 7;
        }
        else {
          uVar24 = 3;
          uVar5 = uVar26 - 0xe;
        }
        *(undefined4 *)(unaff_r7 + 0x14) = uVar24;
        *(uint *)(unaff_r7 + 0x28) = uVar5 + uVar4;
        for (; uVar14 < *(uint *)(unaff_r7 + 0x28); uVar14 = uVar14 + 8) {
          if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
          bVar13 = *pbVar20;
          iVar6 = 0;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
          uVar9 = uVar9 | (uint)bVar13 << (uVar14 & 0xff);
          pbVar20 = pbVar20 + 1;
        }
        uVar14 = uVar14 - *(uint *)(unaff_r7 + 0x28);
        uVar4 = uVar9 >> uVar4;
        uVar9 = uVar4 >> (uVar5 & 0xff);
        uVar4 = (uVar4 & *(uint *)(uVar5 * 4 + 0x2c63860c)) + *(int *)(unaff_r7 + 0x14) + uVar18;
        if (uVar28 < uVar4) {
LAB_0c0c3980:
          (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200));
          *unaff_r4 = 9;
          uVar24 = 0x2c6262a8;
          goto LAB_0c0c351e;
        }
        if (uVar26 == 0x10) {
          if (uVar18 == 0) goto LAB_0c0c3980;
          uVar24 = *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + (uVar18 + 0x3fffffff) * 4);
        }
        else {
          uVar24 = 0;
        }
        do {
          *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + uVar18 * 4) = uVar24;
          uVar18 = uVar18 + 1;
        } while (uVar4 != uVar18);
        *(uint *)(unaff_r4 + 8) = uVar4;
      }
    }
    *(uint *)(unaff_r7 + 0x14) = uVar26 + 0x101;
    *(undefined4 *)(unaff_r4 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r4 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x70) = 0;
    *(undefined4 *)(unaff_r7 + 0x60) = 9;
    *(undefined4 *)(unaff_r7 + 100) = 6;
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0xc0);
    uVar24 = *(undefined4 *)(unaff_r7 + 200);
    unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar24);
    iVar16 = (**(code **)(unaff_r7 + 4))(uVar24,0x120,4);
    *(int *)(unaff_r7 + 0x28) = iVar16;
    if (iVar16 == 0) {
LAB_0c0c3762:
      iVar16 = -4;
LAB_0c0c3766:
      *(uint *)(unaff_r4 + 0x1c) = uVar14;
      *(uint *)(unaff_r4 + 0x20) = uVar9;
      *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
      iVar6 = *(int *)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar20;
      *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar6);
      *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
    }
    else {
      iVar16 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x14),
                               0x101,0x2c637404);
      if (iVar16 == 0) {
        if (*(int *)(unaff_r7 + 0x60) == 0) {
LAB_0c0c3a26:
          uVar3 = 0x2c637022;
LAB_0c0c3a28:
          iVar16 = -3;
          *(undefined4 *)(unaff_r7 + 0xb8) = uVar3;
          goto LAB_0c0c3a02;
        }
        iVar16 = func_0x0c0cc8bc(*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x14) * 4,
                                 *(int *)(unaff_r7 + 0x10) + 1,0,uRam0c0c39e8);
        if (iVar16 != 0) {
          if (iVar16 == -3) {
            uVar3 = 0x2c637041;
            goto LAB_0c0c39fe;
          }
          if (iVar16 != -5) {
            if (iVar16 == -4) goto LAB_0c0c3a02;
            goto LAB_0c0c38f2;
          }
          uVar3 = 0x2c63705e;
          goto LAB_0c0c3a28;
        }
        if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x14) != 0x101)) {
LAB_0c0c38f2:
          uVar3 = 0x2c637077;
          goto LAB_0c0c3a28;
        }
        (**(code **)(unaff_r7 + 0xc4))(uVar24,*(undefined4 *)(unaff_r7 + 0x28));
      }
      else {
        if (iVar16 == -3) {
          uVar3 = 0x2c636fff;
LAB_0c0c39fe:
          *(undefined4 *)(unaff_r7 + 0xb8) = uVar3;
        }
        else if (iVar16 != -4) goto LAB_0c0c3a26;
LAB_0c0c3a02:
        (**(code **)(unaff_r7 + 0xc4))(uVar24,*(undefined4 *)(unaff_r7 + 0x28));
        if (iVar16 != 0) {
          if (iVar16 == -3) {
            uVar3 = *(undefined4 *)(unaff_r4 + 0xc);
            pcVar23 = *(code **)(unaff_r7 + 0xc4);
            goto LAB_0c0c37ea;
          }
          goto LAB_0c0c3766;
        }
      }
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x60);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 100);
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x68);
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x6c);
      puVar22 = (undefined1 *)(**(code **)(unaff_r7 + 4))(uVar24,1,0x1c);
      if (puVar22 != (undefined1 *)0x0) {
        uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
        *puVar22 = (char)iVar16;
        puVar22[0x10] = (char)uVar3;
        puVar22[0x11] = (char)*(undefined4 *)(unaff_r7 + 0x14);
        *(undefined4 *)(puVar22 + 0x14) = *(undefined4 *)(unaff_r7 + 0x10);
        *(undefined4 *)(puVar22 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
        *(undefined1 **)(unaff_r4 + 4) = puVar22;
        (**(code **)(unaff_r7 + 0xc4))(uVar24,*(undefined4 *)(unaff_r4 + 0xc));
        *unaff_r4 = 6;
code_r0x0c0c3a9c:
        *(uint *)(unaff_r4 + 0x1c) = uVar14;
        *(uint *)(unaff_r4 + 0x20) = uVar9;
        *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
        iVar16 = *(int *)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = pbVar20;
        *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar16);
        puVar22 = *(undefined1 **)(unaff_r4 + 0x30);
        puVar27 = *(undefined1 **)(unaff_r4 + 4);
        if (puVar22 <= unaff_r11) {
          iVar16 = *(int *)(unaff_r4 + 0x2c);
        }
        else {
          iVar16 = (int)puVar22 - (int)unaff_r11;
        }
        *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
        if (puVar22 <= unaff_r11) {
          puVar22 = (undefined1 *)(iVar16 - (int)unaff_r11);
        }
        else {
          puVar22 = (undefined1 *)(iVar16 + -1);
        }
        do {
          switch(*puVar27) {
          case 0:
            *(uint *)(puVar27 + 0xc) = (uint)(byte)puVar27[0x10];
            *(undefined4 *)(puVar27 + 8) = *(undefined4 *)(puVar27 + 0x14);
            *puVar27 = 1;
          case 1:
            uVar18 = *(uint *)(puVar27 + 0xc);
            for (; uVar14 < uVar18; uVar14 = uVar14 + 8) {
              if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c3d62;
              *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
              iVar6 = 0;
              uVar9 = uVar9 | (uint)*pbVar20 << (uVar14 & 0xff);
              pbVar20 = pbVar20 + 1;
            }
            uVar18 = uVar9 & *(uint *)(uVar18 * 4 + 0x2c63860c);
            iVar16 = *(int *)(puVar27 + 8) + uVar18 * 8;
            uVar18 = (uint)*(byte *)(*(int *)(puVar27 + 8) + uVar18 * 8);
            uVar9 = uVar9 >> (uint)*(byte *)(iVar16 + 1);
            uVar14 = uVar14 - *(byte *)(iVar16 + 1);
            if (uVar18 == 0) {
              *(undefined4 *)(puVar27 + 8) = *(undefined4 *)(iVar16 + 4);
              iVar16 = 6;
            }
            else if ((int)(uVar18 << 0x1b) < 0) {
              *(uint *)(puVar27 + 8) = uVar18 & 0xf;
              *(undefined4 *)(puVar27 + 4) = *(undefined4 *)(iVar16 + 4);
              iVar16 = 2;
            }
            else {
              if (-1 < (int)(uVar18 << 0x19)) {
                *(uint *)(puVar27 + 0xc) = uVar18;
                iVar16 = iVar16 + *(int *)(iVar16 + 4) * 8;
code_r0x0c0c3b72:
                *(int *)(puVar27 + 8) = iVar16;
                break;
              }
              if (-1 < (int)(uVar18 << 0x1a)) {
                *puVar27 = 9;
                uVar24 = 0x2c62634d;
code_r0x0c0c3b84:
                *(undefined4 *)(unaff_r7 + 0xb8) = uVar24;
code_r0x0c0c3b88:
                *(uint *)(unaff_r4 + 0x1c) = uVar14;
                *(uint *)(unaff_r4 + 0x20) = uVar9;
                *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                iVar16 = *(int *)(unaff_r7 + 0xa0);
                *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar16);
                iVar6 = -3;
                *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
                goto LAB_0c0c3d88;
              }
              iVar16 = 7;
            }
LAB_0c0c3b32:
            *puVar27 = (char)iVar16;
            break;
          case 2:
            uVar18 = *(uint *)(puVar27 + 8);
            for (; uVar14 < uVar18; uVar14 = uVar14 + 8) {
              if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c3d62;
              *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
              iVar6 = 0;
              uVar9 = uVar9 | (uint)*pbVar20 << (uVar14 & 0xff);
              pbVar20 = pbVar20 + 1;
            }
            uVar14 = uVar14 - uVar18;
            uVar26 = uVar9 & *(uint *)(uVar18 * 4 + 0x2c63860c);
            uVar9 = uVar9 >> (uVar18 & 0xff);
            *(uint *)(puVar27 + 0xc) = (uint)(byte)puVar27[0x11];
            *(undefined4 *)(puVar27 + 8) = *(undefined4 *)(puVar27 + 0x18);
            *(uint *)(puVar27 + 4) = *(int *)(puVar27 + 4) + uVar26;
            *puVar27 = 3;
          case 3:
            uVar18 = *(uint *)(puVar27 + 0xc);
            for (; uVar14 < uVar18; uVar14 = uVar14 + 8) {
              if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c3d62;
              *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
              iVar6 = 0;
              uVar9 = uVar9 | (uint)*pbVar20 << (uVar14 & 0xff);
              pbVar20 = pbVar20 + 1;
            }
            uVar18 = uVar9 & *(uint *)(uVar18 * 4 + 0x2c63860c);
            iVar16 = *(int *)(puVar27 + 8) + uVar18 * 8;
            uVar18 = (uint)*(byte *)(*(int *)(puVar27 + 8) + uVar18 * 8);
            uVar9 = uVar9 >> (uint)*(byte *)(iVar16 + 1);
            uVar14 = uVar14 - *(byte *)(iVar16 + 1);
            if (-1 < (int)(uVar18 << 0x1b)) {
              if (-1 < (int)(uVar18 << 0x19)) {
                *(uint *)(puVar27 + 0xc) = uVar18;
                iVar16 = iVar16 + *(int *)(iVar16 + 4) * 8;
                goto code_r0x0c0c3b72;
              }
              *puVar27 = 9;
              uVar24 = 0x2c626337;
              goto code_r0x0c0c3b84;
            }
            *(uint *)(puVar27 + 8) = uVar18 & 0xf;
            *(undefined4 *)(puVar27 + 0xc) = *(undefined4 *)(iVar16 + 4);
            iVar16 = 4;
            goto LAB_0c0c3b32;
          case 4:
            uVar18 = *(uint *)(puVar27 + 8);
            for (; uVar14 < uVar18; uVar14 = uVar14 + 8) {
              if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c3d62;
              *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
              iVar6 = 0;
              uVar9 = uVar9 | (uint)*pbVar20 << (uVar14 & 0xff);
              pbVar20 = pbVar20 + 1;
            }
            uVar14 = uVar14 - uVar18;
            uVar26 = uVar9 & *(uint *)(_lv_gpu_decoder_info + uVar18 * 4);
            uVar9 = uVar9 >> (uVar18 & 0xff);
            *puVar27 = 5;
            *(uint *)(puVar27 + 0xc) = *(int *)(puVar27 + 0xc) + uVar26;
          case 5:
            uVar18 = *(uint *)(unaff_r4 + 0x28);
            *(int *)(unaff_r7 + 0x28) = (int)unaff_r11 - *(int *)(puVar27 + 0xc);
            while (puVar21 = unaff_r11, *(uint *)(unaff_r7 + 0x28) < uVar18) {
              *(uint *)(unaff_r7 + 0x28) =
                   *(int *)(unaff_r7 + 0x28) + (*(int *)(unaff_r4 + 0x2c) - uVar18);
            }
            while (iVar16 = *(int *)(puVar27 + 4), unaff_r11 = puVar21, iVar16 != 0) {
              if (puVar22 == (undefined1 *)0x0) {
                if (*(undefined1 **)(unaff_r4 + 0x2c) == puVar21) {
                  puVar22 = *(undefined1 **)(unaff_r4 + 0x30);
                  unaff_r11 = *(undefined1 **)(unaff_r4 + 0x28);
                  if (puVar22 != unaff_r11) {
                    if (unaff_r11 < puVar22) {
                      puVar22 = puVar22 + (-1 - (int)unaff_r11);
                    }
                    else {
                      puVar22 = puVar21 + -(int)unaff_r11;
                    }
                    puVar21 = unaff_r11;
                    if (puVar22 != (undefined1 *)0x0) goto LAB_0c0c3da8;
                  }
                }
                *(undefined1 **)(unaff_r4 + 0x34) = puVar21;
                iVar6 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,iVar6);
                puVar21 = *(undefined1 **)(unaff_r4 + 0x30);
                unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
                if (unaff_r11 < puVar21) {
                  puVar22 = puVar21 + (-1 - (int)unaff_r11);
                }
                else {
                  puVar22 = *(undefined1 **)(unaff_r4 + 0x2c) + -(int)unaff_r11;
                }
                if ((unaff_r11 == *(undefined1 **)(unaff_r4 + 0x2c)) &&
                   (puVar10 = *(undefined1 **)(unaff_r4 + 0x28), puVar21 != puVar10)) {
                  if (puVar10 < puVar21) {
                    puVar22 = puVar21 + (-1 - (int)puVar10);
                    unaff_r11 = puVar10;
                  }
                  else {
                    puVar22 = unaff_r11 + -(int)puVar10;
                    unaff_r11 = puVar10;
                  }
                }
                if (puVar22 == (undefined1 *)0x0) goto LAB_0c0c3d22;
              }
LAB_0c0c3da8:
              iVar6 = 0;
              puVar10 = *(undefined1 **)(unaff_r7 + 0x28) + 1;
              puVar22 = puVar22 + -1;
              puVar21 = unaff_r11 + 1;
              *unaff_r11 = **(undefined1 **)(unaff_r7 + 0x28);
              if (puVar10 == *(undefined1 **)(unaff_r4 + 0x2c)) {
                puVar10 = *(undefined1 **)(unaff_r4 + 0x28);
              }
              *(int *)(puVar27 + 4) = *(int *)(puVar27 + 4) + -1;
              *(undefined1 **)(unaff_r7 + 0x28) = puVar10;
            }
            goto LAB_0c0c3b32;
          case 6:
            if (puVar22 == (undefined1 *)0x0) {
              puVar10 = *(undefined1 **)(unaff_r4 + 0x2c);
              puVar21 = unaff_r11;
              if (unaff_r11 == puVar10) {
                puVar22 = *(undefined1 **)(unaff_r4 + 0x30);
                unaff_r11 = *(undefined1 **)(unaff_r4 + 0x28);
                puVar21 = puVar10;
                if (puVar22 != unaff_r11) {
                  if (unaff_r11 < puVar22) {
                    puVar22 = puVar22 + (-1 - (int)unaff_r11);
                  }
                  else {
                    puVar22 = puVar10 + -(int)unaff_r11;
                  }
                  puVar21 = unaff_r11;
                  if (puVar22 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
                }
              }
              *(undefined1 **)(unaff_r4 + 0x34) = puVar21;
              iVar6 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,iVar6);
              puVar21 = *(undefined1 **)(unaff_r4 + 0x30);
              unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
              puVar22 = *(undefined1 **)(unaff_r4 + 0x2c) + -(int)unaff_r11;
              if ((unaff_r11 == *(undefined1 **)(unaff_r4 + 0x2c)) &&
                 (puVar10 = *(undefined1 **)(unaff_r4 + 0x28), puVar21 != puVar10)) {
                if (puVar10 < puVar21) {
                  puVar22 = puVar21 + (-1 - (int)puVar10);
                  unaff_r11 = puVar10;
                }
                else {
                  puVar22 = unaff_r11 + -(int)puVar10;
                  unaff_r11 = puVar10;
                }
              }
              if (puVar22 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
LAB_0c0c3d22:
              *(uint *)(unaff_r4 + 0x1c) = uVar14;
              *(uint *)(unaff_r4 + 0x20) = uVar9;
              *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
              iVar16 = *(int *)(unaff_r7 + 0xa0);
              *(byte **)(unaff_r7 + 0xa0) = pbVar20;
              *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar16);
              *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
              goto LAB_0c0c3d88;
            }
code_r0x0c0c3e38:
            iVar6 = 0;
            *unaff_r11 = (char)*(undefined4 *)(puVar27 + 8);
            puVar22 = puVar22 + -1;
            *puVar27 = 0;
            unaff_r11 = unaff_r11 + 1;
            break;
          case 7:
            goto code_r0x0c0c3e54;
          case 8:
            goto code_r0x0c0c3ea4;
          case 9:
            goto code_r0x0c0c3b88;
          default:
            *(uint *)(unaff_r4 + 0x1c) = uVar14;
            *(uint *)(unaff_r4 + 0x20) = uVar9;
            *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
            iVar16 = *(int *)(unaff_r7 + 0xa0);
            *(byte **)(unaff_r7 + 0xa0) = pbVar20;
            *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar16);
            iVar6 = -2;
            *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
            goto LAB_0c0c3d88;
          }
        } while( true );
      }
LAB_0c0c346e:
      *(uint *)(unaff_r4 + 0x1c) = uVar14;
      *(uint *)(unaff_r4 + 0x20) = uVar9;
      *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
      iVar16 = *(int *)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar20;
      *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar16);
      iVar16 = -4;
      *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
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
    *(uint *)(unaff_r4 + 0x1c) = uVar14;
    *(uint *)(unaff_r4 + 0x20) = uVar9;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    param_3 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20;
    param_3 = (int)pbVar20 - param_3;
    goto code_r0x0c0c3fb8;
  }
LAB_0c0c351e:
  *(undefined4 *)(unaff_r7 + 0xb8) = uVar24;
code_r0x0c0c3522:
  *(uint *)(unaff_r4 + 0x20) = uVar9;
LAB_0c0c34be:
  uVar24 = *(undefined4 *)(unaff_r7 + 0x48);
  *(uint *)(unaff_r4 + 0x1c) = uVar14;
  *(undefined4 *)(unaff_r7 + 0xa4) = uVar24;
  iVar16 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar20;
  *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar16);
  iVar16 = -3;
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  goto LAB_0c0c35f8;
code_r0x0c0c3e54:
  if (7 < uVar14) {
    uVar14 = uVar14 - 8;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
    pbVar20 = pbVar20 + -1;
  }
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  iVar6 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,iVar6);
  unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
  if (unaff_r11 == *(undefined1 **)(unaff_r4 + 0x30)) {
    *puVar27 = 8;
code_r0x0c0c3ea4:
    *(uint *)(unaff_r4 + 0x1c) = uVar14;
    *(uint *)(unaff_r4 + 0x20) = uVar9;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar16 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20;
    *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar16);
    iVar6 = 1;
    *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  }
  else {
    *(uint *)(unaff_r4 + 0x1c) = uVar14;
    *(uint *)(unaff_r4 + 0x20) = uVar9;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar16 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20;
    *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar16);
  }
LAB_0c0c3d88:
  iVar16 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,iVar6);
  if (iVar16 != 1) goto LAB_0c0c35f8;
  (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200),*(undefined4 *)(unaff_r4 + 4));
  puVar22 = *(undefined1 **)(unaff_r4 + 0x30);
  unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
  pbVar20 = *(byte **)(unaff_r7 + 0xa0);
  uVar14 = *(uint *)(unaff_r4 + 0x1c);
  uVar9 = *(uint *)(unaff_r4 + 0x20);
  bVar30 = puVar22 <= unaff_r11;
  if (bVar30) {
    puVar22 = *(undefined1 **)(unaff_r4 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (bVar30) {
    iVar16 = -(int)unaff_r11;
  }
  else {
    iVar16 = -1 - (int)unaff_r11;
  }
  puVar22 = puVar22 + iVar16;
  if (*(int *)(unaff_r4 + 0x18) != 0) {
    iVar6 = 0;
    *unaff_r4 = 7;
    goto code_r0x0c0c3f32;
  }
  *unaff_r4 = 0;
LAB_0c0c365c:
  iVar6 = 0;
  goto LAB_0c0c33dc;
LAB_0c0c3d62:
  *(uint *)(unaff_r4 + 0x1c) = uVar14;
  *(uint *)(unaff_r4 + 0x20) = uVar9;
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
  iVar16 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar20;
  *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar16);
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  goto LAB_0c0c3d88;
code_r0x0c0c3f32:
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  iVar16 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,iVar6);
  unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
  if (unaff_r11 == *(undefined1 **)(unaff_r4 + 0x30)) {
    *unaff_r4 = 8;
code_r0x0c0c3f78:
    *(uint *)(unaff_r4 + 0x1c) = uVar14;
    *(uint *)(unaff_r4 + 0x20) = uVar9;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar16 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20;
    *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar16);
    iVar16 = 1;
    *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  }
  else {
    *(uint *)(unaff_r4 + 0x1c) = uVar14;
    *(uint *)(unaff_r4 + 0x20) = uVar9;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar6 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20;
    *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar6);
  }
  goto LAB_0c0c35f8;
LAB_0c0c39aa:
  *(uint *)(unaff_r4 + 0x1c) = uVar14;
  *(uint *)(unaff_r4 + 0x20) = uVar9;
  uVar24 = *(undefined4 *)(unaff_r7 + 0x48);
  iVar16 = iVar6;
LAB_0c0c354a:
  *(undefined4 *)(unaff_r7 + 0xa4) = uVar24;
  iVar6 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar20;
  *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar6);
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  goto LAB_0c0c35f8;
LAB_0c0c3152:
  iVar6 = -2;
  goto FUN_0c0c31c4;
LAB_0c0c4232:
  *(int *)(unaff_r7 + 0x74) = iVar16;
  if (iVar16 != 0) {
    return iVar16;
  }
  uVar9 = *(uint *)(unaff_r7 + 0x4c);
  uVar14 = (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f) & 0xffff;
  if ((int)uVar9 < 0) {
    uVar14 = uVar14 - 1;
  }
  if ((int)uVar14 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c)) {
LAB_0c0c425e:
    iVar6 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
    iVar16 = FUN_0c0b61a8(iVar6,*(undefined4 *)
                                 (*(int *)(*(int *)(unaff_r7 + 0x44) + 0x90) + uVar14 * 4));
    *(int *)(unaff_r7 + 0x74) = iVar16;
    if (iVar16 != 0) {
      return iVar16;
    }
    iVar16 = (**(code **)(*(int *)(unaff_r7 + 0x2c) + 0x58))(*(undefined4 *)(unaff_r7 + 0x44),iVar6)
    ;
    *(int *)(unaff_r7 + 0x74) = iVar16;
    if (iVar16 != 0) {
      return iVar16;
    }
    uVar24 = *(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 100);
    iVar16 = *(int *)(unaff_r7 + 0x4c);
    if (iVar16 < 0) {
      iVar16 = -iVar16;
    }
    *(int *)(unaff_r7 + 0x38) = iVar16 >> 0x10;
    iVar16 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x66766172,iVar6,unaff_r7 + 0xa0);
    if ((((iVar16 == 0) && (0x13 < *(uint *)(unaff_r7 + 0xa0))) &&
        (iVar16 = FUN_0c0b631c(iVar6,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) &&
       (iVar19 = FUN_0c0b62d2(iVar6,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) {
      iVar29 = FUN_0c0b61cc(iVar6,2);
      *(int *)(unaff_r7 + 0x74) = iVar29;
      if ((iVar29 != 0) ||
         (uVar9 = FUN_0c0b62d2(iVar6,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))
      goto LAB_0c0c42b4;
      uVar3 = FUN_0c0b62d2(iVar6,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar3;
      if ((*(int *)(unaff_r7 + 0x74) != 0) ||
         ((uVar14 = FUN_0c0b62d2(iVar6,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0 ||
          (iVar29 = FUN_0c0b62d2(iVar6,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))))
      goto LAB_0c0c42b4;
      if ((((((iVar16 != 0x10000) || (*(int *)(unaff_r7 + 0x40) != 0x14)) || (uVar9 == 0)) ||
           ((0x3ffe < uVar9 || ((iVar29 != (uVar9 + 1) * 4 && (iVar29 != (uVar9 + 1) * 4 + 2))))))
          || (0x7eff < uVar14)) ||
         (*(uint *)(unaff_r7 + 0xa0) < iVar29 * uVar14 + uVar9 * 0x14 + iVar19)) goto LAB_0c0c42c0;
      *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) =
           *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) | 1;
    }
    else {
LAB_0c0c42b4:
      iVar29 = 0;
      uVar9 = 0;
      iVar19 = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
LAB_0c0c42c0:
      uVar14 = 0;
    }
    if ((*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) & 1) == 0) {
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      uVar3 = 0;
    }
    else {
      iVar16 = uVar9 << 2;
      uVar3 = lv_chart_get_point_pos_by_id(uVar24,iVar16,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x48) = uVar3;
      if (*(int *)(unaff_r7 + 0x74) == 0) {
        uVar3 = lv_chart_get_point_pos_by_id(uVar24,iVar16,unaff_r7 + 0x74);
        if (*(int *)(unaff_r7 + 0x74) == 0) {
          iVar19 = *(int *)(iVar6 + 8) + iVar19;
          *(int *)(unaff_r7 + 0x3c) = iVar19;
          iVar19 = iVar19 + -8;
          for (uVar18 = 0; uVar18 < uVar9; uVar18 = uVar18 + 1) {
            *(int *)(unaff_r7 + 0x34) = iVar19;
            uVar7 = FUN_0c0b61da(iVar6,iVar19,*(int *)(unaff_r7 + 0x48) + uVar18 * 4,4);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar7;
            iVar19 = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x40);
          }
          iVar19 = uVar9 * *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c) + -0xc;
          for (uVar9 = 0; uVar9 < uVar14; uVar9 = uVar9 + 1) {
            uVar7 = FUN_0c0b61da(iVar6,iVar19,uVar3,iVar16);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar7;
            iVar8 = func_0x0c06674e(*(undefined4 *)(unaff_r7 + 0x48),uVar3,iVar16);
            if (iVar8 == 0) goto LAB_0c0c4482;
            iVar19 = iVar19 + iVar29;
          }
          if (uVar14 == uVar9) {
            uVar14 = uVar14 + 1 & 0xffff;
          }
        }
      }
      else {
        uVar3 = 0;
      }
    }
LAB_0c0c4482:
    FUN_0c0b66ba(uVar24,*(undefined4 *)(unaff_r7 + 0x48));
    FUN_0c0b66ba(uVar24,uVar3);
    iVar16 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x676c7966,iVar6,0);
    if (((iVar16 != 0) &&
        (iVar16 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                            (*(undefined4 *)(unaff_r7 + 0x44),0x43464632,iVar6,0), iVar16 != 0)) &&
       (iVar16 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                           (*(undefined4 *)(unaff_r7 + 0x44),0x43464620,iVar6,0), iVar16 == 0)) {
      uVar14 = 0;
    }
    iVar16 = *(int *)(unaff_r7 + 0x4c);
    if ((int)uVar14 < *(int *)(unaff_r7 + 0x38)) {
      if (-1 < iVar16) goto LAB_0c0c44dc;
      uVar14 = 0;
    }
    iVar6 = *(int *)(unaff_r7 + 0x44);
    piVar11 = *(int **)(unaff_r7 + 0x44);
    *(uint *)(iVar6 + 0xc) = uVar14 << 0x10;
    iVar6 = *(int *)(iVar6 + 0x8c);
    piVar11[1] = iVar16;
    iVar16 = *(int *)(unaff_r7 + 0x74);
    if (*(int *)(unaff_r7 + 0x54) != 0) {
      iVar6 = *(int *)(unaff_r7 + 0x54);
    }
    *piVar11 = iVar6;
  }
  else {
    if ((int)uVar9 < 0) {
      uVar14 = 0;
      goto LAB_0c0c425e;
    }
LAB_0c0c44dc:
    iVar16 = 6;
  }
                    /* WARNING: Read-only address (ram,0x0c0c39e4) is written */
                    /* WARNING: Read-only address (ram,0x0c0c39e8) is written */
  return iVar16;
}


