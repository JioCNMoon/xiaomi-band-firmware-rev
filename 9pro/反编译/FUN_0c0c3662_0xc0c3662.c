//  @ 0xc0c3662  (thumb)

int FUN_0c0c3662(void)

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
  int *piVar10;
  undefined1 uVar11;
  byte bVar12;
  uint uVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  int iVar19;
  undefined1 *puVar20;
  uint uVar21;
  undefined4 uVar22;
  code *pcVar23;
  undefined1 *puVar24;
  undefined1 *unaff_r4;
  uint *puVar25;
  uint uVar26;
  undefined1 *puVar27;
  uint uVar28;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  byte *unaff_r9;
  int unaff_r10;
  undefined1 *unaff_r11;
  int iVar29;
  bool bVar30;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  
  do {
    if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
    unaff_r10 = 0;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
    unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
    unaff_r6 = unaff_r6 + 8;
    unaff_r9 = unaff_r9 + 1;
code_r0x0c0c367e:
  } while (unaff_r6 < 0xe);
  *(uint *)(unaff_r4 + 4) = unaff_r8 & 0x3fff;
  if (((unaff_r8 & 0x1f) < 0x1e) && (uVar21 = ((unaff_r8 & 0x3fff) << 0x16) >> 0x1b, uVar21 < 0x1e))
  {
    iVar19 = (**(code **)(unaff_r7 + 0xc0))
                       (*(undefined4 *)(unaff_r7 + 200),(unaff_r8 & 0x1f) + 0x102 + uVar21,4);
    *(int *)(unaff_r4 + 0xc) = iVar19;
    if (iVar19 == 0) goto LAB_0c0c346e;
    *(undefined4 *)(unaff_r4 + 8) = 0;
    unaff_r8 = unaff_r8 >> 0xe;
    unaff_r6 = unaff_r6 - 0xe;
    *unaff_r4 = 4;
    goto code_r0x0c0c36c8;
  }
  *unaff_r4 = 9;
  uVar22 = 0x2c62626b;
LAB_0c0c351e:
  *(undefined4 *)(unaff_r7 + 0xb8) = uVar22;
code_r0x0c0c3522:
  *(uint *)(unaff_r4 + 0x20) = unaff_r8;
