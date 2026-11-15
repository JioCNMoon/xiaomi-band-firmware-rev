//  @ 0xc0c39e2  (thumb)

int FUN_0c0c39e2(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined1 uVar12;
  byte bVar13;
  uint uVar14;
  undefined4 *puVar15;
  byte *pbVar16;
  uint uVar17;
  int iVar18;
  byte *pbVar19;
  undefined1 *puVar20;
  int iVar21;
  undefined4 uVar22;
  code *pcVar23;
  undefined1 *puVar24;
  undefined1 *unaff_r4;
  uint *puVar25;
  uint uVar26;
  int unaff_r5;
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
  
  *(char *)(param_3 + 0xc) = (char)unaff_r4;
  *(char *)(param_2 + 0xe) = (char)unaff_r4;
  *(char *)(unaff_r6 + 1) = (char)unaff_r7;
  *(short *)(param_2 + 0x30) = (short)unaff_r4;
  *(int *)(unaff_r5 + 0x28) = param_1;
LAB_0c0c39f8:
  if (param_1 != -3) {
    if (param_1 == -4) goto LAB_0c0c3a02;
    goto LAB_0c0c3a26;
  }
  uVar22 = 0x2c636fff;
LAB_0c0c39fe:
  *(undefined4 *)(unaff_r7 + 0xb8) = uVar22;
LAB_0c0c3a02:
  uVar22 = (undefined4)unaff_d9;
  (**(code **)(unaff_r7 + 0xc4))(uVar22,*(undefined4 *)(unaff_r7 + 0x28));
  if (unaff_r5 == 0) goto LAB_0c0c3a56;
  if (unaff_r5 != -3) goto LAB_0c0c3766;
  uVar10 = *(undefined4 *)(unaff_r4 + 0xc);
  pcVar23 = *(code **)(unaff_r7 + 0xc4);
LAB_0c0c37ea:
  (*pcVar23)(uVar22,uVar10);
  *unaff_r4 = 9;
LAB_0c0c3766:
  *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
  *(uint *)(unaff_r4 + 0x20) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
  iVar21 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
  *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar21);
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
LAB_0c0c35f8:
  unaff_r10 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r5);
  if (unaff_r10 != -3) {
    if (unaff_r10 == 0) {
      unaff_r10 = -5;
      goto FUN_0c0c31c4;
    }
    if (unaff_r10 != 1) goto FUN_0c0c31c4;
    func_0x0c0cccbc(*(undefined4 *)(*(int *)(unaff_r7 + 0xbc) + 0x14),unaff_r7 + 0xa0,
                    *(int *)(unaff_r7 + 0xbc) + 4);
    pbVar19 = *(byte **)(unaff_r7 + 0xbc);
    if (*(int *)(pbVar19 + 0xc) != 0) {
      bVar13 = 0xc;
      goto LAB_0c0c32a0;
    }
    unaff_r10 = -5;
    *pbVar19 = 8;
    goto code_r0x0c0c4000;
  }
  puVar20 = *(undefined1 **)(unaff_r7 + 0xbc);
  *puVar20 = 0xd;
  *(undefined4 *)(puVar20 + 4) = 0;
  do {
    pbVar19 = *(byte **)(unaff_r7 + 0xbc);
    bVar13 = *pbVar19;
    *(uint *)(unaff_r7 + 0x18) = (uint)bVar13;
    switch((uint)bVar13) {
    case 0:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar16 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
      bVar13 = *pbVar16;
      *(uint *)(pbVar19 + 4) = (uint)bVar13;
      if ((bVar13 & 0xf) == 8) {
        if ((bVar13 >> 4) + 8 <= *(uint *)(pbVar19 + 0x10)) {
          unaff_r10 = -5;
          *pbVar19 = 1;
          goto code_r0x0c0c325e;
        }
        *pbVar19 = 0xd;
        uVar22 = 0x2c6261fa;
      }
      else {
        *pbVar19 = 0xd;
        uVar22 = 0x2c6261df;
      }
      goto LAB_0c0c323a;
    case 1:
code_r0x0c0c325e:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar16 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
      uVar9 = (uint)*pbVar16;
      if (0x8421084 < (uVar9 + *(int *)(pbVar19 + 4) * 0x100) * -0x42108421) {
        *pbVar19 = 0xd;
        uVar22 = 0x2c6261c8;
        goto LAB_0c0c323a;
      }
      if ((int)(uVar9 << 0x1a) < 0) {
        unaff_r10 = -5;
        *pbVar19 = 2;
        goto code_r0x0c0c32ac;
      }
      bVar13 = 7;
LAB_0c0c32a0:
      *pbVar19 = bVar13;
      goto LAB_0c0c318e;
    case 2:
code_r0x0c0c32ac:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      unaff_r10 = -5;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar16 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
      *(uint *)(pbVar19 + 8) = (uint)*pbVar16 << 0x18;
      *pbVar19 = 3;
    case 3:
      if (*(int *)(unaff_r7 + 0xa4) != 0) {
        *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
        unaff_r10 = -5;
        *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
        pbVar16 = *(byte **)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
        *(uint *)(pbVar19 + 8) = *(int *)(pbVar19 + 8) + (uint)*pbVar16 * 0x10000;
        *pbVar19 = 4;
code_r0x0c0c3312:
        if (*(int *)(unaff_r7 + 0xa4) != 0) {
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          unaff_r10 = -5;
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          pbVar16 = *(byte **)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
          *(uint *)(pbVar19 + 8) = *(int *)(pbVar19 + 8) + (uint)*pbVar16 * 0x100;
          *pbVar19 = 5;
code_r0x0c0c3348:
          if (*(int *)(unaff_r7 + 0xa4) != 0) {
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
            unaff_r10 = 2;
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
            pbVar16 = *(byte **)(unaff_r7 + 0xa0);
            *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
            iVar21 = (uint)*pbVar16 + *(int *)(pbVar19 + 8);
            *(int *)(pbVar19 + 8) = iVar21;
            *(int *)(unaff_r7 + 0xd0) = iVar21;
            *pbVar19 = 6;
          }
        }
      }
FUN_0c0c31c4:
      func_0x0c0ccd06(unaff_r7 + 0xa0);
LAB_0c0c31cc:
      if (unaff_r10 == -4) {
        iVar21 = 0x40;
      }
      else if (unaff_r10 == -5) {
        iVar21 = 10;
      }
      else {
        iVar21 = (uint)(unaff_r10 == -3) << 3;
      }
LAB_0c0c31e8:
      *(int *)(unaff_r7 + 0x5c) = iVar21;
      if (iVar21 == 0) {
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
        iVar21 = *(int *)(unaff_r7 + 0x5c);
        do {
          while( true ) {
            *(int *)(unaff_r7 + 0x58) = iVar21;
            if (iVar21 != 0) goto LAB_0c0c4232;
            iVar18 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
            uVar22 = *(undefined4 *)(iVar18 + 8);
            iVar3 = FUN_0c0b631c(iVar18,unaff_r7 + 0x58);
            iVar21 = *(int *)(unaff_r7 + 0x58);
            if (iVar21 != 0) goto LAB_0c0c4232;
            if (iVar3 == 0x774f4646) break;
            if (iVar3 != 0x774f4632) {
              if ((((iVar3 != 0x10000) && (iVar3 != 0x74746366)) && (iVar3 != 0x4f54544f)) &&
                 (((iVar3 != 0x74727565 && (iVar3 != 0x74797031)) &&
                  ((iVar3 != -0x5a949d9c && ((iVar3 != -0x5a938c8c && (iVar3 != 0x20000)))))))) {
                return 2;
              }
              iVar21 = *(int *)(unaff_r7 + 0x44);
              *(undefined4 *)(iVar21 + 0x84) = 0x74746366;
              uVar10 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
              if (iVar3 != 0x74746366) {
                iVar21 = *(int *)(unaff_r7 + 0x44);
                *(undefined4 *)(iVar21 + 0x88) = 0x10000;
                *(undefined4 *)(iVar21 + 0x8c) = 1;
                puVar15 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar10,4,unaff_r7 + 0x58);
                iVar21 = *(int *)(unaff_r7 + 0x58);
                *(undefined4 **)(*(int *)(unaff_r7 + 0x44) + 0x90) = puVar15;
                if (iVar21 != 0) goto LAB_0c0c4232;
                *puVar15 = uVar22;
                goto LAB_0c0c42ea;
              }
              iVar21 = FUN_0c0b6de8(iVar18,0x2c638d2c,iVar21 + 0x84);
              *(int *)(unaff_r7 + 0x58) = iVar21;
              if (iVar21 != 0) goto LAB_0c0c4232;
              uVar9 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x8c);
              if (uVar9 == 0) {
                return 8;
              }
              if (*(uint *)(iVar18 + 4) >> 5 < uVar9) {
                return 10;
              }
              uVar22 = FUN_0c0b6396(uVar10,4,0);
              iVar3 = *(int *)(unaff_r7 + 0x44);
              iVar21 = *(int *)(unaff_r7 + 0x58);
              *(undefined4 *)(iVar3 + 0x90) = uVar22;
              if (iVar21 == 0) {
                iVar21 = FUN_0c0b6cf8(iVar18,*(int *)(iVar3 + 0x8c) << 2);
                *(int *)(unaff_r7 + 0x58) = iVar21;
                if (iVar21 == 0) {
                  for (; iVar21 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c); iVar21 = iVar21 + 1) {
                    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x90);
                    uVar22 = FUN_0c0b626c(iVar18);
                    *(undefined4 *)(iVar3 + iVar21 * 4) = uVar22;
                  }
                  FUN_0c0b6dca(iVar18);
LAB_0c0c42ea:
                  iVar21 = *(int *)(unaff_r7 + 0x58);
                }
              }
              goto LAB_0c0c4232;
            }
            iVar21 = FUN_0c0b61a8(iVar18,uVar22);
            *(int *)(unaff_r7 + 0x58) = iVar21;
            if (iVar21 != 0) goto LAB_0c0c4232;
            iVar21 = FUN_0c0c0eb8(iVar18,*(undefined4 *)(unaff_r7 + 0x44),unaff_r7 + 0x4c,
                                  unaff_r7 + 0x54);
          }
          iVar21 = FUN_0c0b61a8(iVar18,uVar22);
          *(int *)(unaff_r7 + 0x58) = iVar21;
          if (iVar21 != 0) goto LAB_0c0c4232;
          uVar22 = *(undefined4 *)(iVar18 + 0x1c);
          *(undefined4 *)(unaff_r7 + 0x5c) = 0;
          unaff_d8 = CONCAT44(uVar22,iVar18);
          iVar21 = FUN_0c0b6de8(iVar18,0x2c638d78,unaff_r7 + 0x74);
          *(int *)(unaff_r7 + 0x5c) = iVar21;
        } while (iVar21 != 0);
        if ((((*(int *)(unaff_r7 + 0x78) == 0x774f4646) || (*(int *)(unaff_r7 + 0x78) == 0x74746366)
             ) || (*(uint *)(unaff_r7 + 0x7c) != *(uint *)(iVar18 + 4))) ||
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
        uVar10 = lv_chart_get_point_pos_by_id(uVar22,uVar9,unaff_r7 + 0x5c);
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar10;
        if (*(int *)(unaff_r7 + 0x5c) == 0) {
          uVar10 = lv_chart_get_point_pos_by_id(uVar22,0x28,unaff_r7 + 0x5c);
          *(undefined4 *)(unaff_r7 + 0x34) = uVar10;
          if (*(int *)(unaff_r7 + 0x5c) == 0) {
            uVar1 = *(ushort *)(unaff_r7 + 0x80);
            iVar21 = 0;
            for (uVar9 = (uint)uVar1; uVar9 != 0; uVar9 = uVar9 >> 1) {
              iVar21 = iVar21 + 1;
            }
            puVar20 = *(undefined1 **)(unaff_r7 + 0x3c);
            uVar9 = iVar21 - 1;
            *puVar20 = *(undefined1 *)(unaff_r7 + 0x7b);
            iVar21 = 0x10 << (uVar9 & 0xff);
            puVar20[1] = (char)*(undefined2 *)(unaff_r7 + 0x7a);
            iVar3 = (uint)uVar1 * 0x10 - iVar21;
            puVar20[2] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x78) >> 8);
            puVar20[3] = (char)*(undefined4 *)(unaff_r7 + 0x78);
            puVar20[4] = (char)((ushort)*(undefined2 *)(unaff_r7 + 0x80) >> 8);
            uVar2 = *(undefined2 *)(unaff_r7 + 0x80);
            puVar20[7] = (char)iVar21;
            puVar20[5] = (char)uVar2;
            puVar20[8] = (char)(uVar9 >> 8);
            puVar20[6] = (char)((uint)iVar21 >> 8);
            puVar20[9] = (char)uVar9;
            puVar20[10] = (char)((uint)iVar3 >> 8);
            puVar20[0xb] = (char)iVar3;
            uVar10 = FUN_0c0b6396(uVar22,0x18,0,*(undefined2 *)(unaff_r7 + 0x80));
            *(undefined4 *)(unaff_r7 + 0x24) = uVar10;
            if (*(int *)(unaff_r7 + 0x5c) == 0) {
              uVar10 = FUN_0c0b6396(uVar22,4,0,*(undefined2 *)(unaff_r7 + 0x80));
              *(undefined4 *)(unaff_r7 + 0x30) = uVar10;
              if (*(int *)(unaff_r7 + 0x5c) == 0) {
                iVar21 = FUN_0c0b6cf8(iVar18,(uint)*(ushort *)(unaff_r7 + 0x80) * 0x14);
                *(int *)(unaff_r7 + 0x5c) = iVar21;
                if (iVar21 == 0) {
                  *(uint **)(unaff_r7 + 0x40) = *(uint **)(unaff_r7 + 0x24);
                  puVar25 = *(uint **)(unaff_r7 + 0x24);
                  uVar9 = 0;
                  for (iVar21 = 0; iVar21 < (int)(uint)*(ushort *)(unaff_r7 + 0x80);
                      iVar21 = iVar21 + 1) {
                    uVar14 = FUN_0c0b626c(iVar18);
                    *puVar25 = uVar14;
                    uVar14 = FUN_0c0b626c(iVar18);
                    puVar25[1] = uVar14;
                    uVar14 = FUN_0c0b626c(iVar18);
                    puVar25[2] = uVar14;
                    uVar14 = FUN_0c0b626c(iVar18);
                    puVar25[3] = uVar14;
                    uVar14 = FUN_0c0b626c(iVar18);
                    puVar25[4] = uVar14;
                    uVar14 = *puVar25;
                    if (uVar14 <= uVar9) {
                      FUN_0c0b6dca(iVar18);
                      goto LAB_0c0c2ed6;
                    }
                    *(uint **)(*(int *)(unaff_r7 + 0x30) + iVar21 * 4) = puVar25;
                    puVar25 = puVar25 + 6;
                    uVar9 = uVar14;
                  }
                  FUN_0c0b6dca(iVar18);
                  func_0x0c065434(*(undefined4 *)(unaff_r7 + 0x30),*(undefined2 *)(unaff_r7 + 0x80),
                                  4,&UNK_0c13e751);
                  uVar14 = (uint)*(ushort *)(unaff_r7 + 0x80);
                  uVar28 = *(uint *)(unaff_r7 + 0x7c);
                  uVar17 = *(uint *)(unaff_r7 + 0x84);
                  uVar9 = uVar14 * 0x14 + 0x2c;
                  uVar26 = uVar14 * 0x10 + 0xc;
                  for (iVar21 = 0; iVar21 < (int)uVar14; iVar21 = iVar21 + 1) {
                    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x30) + iVar21 * 4);
                    if ((((*(uint *)(iVar3 + 4) != uVar9) ||
                         (uVar4 = *(uint *)(iVar3 + 8), uVar28 < uVar4)) || (uVar28 - uVar4 < uVar9)
                        ) || (((uVar5 = *(uint *)(iVar3 + 0xc), uVar17 < uVar5 ||
                               (uVar17 - uVar5 < uVar26)) || (uVar5 < uVar4)))) goto LAB_0c0c2ed6;
                    *(uint *)(iVar3 + 0x14) = uVar26;
                    uVar9 = uVar9 + (uVar4 + 3 & 0xfffffffc);
                    uVar26 = uVar26 + (uVar5 + 3 & 0xfffffffc);
                  }
                  if ((((*(uint *)(unaff_r7 + 0x8c) == 0) ||
                       ((uVar9 == *(uint *)(unaff_r7 + 0x8c) &&
                        (uVar9 = *(int *)(unaff_r7 + 0x90) + uVar9, uVar9 <= uVar28)))) &&
                      ((uVar4 = *(uint *)(unaff_r7 + 0x98), uVar4 == 0 ||
                       ((uVar4 == (uVar9 + 3 & 0xfffffffc) &&
                        (uVar9 = uVar4 + *(int *)(unaff_r7 + 0x9c), uVar9 <= uVar28)))))) &&
                     ((uVar17 == uVar26 && (uVar28 == uVar9)))) {
                    iVar21 = FUN_0c0b6396(uVar22,1,uVar14 * 0x10 + 0xc);
                    *(int *)(unaff_r7 + 0x3c) = iVar21;
                    *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x5c);
                    if (*(int *)(unaff_r7 + 0x5c) == 0) {
                      *(int *)(unaff_r7 + 0x38) = iVar21 + 0x1c;
                      while (iVar21 = (int)unaff_d8,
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
                        iVar3 = FUN_0c0b61a8(iVar21,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 4));
                        *(int *)(unaff_r7 + 0x5c) = iVar3;
                        if (iVar3 != 0) goto LAB_0c0c2eda;
                        iVar3 = FUN_0c0b6cf8(iVar21,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 8));
                        *(int *)(unaff_r7 + 0x5c) = iVar3;
                        if (iVar3 != 0) goto LAB_0c0c2eda;
                        iVar18 = *(int *)(*(int *)(unaff_r7 + 0x40) + 8);
                        *(undefined4 *)(unaff_r7 + 0x1c) =
                             *(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                        iVar3 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                                *(int *)(unaff_r7 + 0x3c);
                        if (iVar18 != *(int *)(unaff_r7 + 0x1c)) {
                          iVar29 = (int)((ulonglong)unaff_d8 >> 0x20);
                          if ((iVar29 != 0) && (iVar3 != 0)) {
                            *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(iVar21 + 0x20);
                            *(int *)(unaff_r7 + 0xa4) = iVar18;
                            *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x1c);
                            *(int *)(unaff_r7 + 0xac) = iVar3;
                            *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c148dd3;
                            *(int *)(unaff_r7 + 200) = iVar29;
                            *(undefined **)(unaff_r7 + 0xc4) = &UNK_0c148931;
                            *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                            iVar21 = func_0x0c0c8dd2(iVar29,1,0x18);
                            *(int *)(unaff_r7 + 0xbc) = iVar21;
                            if (iVar21 != 0) {
                              *(undefined4 *)(iVar21 + 0x14) = 0;
                              *(undefined4 *)(iVar21 + 0xc) = 0;
                              *(undefined4 *)(iVar21 + 0x10) = 0xf;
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
                                    *(undefined1 **)(iVar21 + 0x14) = puVar20;
                                    puVar20 = *(undefined1 **)(unaff_r7 + 0xbc);
                                    if (puVar20 == (undefined1 *)0x0) goto LAB_0c0c3152;
                                    *(undefined4 *)(unaff_r7 + 0xb4) = 0;
                                    *(undefined4 *)(unaff_r7 + 0xa8) = 0;
                                    *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                                    iVar21 = *(int *)(puVar20 + 0xc);
                                    bVar30 = iVar21 != 0;
                                    if (bVar30) {
                                      iVar21 = 7;
                                    }
                                    uVar12 = (undefined1)iVar21;
                                    if (!bVar30) {
                                      uVar12 = 0;
                                    }
                                    *puVar20 = uVar12;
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
                              *(undefined4 *)(iVar21 + 0x14) = 0;
                              func_0x0c0ccd06(unaff_r7 + 0xa0);
                            }
                          }
                          iVar21 = 6;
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
                      uVar22 = *(undefined4 *)(unaff_r7 + 0x84);
                      puVar15 = *(undefined4 **)(unaff_r7 + 0x34);
                      *puVar15 = *(undefined4 *)(unaff_r7 + 0x3c);
                      puVar15[1] = uVar22;
                      puVar15[5] = 0;
                      puVar15[6] = 0;
                      puVar15[2] = 0;
                      puVar15[8] = 0;
                      puVar15[7] = *(undefined4 *)(iVar21 + 0x1c);
                      puVar15[6] = &UNK_0c13e9a9;
                      FUN_0c0b6ac8(*(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 0x68),
                                   (uint)(*(int *)(*(int *)(unaff_r7 + 0x44) + 8) << 0x15) >> 0x1f);
                      iVar21 = *(int *)(unaff_r7 + 0x44);
                      *(undefined4 *)(iVar21 + 0x68) = *(undefined4 *)(unaff_r7 + 0x34);
                      *(uint *)(*(int *)(unaff_r7 + 0x44) + 8) = *(uint *)(iVar21 + 8) & 0xfffffbff;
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
      *pbVar19 = 0xd;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fa3;
      pbVar19[4] = 0;
      pbVar19[5] = 0;
      pbVar19[6] = 0;
      pbVar19[7] = 0;
      goto LAB_0c0c3152;
    case 7:
      goto code_r0x0c0c33b8;
    case 8:
code_r0x0c0c4000:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      unaff_r10 = -5;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar19 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar19 + 1;
      puVar20 = *(undefined1 **)(unaff_r7 + 0xbc);
      *(uint *)(puVar20 + 8) = (uint)*pbVar19 << 0x18;
      *puVar20 = 9;
    case 9:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      pbVar19 = *(byte **)(unaff_r7 + 0xa0);
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      *(byte **)(unaff_r7 + 0xa0) = pbVar19 + 1;
      puVar20 = *(undefined1 **)(unaff_r7 + 0xbc);
      unaff_r10 = -5;
      *(uint *)(puVar20 + 8) = *(int *)(puVar20 + 8) + (uint)*pbVar19 * 0x10000;
      *puVar20 = 10;
code_r0x0c0c4070:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      pbVar19 = *(byte **)(unaff_r7 + 0xa0);
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      *(byte **)(unaff_r7 + 0xa0) = pbVar19 + 1;
      puVar20 = *(undefined1 **)(unaff_r7 + 0xbc);
      unaff_r10 = -5;
      *(uint *)(puVar20 + 8) = *(int *)(puVar20 + 8) + (uint)*pbVar19 * 0x100;
      *puVar20 = 0xb;
code_r0x0c0c40aa:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      pbVar16 = *(byte **)(unaff_r7 + 0xa0);
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
      pbVar19 = *(byte **)(unaff_r7 + 0xbc);
      iVar21 = (uint)*pbVar16 + *(int *)(pbVar19 + 8);
      *(int *)(pbVar19 + 8) = iVar21;
      if (iVar21 == *(int *)(pbVar19 + 4)) {
        *pbVar19 = 0xc;
code_r0x0c0c40ee:
        *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xb4);
        unaff_r10 = func_0x0c0ccd06(unaff_r7 + 0xa0);
        goto LAB_0c0c31cc;
      }
      *pbVar19 = 0xd;
      uVar22 = 0x2c626369;
LAB_0c0c323a:
      *(undefined4 *)(unaff_r7 + 0xb8) = uVar22;
      pbVar19[4] = 5;
      pbVar19[5] = 0;
      pbVar19[6] = 0;
      pbVar19[7] = 0;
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
  unaff_r4 = *(undefined1 **)(pbVar19 + 0x14);
  unaff_r9 = *(byte **)(unaff_r7 + 0xa0);
  puVar20 = *(undefined1 **)(unaff_r4 + 0x30);
  unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
  if (puVar20 <= unaff_r11) {
    iVar21 = *(int *)(unaff_r4 + 0x2c);
  }
  else {
    iVar21 = (int)puVar20 - (int)unaff_r11;
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (puVar20 <= unaff_r11) {
    puVar20 = (undefined1 *)(iVar21 - (int)unaff_r11);
  }
  else {
    puVar20 = (undefined1 *)(iVar21 + -1);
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
    uVar9 = (unaff_r8 << 0x1d) >> 0x1e;
    *(uint *)(unaff_r4 + 0x18) = unaff_r8 & 1;
    if (uVar9 != 2) {
      if (uVar9 != 3) {
        if (uVar9 == 1) {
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
          unaff_r8 = unaff_r8 >> 3;
          unaff_r6 = unaff_r6 - 3;
        }
        else {
          uVar9 = unaff_r6 - 3 & 7;
          unaff_r8 = (unaff_r8 >> 3) >> uVar9;
          unaff_r6 = (unaff_r6 - 3) - uVar9;
          uVar12 = 1;
        }
        goto code_r0x0c0c3444;
      }
      *unaff_r4 = 9;
      unaff_r6 = unaff_r6 - 3;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c62623b;
      *(uint *)(unaff_r4 + 0x20) = unaff_r8 >> 3;
      goto LAB_0c0c34be;
    }
    uVar12 = 3;
    unaff_r8 = unaff_r8 >> 3;
    unaff_r6 = unaff_r6 - 3;
code_r0x0c0c3444:
    *unaff_r4 = uVar12;
    goto LAB_0c0c33dc;
  case 1:
    for (; unaff_r6 < 0x20; unaff_r6 = unaff_r6 + 8) {
      if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
      unaff_r10 = 0;
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
      unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
      unaff_r9 = unaff_r9 + 1;
    }
    uVar9 = ~unaff_r8 >> 0x10;
    if ((unaff_r8 & 0xffff) == ~unaff_r8 >> 0x10) {
      *(uint *)(unaff_r4 + 4) = uVar9;
      if (uVar9 == 0) {
        uVar12 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
        if (*(int *)(unaff_r4 + 0x18) == 0) {
          uVar12 = 0;
        }
      }
      else {
        uVar12 = 2;
      }
      unaff_r6 = 0;
      *unaff_r4 = uVar12;
      unaff_r8 = unaff_r6;
      goto LAB_0c0c33dc;
    }
    *unaff_r4 = 9;
    uVar22 = 0x2c62624e;
    break;
  case 2:
    if (*(int *)(unaff_r7 + 0x48) == 0) {
      *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
      *(uint *)(unaff_r4 + 0x20) = unaff_r8;
      uVar22 = 0;
      unaff_r5 = unaff_r10;
      goto LAB_0c0c354a;
    }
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
      unaff_r5 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
      puVar6 = *(undefined1 **)(unaff_r4 + 0x30);
      puVar27 = *(undefined1 **)(unaff_r4 + 0x34);
      if (puVar27 < puVar6) {
        puVar20 = puVar6 + (-1 - (int)puVar27);
      }
      else {
        puVar20 = *(undefined1 **)(unaff_r4 + 0x2c) + -(int)puVar27;
      }
      if ((puVar27 == *(undefined1 **)(unaff_r4 + 0x2c)) &&
         (puVar24 = *(undefined1 **)(unaff_r4 + 0x28), puVar6 != puVar24)) {
        if (puVar24 < puVar6) {
          puVar20 = puVar6 + (-1 - (int)puVar24);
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
        iVar21 = *(int *)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
        *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar21);
        *(undefined1 **)(unaff_r4 + 0x34) = puVar27;
        goto LAB_0c0c35f8;
      }
    }
code_r0x0c0c361a:
    puVar6 = *(undefined1 **)(unaff_r4 + 4);
    if (*(undefined1 **)(unaff_r7 + 0x48) <= *(undefined1 **)(unaff_r4 + 4)) {
      puVar6 = *(undefined1 **)(unaff_r7 + 0x48);
    }
    if (puVar20 <= puVar6) {
      puVar6 = puVar20;
    }
    func_0x0c4349f0(puVar27,unaff_r9,puVar6);
    unaff_r9 = unaff_r9 + (int)puVar6;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) - (int)puVar6;
    iVar21 = *(int *)(unaff_r4 + 4);
    unaff_r11 = puVar27 + (int)puVar6;
    puVar20 = puVar20 + -(int)puVar6;
    *(int *)(unaff_r4 + 4) = iVar21 - (int)puVar6;
    if (iVar21 - (int)puVar6 == 0) {
      uVar12 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
      if (*(int *)(unaff_r4 + 0x18) == 0) {
        uVar12 = 0;
      }
      *unaff_r4 = uVar12;
    }
    goto LAB_0c0c365c;
  case 3:
    for (; unaff_r6 < 0xe; unaff_r6 = unaff_r6 + 8) {
      if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
      unaff_r10 = 0;
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
      unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
      unaff_r9 = unaff_r9 + 1;
    }
    *(uint *)(unaff_r4 + 4) = unaff_r8 & 0x3fff;
    if (((unaff_r8 & 0x1f) < 0x1e) && (uVar9 = ((unaff_r8 & 0x3fff) << 0x16) >> 0x1b, uVar9 < 0x1e))
    {
      iVar21 = (**(code **)(unaff_r7 + 0xc0))
                         (*(undefined4 *)(unaff_r7 + 200),(unaff_r8 & 0x1f) + 0x102 + uVar9,4);
      *(int *)(unaff_r4 + 0xc) = iVar21;
      if (iVar21 != 0) {
        *(undefined4 *)(unaff_r4 + 8) = 0;
        unaff_r8 = unaff_r8 >> 0xe;
        unaff_r6 = unaff_r6 - 0xe;
        *unaff_r4 = 4;
        goto code_r0x0c0c36c8;
      }
LAB_0c0c346e:
      *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
      *(uint *)(unaff_r4 + 0x20) = unaff_r8;
      *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
      iVar21 = *(int *)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
      *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar21);
      unaff_r5 = -4;
      *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
      goto LAB_0c0c35f8;
    }
    *unaff_r4 = 9;
    uVar22 = 0x2c62626b;
    break;
  case 4:
code_r0x0c0c36c8:
    while (uVar9 = *(uint *)(unaff_r4 + 8), uVar9 < (*(uint *)(unaff_r4 + 4) >> 10) + 4) {
      for (; unaff_r6 < 3; unaff_r6 = unaff_r6 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
        unaff_r10 = 0;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
        unaff_r9 = unaff_r9 + 1;
      }
      iVar21 = *(int *)(uVar9 * 4 + 0x2c6372c8);
      *(uint *)(unaff_r4 + 8) = uVar9 + 1;
      *(uint *)(*(int *)(unaff_r4 + 0xc) + iVar21 * 4) = unaff_r8 & 7;
      unaff_r8 = unaff_r8 >> 3;
      unaff_r6 = unaff_r6 - 3;
    }
    while( true ) {
      uVar9 = *(uint *)(unaff_r4 + 8);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r4 + 0xc);
      if (0x12 < uVar9) break;
      *(uint *)(unaff_r4 + 8) = uVar9 + 1;
      *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + *(int *)(uVar9 * 4 + 0x2c6372c8) * 4) = 0;
    }
    *(undefined4 *)(unaff_r4 + 0x10) = 7;
    *(undefined1 **)(unaff_r7 + 0x10) = unaff_r4 + 0x14;
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r4 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x70) = 0;
    uVar22 = *(undefined4 *)(unaff_r7 + 200);
    unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar22);
    iVar21 = (**(code **)(unaff_r7 + 0xc0))(uVar22,0x13,4);
    *(int *)(unaff_r7 + 0x28) = iVar21;
    if (iVar21 == 0) goto LAB_0c0c3762;
    unaff_r5 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0x14),0x13);
    if (unaff_r5 == -3) {
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fb3;
    }
    else if ((unaff_r5 == -5) || (*(int *)(unaff_r4 + 0x10) == 0)) {
      unaff_r5 = -3;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fdb;
    }
    uVar10 = *(undefined4 *)(unaff_r7 + 0x28);
    *(code **)(unaff_r7 + 0x28) = *(code **)(unaff_r7 + 0xc4);
    (**(code **)(unaff_r7 + 0xc4))(uVar22,uVar10);
    pcVar23 = *(code **)(unaff_r7 + 0x28);
    if (unaff_r5 == 0) {
      *(undefined4 *)(unaff_r4 + 8) = 0;
      *unaff_r4 = 5;
      goto LAB_0c0c380e;
    }
    if (unaff_r5 != -3) goto LAB_0c0c3766;
    uVar10 = *(undefined4 *)(unaff_r4 + 0xc);
    goto LAB_0c0c37ea;
  case 5:
LAB_0c0c380e:
    while( true ) {
      uVar9 = *(uint *)(unaff_r4 + 8);
      uVar14 = *(uint *)(unaff_r4 + 4) & 0x1f;
      *(uint *)(unaff_r7 + 0x10) = (*(uint *)(unaff_r4 + 4) << 0x16) >> 0x1b;
      uVar17 = uVar14 + 0x102 + *(int *)(unaff_r7 + 0x10);
      if (uVar17 <= uVar9) break;
      uVar14 = *(uint *)(unaff_r4 + 0x10);
      for (; unaff_r6 < uVar14; unaff_r6 = unaff_r6 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        unaff_r10 = 0;
        unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
        unaff_r9 = unaff_r9 + 1;
      }
      iVar21 = *(int *)(unaff_r4 + 0x14) + (unaff_r8 & *(uint *)(uVar14 * 4 + 0x2c63860c)) * 8;
      uVar14 = *(uint *)(iVar21 + 4);
      uVar26 = (uint)*(byte *)(iVar21 + 1);
      if (uVar14 < 0x10) {
        unaff_r8 = unaff_r8 >> uVar26;
        unaff_r6 = unaff_r6 - uVar26;
        *(uint *)(unaff_r4 + 8) = uVar9 + 1;
        *(uint *)(*(int *)(unaff_r4 + 0xc) + uVar9 * 4) = uVar14;
      }
      else {
        if (uVar14 == 0x12) {
          uVar22 = 0xb;
          uVar28 = 7;
        }
        else {
          uVar22 = 3;
          uVar28 = uVar14 - 0xe;
        }
        *(undefined4 *)(unaff_r7 + 0x14) = uVar22;
        *(uint *)(unaff_r7 + 0x28) = uVar28 + uVar26;
        for (; unaff_r6 < *(uint *)(unaff_r7 + 0x28); unaff_r6 = unaff_r6 + 8) {
          if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
          bVar13 = *unaff_r9;
          unaff_r10 = 0;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
          unaff_r8 = unaff_r8 | (uint)bVar13 << (unaff_r6 & 0xff);
          unaff_r9 = unaff_r9 + 1;
        }
        unaff_r6 = unaff_r6 - *(uint *)(unaff_r7 + 0x28);
        uVar26 = unaff_r8 >> uVar26;
        unaff_r8 = uVar26 >> (uVar28 & 0xff);
        uVar26 = (uVar26 & *(uint *)(uVar28 * 4 + 0x2c63860c)) + *(int *)(unaff_r7 + 0x14) + uVar9;
        if (uVar17 < uVar26) {
LAB_0c0c3980:
          (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200));
          *unaff_r4 = 9;
          uVar22 = 0x2c6262a8;
          goto LAB_0c0c351e;
        }
        if (uVar14 == 0x10) {
          if (uVar9 == 0) goto LAB_0c0c3980;
          uVar22 = *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + (uVar9 + 0x3fffffff) * 4);
        }
        else {
          uVar22 = 0;
        }
        do {
          *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + uVar9 * 4) = uVar22;
          uVar9 = uVar9 + 1;
        } while (uVar26 != uVar9);
        *(uint *)(unaff_r4 + 8) = uVar26;
      }
    }
    *(uint *)(unaff_r7 + 0x14) = uVar14 + 0x101;
    *(undefined4 *)(unaff_r4 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r4 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x70) = 0;
    *(undefined4 *)(unaff_r7 + 0x60) = 9;
    *(undefined4 *)(unaff_r7 + 100) = 6;
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0xc0);
    uVar22 = *(undefined4 *)(unaff_r7 + 200);
    unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar22);
    iVar21 = (**(code **)(unaff_r7 + 4))(uVar22,0x120,4);
    *(int *)(unaff_r7 + 0x28) = iVar21;
    if (iVar21 == 0) {
LAB_0c0c3762:
      unaff_r5 = -4;
      goto LAB_0c0c3766;
    }
    param_1 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x14),0x101
                              ,0x2c637404);
    unaff_r5 = param_1;
    if (param_1 != 0) goto LAB_0c0c39f8;
    if (*(int *)(unaff_r7 + 0x60) == 0) goto LAB_0c0c3a26;
    unaff_r5 = func_0x0c0cc8bc(*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x14) * 4,
                               *(int *)(unaff_r7 + 0x10) + 1,0,uRam0c0c39e8);
    if (unaff_r5 == 0) {
      if ((*(int *)(unaff_r7 + 100) != 0) || (*(int *)(unaff_r7 + 0x14) == 0x101)) {
        (**(code **)(unaff_r7 + 0xc4))(uVar22,*(undefined4 *)(unaff_r7 + 0x28));
LAB_0c0c3a56:
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x60);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 100);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x68);
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x6c);
        puVar20 = (undefined1 *)(**(code **)(unaff_r7 + 4))((int)unaff_d9,1,0x1c);
        if (puVar20 != (undefined1 *)0x0) {
          uVar22 = *(undefined4 *)(unaff_r7 + 0x28);
          *puVar20 = (char)unaff_r5;
          puVar20[0x10] = (char)uVar22;
          puVar20[0x11] = (char)*(undefined4 *)(unaff_r7 + 0x14);
          *(undefined4 *)(puVar20 + 0x14) = *(undefined4 *)(unaff_r7 + 0x10);
          *(undefined4 *)(puVar20 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
          *(undefined1 **)(unaff_r4 + 4) = puVar20;
          (**(code **)(unaff_r7 + 0xc4))((int)unaff_d9,*(undefined4 *)(unaff_r4 + 0xc));
          *unaff_r4 = 6;
code_r0x0c0c3a9c:
          *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
          *(uint *)(unaff_r4 + 0x20) = unaff_r8;
          *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
          iVar21 = *(int *)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
          *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar21);
          puVar20 = *(undefined1 **)(unaff_r4 + 0x30);
          puVar27 = *(undefined1 **)(unaff_r4 + 4);
          if (puVar20 <= unaff_r11) {
            iVar21 = *(int *)(unaff_r4 + 0x2c);
          }
          else {
            iVar21 = (int)puVar20 - (int)unaff_r11;
          }
          *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
          if (puVar20 <= unaff_r11) {
            puVar20 = (undefined1 *)(iVar21 - (int)unaff_r11);
          }
          else {
            puVar20 = (undefined1 *)(iVar21 + -1);
          }
          do {
            switch(*puVar27) {
            case 0:
              *(uint *)(puVar27 + 0xc) = (uint)(byte)puVar27[0x10];
              *(undefined4 *)(puVar27 + 8) = *(undefined4 *)(puVar27 + 0x14);
              *puVar27 = 1;
            case 1:
              uVar9 = *(uint *)(puVar27 + 0xc);
              for (; unaff_r6 < uVar9; unaff_r6 = unaff_r6 + 8) {
                if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                unaff_r10 = 0;
                unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
                unaff_r9 = unaff_r9 + 1;
              }
              uVar9 = unaff_r8 & *(uint *)(uVar9 * 4 + 0x2c63860c);
              iVar21 = *(int *)(puVar27 + 8) + uVar9 * 8;
              uVar9 = (uint)*(byte *)(*(int *)(puVar27 + 8) + uVar9 * 8);
              unaff_r8 = unaff_r8 >> (uint)*(byte *)(iVar21 + 1);
              unaff_r6 = unaff_r6 - *(byte *)(iVar21 + 1);
              if (uVar9 == 0) {
                *(undefined4 *)(puVar27 + 8) = *(undefined4 *)(iVar21 + 4);
                iVar21 = 6;
              }
              else if ((int)(uVar9 << 0x1b) < 0) {
                *(uint *)(puVar27 + 8) = uVar9 & 0xf;
                *(undefined4 *)(puVar27 + 4) = *(undefined4 *)(iVar21 + 4);
                iVar21 = 2;
              }
              else {
                if (-1 < (int)(uVar9 << 0x19)) {
                  *(uint *)(puVar27 + 0xc) = uVar9;
                  iVar21 = iVar21 + *(int *)(iVar21 + 4) * 8;
code_r0x0c0c3b72:
                  *(int *)(puVar27 + 8) = iVar21;
                  break;
                }
                if (-1 < (int)(uVar9 << 0x1a)) {
                  *puVar27 = 9;
                  uVar22 = 0x2c62634d;
code_r0x0c0c3b84:
                  *(undefined4 *)(unaff_r7 + 0xb8) = uVar22;
code_r0x0c0c3b88:
                  *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
                  *(uint *)(unaff_r4 + 0x20) = unaff_r8;
                  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                  iVar21 = *(int *)(unaff_r7 + 0xa0);
                  *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
                  *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar21);
                  unaff_r10 = -3;
                  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
                  goto LAB_0c0c3d88;
                }
                iVar21 = 7;
              }
code_r0x0c0c3b32:
              *puVar27 = (char)iVar21;
              break;
            case 2:
              uVar9 = *(uint *)(puVar27 + 8);
              for (; unaff_r6 < uVar9; unaff_r6 = unaff_r6 + 8) {
                if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                unaff_r10 = 0;
                unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
                unaff_r9 = unaff_r9 + 1;
              }
              unaff_r6 = unaff_r6 - uVar9;
              uVar14 = unaff_r8 & *(uint *)(uVar9 * 4 + 0x2c63860c);
              unaff_r8 = unaff_r8 >> (uVar9 & 0xff);
              *(uint *)(puVar27 + 0xc) = (uint)(byte)puVar27[0x11];
              *(undefined4 *)(puVar27 + 8) = *(undefined4 *)(puVar27 + 0x18);
              *(uint *)(puVar27 + 4) = *(int *)(puVar27 + 4) + uVar14;
              *puVar27 = 3;
            case 3:
              uVar9 = *(uint *)(puVar27 + 0xc);
              for (; unaff_r6 < uVar9; unaff_r6 = unaff_r6 + 8) {
                if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                unaff_r10 = 0;
                unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
                unaff_r9 = unaff_r9 + 1;
              }
              uVar9 = unaff_r8 & *(uint *)(uVar9 * 4 + 0x2c63860c);
              iVar21 = *(int *)(puVar27 + 8) + uVar9 * 8;
              uVar9 = (uint)*(byte *)(*(int *)(puVar27 + 8) + uVar9 * 8);
              unaff_r8 = unaff_r8 >> (uint)*(byte *)(iVar21 + 1);
              unaff_r6 = unaff_r6 - *(byte *)(iVar21 + 1);
              if (-1 < (int)(uVar9 << 0x1b)) {
                if (-1 < (int)(uVar9 << 0x19)) {
                  *(uint *)(puVar27 + 0xc) = uVar9;
                  iVar21 = iVar21 + *(int *)(iVar21 + 4) * 8;
                  goto code_r0x0c0c3b72;
                }
                *puVar27 = 9;
                uVar22 = 0x2c626337;
                goto code_r0x0c0c3b84;
              }
              *(uint *)(puVar27 + 8) = uVar9 & 0xf;
              *(undefined4 *)(puVar27 + 0xc) = *(undefined4 *)(iVar21 + 4);
              iVar21 = 4;
              goto code_r0x0c0c3b32;
            case 4:
              uVar9 = *(uint *)(puVar27 + 8);
              for (; unaff_r6 < uVar9; unaff_r6 = unaff_r6 + 8) {
                if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                unaff_r10 = 0;
                unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
                unaff_r9 = unaff_r9 + 1;
              }
              unaff_r6 = unaff_r6 - uVar9;
              uVar14 = unaff_r8 & *(uint *)(uVar9 * 4 + 0x2c63860c);
              unaff_r8 = unaff_r8 >> (uVar9 & 0xff);
              *puVar27 = 5;
              *(uint *)(puVar27 + 0xc) = *(int *)(puVar27 + 0xc) + uVar14;
            case 5:
              uVar9 = *(uint *)(unaff_r4 + 0x28);
              *(int *)(unaff_r7 + 0x28) = (int)unaff_r11 - *(int *)(puVar27 + 0xc);
              while (puVar6 = unaff_r11, *(uint *)(unaff_r7 + 0x28) < uVar9) {
                *(uint *)(unaff_r7 + 0x28) =
                     *(int *)(unaff_r7 + 0x28) + (*(int *)(unaff_r4 + 0x2c) - uVar9);
              }
              while (iVar21 = *(int *)(puVar27 + 4), unaff_r11 = puVar6, iVar21 != 0) {
                if (puVar20 == (undefined1 *)0x0) {
                  if (*(undefined1 **)(unaff_r4 + 0x2c) == puVar6) {
                    puVar20 = *(undefined1 **)(unaff_r4 + 0x30);
                    unaff_r11 = *(undefined1 **)(unaff_r4 + 0x28);
                    if (puVar20 != unaff_r11) {
                      if (unaff_r11 < puVar20) {
                        puVar20 = puVar20 + (-1 - (int)unaff_r11);
                      }
                      else {
                        puVar20 = puVar6 + -(int)unaff_r11;
                      }
                      puVar6 = unaff_r11;
                      if (puVar20 != (undefined1 *)0x0) goto code_r0x0c0c3da8;
                    }
                  }
                  *(undefined1 **)(unaff_r4 + 0x34) = puVar6;
                  unaff_r10 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
                  puVar6 = *(undefined1 **)(unaff_r4 + 0x30);
                  unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
                  if (unaff_r11 < puVar6) {
                    puVar20 = puVar6 + (-1 - (int)unaff_r11);
                  }
                  else {
                    puVar20 = *(undefined1 **)(unaff_r4 + 0x2c) + -(int)unaff_r11;
                  }
                  if ((unaff_r11 == *(undefined1 **)(unaff_r4 + 0x2c)) &&
                     (puVar24 = *(undefined1 **)(unaff_r4 + 0x28), puVar6 != puVar24)) {
                    if (puVar24 < puVar6) {
                      puVar20 = puVar6 + (-1 - (int)puVar24);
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
                puVar6 = unaff_r11 + 1;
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
                puVar6 = unaff_r11;
                if (unaff_r11 == puVar24) {
                  puVar20 = *(undefined1 **)(unaff_r4 + 0x30);
                  unaff_r11 = *(undefined1 **)(unaff_r4 + 0x28);
                  puVar6 = puVar24;
                  if (puVar20 != unaff_r11) {
                    if (unaff_r11 < puVar20) {
                      puVar20 = puVar20 + (-1 - (int)unaff_r11);
                    }
                    else {
                      puVar20 = puVar24 + -(int)unaff_r11;
                    }
                    puVar6 = unaff_r11;
                    if (puVar20 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
                  }
                }
                *(undefined1 **)(unaff_r4 + 0x34) = puVar6;
                unaff_r10 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
                puVar6 = *(undefined1 **)(unaff_r4 + 0x30);
                unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
                if (unaff_r11 < puVar6) {
                  puVar20 = puVar6 + (-1 - (int)unaff_r11);
                }
                else {
                  puVar20 = *(undefined1 **)(unaff_r4 + 0x2c) + -(int)unaff_r11;
                }
                if ((unaff_r11 == *(undefined1 **)(unaff_r4 + 0x2c)) &&
                   (puVar24 = *(undefined1 **)(unaff_r4 + 0x28), puVar6 != puVar24)) {
                  if (puVar24 < puVar6) {
                    puVar20 = puVar6 + (-1 - (int)puVar24);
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
                iVar21 = *(int *)(unaff_r7 + 0xa0);
                *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
                *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar21);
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
              iVar21 = *(int *)(unaff_r7 + 0xa0);
              *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
              *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar21);
              unaff_r10 = -2;
              *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
              goto LAB_0c0c3d88;
            }
          } while( true );
        }
        goto LAB_0c0c346e;
      }
    }
    else {
      if (unaff_r5 == -3) {
        uVar22 = 0x2c637041;
        goto LAB_0c0c39fe;
      }
      if (unaff_r5 == -5) {
        uVar22 = 0x2c63705e;
        goto LAB_0c0c3a28;
      }
      if (unaff_r5 == -4) goto LAB_0c0c3a02;
    }
    uVar22 = 0x2c637077;
    goto LAB_0c0c3a28;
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
    iVar21 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar21);
    unaff_r5 = -2;
    *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
    goto LAB_0c0c35f8;
  }