LAB_0c0c34be:
  uVar22 = *(undefined4 *)(unaff_r7 + 0x48);
  *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0xa4) = uVar22;
  iVar19 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
  *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
  iVar19 = -3;
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
LAB_0c0c35f8:
  unaff_r10 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,iVar19);
  if (unaff_r10 != -3) {
    if (unaff_r10 == 0) {
      unaff_r10 = -5;
      goto FUN_0c0c31c4;
    }
    if (unaff_r10 != 1) goto FUN_0c0c31c4;
    func_0x0c0cccbc(*(undefined4 *)(*(int *)(unaff_r7 + 0xbc) + 0x14),unaff_r7 + 0xa0,
                    *(int *)(unaff_r7 + 0xbc) + 4);
    pbVar18 = *(byte **)(unaff_r7 + 0xbc);
    if (*(int *)(pbVar18 + 0xc) != 0) {
      bVar12 = 0xc;
      goto LAB_0c0c32a0;
    }
    unaff_r10 = -5;
    *pbVar18 = 8;
    goto code_r0x0c0c4000;
  }
  puVar20 = *(undefined1 **)(unaff_r7 + 0xbc);
  *puVar20 = 0xd;
  *(undefined4 *)(puVar20 + 4) = 0;
  do {
    pbVar18 = *(byte **)(unaff_r7 + 0xbc);
    bVar12 = *pbVar18;
    *(uint *)(unaff_r7 + 0x18) = (uint)bVar12;
    switch((uint)bVar12) {
    case 0:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar15 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar15 + 1;
      bVar12 = *pbVar15;
      *(uint *)(pbVar18 + 4) = (uint)bVar12;
      if ((bVar12 & 0xf) == 8) {
        if ((bVar12 >> 4) + 8 <= *(uint *)(pbVar18 + 0x10)) {
          unaff_r10 = -5;
          *pbVar18 = 1;
          goto code_r0x0c0c325e;
        }
        *pbVar18 = 0xd;
        uVar22 = 0x2c6261fa;
      }
      else {
        *pbVar18 = 0xd;
        uVar22 = 0x2c6261df;
      }
      goto LAB_0c0c323a;
    case 1:
code_r0x0c0c325e:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar15 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar15 + 1;
      uVar21 = (uint)*pbVar15;
      if (0x8421084 < (uVar21 + *(int *)(pbVar18 + 4) * 0x100) * -0x42108421) {
        *pbVar18 = 0xd;
        uVar22 = 0x2c6261c8;
        goto LAB_0c0c323a;
      }
      if ((int)(uVar21 << 0x1a) < 0) {
        unaff_r10 = -5;
        *pbVar18 = 2;
        goto code_r0x0c0c32ac;
      }
      bVar12 = 7;
LAB_0c0c32a0:
      *pbVar18 = bVar12;
      goto LAB_0c0c318e;
    case 2:
code_r0x0c0c32ac:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      unaff_r10 = -5;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar15 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar15 + 1;
      *(uint *)(pbVar18 + 8) = (uint)*pbVar15 << 0x18;
      *pbVar18 = 3;
    case 3:
      if (*(int *)(unaff_r7 + 0xa4) != 0) {
        *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
        unaff_r10 = -5;
        *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
        pbVar15 = *(byte **)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = pbVar15 + 1;
        *(uint *)(pbVar18 + 8) = *(int *)(pbVar18 + 8) + (uint)*pbVar15 * 0x10000;
        *pbVar18 = 4;
code_r0x0c0c3312:
        if (*(int *)(unaff_r7 + 0xa4) != 0) {
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          unaff_r10 = -5;
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          pbVar15 = *(byte **)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar15 + 1;
          *(uint *)(pbVar18 + 8) = *(int *)(pbVar18 + 8) + (uint)*pbVar15 * 0x100;
          *pbVar18 = 5;
code_r0x0c0c3348:
          if (*(int *)(unaff_r7 + 0xa4) != 0) {
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
            unaff_r10 = 2;
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
            pbVar15 = *(byte **)(unaff_r7 + 0xa0);
            *(byte **)(unaff_r7 + 0xa0) = pbVar15 + 1;
            iVar19 = (uint)*pbVar15 + *(int *)(pbVar18 + 8);
            *(int *)(pbVar18 + 8) = iVar19;
            *(int *)(unaff_r7 + 0xd0) = iVar19;
            *pbVar18 = 6;
          }
        }
      }
FUN_0c0c31c4:
      func_0x0c0ccd06(unaff_r7 + 0xa0);
LAB_0c0c31cc:
      if (unaff_r10 == -4) {
        iVar19 = 0x40;
      }
      else if (unaff_r10 == -5) {
        iVar19 = 10;
      }
      else {
        iVar19 = (uint)(unaff_r10 == -3) << 3;
      }
LAB_0c0c31e8:
      *(int *)(unaff_r7 + 0x5c) = iVar19;
      if (iVar19 == 0) {
        if (*(int *)(*(int *)(unaff_r7 + 0x40) + 0xc) == *(int *)(unaff_r7 + 0x1c))
        goto LAB_0c0c305c;
        *(undefined4 *)(unaff_r7 + 0x5c) = 8;
      }
      FUN_0c0b6dca((int)unaff_d8);
LAB_0c0c2eda:
      do {
        uVar22 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        FUN_0c0b66ba(uVar22,*(undefined4 *)(unaff_r7 + 0x24));
        FUN_0c0b66ba(uVar22,*(undefined4 *)(unaff_r7 + 0x30));
        if (*(int *)(unaff_r7 + 0x5c) != 0) {
          FUN_0c0b66ba(uVar22,*(undefined4 *)(unaff_r7 + 0x3c));
          FUN_0c0b619a(*(undefined4 *)(unaff_r7 + 0x34));
          FUN_0c0b66ba(uVar22,*(undefined4 *)(unaff_r7 + 0x34));
        }
        iVar19 = *(int *)(unaff_r7 + 0x5c);
        do {
          while( true ) {
            *(int *)(unaff_r7 + 0x58) = iVar19;
            if (iVar19 != 0) goto LAB_0c0c4232;
            iVar17 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
            uVar22 = *(undefined4 *)(iVar17 + 8);
            iVar3 = FUN_0c0b631c(iVar17,unaff_r7 + 0x58);
            iVar19 = *(int *)(unaff_r7 + 0x58);
            if (iVar19 != 0) goto LAB_0c0c4232;
            if (iVar3 == 0x774f4646) break;
            if (iVar3 != 0x774f4632) {
              if ((((iVar3 != 0x10000) && (iVar3 != 0x74746366)) && (iVar3 != 0x4f54544f)) &&
                 (((iVar3 != 0x74727565 && (iVar3 != 0x74797031)) &&
                  ((iVar3 != -0x5a949d9c && ((iVar3 != -0x5a938c8c && (iVar3 != 0x20000)))))))) {
                return 2;
              }
              iVar19 = *(int *)(unaff_r7 + 0x44);
              *(undefined4 *)(iVar19 + 0x84) = 0x74746366;
              uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
              if (iVar3 != 0x74746366) {
                iVar19 = *(int *)(unaff_r7 + 0x44);
                *(undefined4 *)(iVar19 + 0x88) = 0x10000;
                *(undefined4 *)(iVar19 + 0x8c) = 1;
                puVar14 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar4,4,unaff_r7 + 0x58);
                iVar19 = *(int *)(unaff_r7 + 0x58);
                *(undefined4 **)(*(int *)(unaff_r7 + 0x44) + 0x90) = puVar14;
                if (iVar19 != 0) goto LAB_0c0c4232;
                *puVar14 = uVar22;
                goto LAB_0c0c42ea;
              }
              iVar19 = FUN_0c0b6de8(iVar17,0x2c638d2c,iVar19 + 0x84);
              *(int *)(unaff_r7 + 0x58) = iVar19;
              if (iVar19 != 0) goto LAB_0c0c4232;
              uVar21 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x8c);
              if (uVar21 == 0) {
                return 8;
              }
              if (*(uint *)(iVar17 + 4) >> 5 < uVar21) {
                return 10;
              }
              uVar22 = FUN_0c0b6396(uVar4,4,0);
              iVar3 = *(int *)(unaff_r7 + 0x44);
              iVar19 = *(int *)(unaff_r7 + 0x58);
              *(undefined4 *)(iVar3 + 0x90) = uVar22;
              if (iVar19 == 0) {
                iVar19 = FUN_0c0b6cf8(iVar17,*(int *)(iVar3 + 0x8c) << 2);
                *(int *)(unaff_r7 + 0x58) = iVar19;
                if (iVar19 == 0) {
                  for (; iVar19 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c); iVar19 = iVar19 + 1) {
                    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x90);
                    uVar22 = FUN_0c0b626c(iVar17);
                    *(undefined4 *)(iVar3 + iVar19 * 4) = uVar22;
                  }
                  FUN_0c0b6dca(iVar17);
LAB_0c0c42ea:
                  iVar19 = *(int *)(unaff_r7 + 0x58);
                }
              }
              goto LAB_0c0c4232;
            }
            iVar19 = FUN_0c0b61a8(iVar17,uVar22);
            *(int *)(unaff_r7 + 0x58) = iVar19;
            if (iVar19 != 0) goto LAB_0c0c4232;
            iVar19 = FUN_0c0c0eb8(iVar17,*(undefined4 *)(unaff_r7 + 0x44),unaff_r7 + 0x4c,
                                  unaff_r7 + 0x54);
          }
          iVar19 = FUN_0c0b61a8(iVar17,uVar22);
          *(int *)(unaff_r7 + 0x58) = iVar19;
          if (iVar19 != 0) goto LAB_0c0c4232;
          uVar22 = *(undefined4 *)(iVar17 + 0x1c);
          *(undefined4 *)(unaff_r7 + 0x5c) = 0;
          unaff_d8 = CONCAT44(uVar22,iVar17);
          iVar19 = FUN_0c0b6de8(iVar17,0x2c638d78,unaff_r7 + 0x74);
          *(int *)(unaff_r7 + 0x5c) = iVar19;
        } while (iVar19 != 0);
        if ((((*(int *)(unaff_r7 + 0x78) == 0x774f4646) || (*(int *)(unaff_r7 + 0x78) == 0x74746366)
             ) || (*(uint *)(unaff_r7 + 0x7c) != *(uint *)(iVar17 + 4))) ||
           ((uVar21 = (uint)*(ushort *)(unaff_r7 + 0x80), uVar21 == 0 ||
            (*(uint *)(unaff_r7 + 0x7c) <= uVar21 * 0x14 + 0x2c)))) {
          return 8;
        }
        uVar21 = uVar21 * 0x10 + 0xc;
        if (*(uint *)(unaff_r7 + 0x84) <= uVar21) {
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
        uVar4 = lv_chart_get_point_pos_by_id(uVar22,uVar21,unaff_r7 + 0x5c);
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar4;
        if (*(int *)(unaff_r7 + 0x5c) == 0) {
          uVar4 = lv_chart_get_point_pos_by_id(uVar22,0x28,unaff_r7 + 0x5c);
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          if (*(int *)(unaff_r7 + 0x5c) == 0) {
            uVar1 = *(ushort *)(unaff_r7 + 0x80);
            iVar19 = 0;
            for (uVar21 = (uint)uVar1; uVar21 != 0; uVar21 = uVar21 >> 1) {
              iVar19 = iVar19 + 1;
            }
            puVar20 = *(undefined1 **)(unaff_r7 + 0x3c);
            uVar21 = iVar19 - 1;
            *puVar20 = *(undefined1 *)(unaff_r7 + 0x7b);
            iVar19 = 0x10 << (uVar21 & 0xff);
            puVar20[1] = (char)*(undefined2 *)(unaff_r7 + 0x7a);
            iVar3 = (uint)uVar1 * 0x10 - iVar19;
            puVar20[2] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x78) >> 8);
            puVar20[3] = (char)*(undefined4 *)(unaff_r7 + 0x78);
            puVar20[4] = (char)((ushort)*(undefined2 *)(unaff_r7 + 0x80) >> 8);
            uVar2 = *(undefined2 *)(unaff_r7 + 0x80);
            puVar20[7] = (char)iVar19;
            puVar20[5] = (char)uVar2;
            puVar20[8] = (char)(uVar21 >> 8);
            puVar20[6] = (char)((uint)iVar19 >> 8);
            puVar20[9] = (char)uVar21;
            puVar20[10] = (char)((uint)iVar3 >> 8);
            puVar20[0xb] = (char)iVar3;
            uVar4 = FUN_0c0b6396(uVar22,0x18,0,*(undefined2 *)(unaff_r7 + 0x80));
            *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
            if (*(int *)(unaff_r7 + 0x5c) == 0) {
              uVar4 = FUN_0c0b6396(uVar22,4,0,*(undefined2 *)(unaff_r7 + 0x80));
              *(undefined4 *)(unaff_r7 + 0x30) = uVar4;
              if (*(int *)(unaff_r7 + 0x5c) == 0) {
                iVar19 = FUN_0c0b6cf8(iVar17,(uint)*(ushort *)(unaff_r7 + 0x80) * 0x14);
                *(int *)(unaff_r7 + 0x5c) = iVar19;
                if (iVar19 == 0) {
                  *(uint **)(unaff_r7 + 0x40) = *(uint **)(unaff_r7 + 0x24);
                  puVar25 = *(uint **)(unaff_r7 + 0x24);
                  uVar21 = 0;
                  for (iVar19 = 0; iVar19 < (int)(uint)*(ushort *)(unaff_r7 + 0x80);
                      iVar19 = iVar19 + 1) {
                    uVar13 = FUN_0c0b626c(iVar17);
                    *puVar25 = uVar13;
                    uVar13 = FUN_0c0b626c(iVar17);
                    puVar25[1] = uVar13;
                    uVar13 = FUN_0c0b626c(iVar17);
                    puVar25[2] = uVar13;
                    uVar13 = FUN_0c0b626c(iVar17);
                    puVar25[3] = uVar13;
                    uVar13 = FUN_0c0b626c(iVar17);
                    puVar25[4] = uVar13;
                    uVar13 = *puVar25;
                    if (uVar13 <= uVar21) {
                      FUN_0c0b6dca(iVar17);
                      goto LAB_0c0c2ed6;
                    }
                    *(uint **)(*(int *)(unaff_r7 + 0x30) + iVar19 * 4) = puVar25;
                    puVar25 = puVar25 + 6;
                    uVar21 = uVar13;
                  }
                  FUN_0c0b6dca(iVar17);
                  func_0x0c065434(*(undefined4 *)(unaff_r7 + 0x30),*(undefined2 *)(unaff_r7 + 0x80),
                                  4,&UNK_0c13e751);
                  uVar13 = (uint)*(ushort *)(unaff_r7 + 0x80);
                  uVar28 = *(uint *)(unaff_r7 + 0x7c);
                  uVar16 = *(uint *)(unaff_r7 + 0x84);
                  uVar21 = uVar13 * 0x14 + 0x2c;
                  uVar26 = uVar13 * 0x10 + 0xc;
                  for (iVar19 = 0; iVar19 < (int)uVar13; iVar19 = iVar19 + 1) {
                    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x30) + iVar19 * 4);
                    if ((((*(uint *)(iVar3 + 4) != uVar21) ||
                         (uVar5 = *(uint *)(iVar3 + 8), uVar28 < uVar5)) ||
                        (uVar28 - uVar5 < uVar21)) ||
                       (((uVar6 = *(uint *)(iVar3 + 0xc), uVar16 < uVar6 ||
                         (uVar16 - uVar6 < uVar26)) || (uVar6 < uVar5)))) goto LAB_0c0c2ed6;
                    *(uint *)(iVar3 + 0x14) = uVar26;
                    uVar21 = uVar21 + (uVar5 + 3 & 0xfffffffc);
                    uVar26 = uVar26 + (uVar6 + 3 & 0xfffffffc);
                  }
                  if ((((*(uint *)(unaff_r7 + 0x8c) == 0) ||
                       ((uVar21 == *(uint *)(unaff_r7 + 0x8c) &&
                        (uVar21 = *(int *)(unaff_r7 + 0x90) + uVar21, uVar21 <= uVar28)))) &&
                      ((uVar5 = *(uint *)(unaff_r7 + 0x98), uVar5 == 0 ||
                       ((uVar5 == (uVar21 + 3 & 0xfffffffc) &&
                        (uVar21 = uVar5 + *(int *)(unaff_r7 + 0x9c), uVar21 <= uVar28)))))) &&
                     ((uVar16 == uVar26 && (uVar28 == uVar21)))) {
                    iVar19 = FUN_0c0b6396(uVar22,1,uVar13 * 0x10 + 0xc);
                    *(int *)(unaff_r7 + 0x3c) = iVar19;
                    *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x5c);
                    if (*(int *)(unaff_r7 + 0x5c) == 0) {
                      *(int *)(unaff_r7 + 0x38) = iVar19 + 0x1c;
                      while (iVar19 = (int)unaff_d8,
                            *(int *)(unaff_r7 + 0x20) < (int)(uint)*(ushort *)(unaff_r7 + 0x80)) {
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
                             (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10) >> 8);
                        *(char *)(iVar3 + -9) =
                             (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10);
                        *(undefined1 *)(iVar3 + -8) =
                             *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x17);
                        *(char *)(iVar3 + -7) =
                             (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x16);
                        *(char *)(iVar3 + -6) =
                             (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14) >> 8);
                        *(char *)(iVar3 + -5) =
                             (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14);
                        *(undefined1 *)(iVar3 + -4) =
                             *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0xf);
                        *(char *)(iVar3 + -3) =
                             (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0xe);
                        *(char *)(iVar3 + -2) =
                             (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc) >> 8);
                        *(char *)(iVar3 + -1) =
                             (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                        iVar3 = FUN_0c0b61a8(iVar19,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 4));
                        *(int *)(unaff_r7 + 0x5c) = iVar3;
                        if (iVar3 != 0) goto LAB_0c0c2eda;
                        iVar3 = FUN_0c0b6cf8(iVar19,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 8));
                        *(int *)(unaff_r7 + 0x5c) = iVar3;
                        if (iVar3 != 0) goto LAB_0c0c2eda;
                        iVar17 = *(int *)(*(int *)(unaff_r7 + 0x40) + 8);
                        *(undefined4 *)(unaff_r7 + 0x1c) =
                             *(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                        iVar3 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                                *(int *)(unaff_r7 + 0x3c);
                        if (iVar17 != *(int *)(unaff_r7 + 0x1c)) {
                          iVar29 = (int)((ulonglong)unaff_d8 >> 0x20);
                          if ((iVar29 != 0) && (iVar3 != 0)) {
                            *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(iVar19 + 0x20);
                            *(int *)(unaff_r7 + 0xa4) = iVar17;
                            *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x1c);
                            *(int *)(unaff_r7 + 0xac) = iVar3;
                            *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c148dd3;
                            *(int *)(unaff_r7 + 200) = iVar29;
                            *(undefined **)(unaff_r7 + 0xc4) = &UNK_0c148931;
                            *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                            iVar19 = func_0x0c0c8dd2(iVar29,1,0x18);
                            *(int *)(unaff_r7 + 0xbc) = iVar19;
                            if (iVar19 != 0) {
                              *(undefined4 *)(iVar19 + 0x14) = 0;
                              *(undefined4 *)(iVar19 + 0xc) = 0;
                              *(undefined4 *)(iVar19 + 0x10) = 0xf;
                              puVar20 = (undefined1 *)func_0x0c0c8dd2(iVar29,1,0x40);
                              if (puVar20 != (undefined1 *)0x0) {
                                iVar3 = func_0x0c0c8dd2(iVar29,8,0x5a0);
                                *(int *)(puVar20 + 0x24) = iVar3;
                                if (iVar3 != 0) {
                                  iVar3 = func_0x0c0c8dd2(iVar29,1,0x8000);
                                  *(int *)(puVar20 + 0x28) = iVar3;
                                  if (iVar3 != 0) {
                                    *(undefined **)(puVar20 + 0x38) = &UNK_0c147f43;
                                    *(int *)(puVar20 + 0x2c) = iVar3 + 0x8000;
                                    *puVar20 = 0;
                                    func_0x0c0cccbc(puVar20,unaff_r7 + 0xa0,0);
                                    *(undefined1 **)(iVar19 + 0x14) = puVar20;
                                    puVar20 = *(undefined1 **)(unaff_r7 + 0xbc);
                                    if (puVar20 == (undefined1 *)0x0) goto LAB_0c0c3152;
                                    *(undefined4 *)(unaff_r7 + 0xb4) = 0;
                                    *(undefined4 *)(unaff_r7 + 0xa8) = 0;
                                    *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                                    iVar19 = *(int *)(puVar20 + 0xc);
                                    bVar30 = iVar19 != 0;
                                    if (bVar30) {
                                      iVar19 = 7;
                                    }
                                    uVar11 = (undefined1)iVar19;
                                    if (!bVar30) {
                                      uVar11 = 0;
                                    }
                                    *puVar20 = uVar11;
                                    func_0x0c0cccbc(*(undefined4 *)(puVar20 + 0x14),unaff_r7 + 0xa0,
                                                    0);
                                    if ((*(int *)(unaff_r7 + 0xbc) == 0) ||
                                       (*(int *)(unaff_r7 + 0xa0) == 0)) goto LAB_0c0c3152;
                                    goto LAB_0c0c318e;
                                  }
                                  func_0x0c0c8930(iVar29,*(undefined4 *)(puVar20 + 0x24));
                                }
                                func_0x0c0c8930(iVar29,puVar20);
                              }
                              *(undefined4 *)(iVar19 + 0x14) = 0;
                              func_0x0c0ccd06(unaff_r7 + 0xa0);
                            }
                          }
                          iVar19 = 6;
                          goto LAB_0c0c31e8;
                        }
                        func_0x0c4349f0();
LAB_0c0c305c:
                        FUN_0c0b6dca((int)unaff_d8);
                        for (uVar21 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                                      *(int *)(*(int *)(unaff_r7 + 0x40) + 0xc); (uVar21 & 3) != 0;
                            uVar21 = uVar21 + 1) {
                          *(undefined1 *)(*(int *)(unaff_r7 + 0x3c) + uVar21) = 0;
                        }
                        *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
                        *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + 0x10;
                        *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 0x18;
                      }
                      uVar22 = *(undefined4 *)(unaff_r7 + 0x84);
                      puVar14 = *(undefined4 **)(unaff_r7 + 0x34);
                      *puVar14 = *(undefined4 *)(unaff_r7 + 0x3c);
                      puVar14[1] = uVar22;
                      puVar14[5] = 0;
                      puVar14[6] = 0;
                      puVar14[2] = 0;
                      puVar14[8] = 0;
                      puVar14[7] = *(undefined4 *)(iVar19 + 0x1c);
                      puVar14[6] = &UNK_0c13e9a9;
                      FUN_0c0b6ac8(*(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 0x68),
                                   (uint)(*(int *)(*(int *)(unaff_r7 + 0x44) + 8) << 0x15) >> 0x1f);
                      iVar19 = *(int *)(unaff_r7 + 0x44);
                      *(undefined4 *)(iVar19 + 0x68) = *(undefined4 *)(unaff_r7 + 0x34);
                      *(uint *)(*(int *)(unaff_r7 + 0x44) + 8) = *(uint *)(iVar19 + 8) & 0xfffffbff;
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
      *pbVar18 = 0xd;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fa3;
      pbVar18[4] = 0;
      pbVar18[5] = 0;
      pbVar18[6] = 0;
      pbVar18[7] = 0;
      goto LAB_0c0c3152;
    case 7:
      goto code_r0x0c0c33b8;
    case 8:
code_r0x0c0c4000:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      unaff_r10 = -5;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar18 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
      puVar20 = *(undefined1 **)(unaff_r7 + 0xbc);
      *(uint *)(puVar20 + 8) = (uint)*pbVar18 << 0x18;
      *puVar20 = 9;
    case 9:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      pbVar18 = *(byte **)(unaff_r7 + 0xa0);
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
      puVar20 = *(undefined1 **)(unaff_r7 + 0xbc);
      unaff_r10 = -5;
      *(uint *)(puVar20 + 8) = *(int *)(puVar20 + 8) + (uint)*pbVar18 * 0x10000;
      *puVar20 = 10;
code_r0x0c0c4070:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      pbVar18 = *(byte **)(unaff_r7 + 0xa0);
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      *(byte **)(unaff_r7 + 0xa0) = pbVar18 + 1;
      puVar20 = *(undefined1 **)(unaff_r7 + 0xbc);
      unaff_r10 = -5;
      *(uint *)(puVar20 + 8) = *(int *)(puVar20 + 8) + (uint)*pbVar18 * 0x100;
      *puVar20 = 0xb;
code_r0x0c0c40aa:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      pbVar15 = *(byte **)(unaff_r7 + 0xa0);
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      *(byte **)(unaff_r7 + 0xa0) = pbVar15 + 1;
      pbVar18 = *(byte **)(unaff_r7 + 0xbc);
      iVar19 = (uint)*pbVar15 + *(int *)(pbVar18 + 8);
      *(int *)(pbVar18 + 8) = iVar19;
      if (iVar19 == *(int *)(pbVar18 + 4)) {
        *pbVar18 = 0xc;
code_r0x0c0c40ee:
        *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xb4);
        unaff_r10 = func_0x0c0ccd06(unaff_r7 + 0xa0);
        goto LAB_0c0c31cc;
      }
      *pbVar18 = 0xd;
      uVar22 = 0x2c626369;