LAB_0c0c351e:
  *(undefined4 *)(unaff_r7 + 0xb8) = uVar22;
code_r0x0c0c3522:
  *(uint *)(unaff_r4 + 0x20) = unaff_r8;
LAB_0c0c34be:
  uVar22 = *(undefined4 *)(unaff_r7 + 0x48);
  *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0xa4) = uVar22;
  iVar21 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
  *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar21);
  unaff_r5 = -3;
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  goto LAB_0c0c35f8;
LAB_0c0c3a26:
  uVar22 = 0x2c637022;
LAB_0c0c3a28:
  unaff_r5 = -3;
  *(undefined4 *)(unaff_r7 + 0xb8) = uVar22;
  goto LAB_0c0c3a02;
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
    iVar21 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar21);
    unaff_r10 = 1;
    *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  }
  else {
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar21 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar21);
  }
LAB_0c0c3d88:
  unaff_r5 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
  if (unaff_r5 != 1) goto LAB_0c0c35f8;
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
    iVar21 = -(int)unaff_r11;
  }
  else {
    iVar21 = -1 - (int)unaff_r11;
  }
  puVar20 = puVar20 + iVar21;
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
  iVar21 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
  *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar21);
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  goto LAB_0c0c3d88;
code_r0x0c0c3f32:
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  unaff_r5 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
  unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
  if (unaff_r11 == *(undefined1 **)(unaff_r4 + 0x30)) {
    *unaff_r4 = 8;
code_r0x0c0c3f78:
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar21 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar21);
    unaff_r5 = 1;
    *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  }
  else {
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar21 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar21);
  }
  goto LAB_0c0c35f8;
LAB_0c0c39aa:
  *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
  *(uint *)(unaff_r4 + 0x20) = unaff_r8;
  uVar22 = *(undefined4 *)(unaff_r7 + 0x48);
  unaff_r5 = unaff_r10;
LAB_0c0c354a:
  *(undefined4 *)(unaff_r7 + 0xa4) = uVar22;
  iVar21 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
  *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar21);
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  goto LAB_0c0c35f8;
LAB_0c0c3152:
  unaff_r10 = -2;
  goto FUN_0c0c31c4;
LAB_0c0c4232:
  *(int *)(unaff_r7 + 0x74) = iVar21;
  if (iVar21 != 0) {
    return iVar21;
  }
  uVar9 = *(uint *)(unaff_r7 + 0x4c);
  uVar14 = (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f) & 0xffff;
  if ((int)uVar9 < 0) {
    uVar14 = uVar14 - 1;
  }
  if ((int)uVar14 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c)) {
LAB_0c0c425e:
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
    iVar21 = FUN_0c0b61a8(iVar3,*(undefined4 *)
                                 (*(int *)(*(int *)(unaff_r7 + 0x44) + 0x90) + uVar14 * 4));
    *(int *)(unaff_r7 + 0x74) = iVar21;
    if (iVar21 != 0) {
      return iVar21;
    }
    iVar21 = (**(code **)(*(int *)(unaff_r7 + 0x2c) + 0x58))(*(undefined4 *)(unaff_r7 + 0x44),iVar3)
    ;
    *(int *)(unaff_r7 + 0x74) = iVar21;
    if (iVar21 != 0) {
      return iVar21;
    }
    uVar22 = *(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 100);
    iVar21 = *(int *)(unaff_r7 + 0x4c);
    if (iVar21 < 0) {
      iVar21 = -iVar21;
    }
    *(int *)(unaff_r7 + 0x38) = iVar21 >> 0x10;
    iVar21 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x66766172,iVar3,unaff_r7 + 0xa0);
    if ((((iVar21 == 0) && (0x13 < *(uint *)(unaff_r7 + 0xa0))) &&
        (iVar21 = FUN_0c0b631c(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) &&
       (iVar18 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) {
      iVar29 = FUN_0c0b61cc(iVar3,2);
      *(int *)(unaff_r7 + 0x74) = iVar29;
      if ((iVar29 != 0) ||
         (uVar9 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))
      goto LAB_0c0c42b4;
      uVar10 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
      if ((*(int *)(unaff_r7 + 0x74) != 0) ||
         ((uVar14 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0 ||
          (iVar29 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))))
      goto LAB_0c0c42b4;
      if ((((((iVar21 != 0x10000) || (*(int *)(unaff_r7 + 0x40) != 0x14)) || (uVar9 == 0)) ||
           ((0x3ffe < uVar9 || ((iVar29 != (uVar9 + 1) * 4 && (iVar29 != (uVar9 + 1) * 4 + 2))))))
          || (0x7eff < uVar14)) ||
         (*(uint *)(unaff_r7 + 0xa0) < iVar29 * uVar14 + uVar9 * 0x14 + iVar18)) goto LAB_0c0c42c0;
      *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) =
           *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) | 1;
    }
    else {
LAB_0c0c42b4:
      iVar29 = 0;
      uVar9 = 0;
      iVar18 = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
LAB_0c0c42c0:
      uVar14 = 0;
    }
    if ((*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) & 1) == 0) {
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      uVar10 = 0;
    }
    else {
      iVar21 = uVar9 << 2;
      uVar10 = lv_chart_get_point_pos_by_id(uVar22,iVar21,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x48) = uVar10;
      if (*(int *)(unaff_r7 + 0x74) == 0) {
        uVar10 = lv_chart_get_point_pos_by_id(uVar22,iVar21,unaff_r7 + 0x74);
        if (*(int *)(unaff_r7 + 0x74) == 0) {
          iVar18 = *(int *)(iVar3 + 8) + iVar18;
          *(int *)(unaff_r7 + 0x3c) = iVar18;
          iVar18 = iVar18 + -8;
          for (uVar17 = 0; uVar17 < uVar9; uVar17 = uVar17 + 1) {
            *(int *)(unaff_r7 + 0x34) = iVar18;
            uVar7 = FUN_0c0b61da(iVar3,iVar18,*(int *)(unaff_r7 + 0x48) + uVar17 * 4,4);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar7;
            iVar18 = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x40);
          }
          iVar18 = uVar9 * *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c) + -0xc;
          for (uVar9 = 0; uVar9 < uVar14; uVar9 = uVar9 + 1) {
            uVar7 = FUN_0c0b61da(iVar3,iVar18,uVar10,iVar21);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar7;
            iVar8 = func_0x0c06674e(*(undefined4 *)(unaff_r7 + 0x48),uVar10,iVar21);
            if (iVar8 == 0) goto LAB_0c0c4482;
            iVar18 = iVar18 + iVar29;
          }
          if (uVar14 == uVar9) {
            uVar14 = uVar14 + 1 & 0xffff;
          }
        }
      }
      else {
        uVar10 = 0;
      }
    }