LAB_0c0c323a:
      *(undefined4 *)(unaff_r7 + 0xb8) = uVar22;
      pbVar18[4] = 5;
      pbVar18[5] = 0;
      pbVar18[6] = 0;
      pbVar18[7] = 0;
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
code_r0x0c0c33b8:
  unaff_r4 = *(undefined1 **)(pbVar18 + 0x14);
  unaff_r9 = *(byte **)(unaff_r7 + 0xa0);
  puVar20 = *(undefined1 **)(unaff_r4 + 0x30);
  unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
  if (puVar20 <= unaff_r11) {
    iVar19 = *(int *)(unaff_r4 + 0x2c);
  }
  else {
    iVar19 = (int)puVar20 - (int)unaff_r11;
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (puVar20 <= unaff_r11) {
    puVar20 = (undefined1 *)(iVar19 - (int)unaff_r11);
  }
  else {
    puVar20 = (undefined1 *)(iVar19 + -1);
  }
  unaff_r6 = *(uint *)(unaff_r4 + 0x1c);
  unaff_r8 = *(uint *)(unaff_r4 + 0x20);
LAB_0c0c33dc:
  switch(*unaff_r4) {
  case 0:
    for (; unaff_r6 < 3; unaff_r6 = unaff_r6 + 8) {
      if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
      unaff_r10 = 0;
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
      unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
      unaff_r9 = unaff_r9 + 1;
    }
    uVar21 = (unaff_r8 << 0x1d) >> 0x1e;
    *(uint *)(unaff_r4 + 0x18) = unaff_r8 & 1;
    if (uVar21 == 2) {
      uVar11 = 3;
      unaff_r8 = unaff_r8 >> 3;
      unaff_r6 = unaff_r6 - 3;
    }
    else {
      if (uVar21 == 3) {
        *unaff_r4 = 9;
        unaff_r6 = unaff_r6 - 3;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c62623b;
        *(uint *)(unaff_r4 + 0x20) = unaff_r8 >> 3;
        goto LAB_0c0c34be;
      }
      if (uVar21 == 1) {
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
        uVar11 = 6;
        unaff_r8 = unaff_r8 >> 3;
        unaff_r6 = unaff_r6 - 3;
      }
      else {
        uVar21 = unaff_r6 - 3 & 7;
        unaff_r8 = (unaff_r8 >> 3) >> uVar21;
        unaff_r6 = (unaff_r6 - 3) - uVar21;
        uVar11 = 1;
      }
    }
    *unaff_r4 = uVar11;
    goto LAB_0c0c33dc;
  case 1:
    for (; unaff_r6 < 0x20; unaff_r6 = unaff_r6 + 8) {
      if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
      unaff_r10 = 0;
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
      unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
      unaff_r9 = unaff_r9 + 1;
    }
    uVar21 = ~unaff_r8 >> 0x10;
    if ((unaff_r8 & 0xffff) != ~unaff_r8 >> 0x10) {
      *unaff_r4 = 9;
      uVar22 = 0x2c62624e;
      goto LAB_0c0c351e;
    }
    *(uint *)(unaff_r4 + 4) = uVar21;
    if (uVar21 == 0) {
      uVar11 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
      if (*(int *)(unaff_r4 + 0x18) == 0) {
        uVar11 = 0;
      }
    }
    else {
      uVar11 = 2;
    }
    unaff_r6 = 0;
    *unaff_r4 = uVar11;
    unaff_r8 = unaff_r6;
    goto LAB_0c0c33dc;
  case 2:
    if (*(int *)(unaff_r7 + 0x48) != 0) {
      puVar27 = unaff_r11;
      if (puVar20 == (undefined1 *)0x0) {
        if (*(undefined1 **)(unaff_r4 + 0x2c) == unaff_r11) {
          puVar20 = *(undefined1 **)(unaff_r4 + 0x30);
          puVar27 = *(undefined1 **)(unaff_r4 + 0x28);
          if (puVar20 != puVar27) {
            if (puVar27 < puVar20) {
              puVar20 = puVar20 + (-1 - (int)puVar27);
            }
            else {
              puVar20 = unaff_r11 + -(int)puVar27;
            }
            unaff_r11 = puVar27;
            if (puVar20 != (undefined1 *)0x0) goto code_r0x0c0c361a;
          }
        }
        *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
        iVar19 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
        puVar7 = *(undefined1 **)(unaff_r4 + 0x30);
        puVar27 = *(undefined1 **)(unaff_r4 + 0x34);
        if (puVar27 < puVar7) {
          puVar20 = puVar7 + (-1 - (int)puVar27);
        }
        else {
          puVar20 = *(undefined1 **)(unaff_r4 + 0x2c) + -(int)puVar27;
        }
        if ((puVar27 == *(undefined1 **)(unaff_r4 + 0x2c)) &&
           (puVar24 = *(undefined1 **)(unaff_r4 + 0x28), puVar7 != puVar24)) {
          if (puVar24 < puVar7) {
            puVar20 = puVar7 + (-1 - (int)puVar24);
            puVar27 = puVar24;
          }
          else {
            puVar20 = puVar27 + -(int)puVar24;
            puVar27 = puVar24;
          }
        }
        if (puVar20 == (undefined1 *)0x0) {
          *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
          *(uint *)(unaff_r4 + 0x20) = unaff_r8;
          *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
          iVar3 = *(int *)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
          *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
          *(undefined1 **)(unaff_r4 + 0x34) = puVar27;
          goto LAB_0c0c35f8;
        }
      }
code_r0x0c0c361a:
      puVar7 = *(undefined1 **)(unaff_r4 + 4);
      if (*(undefined1 **)(unaff_r7 + 0x48) <= *(undefined1 **)(unaff_r4 + 4)) {
        puVar7 = *(undefined1 **)(unaff_r7 + 0x48);
      }
      if (puVar20 <= puVar7) {
        puVar7 = puVar20;
      }
      func_0x0c4349f0(puVar27,unaff_r9,puVar7);
      unaff_r9 = unaff_r9 + (int)puVar7;
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) - (int)puVar7;
      iVar19 = *(int *)(unaff_r4 + 4);
      unaff_r11 = puVar27 + (int)puVar7;
      puVar20 = puVar20 + -(int)puVar7;
      *(int *)(unaff_r4 + 4) = iVar19 - (int)puVar7;
      if (iVar19 - (int)puVar7 == 0) {
        uVar11 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
        if (*(int *)(unaff_r4 + 0x18) == 0) {
          uVar11 = 0;
        }
        *unaff_r4 = uVar11;
      }
      goto LAB_0c0c365c;
    }
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
    uVar22 = 0;
    iVar19 = unaff_r10;
    goto LAB_0c0c354a;
  case 3:
    goto code_r0x0c0c367e;
  case 4:
code_r0x0c0c36c8:
    while (uVar21 = *(uint *)(unaff_r4 + 8), uVar21 < (*(uint *)(unaff_r4 + 4) >> 10) + 4) {
      for (; unaff_r6 < 3; unaff_r6 = unaff_r6 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
        unaff_r10 = 0;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
        unaff_r9 = unaff_r9 + 1;
      }
      iVar19 = *(int *)(uVar21 * 4 + 0x2c6372c8);
      *(uint *)(unaff_r4 + 8) = uVar21 + 1;
      *(uint *)(*(int *)(unaff_r4 + 0xc) + iVar19 * 4) = unaff_r8 & 7;
      unaff_r8 = unaff_r8 >> 3;
      unaff_r6 = unaff_r6 - 3;
    }
    while( true ) {
      uVar21 = *(uint *)(unaff_r4 + 8);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r4 + 0xc);
      if (0x12 < uVar21) break;
      *(uint *)(unaff_r4 + 8) = uVar21 + 1;
      *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + *(int *)(uVar21 * 4 + 0x2c6372c8) * 4) = 0;
    }
    *(undefined4 *)(unaff_r4 + 0x10) = 7;
    *(undefined1 **)(unaff_r7 + 0x10) = unaff_r4 + 0x14;
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r4 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x70) = 0;
    uVar22 = *(undefined4 *)(unaff_r7 + 200);
    unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar22);
    iVar19 = (**(code **)(unaff_r7 + 0xc0))(uVar22,0x13,4);
    *(int *)(unaff_r7 + 0x28) = iVar19;
    if (iVar19 == 0) goto LAB_0c0c3762;
    iVar19 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0x14),0x13);
    if (iVar19 == -3) {
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fb3;
    }
    else if ((iVar19 == -5) || (*(int *)(unaff_r4 + 0x10) == 0)) {
      iVar19 = -3;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fdb;
    }
    uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
    *(code **)(unaff_r7 + 0x28) = *(code **)(unaff_r7 + 0xc4);
    (**(code **)(unaff_r7 + 0xc4))(uVar22,uVar4);
    pcVar23 = *(code **)(unaff_r7 + 0x28);
    if (iVar19 == 0) {
      *(undefined4 *)(unaff_r4 + 8) = 0;
      *unaff_r4 = 5;
      goto LAB_0c0c380e;
    }
    if (iVar19 != -3) break;
    uVar4 = *(undefined4 *)(unaff_r4 + 0xc);
LAB_0c0c37ea:
    (*pcVar23)(uVar22,uVar4);
    *unaff_r4 = 9;
    break;
  case 5:
LAB_0c0c380e:
    while( true ) {
      uVar21 = *(uint *)(unaff_r4 + 8);
      uVar13 = *(uint *)(unaff_r4 + 4) & 0x1f;
      *(uint *)(unaff_r7 + 0x10) = (*(uint *)(unaff_r4 + 4) << 0x16) >> 0x1b;
      uVar16 = uVar13 + 0x102 + *(int *)(unaff_r7 + 0x10);
      if (uVar16 <= uVar21) break;
      uVar13 = *(uint *)(unaff_r4 + 0x10);
      for (; unaff_r6 < uVar13; unaff_r6 = unaff_r6 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        unaff_r10 = 0;
        unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
        unaff_r9 = unaff_r9 + 1;
      }
      iVar19 = *(int *)(unaff_r4 + 0x14) + (unaff_r8 & *(uint *)(uVar13 * 4 + 0x2c63860c)) * 8;
      uVar13 = *(uint *)(iVar19 + 4);
      uVar26 = (uint)*(byte *)(iVar19 + 1);
      if (uVar13 < 0x10) {
        unaff_r8 = unaff_r8 >> uVar26;
        unaff_r6 = unaff_r6 - uVar26;
        *(uint *)(unaff_r4 + 8) = uVar21 + 1;
        *(uint *)(*(int *)(unaff_r4 + 0xc) + uVar21 * 4) = uVar13;
      }
      else {
        if (uVar13 == 0x12) {
          uVar22 = 0xb;
          uVar28 = 7;
        }
        else {
          uVar22 = 3;
          uVar28 = uVar13 - 0xe;
        }
        *(undefined4 *)(unaff_r7 + 0x14) = uVar22;
        *(uint *)(unaff_r7 + 0x28) = uVar28 + uVar26;
        for (; unaff_r6 < *(uint *)(unaff_r7 + 0x28); unaff_r6 = unaff_r6 + 8) {
          if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
          bVar12 = *unaff_r9;
          unaff_r10 = 0;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
          unaff_r8 = unaff_r8 | (uint)bVar12 << (unaff_r6 & 0xff);
          unaff_r9 = unaff_r9 + 1;
        }
        unaff_r6 = unaff_r6 - *(uint *)(unaff_r7 + 0x28);
        uVar26 = unaff_r8 >> uVar26;
        unaff_r8 = uVar26 >> (uVar28 & 0xff);
        uVar26 = (uVar26 & *(uint *)(uVar28 * 4 + 0x2c63860c)) + *(int *)(unaff_r7 + 0x14) + uVar21;
        if (uVar16 < uVar26) {
LAB_0c0c3980:
          (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200));
          *unaff_r4 = 9;
          uVar22 = 0x2c6262a8;
          goto LAB_0c0c351e;
        }
        if (uVar13 == 0x10) {
          if (uVar21 == 0) goto LAB_0c0c3980;
          uVar22 = *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + (uVar21 + 0x3fffffff) * 4);
        }
        else {
          uVar22 = 0;
        }
        do {
          *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + uVar21 * 4) = uVar22;
          uVar21 = uVar21 + 1;
        } while (uVar26 != uVar21);
        *(uint *)(unaff_r4 + 8) = uVar26;
      }
    }
    *(uint *)(unaff_r7 + 0x14) = uVar13 + 0x101;
    *(undefined4 *)(unaff_r4 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r4 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x70) = 0;
    *(undefined4 *)(unaff_r7 + 0x60) = 9;
    *(undefined4 *)(unaff_r7 + 100) = 6;
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0xc0);
    uVar22 = *(undefined4 *)(unaff_r7 + 200);
    unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar22);
    iVar19 = (**(code **)(unaff_r7 + 4))(uVar22,0x120,4);
    *(int *)(unaff_r7 + 0x28) = iVar19;
    if (iVar19 != 0) {
      iVar19 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x14),
                               0x101,0x2c637404);
      if (iVar19 == 0) {
        if (*(int *)(unaff_r7 + 0x60) == 0) {
LAB_0c0c3a26:
          uVar4 = 0x2c637022;
LAB_0c0c3a28:
          iVar19 = -3;
          *(undefined4 *)(unaff_r7 + 0xb8) = uVar4;
          goto LAB_0c0c3a02;
        }
        iVar19 = func_0x0c0cc8bc(*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x14) * 4,
                                 *(int *)(unaff_r7 + 0x10) + 1,0,0x2c63738c);
        if (iVar19 != 0) {
          if (iVar19 == -3) {
            uVar4 = 0x2c637041;
            goto LAB_0c0c39fe;
          }
          if (iVar19 != -5) {
            if (iVar19 == -4) goto LAB_0c0c3a02;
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
        (**(code **)(unaff_r7 + 0xc4))(uVar22,*(undefined4 *)(unaff_r7 + 0x28));
      }
      else {
        if (iVar19 == -3) {
          uVar4 = 0x2c636fff;
LAB_0c0c39fe:
          *(undefined4 *)(unaff_r7 + 0xb8) = uVar4;
        }
        else if (iVar19 != -4) goto LAB_0c0c3a26;
LAB_0c0c3a02:
        (**(code **)(unaff_r7 + 0xc4))(uVar22,*(undefined4 *)(unaff_r7 + 0x28));
        if (iVar19 != 0) {
          if (iVar19 == -3) {
            uVar4 = *(undefined4 *)(unaff_r4 + 0xc);
            pcVar23 = *(code **)(unaff_r7 + 0xc4);
            goto LAB_0c0c37ea;
          }
          break;
        }
      }
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x60);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 100);
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x68);
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x6c);
      puVar20 = (undefined1 *)(**(code **)(unaff_r7 + 4))(uVar22,1,0x1c);
      if (puVar20 != (undefined1 *)0x0) {
        uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
        *puVar20 = (char)iVar19;
        puVar20[0x10] = (char)uVar4;
        puVar20[0x11] = (char)*(undefined4 *)(unaff_r7 + 0x14);
        *(undefined4 *)(puVar20 + 0x14) = *(undefined4 *)(unaff_r7 + 0x10);
        *(undefined4 *)(puVar20 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
        *(undefined1 **)(unaff_r4 + 4) = puVar20;
        (**(code **)(unaff_r7 + 0xc4))(uVar22,*(undefined4 *)(unaff_r4 + 0xc));
        *unaff_r4 = 6;
code_r0x0c0c3a9c:
        *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
        *(uint *)(unaff_r4 + 0x20) = unaff_r8;
        *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
        iVar19 = *(int *)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
        *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
        puVar20 = *(undefined1 **)(unaff_r4 + 0x30);
        puVar27 = *(undefined1 **)(unaff_r4 + 4);
        if (puVar20 <= unaff_r11) {
          iVar19 = *(int *)(unaff_r4 + 0x2c);
        }
        else {
          iVar19 = (int)puVar20 - (int)unaff_r11;
        }
        *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
        if (puVar20 <= unaff_r11) {
          puVar20 = (undefined1 *)(iVar19 - (int)unaff_r11);
        }
        else {
          puVar20 = (undefined1 *)(iVar19 + -1);
        }
        do {
          switch(*puVar27) {
          case 0:
            *(uint *)(puVar27 + 0xc) = (uint)(byte)puVar27[0x10];
            *(undefined4 *)(puVar27 + 8) = *(undefined4 *)(puVar27 + 0x14);
            *puVar27 = 1;
          case 1:
            uVar21 = *(uint *)(puVar27 + 0xc);
            for (; unaff_r6 < uVar21; unaff_r6 = unaff_r6 + 8) {
              if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
              *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
              unaff_r10 = 0;
              unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
              unaff_r9 = unaff_r9 + 1;
            }
            uVar21 = unaff_r8 & *(uint *)(uVar21 * 4 + 0x2c63860c);
            iVar19 = *(int *)(puVar27 + 8) + uVar21 * 8;
            uVar21 = (uint)*(byte *)(*(int *)(puVar27 + 8) + uVar21 * 8);
            unaff_r8 = unaff_r8 >> (uint)*(byte *)(iVar19 + 1);
            unaff_r6 = unaff_r6 - *(byte *)(iVar19 + 1);
            if (uVar21 == 0) {
              *(undefined4 *)(puVar27 + 8) = *(undefined4 *)(iVar19 + 4);
              iVar19 = 6;
            }
            else if ((int)(uVar21 << 0x1b) < 0) {
              *(uint *)(puVar27 + 8) = uVar21 & 0xf;
              *(undefined4 *)(puVar27 + 4) = *(undefined4 *)(iVar19 + 4);
              iVar19 = 2;
            }
            else {
              if (-1 < (int)(uVar21 << 0x19)) {
                *(uint *)(puVar27 + 0xc) = uVar21;
                iVar19 = iVar19 + *(int *)(iVar19 + 4) * 8;
code_r0x0c0c3b72:
                *(int *)(puVar27 + 8) = iVar19;
                break;
              }
              if (-1 < (int)(uVar21 << 0x1a)) {
                *puVar27 = 9;
                uVar22 = 0x2c62634d;
code_r0x0c0c3b84:
                *(undefined4 *)(unaff_r7 + 0xb8) = uVar22;
code_r0x0c0c3b88:
                *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
                *(uint *)(unaff_r4 + 0x20) = unaff_r8;
                *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                iVar19 = *(int *)(unaff_r7 + 0xa0);
                *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
                *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
                unaff_r10 = -3;
                *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
                goto LAB_0c0c3d88;
              }
              iVar19 = 7;
            }
code_r0x0c0c3b32:
            *puVar27 = (char)iVar19;
            break;
          case 2:
            uVar21 = *(uint *)(puVar27 + 8);
            for (; unaff_r6 < uVar21; unaff_r6 = unaff_r6 + 8) {
              if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
              *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
              unaff_r10 = 0;
              unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
              unaff_r9 = unaff_r9 + 1;
            }
            unaff_r6 = unaff_r6 - uVar21;
            uVar13 = unaff_r8 & *(uint *)(uVar21 * 4 + 0x2c63860c);
            unaff_r8 = unaff_r8 >> (uVar21 & 0xff);
            *(uint *)(puVar27 + 0xc) = (uint)(byte)puVar27[0x11];
            *(undefined4 *)(puVar27 + 8) = *(undefined4 *)(puVar27 + 0x18);
            *(uint *)(puVar27 + 4) = *(int *)(puVar27 + 4) + uVar13;
            *puVar27 = 3;
          case 3:
            uVar21 = *(uint *)(puVar27 + 0xc);
            for (; unaff_r6 < uVar21; unaff_r6 = unaff_r6 + 8) {
              if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
              *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
              unaff_r10 = 0;
              unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
              unaff_r9 = unaff_r9 + 1;
            }
            uVar21 = unaff_r8 & *(uint *)(uVar21 * 4 + 0x2c63860c);
            iVar19 = *(int *)(puVar27 + 8) + uVar21 * 8;
            uVar21 = (uint)*(byte *)(*(int *)(puVar27 + 8) + uVar21 * 8);
            unaff_r8 = unaff_r8 >> (uint)*(byte *)(iVar19 + 1);
            unaff_r6 = unaff_r6 - *(byte *)(iVar19 + 1);
            if (-1 < (int)(uVar21 << 0x1b)) {
              if (-1 < (int)(uVar21 << 0x19)) {
                *(uint *)(puVar27 + 0xc) = uVar21;
                iVar19 = iVar19 + *(int *)(iVar19 + 4) * 8;
                goto code_r0x0c0c3b72;
              }
              *puVar27 = 9;
              uVar22 = 0x2c626337;
              goto code_r0x0c0c3b84;
            }
            *(uint *)(puVar27 + 8) = uVar21 & 0xf;
            *(undefined4 *)(puVar27 + 0xc) = *(undefined4 *)(iVar19 + 4);
            iVar19 = 4;
            goto code_r0x0c0c3b32;
          case 4:
            uVar21 = *(uint *)(puVar27 + 8);
            for (; unaff_r6 < uVar21; unaff_r6 = unaff_r6 + 8) {
              if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
              *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
              unaff_r10 = 0;
              unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
              unaff_r9 = unaff_r9 + 1;
            }
            unaff_r6 = unaff_r6 - uVar21;
            uVar13 = unaff_r8 & *(uint *)(uVar21 * 4 + 0x2c63860c);
            unaff_r8 = unaff_r8 >> (uVar21 & 0xff);
            *puVar27 = 5;
            *(uint *)(puVar27 + 0xc) = *(int *)(puVar27 + 0xc) + uVar13;
          case 5:
            uVar21 = *(uint *)(unaff_r4 + 0x28);
            *(int *)(unaff_r7 + 0x28) = (int)unaff_r11 - *(int *)(puVar27 + 0xc);
            while (puVar7 = unaff_r11, *(uint *)(unaff_r7 + 0x28) < uVar21) {
              *(uint *)(unaff_r7 + 0x28) =
                   *(int *)(unaff_r7 + 0x28) + (*(int *)(unaff_r4 + 0x2c) - uVar21);
            }
            while (iVar19 = *(int *)(puVar27 + 4), unaff_r11 = puVar7, iVar19 != 0) {
              if (puVar20 == (undefined1 *)0x0) {
                if (*(undefined1 **)(unaff_r4 + 0x2c) == puVar7) {
                  puVar20 = *(undefined1 **)(unaff_r4 + 0x30);
                  unaff_r11 = *(undefined1 **)(unaff_r4 + 0x28);
                  if (puVar20 != unaff_r11) {
                    if (unaff_r11 < puVar20) {
                      puVar20 = puVar20 + (-1 - (int)unaff_r11);
                    }
                    else {
                      puVar20 = puVar7 + -(int)unaff_r11;
                    }
                    puVar7 = unaff_r11;
                    if (puVar20 != (undefined1 *)0x0) goto code_r0x0c0c3da8;
                  }
                }
                *(undefined1 **)(unaff_r4 + 0x34) = puVar7;
                unaff_r10 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
                puVar7 = *(undefined1 **)(unaff_r4 + 0x30);
                unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
                if (unaff_r11 < puVar7) {
                  puVar20 = puVar7 + (-1 - (int)unaff_r11);
                }
                else {
                  puVar20 = *(undefined1 **)(unaff_r4 + 0x2c) + -(int)unaff_r11;
                }
                if ((unaff_r11 == *(undefined1 **)(unaff_r4 + 0x2c)) &&
                   (puVar24 = *(undefined1 **)(unaff_r4 + 0x28), puVar7 != puVar24)) {
                  if (puVar24 < puVar7) {
                    puVar20 = puVar7 + (-1 - (int)puVar24);
                    unaff_r11 = puVar24;
                  }
                  else {
                    puVar20 = unaff_r11 + -(int)puVar24;
                    unaff_r11 = puVar24;
                  }
                }
                if (puVar20 == (undefined1 *)0x0) goto code_r0x0c0c3d22;
              }
code_r0x0c0c3da8:
              unaff_r10 = 0;
              puVar24 = *(undefined1 **)(unaff_r7 + 0x28) + 1;
              puVar20 = puVar20 + -1;
              puVar7 = unaff_r11 + 1;
              *unaff_r11 = **(undefined1 **)(unaff_r7 + 0x28);
              if (puVar24 == *(undefined1 **)(unaff_r4 + 0x2c)) {
                puVar24 = *(undefined1 **)(unaff_r4 + 0x28);
              }
              *(int *)(puVar27 + 4) = *(int *)(puVar27 + 4) + -1;
              *(undefined1 **)(unaff_r7 + 0x28) = puVar24;
            }
            goto code_r0x0c0c3b32;
          case 6:
            if (puVar20 == (undefined1 *)0x0) {
              puVar24 = *(undefined1 **)(unaff_r4 + 0x2c);
              puVar7 = unaff_r11;
              if (unaff_r11 == puVar24) {
                puVar20 = *(undefined1 **)(unaff_r4 + 0x30);
                unaff_r11 = *(undefined1 **)(unaff_r4 + 0x28);
                puVar7 = puVar24;
                if (puVar20 != unaff_r11) {
                  if (unaff_r11 < puVar20) {
                    puVar20 = puVar20 + (-1 - (int)unaff_r11);
                  }
                  else {
                    puVar20 = puVar24 + -(int)unaff_r11;
                  }
                  puVar7 = unaff_r11;
                  if (puVar20 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
                }
              }
              *(undefined1 **)(unaff_r4 + 0x34) = puVar7;
              unaff_r10 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
              puVar7 = *(undefined1 **)(unaff_r4 + 0x30);
              unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
              if (unaff_r11 < puVar7) {
                puVar20 = puVar7 + (-1 - (int)unaff_r11);
              }
              else {
                puVar20 = *(undefined1 **)(unaff_r4 + 0x2c) + -(int)unaff_r11;
              }
              if ((unaff_r11 == *(undefined1 **)(unaff_r4 + 0x2c)) &&
                 (puVar24 = *(undefined1 **)(unaff_r4 + 0x28), puVar7 != puVar24)) {
                if (puVar24 < puVar7) {
                  puVar20 = puVar7 + (-1 - (int)puVar24);
                  unaff_r11 = puVar24;
                }
                else {
                  puVar20 = unaff_r11 + -(int)puVar24;
                  unaff_r11 = puVar24;
                }
              }
              if (puVar20 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
code_r0x0c0c3d22:
              *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
              *(uint *)(unaff_r4 + 0x20) = unaff_r8;
              *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
              iVar19 = *(int *)(unaff_r7 + 0xa0);
              *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
              *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
              *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
              goto LAB_0c0c3d88;
            }
code_r0x0c0c3e38:
            unaff_r10 = 0;
            *unaff_r11 = (char)*(undefined4 *)(puVar27 + 8);
            puVar20 = puVar20 + -1;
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
            *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
            *(uint *)(unaff_r4 + 0x20) = unaff_r8;
            *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
            iVar19 = *(int *)(unaff_r7 + 0xa0);
            *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
            *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
            unaff_r10 = -2;
            *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
            goto LAB_0c0c3d88;
          }
        } while( true );
      }
LAB_0c0c346e:
      *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
      *(uint *)(unaff_r4 + 0x20) = unaff_r8;
      *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
      iVar19 = *(int *)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
      *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
      iVar19 = -4;
      *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
      goto LAB_0c0c35f8;
    }
LAB_0c0c3762:
    iVar19 = -4;
    break;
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
    iVar19 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
    iVar19 = -2;
    *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
    goto LAB_0c0c35f8;
  }
  *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
  *(uint *)(unaff_r4 + 0x20) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
  iVar3 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
  *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  goto LAB_0c0c35f8;
code_r0x0c0c3e54:
  if (7 < unaff_r6) {
    unaff_r6 = unaff_r6 - 8;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
    unaff_r9 = unaff_r9 + -1;
  }
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  unaff_r10 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
  unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
  if (unaff_r11 == *(undefined1 **)(unaff_r4 + 0x30)) {
    *puVar27 = 8;
code_r0x0c0c3ea4:
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar19 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
    unaff_r10 = 1;
    *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  }
  else {
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar19 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
  }
LAB_0c0c3d88:
  iVar19 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
  if (iVar19 != 1) goto LAB_0c0c35f8;
  (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200),*(undefined4 *)(unaff_r4 + 4));
  puVar20 = *(undefined1 **)(unaff_r4 + 0x30);
  unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
  unaff_r9 = *(byte **)(unaff_r7 + 0xa0);
  unaff_r6 = *(uint *)(unaff_r4 + 0x1c);
  unaff_r8 = *(uint *)(unaff_r4 + 0x20);
  bVar30 = puVar20 <= unaff_r11;
  if (bVar30) {
    puVar20 = *(undefined1 **)(unaff_r4 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (bVar30) {
    iVar19 = -(int)unaff_r11;
  }
  else {
    iVar19 = -1 - (int)unaff_r11;
  }
  puVar20 = puVar20 + iVar19;
  if (*(int *)(unaff_r4 + 0x18) != 0) {
    unaff_r10 = 0;
    *unaff_r4 = 7;
    goto code_r0x0c0c3f32;
  }
  *unaff_r4 = 0;
LAB_0c0c365c:
  unaff_r10 = 0;
  goto LAB_0c0c33dc;
code_r0x0c0c3d62:
  *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
  *(uint *)(unaff_r4 + 0x20) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
  iVar19 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
  *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  goto LAB_0c0c3d88;
code_r0x0c0c3f32:
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  iVar19 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
  unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
  if (unaff_r11 == *(undefined1 **)(unaff_r4 + 0x30)) {
    *unaff_r4 = 8;
code_r0x0c0c3f78:
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar19 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
    iVar19 = 1;
    *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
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
LAB_0c0c39aa:
  *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
  *(uint *)(unaff_r4 + 0x20) = unaff_r8;
  uVar22 = *(undefined4 *)(unaff_r7 + 0x48);
  iVar19 = unaff_r10;
LAB_0c0c354a:
  *(undefined4 *)(unaff_r7 + 0xa4) = uVar22;
  iVar3 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
  *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  goto LAB_0c0c35f8;
LAB_0c0c3152:
  unaff_r10 = -2;
  goto FUN_0c0c31c4;
LAB_0c0c4232:
  *(int *)(unaff_r7 + 0x74) = iVar19;
  if (iVar19 != 0) {
    return iVar19;
  }
  uVar21 = *(uint *)(unaff_r7 + 0x4c);
  uVar13 = (uVar21 ^ (int)uVar21 >> 0x1f) - ((int)uVar21 >> 0x1f) & 0xffff;
  if ((int)uVar21 < 0) {
    uVar13 = uVar13 - 1;
  }
  if ((int)uVar13 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c)) {
LAB_0c0c425e:
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
    iVar19 = FUN_0c0b61a8(iVar3,*(undefined4 *)
                                 (*(int *)(*(int *)(unaff_r7 + 0x44) + 0x90) + uVar13 * 4));
    *(int *)(unaff_r7 + 0x74) = iVar19;
    if (iVar19 != 0) {
      return iVar19;
    }
    iVar19 = (**(code **)(*(int *)(unaff_r7 + 0x2c) + 0x58))(*(undefined4 *)(unaff_r7 + 0x44),iVar3)
    ;
    *(int *)(unaff_r7 + 0x74) = iVar19;
    if (iVar19 != 0) {
      return iVar19;
    }
    uVar22 = *(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 100);
    iVar19 = *(int *)(unaff_r7 + 0x4c);
    if (iVar19 < 0) {
      iVar19 = -iVar19;
    }
    *(int *)(unaff_r7 + 0x38) = iVar19 >> 0x10;
    iVar19 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x66766172,iVar3,unaff_r7 + 0xa0);
    if ((((iVar19 == 0) && (0x13 < *(uint *)(unaff_r7 + 0xa0))) &&
        (iVar19 = FUN_0c0b631c(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) &&
       (iVar17 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) {
      iVar29 = FUN_0c0b61cc(iVar3,2);
      *(int *)(unaff_r7 + 0x74) = iVar29;
      if ((iVar29 != 0) ||
         (uVar21 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))
      goto LAB_0c0c42b4;
      uVar4 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
      if ((*(int *)(unaff_r7 + 0x74) != 0) ||
         ((uVar13 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0 ||
          (iVar29 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))))
      goto LAB_0c0c42b4;
      if ((((((iVar19 != 0x10000) || (*(int *)(unaff_r7 + 0x40) != 0x14)) || (uVar21 == 0)) ||
           ((0x3ffe < uVar21 || ((iVar29 != (uVar21 + 1) * 4 && (iVar29 != (uVar21 + 1) * 4 + 2)))))
           ) || (0x7eff < uVar13)) ||
         (*(uint *)(unaff_r7 + 0xa0) < iVar29 * uVar13 + uVar21 * 0x14 + iVar17)) goto LAB_0c0c42c0;
      *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) =
           *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) | 1;
    }
    else {
LAB_0c0c42b4:
      iVar29 = 0;
      uVar21 = 0;
      iVar17 = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
LAB_0c0c42c0:
      uVar13 = 0;
    }
    if ((*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) & 1) == 0) {
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      uVar4 = 0;
    }
    else {
      iVar19 = uVar21 << 2;
      uVar4 = lv_chart_get_point_pos_by_id(uVar22,iVar19,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x48) = uVar4;
      if (*(int *)(unaff_r7 + 0x74) == 0) {
        uVar4 = lv_chart_get_point_pos_by_id(uVar22,iVar19,unaff_r7 + 0x74);
        if (*(int *)(unaff_r7 + 0x74) == 0) {
          iVar17 = *(int *)(iVar3 + 8) + iVar17;
          *(int *)(unaff_r7 + 0x3c) = iVar17;
          iVar17 = iVar17 + -8;
          for (uVar16 = 0; uVar16 < uVar21; uVar16 = uVar16 + 1) {
            *(int *)(unaff_r7 + 0x34) = iVar17;
            uVar8 = FUN_0c0b61da(iVar3,iVar17,*(int *)(unaff_r7 + 0x48) + uVar16 * 4,4);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar8;
            iVar17 = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x40);
          }
          iVar17 = uVar21 * *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c) + -0xc;
          for (uVar21 = 0; uVar21 < uVar13; uVar21 = uVar21 + 1) {
            uVar8 = FUN_0c0b61da(iVar3,iVar17,uVar4,iVar19);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar8;
            iVar9 = func_0x0c06674e(*(undefined4 *)(unaff_r7 + 0x48),uVar4,iVar19);
            if (iVar9 == 0) goto LAB_0c0c4482;
            iVar17 = iVar17 + iVar29;
          }
          if (uVar13 == uVar21) {
            uVar13 = uVar13 + 1 & 0xffff;
          }
        }
      }
      else {
        uVar4 = 0;
      }
    }