LAB_0c0c4482:
    FUN_0c0b66ba(uVar22,*(undefined4 *)(unaff_r7 + 0x48));
    FUN_0c0b66ba(uVar22,uVar10);
    iVar21 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x676c7966,iVar3,0);
    if (((iVar21 != 0) &&
        (iVar21 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                            (*(undefined4 *)(unaff_r7 + 0x44),0x43464632,iVar3,0), iVar21 != 0)) &&
       (iVar21 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                           (*(undefined4 *)(unaff_r7 + 0x44),0x43464620,iVar3,0), iVar21 == 0)) {
      uVar14 = 0;
    }
    iVar21 = *(int *)(unaff_r7 + 0x4c);
    if ((int)uVar14 < *(int *)(unaff_r7 + 0x38)) {
      if (-1 < iVar21) goto LAB_0c0c44dc;
      uVar14 = 0;
    }
    iVar3 = *(int *)(unaff_r7 + 0x44);
    piVar11 = *(int **)(unaff_r7 + 0x44);
    *(uint *)(iVar3 + 0xc) = uVar14 << 0x10;
    iVar3 = *(int *)(iVar3 + 0x8c);
    piVar11[1] = iVar21;
    iVar21 = *(int *)(unaff_r7 + 0x74);
    if (*(int *)(unaff_r7 + 0x54) != 0) {
      iVar3 = *(int *)(unaff_r7 + 0x54);
    }
    *piVar11 = iVar3;
  }
  else {
    if ((int)uVar9 < 0) {
      uVar14 = 0;
      goto LAB_0c0c425e;
    }
LAB_0c0c44dc:
    iVar21 = 6;
  }
                    /* WARNING: Read-only address (ram,0x0c0c39e4) is written */
                    /* WARNING: Read-only address (ram,0x0c0c39e8) is written */
  return iVar21;
}