LAB_0c0c4482:
    FUN_0c0b66ba(uVar22,*(undefined4 *)(unaff_r7 + 0x48));
    FUN_0c0b66ba(uVar22,uVar4);
    iVar19 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x676c7966,iVar3,0);
    if (((iVar19 != 0) &&
        (iVar19 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                            (*(undefined4 *)(unaff_r7 + 0x44),0x43464632,iVar3,0), iVar19 != 0)) &&
       (iVar19 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                           (*(undefined4 *)(unaff_r7 + 0x44),0x43464620,iVar3,0), iVar19 == 0)) {
      uVar13 = 0;
    }
    iVar19 = *(int *)(unaff_r7 + 0x4c);
    if ((int)uVar13 < *(int *)(unaff_r7 + 0x38)) {
      if (-1 < iVar19) goto LAB_0c0c44dc;
      uVar13 = 0;
    }
    iVar3 = *(int *)(unaff_r7 + 0x44);
    piVar10 = *(int **)(unaff_r7 + 0x44);
    *(uint *)(iVar3 + 0xc) = uVar13 << 0x10;
    iVar3 = *(int *)(iVar3 + 0x8c);
    piVar10[1] = iVar19;
    iVar19 = *(int *)(unaff_r7 + 0x74);
    if (*(int *)(unaff_r7 + 0x54) != 0) {
      iVar3 = *(int *)(unaff_r7 + 0x54);
    }
    *piVar10 = iVar3;
  }
  else {
    if ((int)uVar21 < 0) {
      uVar13 = 0;
      goto LAB_0c0c425e;
    }
LAB_0c0c44dc:
    iVar19 = 6;
  }
  return iVar19;
}


