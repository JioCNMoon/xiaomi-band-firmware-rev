// vg_lite_outline_create @ 0xc0c3358  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int vg_lite_outline_create(void)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  int *piVar11;
  undefined1 uVar12;
  byte bVar13;
  uint uVar14;
  undefined4 *puVar15;
  byte *pbVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  byte *in_r3;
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
  
code_r0x0c0c3358:
  iVar20 = 2;
  *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
  pbVar16 = *(byte **)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
  iVar17 = (uint)*pbVar16 + *(int *)(in_r3 + 8);
  *(int *)(in_r3 + 8) = iVar17;
  *(int *)(unaff_r7 + 0xd0) = iVar17;
  *in_r3 = 6;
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
  if (iVar20 == 0) {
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
    iVar20 = *(int *)(unaff_r7 + 0x5c);
    do {
      while( true ) {
        *(int *)(unaff_r7 + 0x58) = iVar20;
        if (iVar20 != 0) goto LAB_0c0c4232;
        iVar19 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
        uVar23 = *(undefined4 *)(iVar19 + 8);
        iVar17 = FUN_0c0b631c(iVar19,unaff_r7 + 0x58);
        iVar20 = *(int *)(unaff_r7 + 0x58);
        if (iVar20 != 0) goto LAB_0c0c4232;
        if (iVar17 == 0x774f4646) break;
        if (iVar17 != 0x774f4632) {
          if ((((iVar17 != 0x10000) && (iVar17 != 0x74746366)) && (iVar17 != 0x4f54544f)) &&
             (((iVar17 != 0x74727565 && (iVar17 != 0x74797031)) &&
              ((iVar17 != -0x5a949d9c && ((iVar17 != -0x5a938c8c && (iVar17 != 0x20000)))))))) {
            return 2;
          }
          iVar20 = *(int *)(unaff_r7 + 0x44);
          *(undefined4 *)(iVar20 + 0x84) = 0x74746366;
          uVar3 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          if (iVar17 != 0x74746366) {
            iVar20 = *(int *)(unaff_r7 + 0x44);
            *(undefined4 *)(iVar20 + 0x88) = 0x10000;
            *(undefined4 *)(iVar20 + 0x8c) = 1;
            puVar15 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar3,4,unaff_r7 + 0x58);
            iVar20 = *(int *)(unaff_r7 + 0x58);
            *(undefined4 **)(*(int *)(unaff_r7 + 0x44) + 0x90) = puVar15;
            if (iVar20 != 0) goto LAB_0c0c4232;
            *puVar15 = uVar23;
            goto LAB_0c0c42ea;
          }
          iVar20 = FUN_0c0b6de8(iVar19,0x2c638d2c,iVar20 + 0x84);
          *(int *)(unaff_r7 + 0x58) = iVar20;
          if (iVar20 != 0) goto LAB_0c0c4232;
          uVar9 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x8c);
          if (uVar9 == 0) {
            return 8;
          }
          if (*(uint *)(iVar19 + 4) >> 5 < uVar9) {
            return 10;
          }
          uVar23 = FUN_0c0b6396(uVar3,4,0);
          iVar17 = *(int *)(unaff_r7 + 0x44);
          iVar20 = *(int *)(unaff_r7 + 0x58);
          *(undefined4 *)(iVar17 + 0x90) = uVar23;
          if (iVar20 == 0) {
            iVar20 = FUN_0c0b6cf8(iVar19,*(int *)(iVar17 + 0x8c) << 2);
            *(int *)(unaff_r7 + 0x58) = iVar20;
            if (iVar20 == 0) {
              for (; iVar20 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c); iVar20 = iVar20 + 1) {
                iVar17 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x90);
                uVar23 = FUN_0c0b626c(iVar19);
                *(undefined4 *)(iVar17 + iVar20 * 4) = uVar23;
              }
              FUN_0c0b6dca(iVar19);
LAB_0c0c42ea:
              iVar20 = *(int *)(unaff_r7 + 0x58);
            }
          }
          goto LAB_0c0c4232;
        }
        iVar20 = FUN_0c0b61a8(iVar19,uVar23);
        *(int *)(unaff_r7 + 0x58) = iVar20;
        if (iVar20 != 0) goto LAB_0c0c4232;
        iVar20 = FUN_0c0c0eb8(iVar19,*(undefined4 *)(unaff_r7 + 0x44),unaff_r7 + 0x4c,
                              unaff_r7 + 0x54);
      }
      iVar20 = FUN_0c0b61a8(iVar19,uVar23);
      *(int *)(unaff_r7 + 0x58) = iVar20;
      if (iVar20 != 0) goto LAB_0c0c4232;
      uVar23 = *(undefined4 *)(iVar19 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      unaff_d8 = CONCAT44(uVar23,iVar19);
      iVar20 = FUN_0c0b6de8(iVar19,0x2c638d78,unaff_r7 + 0x74);
      *(int *)(unaff_r7 + 0x5c) = iVar20;
    } while (iVar20 != 0);
    if ((((*(int *)(unaff_r7 + 0x78) == 0x774f4646) || (*(int *)(unaff_r7 + 0x78) == 0x74746366)) ||
        (*(uint *)(unaff_r7 + 0x7c) != *(uint *)(iVar19 + 4))) ||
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
    uVar3 = lv_chart_get_point_pos_by_id(uVar23,uVar9,unaff_r7 + 0x5c);
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar3;
    if (*(int *)(unaff_r7 + 0x5c) != 0) {
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
LAB_0c0c4126:
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      goto LAB_0c0c2eda;
    }
    uVar3 = lv_chart_get_point_pos_by_id(uVar23,0x28,unaff_r7 + 0x5c);
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    if (*(int *)(unaff_r7 + 0x5c) != 0) {
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      goto LAB_0c0c4126;
    }
    uVar1 = *(ushort *)(unaff_r7 + 0x80);
    iVar20 = 0;
    for (uVar9 = (uint)uVar1; uVar9 != 0; uVar9 = uVar9 >> 1) {
      iVar20 = iVar20 + 1;
    }
    puVar4 = *(undefined1 **)(unaff_r7 + 0x3c);
    uVar9 = iVar20 - 1;
    *puVar4 = *(undefined1 *)(unaff_r7 + 0x7b);
    iVar20 = 0x10 << (uVar9 & 0xff);
    puVar4[1] = (char)*(undefined2 *)(unaff_r7 + 0x7a);
    iVar17 = (uint)uVar1 * 0x10 - iVar20;
    puVar4[2] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x78) >> 8);
    puVar4[3] = (char)*(undefined4 *)(unaff_r7 + 0x78);
    puVar4[4] = (char)((ushort)*(undefined2 *)(unaff_r7 + 0x80) >> 8);
    uVar2 = *(undefined2 *)(unaff_r7 + 0x80);
    puVar4[7] = (char)iVar20;
    puVar4[5] = (char)uVar2;
    puVar4[8] = (char)(uVar9 >> 8);
    puVar4[6] = (char)((uint)iVar20 >> 8);
    puVar4[9] = (char)uVar9;
    puVar4[10] = (char)((uint)iVar17 >> 8);
    puVar4[0xb] = (char)iVar17;
    uVar3 = FUN_0c0b6396(uVar23,0x18,0,*(undefined2 *)(unaff_r7 + 0x80));
    *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
    if (*(int *)(unaff_r7 + 0x5c) == 0) {
      uVar3 = FUN_0c0b6396(uVar23,4,0,*(undefined2 *)(unaff_r7 + 0x80));
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      if (*(int *)(unaff_r7 + 0x5c) == 0) {
        iVar20 = FUN_0c0b6cf8(iVar19,(uint)*(ushort *)(unaff_r7 + 0x80) * 0x14);
        *(int *)(unaff_r7 + 0x5c) = iVar20;
        if (iVar20 == 0) {
          *(uint **)(unaff_r7 + 0x40) = *(uint **)(unaff_r7 + 0x24);
          puVar25 = *(uint **)(unaff_r7 + 0x24);
          uVar9 = 0;
          for (iVar20 = 0; iVar20 < (int)(uint)*(ushort *)(unaff_r7 + 0x80); iVar20 = iVar20 + 1) {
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
            *(uint **)(*(int *)(unaff_r7 + 0x30) + iVar20 * 4) = puVar25;
            puVar25 = puVar25 + 6;
            uVar9 = uVar14;
          }
          FUN_0c0b6dca(iVar19);
          FUN_0c065434(*(undefined4 *)(unaff_r7 + 0x30),*(undefined2 *)(unaff_r7 + 0x80),4,
                       &UNK_0c13e751);
          uVar14 = (uint)*(ushort *)(unaff_r7 + 0x80);
          uVar29 = *(uint *)(unaff_r7 + 0x7c);
          uVar18 = *(uint *)(unaff_r7 + 0x84);
          uVar9 = uVar14 * 0x14 + 0x2c;
          uVar26 = uVar14 * 0x10 + 0xc;
          for (iVar20 = 0; iVar20 < (int)uVar14; iVar20 = iVar20 + 1) {
            iVar17 = *(int *)(*(int *)(unaff_r7 + 0x30) + iVar20 * 4);
            if ((((*(uint *)(iVar17 + 4) != uVar9) ||
                 (uVar5 = *(uint *)(iVar17 + 8), uVar29 < uVar5)) || (uVar29 - uVar5 < uVar9)) ||
               (((uVar6 = *(uint *)(iVar17 + 0xc), uVar18 < uVar6 || (uVar18 - uVar6 < uVar26)) ||
                (uVar6 < uVar5)))) goto LAB_0c0c2ed6;
            *(uint *)(iVar17 + 0x14) = uVar26;
            uVar9 = uVar9 + (uVar5 + 3 & 0xfffffffc);
            uVar26 = uVar26 + (uVar6 + 3 & 0xfffffffc);
          }
          if ((((*(uint *)(unaff_r7 + 0x8c) == 0) ||
               ((uVar9 == *(uint *)(unaff_r7 + 0x8c) &&
                (uVar9 = *(int *)(unaff_r7 + 0x90) + uVar9, uVar9 <= uVar29)))) &&
              ((uVar5 = *(uint *)(unaff_r7 + 0x98), uVar5 == 0 ||
               ((uVar5 == (uVar9 + 3 & 0xfffffffc) &&
                (uVar9 = uVar5 + *(int *)(unaff_r7 + 0x9c), uVar9 <= uVar29)))))) &&
             ((uVar18 == uVar26 && (uVar29 == uVar9)))) {
            iVar20 = FUN_0c0b6396(uVar23,1,uVar14 * 0x10 + 0xc);
            *(int *)(unaff_r7 + 0x3c) = iVar20;
            *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x5c);
            if (*(int *)(unaff_r7 + 0x5c) == 0) {
              *(int *)(unaff_r7 + 0x38) = iVar20 + 0x1c;
              while (iVar20 = (int)unaff_d8,
                    *(int *)(unaff_r7 + 0x20) < (int)(uint)*(ushort *)(unaff_r7 + 0x80)) {
                iVar17 = *(int *)(unaff_r7 + 0x38);
                *(undefined1 *)(iVar17 + -0x10) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 3);
                *(char *)(iVar17 + -0xf) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 2);
                *(char *)(iVar17 + -0xe) = (char)((uint)**(undefined4 **)(unaff_r7 + 0x40) >> 8);
                *(char *)(iVar17 + -0xd) = (char)**(undefined4 **)(unaff_r7 + 0x40);
                *(undefined1 *)(iVar17 + -0xc) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x13);
                *(char *)(iVar17 + -0xb) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x12);
                *(char *)(iVar17 + -10) =
                     (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10) >> 8);
                *(char *)(iVar17 + -9) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10);
                *(undefined1 *)(iVar17 + -8) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x17);
                *(char *)(iVar17 + -7) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x16);
                *(char *)(iVar17 + -6) =
                     (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14) >> 8);
                *(char *)(iVar17 + -5) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14);
                *(undefined1 *)(iVar17 + -4) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0xf);
                *(char *)(iVar17 + -3) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0xe);
                *(char *)(iVar17 + -2) =
                     (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc) >> 8);
                *(char *)(iVar17 + -1) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                iVar17 = FUN_0c0b61a8(iVar20,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 4));
                *(int *)(unaff_r7 + 0x5c) = iVar17;
                if (iVar17 != 0) goto LAB_0c0c2eda;
                iVar17 = FUN_0c0b6cf8(iVar20,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 8));
                *(int *)(unaff_r7 + 0x5c) = iVar17;
                if (iVar17 != 0) goto LAB_0c0c2eda;
                iVar19 = *(int *)(*(int *)(unaff_r7 + 0x40) + 8);
                *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                iVar17 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) + *(int *)(unaff_r7 + 0x3c);
                if (iVar19 != *(int *)(unaff_r7 + 0x1c)) {
                  iVar30 = (int)((ulonglong)unaff_d8 >> 0x20);
                  if ((iVar30 != 0) && (iVar17 != 0)) {
                    *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(iVar20 + 0x20);
                    *(int *)(unaff_r7 + 0xa4) = iVar19;
                    *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x1c);
                    *(int *)(unaff_r7 + 0xac) = iVar17;
                    *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c148dd3;
                    *(int *)(unaff_r7 + 200) = iVar30;
                    *(undefined **)(unaff_r7 + 0xc4) = &UNK_0c148931;
                    *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                    iVar20 = FUN_0c0c8dd2(iVar30,1,0x18);
                    *(int *)(unaff_r7 + 0xbc) = iVar20;
                    if (iVar20 != 0) {
                      *(undefined4 *)(iVar20 + 0x14) = 0;
                      *(undefined4 *)(iVar20 + 0xc) = 0;
                      *(undefined4 *)(iVar20 + 0x10) = 0xf;
                      puVar4 = (undefined1 *)FUN_0c0c8dd2(iVar30,1,0x40);
                      if (puVar4 != (undefined1 *)0x0) {
                        iVar17 = FUN_0c0c8dd2(iVar30,8,0x5a0);
                        *(int *)(puVar4 + 0x24) = iVar17;
                        if (iVar17 != 0) {
                          iVar17 = FUN_0c0c8dd2(iVar30,1,0x8000);
                          *(int *)(puVar4 + 0x28) = iVar17;
                          if (iVar17 != 0) {
                            *(undefined **)(puVar4 + 0x38) = &UNK_0c147f43;
                            *(int *)(puVar4 + 0x2c) = iVar17 + 0x8000;
                            *puVar4 = 0;
                            FUN_0c0cccbc(puVar4,unaff_r7 + 0xa0,0);
                            *(undefined1 **)(iVar20 + 0x14) = puVar4;
                            puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
                            if (puVar4 == (undefined1 *)0x0) goto LAB_0c0c3152;
                            *(undefined4 *)(unaff_r7 + 0xb4) = 0;
                            *(undefined4 *)(unaff_r7 + 0xa8) = 0;
                            *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                            iVar20 = *(int *)(puVar4 + 0xc);
                            bVar31 = iVar20 != 0;
                            if (bVar31) {
                              iVar20 = 7;
                            }
                            uVar12 = (undefined1)iVar20;
                            if (!bVar31) {
                              uVar12 = 0;
                            }
                            *puVar4 = uVar12;
                            FUN_0c0cccbc(*(undefined4 *)(puVar4 + 0x14),unaff_r7 + 0xa0,0);
                            if ((*(int *)(unaff_r7 + 0xbc) == 0) || (*(int *)(unaff_r7 + 0xa0) == 0)
                               ) goto LAB_0c0c3152;
                            goto LAB_0c0c318e;
                          }
                          FUN_0c0c8930(iVar30,*(undefined4 *)(puVar4 + 0x24));
                        }
                        FUN_0c0c8930(iVar30,puVar4);
                      }
                      *(undefined4 *)(iVar20 + 0x14) = 0;
                      FUN_0c0ccd06(unaff_r7 + 0xa0);
                    }
                  }
                  iVar20 = 6;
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
              uVar23 = *(undefined4 *)(unaff_r7 + 0x84);
              puVar15 = *(undefined4 **)(unaff_r7 + 0x34);
              *puVar15 = *(undefined4 *)(unaff_r7 + 0x3c);
              puVar15[1] = uVar23;
              puVar15[5] = 0;
              puVar15[6] = 0;
              puVar15[2] = 0;
              puVar15[8] = 0;
              puVar15[7] = *(undefined4 *)(iVar20 + 0x1c);
              puVar15[6] = &UNK_0c13e9a9;
              FUN_0c0b6ac8(*(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 0x68),
                           (uint)(*(int *)(*(int *)(unaff_r7 + 0x44) + 8) << 0x15) >> 0x1f);
              iVar20 = *(int *)(unaff_r7 + 0x44);
              *(undefined4 *)(iVar20 + 0x68) = *(undefined4 *)(unaff_r7 + 0x34);
              *(uint *)(*(int *)(unaff_r7 + 0x44) + 8) = *(uint *)(iVar20 + 8) & 0xfffffbff;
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
  } while( true );
LAB_0c0c318e:
  iVar20 = -5;
code_r0x0c0c3192:
  in_r3 = *(byte **)(unaff_r7 + 0xbc);
  bVar13 = *in_r3;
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
    *in_r3 = 0xd;
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fa3;
    in_r3[4] = 0;
    in_r3[5] = 0;
    in_r3[6] = 0;
    in_r3[7] = 0;
    goto LAB_0c0c3152;
  case 7:
    puVar24 = *(undefined1 **)(in_r3 + 0x14);
    pbVar16 = *(byte **)(unaff_r7 + 0xa0);
    puVar27 = *(undefined1 **)(puVar24 + 0x30);
    puVar4 = *(undefined1 **)(puVar24 + 0x34);
    if (puVar27 <= puVar4) {
      iVar17 = *(int *)(puVar24 + 0x2c);
    }
    else {
      iVar17 = (int)puVar27 - (int)puVar4;
    }
    *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
    if (puVar27 <= puVar4) {
      puVar27 = (undefined1 *)(iVar17 - (int)puVar4);
    }
    else {
      puVar27 = (undefined1 *)(iVar17 + -1);
    }
    uVar14 = *(uint *)(puVar24 + 0x1c);
    uVar9 = *(uint *)(puVar24 + 0x20);
code_r0x0c0c33dc:
    switch(*puVar24) {
    case 0:
      for (; uVar14 < 3; uVar14 = uVar14 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
        iVar20 = 0;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        uVar9 = uVar9 | (uint)*pbVar16 << (uVar14 & 0xff);
        pbVar16 = pbVar16 + 1;
      }
      uVar18 = (uVar9 << 0x1d) >> 0x1e;
      *(uint *)(puVar24 + 0x18) = uVar9 & 1;
      if (uVar18 != 2) {
        if (uVar18 != 3) {
          if (uVar18 == 1) {
            puVar28 = (undefined1 *)
                      (**(code **)(unaff_r7 + 0xc0))(*(undefined4 *)(unaff_r7 + 200),1,0x1c);
            if (puVar28 != (undefined1 *)0x0) {
              *puVar28 = 0;
              *(undefined2 *)(puVar28 + 0x10) = 0x509;
              *(undefined4 *)(puVar28 + 0x14) = 0x2c6375fc;
              *(undefined4 *)(puVar28 + 0x18) = 0x2c6374fc;
            }
            *(undefined1 **)(puVar24 + 4) = puVar28;
            if (puVar28 == (undefined1 *)0x0) goto code_r0x0c0c346e;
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
        *puVar24 = 9;
        uVar14 = uVar14 - 3;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c62623b;
        *(uint *)(puVar24 + 0x20) = uVar9 >> 3;
        goto code_r0x0c0c34be;
      }
      uVar12 = 3;
      uVar9 = uVar9 >> 3;
      uVar14 = uVar14 - 3;
code_r0x0c0c3444:
      *puVar24 = uVar12;
      goto code_r0x0c0c33dc;
    case 1:
      for (; uVar14 < 0x20; uVar14 = uVar14 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
        iVar20 = 0;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        uVar9 = uVar9 | (uint)*pbVar16 << (uVar14 & 0xff);
        pbVar16 = pbVar16 + 1;
      }
      uVar18 = ~uVar9 >> 0x10;
      if ((uVar9 & 0xffff) == ~uVar9 >> 0x10) {
        *(uint *)(puVar24 + 4) = uVar18;
        if (uVar18 == 0) {
          uVar12 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
          if (*(int *)(puVar24 + 0x18) == 0) {
            uVar12 = 0;
          }
        }
        else {
          uVar12 = 2;
        }
        uVar14 = 0;
        *puVar24 = uVar12;
        uVar9 = uVar14;
        goto code_r0x0c0c33dc;
      }
      *puVar24 = 9;
      uVar23 = 0x2c62624e;
      break;
    case 2:
      if (*(int *)(unaff_r7 + 0x48) == 0) {
        *(uint *)(puVar24 + 0x1c) = uVar14;
        *(uint *)(puVar24 + 0x20) = uVar9;
        uVar23 = 0;
        iVar17 = iVar20;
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
        iVar17 = FUN_0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar20);
        puVar4 = *(undefined1 **)(puVar24 + 0x30);
        puVar28 = *(undefined1 **)(puVar24 + 0x34);
        if (puVar28 < puVar4) {
          puVar27 = puVar4 + (-1 - (int)puVar28);
        }
        else {
          puVar27 = *(undefined1 **)(puVar24 + 0x2c) + -(int)puVar28;
        }
        if ((puVar28 == *(undefined1 **)(puVar24 + 0x2c)) &&
           (puVar10 = *(undefined1 **)(puVar24 + 0x28), puVar4 != puVar10)) {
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
          *(uint *)(puVar24 + 0x1c) = uVar14;
          *(uint *)(puVar24 + 0x20) = uVar9;
          *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
          iVar20 = *(int *)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar16;
          *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
          *(undefined1 **)(puVar24 + 0x34) = puVar28;
          goto code_r0x0c0c35f8;
        }
      }
code_r0x0c0c361a:
      puVar10 = *(undefined1 **)(puVar24 + 4);
      if (*(undefined1 **)(unaff_r7 + 0x48) <= *(undefined1 **)(puVar24 + 4)) {
        puVar10 = *(undefined1 **)(unaff_r7 + 0x48);
      }
      if (puVar27 <= puVar10) {
        puVar10 = puVar27;
      }
      func_0x0c4349f0(puVar28,pbVar16,puVar10);
      pbVar16 = pbVar16 + (int)puVar10;
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) - (int)puVar10;
      iVar20 = *(int *)(puVar24 + 4);
      puVar4 = puVar28 + (int)puVar10;
      puVar27 = puVar27 + -(int)puVar10;
      *(int *)(puVar24 + 4) = iVar20 - (int)puVar10;
      if (iVar20 - (int)puVar10 == 0) {
        uVar12 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
        if (*(int *)(puVar24 + 0x18) == 0) {
          uVar12 = 0;
        }
        *puVar24 = uVar12;
      }
      goto code_r0x0c0c365c;
    case 3:
      for (; uVar14 < 0xe; uVar14 = uVar14 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
        iVar20 = 0;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        uVar9 = uVar9 | (uint)*pbVar16 << (uVar14 & 0xff);
        pbVar16 = pbVar16 + 1;
      }
      *(uint *)(puVar24 + 4) = uVar9 & 0x3fff;
      if (((uVar9 & 0x1f) < 0x1e) && (uVar18 = ((uVar9 & 0x3fff) << 0x16) >> 0x1b, uVar18 < 0x1e)) {
        iVar17 = (**(code **)(unaff_r7 + 0xc0))
                           (*(undefined4 *)(unaff_r7 + 200),(uVar9 & 0x1f) + 0x102 + uVar18,4);
        *(int *)(puVar24 + 0xc) = iVar17;
        if (iVar17 != 0) {
          *(undefined4 *)(puVar24 + 8) = 0;
          uVar9 = uVar9 >> 0xe;
          uVar14 = uVar14 - 0xe;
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
      while (uVar18 = *(uint *)(puVar24 + 8), uVar18 < (*(uint *)(puVar24 + 4) >> 10) + 4) {
        for (; uVar14 < 3; uVar14 = uVar14 + 8) {
          if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
          iVar20 = 0;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
          uVar9 = uVar9 | (uint)*pbVar16 << (uVar14 & 0xff);
          pbVar16 = pbVar16 + 1;
        }
        iVar17 = *(int *)(uVar18 * 4 + 0x2c6372c8);
        *(uint *)(puVar24 + 8) = uVar18 + 1;
        *(uint *)(*(int *)(puVar24 + 0xc) + iVar17 * 4) = uVar9 & 7;
        uVar9 = uVar9 >> 3;
        uVar14 = uVar14 - 3;
      }
      while( true ) {
        uVar18 = *(uint *)(puVar24 + 8);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(puVar24 + 0xc);
        if (0x12 < uVar18) break;
        *(uint *)(puVar24 + 8) = uVar18 + 1;
        *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + *(int *)(uVar18 * 4 + 0x2c6372c8) * 4) = 0;
      }
      *(undefined4 *)(puVar24 + 0x10) = 7;
      *(undefined1 **)(unaff_r7 + 0x10) = puVar24 + 0x14;
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(puVar24 + 0x24);
      *(undefined4 *)(unaff_r7 + 0x70) = 0;
      uVar23 = *(undefined4 *)(unaff_r7 + 200);
      unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar23);
      iVar17 = (**(code **)(unaff_r7 + 0xc0))(uVar23,0x13,4);
      *(int *)(unaff_r7 + 0x28) = iVar17;
      if (iVar17 == 0) goto code_r0x0c0c3762;
      iVar17 = FUN_0c0cc8bc(*(undefined4 *)(unaff_r7 + 0x14),0x13);
      if (iVar17 == -3) {
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fb3;
      }
      else if ((iVar17 == -5) || (*(int *)(puVar24 + 0x10) == 0)) {
        iVar17 = -3;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fdb;
      }
      uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
      *(code **)(unaff_r7 + 0x28) = *(code **)(unaff_r7 + 0xc4);
      (**(code **)(unaff_r7 + 0xc4))(uVar23,uVar3);
      pcVar21 = *(code **)(unaff_r7 + 0x28);
      if (iVar17 == 0) {
        *(undefined4 *)(puVar24 + 8) = 0;
        *puVar24 = 5;
        goto code_r0x0c0c380e;
      }
      if (iVar17 != -3) goto code_r0x0c0c3766;
      uVar3 = *(undefined4 *)(puVar24 + 0xc);
code_r0x0c0c37ea:
      (*pcVar21)(uVar23,uVar3);
      *puVar24 = 9;
      goto code_r0x0c0c3766;
    case 5:
code_r0x0c0c380e:
      while( true ) {
        uVar18 = *(uint *)(puVar24 + 8);
        uVar26 = *(uint *)(puVar24 + 4) & 0x1f;
        *(uint *)(unaff_r7 + 0x10) = (*(uint *)(puVar24 + 4) << 0x16) >> 0x1b;
        uVar29 = uVar26 + 0x102 + *(int *)(unaff_r7 + 0x10);
        if (uVar29 <= uVar18) break;
        uVar26 = *(uint *)(puVar24 + 0x10);
        for (; uVar14 < uVar26; uVar14 = uVar14 + 8) {
          if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
          iVar20 = 0;
          uVar9 = uVar9 | (uint)*pbVar16 << (uVar14 & 0xff);
          pbVar16 = pbVar16 + 1;
        }
        iVar17 = *(int *)(puVar24 + 0x14) + (uVar9 & *(uint *)(uVar26 * 4 + 0x2c63860c)) * 8;
        uVar26 = *(uint *)(iVar17 + 4);
        uVar5 = (uint)*(byte *)(iVar17 + 1);
        if (uVar26 < 0x10) {
          uVar9 = uVar9 >> uVar5;
          uVar14 = uVar14 - uVar5;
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
          for (; uVar14 < *(uint *)(unaff_r7 + 0x28); uVar14 = uVar14 + 8) {
            if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
            bVar13 = *pbVar16;
            iVar20 = 0;
            *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
            uVar9 = uVar9 | (uint)bVar13 << (uVar14 & 0xff);
            pbVar16 = pbVar16 + 1;
          }
          uVar14 = uVar14 - *(uint *)(unaff_r7 + 0x28);
          uVar5 = uVar9 >> uVar5;
          uVar9 = uVar5 >> (uVar6 & 0xff);
          uVar5 = (uVar5 & *(uint *)(uVar6 * 4 + 0x2c63860c)) + *(int *)(unaff_r7 + 0x14) + uVar18;
          if (uVar29 < uVar5) {
code_r0x0c0c3980:
            (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200));
            *puVar24 = 9;
            uVar23 = 0x2c6262a8;
            goto code_r0x0c0c351e;
          }
          if (uVar26 == 0x10) {
            if (uVar18 == 0) goto code_r0x0c0c3980;
            uVar23 = *(undefined4 *)(*(int *)(puVar24 + 0xc) + (uVar18 + 0x3fffffff) * 4);
          }
          else {
            uVar23 = 0;
          }
          do {
            *(undefined4 *)(*(int *)(puVar24 + 0xc) + uVar18 * 4) = uVar23;
            uVar18 = uVar18 + 1;
          } while (uVar5 != uVar18);
          *(uint *)(puVar24 + 8) = uVar5;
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
      iVar17 = (**(code **)(unaff_r7 + 4))(uVar23,0x120,4);
      *(int *)(unaff_r7 + 0x28) = iVar17;
      if (iVar17 == 0) {
code_r0x0c0c3762:
        iVar17 = -4;
code_r0x0c0c3766:
        *(uint *)(puVar24 + 0x1c) = uVar14;
        *(uint *)(puVar24 + 0x20) = uVar9;
        *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
        iVar20 = *(int *)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = pbVar16;
        *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
        *(undefined1 **)(puVar24 + 0x34) = puVar4;
      }
      else {
        iVar17 = FUN_0c0cc8bc(*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x14),0x101
                              ,0x2c637404);
        if (iVar17 == 0) {
          if (*(int *)(unaff_r7 + 0x60) == 0) {
code_r0x0c0c3a26:
            uVar3 = 0x2c637022;
code_r0x0c0c3a28:
            iVar17 = -3;
            *(undefined4 *)(unaff_r7 + 0xb8) = uVar3;
            goto code_r0x0c0c3a02;
          }
          iVar17 = FUN_0c0cc8bc(*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x14) * 4,
                                *(int *)(unaff_r7 + 0x10) + 1,0,0x2c63738c);
          if (iVar17 != 0) {
            if (iVar17 == -3) {
              uVar3 = 0x2c637041;
              goto code_r0x0c0c39fe;
            }
            if (iVar17 != -5) {
              if (iVar17 == -4) goto code_r0x0c0c3a02;
              goto code_r0x0c0c38f2;
            }
            uVar3 = 0x2c63705e;
            goto code_r0x0c0c3a28;
          }
          if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x14) != 0x101)) {
code_r0x0c0c38f2:
            uVar3 = 0x2c637077;
            goto code_r0x0c0c3a28;
          }
          (**(code **)(unaff_r7 + 0xc4))(uVar23,*(undefined4 *)(unaff_r7 + 0x28));
        }
        else {
          if (iVar17 == -3) {
            uVar3 = 0x2c636fff;
code_r0x0c0c39fe:
            *(undefined4 *)(unaff_r7 + 0xb8) = uVar3;
          }
          else if (iVar17 != -4) goto code_r0x0c0c3a26;
code_r0x0c0c3a02:
          (**(code **)(unaff_r7 + 0xc4))(uVar23,*(undefined4 *)(unaff_r7 + 0x28));
          if (iVar17 != 0) {
            if (iVar17 == -3) {
              uVar3 = *(undefined4 *)(puVar24 + 0xc);
              pcVar21 = *(code **)(unaff_r7 + 0xc4);
              goto code_r0x0c0c37ea;
            }
            goto code_r0x0c0c3766;
          }
        }
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x60);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 100);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x68);
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x6c);
        puVar27 = (undefined1 *)(**(code **)(unaff_r7 + 4))(uVar23,1,0x1c);
        if (puVar27 != (undefined1 *)0x0) {
          uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
          *puVar27 = (char)iVar17;
          puVar27[0x10] = (char)uVar3;
          puVar27[0x11] = (char)*(undefined4 *)(unaff_r7 + 0x14);
          *(undefined4 *)(puVar27 + 0x14) = *(undefined4 *)(unaff_r7 + 0x10);
          *(undefined4 *)(puVar27 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
          *(undefined1 **)(puVar24 + 4) = puVar27;
          (**(code **)(unaff_r7 + 0xc4))(uVar23,*(undefined4 *)(puVar24 + 0xc));
          *puVar24 = 6;
code_r0x0c0c3a9c:
          *(uint *)(puVar24 + 0x1c) = uVar14;
          *(uint *)(puVar24 + 0x20) = uVar9;
          *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
          iVar17 = *(int *)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar16;
          *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
          puVar27 = *(undefined1 **)(puVar24 + 0x30);
          puVar28 = *(undefined1 **)(puVar24 + 4);
          if (puVar27 <= puVar4) {
            iVar17 = *(int *)(puVar24 + 0x2c);
          }
          else {
            iVar17 = (int)puVar27 - (int)puVar4;
          }
          *(undefined1 **)(puVar24 + 0x34) = puVar4;
          if (puVar27 <= puVar4) {
            puVar27 = (undefined1 *)(iVar17 - (int)puVar4);
          }
          else {
            puVar27 = (undefined1 *)(iVar17 + -1);
          }
          do {
            switch(*puVar28) {
            case 0:
              *(uint *)(puVar28 + 0xc) = (uint)(byte)puVar28[0x10];
              *(undefined4 *)(puVar28 + 8) = *(undefined4 *)(puVar28 + 0x14);
              *puVar28 = 1;
            case 1:
              uVar18 = *(uint *)(puVar28 + 0xc);
              for (; uVar14 < uVar18; uVar14 = uVar14 + 8) {
                if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                iVar20 = 0;
                uVar9 = uVar9 | (uint)*pbVar16 << (uVar14 & 0xff);
                pbVar16 = pbVar16 + 1;
              }
              uVar18 = uVar9 & *(uint *)(uVar18 * 4 + 0x2c63860c);
              iVar17 = *(int *)(puVar28 + 8) + uVar18 * 8;
              uVar18 = (uint)*(byte *)(*(int *)(puVar28 + 8) + uVar18 * 8);
              uVar9 = uVar9 >> (uint)*(byte *)(iVar17 + 1);
              uVar14 = uVar14 - *(byte *)(iVar17 + 1);
              if (uVar18 == 0) {
                *(undefined4 *)(puVar28 + 8) = *(undefined4 *)(iVar17 + 4);
                iVar17 = 6;
              }
              else if ((int)(uVar18 << 0x1b) < 0) {
                *(uint *)(puVar28 + 8) = uVar18 & 0xf;
                *(undefined4 *)(puVar28 + 4) = *(undefined4 *)(iVar17 + 4);
                iVar17 = 2;
              }
              else {
                if (-1 < (int)(uVar18 << 0x19)) {
                  *(uint *)(puVar28 + 0xc) = uVar18;
                  iVar17 = iVar17 + *(int *)(iVar17 + 4) * 8;
code_r0x0c0c3b72:
                  *(int *)(puVar28 + 8) = iVar17;
                  break;
                }
                if (-1 < (int)(uVar18 << 0x1a)) {
                  *puVar28 = 9;
                  uVar23 = 0x2c62634d;
code_r0x0c0c3b84:
                  *(undefined4 *)(unaff_r7 + 0xb8) = uVar23;
code_r0x0c0c3b88:
                  *(uint *)(puVar24 + 0x1c) = uVar14;
                  *(uint *)(puVar24 + 0x20) = uVar9;
                  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                  iVar20 = *(int *)(unaff_r7 + 0xa0);
                  *(byte **)(unaff_r7 + 0xa0) = pbVar16;
                  *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
                  iVar20 = -3;
                  *(undefined1 **)(puVar24 + 0x34) = puVar4;
                  goto code_r0x0c0c3d88;
                }
                iVar17 = 7;
              }
code_r0x0c0c3b32:
              *puVar28 = (char)iVar17;
              break;
            case 2:
              uVar18 = *(uint *)(puVar28 + 8);
              for (; uVar14 < uVar18; uVar14 = uVar14 + 8) {
                if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                iVar20 = 0;
                uVar9 = uVar9 | (uint)*pbVar16 << (uVar14 & 0xff);
                pbVar16 = pbVar16 + 1;
              }
              uVar14 = uVar14 - uVar18;
              uVar26 = uVar9 & *(uint *)(uVar18 * 4 + 0x2c63860c);
              uVar9 = uVar9 >> (uVar18 & 0xff);
              *(uint *)(puVar28 + 0xc) = (uint)(byte)puVar28[0x11];
              *(undefined4 *)(puVar28 + 8) = *(undefined4 *)(puVar28 + 0x18);
              *(uint *)(puVar28 + 4) = *(int *)(puVar28 + 4) + uVar26;
              *puVar28 = 3;
            case 3:
              uVar18 = *(uint *)(puVar28 + 0xc);
              for (; uVar14 < uVar18; uVar14 = uVar14 + 8) {
                if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                iVar20 = 0;
                uVar9 = uVar9 | (uint)*pbVar16 << (uVar14 & 0xff);
                pbVar16 = pbVar16 + 1;
              }
              uVar18 = uVar9 & *(uint *)(uVar18 * 4 + 0x2c63860c);
              iVar17 = *(int *)(puVar28 + 8) + uVar18 * 8;
              uVar18 = (uint)*(byte *)(*(int *)(puVar28 + 8) + uVar18 * 8);
              uVar9 = uVar9 >> (uint)*(byte *)(iVar17 + 1);
              uVar14 = uVar14 - *(byte *)(iVar17 + 1);
              if (-1 < (int)(uVar18 << 0x1b)) {
                if (-1 < (int)(uVar18 << 0x19)) {
                  *(uint *)(puVar28 + 0xc) = uVar18;
                  iVar17 = iVar17 + *(int *)(iVar17 + 4) * 8;
                  goto code_r0x0c0c3b72;
                }
                *puVar28 = 9;
                uVar23 = 0x2c626337;
                goto code_r0x0c0c3b84;
              }
              *(uint *)(puVar28 + 8) = uVar18 & 0xf;
              *(undefined4 *)(puVar28 + 0xc) = *(undefined4 *)(iVar17 + 4);
              iVar17 = 4;
              goto code_r0x0c0c3b32;
            case 4:
              uVar18 = *(uint *)(puVar28 + 8);
              for (; uVar14 < uVar18; uVar14 = uVar14 + 8) {
                if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                iVar20 = 0;
                uVar9 = uVar9 | (uint)*pbVar16 << (uVar14 & 0xff);
                pbVar16 = pbVar16 + 1;
              }
              uVar14 = uVar14 - uVar18;
              uVar26 = uVar9 & *(uint *)(_lv_gpu_decoder_info + uVar18 * 4);
              uVar9 = uVar9 >> (uVar18 & 0xff);
              *puVar28 = 5;
              *(uint *)(puVar28 + 0xc) = *(int *)(puVar28 + 0xc) + uVar26;
            case 5:
              uVar18 = *(uint *)(puVar24 + 0x28);
              *(int *)(unaff_r7 + 0x28) = (int)puVar4 - *(int *)(puVar28 + 0xc);
              while (puVar10 = puVar4, *(uint *)(unaff_r7 + 0x28) < uVar18) {
                *(uint *)(unaff_r7 + 0x28) =
                     *(int *)(unaff_r7 + 0x28) + (*(int *)(puVar24 + 0x2c) - uVar18);
              }
              while (iVar17 = *(int *)(puVar28 + 4), puVar4 = puVar10, iVar17 != 0) {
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
                      if (puVar27 != (undefined1 *)0x0) goto code_r0x0c0c3da8;
                    }
                  }
                  *(undefined1 **)(puVar24 + 0x34) = puVar10;
                  iVar20 = FUN_0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar20);
                  puVar10 = *(undefined1 **)(puVar24 + 0x30);
                  puVar4 = *(undefined1 **)(puVar24 + 0x34);
                  if (puVar4 < puVar10) {
                    puVar27 = puVar10 + (-1 - (int)puVar4);
                  }
                  else {
                    puVar27 = *(undefined1 **)(puVar24 + 0x2c) + -(int)puVar4;
                  }
                  if ((puVar4 == *(undefined1 **)(puVar24 + 0x2c)) &&
                     (puVar22 = *(undefined1 **)(puVar24 + 0x28), puVar10 != puVar22)) {
                    if (puVar22 < puVar10) {
                      puVar27 = puVar10 + (-1 - (int)puVar22);
                      puVar4 = puVar22;
                    }
                    else {
                      puVar27 = puVar4 + -(int)puVar22;
                      puVar4 = puVar22;
                    }
                  }
                  if (puVar27 == (undefined1 *)0x0) goto code_r0x0c0c3d22;
                }
code_r0x0c0c3da8:
                iVar20 = 0;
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
              if (puVar27 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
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
                  if (puVar27 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
                }
              }
              *(undefined1 **)(puVar24 + 0x34) = puVar10;
              iVar20 = FUN_0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar20);
              puVar10 = *(undefined1 **)(puVar24 + 0x30);
              puVar4 = *(undefined1 **)(puVar24 + 0x34);
              if (puVar4 < puVar10) {
                puVar27 = puVar10 + (-1 - (int)puVar4);
              }
              else {
                puVar27 = *(undefined1 **)(puVar24 + 0x2c) + -(int)puVar4;
              }
              if ((puVar4 == *(undefined1 **)(puVar24 + 0x2c)) &&
                 (puVar22 = *(undefined1 **)(puVar24 + 0x28), puVar10 != puVar22)) {
                if (puVar22 < puVar10) {
                  puVar27 = puVar10 + (-1 - (int)puVar22);
                  puVar4 = puVar22;
                }
                else {
                  puVar27 = puVar4 + -(int)puVar22;
                  puVar4 = puVar22;
                }
              }
              if (puVar27 == (undefined1 *)0x0) {
code_r0x0c0c3d22:
                *(uint *)(puVar24 + 0x1c) = uVar14;
                *(uint *)(puVar24 + 0x20) = uVar9;
                *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                iVar17 = *(int *)(unaff_r7 + 0xa0);
                *(byte **)(unaff_r7 + 0xa0) = pbVar16;
                *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
                *(undefined1 **)(puVar24 + 0x34) = puVar4;
                goto code_r0x0c0c3d88;
              }
code_r0x0c0c3e38:
              iVar20 = 0;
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
              *(uint *)(puVar24 + 0x1c) = uVar14;
              *(uint *)(puVar24 + 0x20) = uVar9;
              *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
              iVar20 = *(int *)(unaff_r7 + 0xa0);
              *(byte **)(unaff_r7 + 0xa0) = pbVar16;
              *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
              iVar20 = -2;
              *(undefined1 **)(puVar24 + 0x34) = puVar4;
              goto code_r0x0c0c3d88;
            }
          } while( true );
        }
code_r0x0c0c346e:
        *(uint *)(puVar24 + 0x1c) = uVar14;
        *(uint *)(puVar24 + 0x20) = uVar9;
        *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
        iVar20 = *(int *)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = pbVar16;
        *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
        iVar17 = -4;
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
      *(uint *)(puVar24 + 0x1c) = uVar14;
      *(uint *)(puVar24 + 0x20) = uVar9;
      *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
      iVar20 = *(int *)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar16;
      *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
      iVar17 = -2;
      *(undefined1 **)(puVar24 + 0x34) = puVar4;
      goto code_r0x0c0c35f8;
    }
code_r0x0c0c351e:
    *(undefined4 *)(unaff_r7 + 0xb8) = uVar23;
code_r0x0c0c3522:
    *(uint *)(puVar24 + 0x20) = uVar9;
code_r0x0c0c34be:
    uVar23 = *(undefined4 *)(unaff_r7 + 0x48);
    *(uint *)(puVar24 + 0x1c) = uVar14;
    *(undefined4 *)(unaff_r7 + 0xa4) = uVar23;
    iVar20 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar16;
    *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
    iVar17 = -3;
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
    iVar20 = -3;
    goto FUN_0c0c31c4;
  default:
    goto LAB_0c0c3152;
  }
code_r0x0c0c3e54:
  if (7 < uVar14) {
    uVar14 = uVar14 - 8;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
    pbVar16 = pbVar16 + -1;
  }
  *(undefined1 **)(puVar24 + 0x34) = puVar4;
  iVar20 = FUN_0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar20);
  puVar4 = *(undefined1 **)(puVar24 + 0x34);
  if (puVar4 == *(undefined1 **)(puVar24 + 0x30)) {
    *puVar28 = 8;
code_r0x0c0c3ea4:
    *(uint *)(puVar24 + 0x1c) = uVar14;
    *(uint *)(puVar24 + 0x20) = uVar9;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar20 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar16;
    *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
    iVar20 = 1;
    *(undefined1 **)(puVar24 + 0x34) = puVar4;
  }
  else {
    *(uint *)(puVar24 + 0x1c) = uVar14;
    *(uint *)(puVar24 + 0x20) = uVar9;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar17 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar16;
    *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
  }
code_r0x0c0c3d88:
  iVar17 = FUN_0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar20);
  if (iVar17 != 1) goto code_r0x0c0c35f8;
  (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200),*(undefined4 *)(puVar24 + 4));
  puVar27 = *(undefined1 **)(puVar24 + 0x30);
  puVar4 = *(undefined1 **)(puVar24 + 0x34);
  pbVar16 = *(byte **)(unaff_r7 + 0xa0);
  uVar14 = *(uint *)(puVar24 + 0x1c);
  uVar9 = *(uint *)(puVar24 + 0x20);
  bVar31 = puVar27 <= puVar4;
  if (bVar31) {
    puVar27 = *(undefined1 **)(puVar24 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (bVar31) {
    iVar20 = -(int)puVar4;
  }
  else {
    iVar20 = -1 - (int)puVar4;
  }
  puVar27 = puVar27 + iVar20;
  if (*(int *)(puVar24 + 0x18) != 0) {
    iVar20 = 0;
    *puVar24 = 7;
    goto code_r0x0c0c3f32;
  }
  *puVar24 = 0;
code_r0x0c0c365c:
  iVar20 = 0;
  goto code_r0x0c0c33dc;
code_r0x0c0c3d62:
  *(uint *)(puVar24 + 0x1c) = uVar14;
  *(uint *)(puVar24 + 0x20) = uVar9;
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
  iVar17 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar16;
  *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
  *(undefined1 **)(puVar24 + 0x34) = puVar4;
  goto code_r0x0c0c3d88;
code_r0x0c0c3f32:
  *(undefined1 **)(puVar24 + 0x34) = puVar4;
  iVar17 = FUN_0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar20);
  puVar4 = *(undefined1 **)(puVar24 + 0x34);
  if (puVar4 == *(undefined1 **)(puVar24 + 0x30)) {
    *puVar24 = 8;
code_r0x0c0c3f78:
    *(uint *)(puVar24 + 0x1c) = uVar14;
    *(uint *)(puVar24 + 0x20) = uVar9;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar20 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar16;
    *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
    iVar17 = 1;
    *(undefined1 **)(puVar24 + 0x34) = puVar4;
  }
  else {
    *(uint *)(puVar24 + 0x1c) = uVar14;
    *(uint *)(puVar24 + 0x20) = uVar9;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar20 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar16;
    *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
  }
code_r0x0c0c35f8:
  iVar20 = FUN_0c0ccbf8(puVar24,unaff_r7 + 0xa0,iVar17);
  if (iVar20 != -3) {
    if (iVar20 == 0) {
      iVar20 = -5;
      goto FUN_0c0c31c4;
    }
    if (iVar20 != 1) goto FUN_0c0c31c4;
    FUN_0c0cccbc(*(undefined4 *)(*(int *)(unaff_r7 + 0xbc) + 0x14),unaff_r7 + 0xa0,
                 *(int *)(unaff_r7 + 0xbc) + 4);
    in_r3 = *(byte **)(unaff_r7 + 0xbc);
    if (*(int *)(in_r3 + 0xc) != 0) {
      bVar13 = 0xc;
      goto code_r0x0c0c32a0;
    }
    iVar20 = -5;
    *in_r3 = 8;
code_r0x0c0c4000:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    iVar20 = -5;
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    pbVar16 = *(byte **)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
    puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
    *(uint *)(puVar4 + 8) = (uint)*pbVar16 << 0x18;
    *puVar4 = 9;
code_r0x0c0c4036:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar16 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
    puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
    iVar20 = -5;
    *(uint *)(puVar4 + 8) = *(int *)(puVar4 + 8) + (uint)*pbVar16 * 0x10000;
    *puVar4 = 10;
FUN_0c0c4070:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar16 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
    puVar4 = *(undefined1 **)(unaff_r7 + 0xbc);
    iVar20 = -5;
    *(uint *)(puVar4 + 8) = *(int *)(puVar4 + 8) + (uint)*pbVar16 * 0x100;
    *puVar4 = 0xb;
code_r0x0c0c40aa:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar16 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
    in_r3 = *(byte **)(unaff_r7 + 0xbc);
    iVar20 = (uint)*pbVar16 + *(int *)(in_r3 + 8);
    *(int *)(in_r3 + 8) = iVar20;
    if (iVar20 != *(int *)(in_r3 + 4)) {
      *in_r3 = 0xd;
      uVar23 = 0x2c626369;
      goto LAB_0c0c323a;
    }
    *in_r3 = 0xc;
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
  *(uint *)(puVar24 + 0x1c) = uVar14;
  *(uint *)(puVar24 + 0x20) = uVar9;
  uVar23 = *(undefined4 *)(unaff_r7 + 0x48);
  iVar17 = iVar20;
code_r0x0c0c354a:
  *(undefined4 *)(unaff_r7 + 0xa4) = uVar23;
  iVar20 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar16;
  *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar20);
  *(undefined1 **)(puVar24 + 0x34) = puVar4;
  goto code_r0x0c0c35f8;
LAB_0c0c3152:
  iVar20 = -2;
  goto FUN_0c0c31c4;
code_r0x0c0c3206:
  if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
  *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
  *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
  pbVar16 = *(byte **)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
  bVar13 = *pbVar16;
  *(uint *)(in_r3 + 4) = (uint)bVar13;
  if ((bVar13 & 0xf) == 8) {
    if (*(uint *)(in_r3 + 0x10) < (bVar13 >> 4) + 8) {
      *in_r3 = 0xd;
      uVar23 = 0x2c6261fa;
    }
    else {
      iVar20 = -5;
      *in_r3 = 1;
code_r0x0c0c325e:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar16 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
      uVar9 = (uint)*pbVar16;
      if ((uVar9 + *(int *)(in_r3 + 4) * 0x100) * -0x42108421 < 0x8421085) {
        if ((int)(uVar9 << 0x1a) < 0) {
          iVar20 = -5;
          *in_r3 = 2;
code_r0x0c0c32ac:
          if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          iVar20 = -5;
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          pbVar16 = *(byte **)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
          *(uint *)(in_r3 + 8) = (uint)*pbVar16 << 0x18;
          *in_r3 = 3;
code_r0x0c0c32dc:
          if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          iVar20 = -5;
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          pbVar16 = *(byte **)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
          *(uint *)(in_r3 + 8) = *(int *)(in_r3 + 8) + (uint)*pbVar16 * 0x10000;
          *in_r3 = 4;
code_r0x0c0c3312:
          if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          iVar20 = -5;
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          pbVar16 = *(byte **)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
          *(uint *)(in_r3 + 8) = *(int *)(in_r3 + 8) + (uint)*pbVar16 * 0x100;
          *in_r3 = 5;
code_r0x0c0c3348:
          if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          goto code_r0x0c0c3358;
        }
        bVar13 = 7;
code_r0x0c0c32a0:
        *in_r3 = bVar13;
        goto LAB_0c0c318e;
      }
      *in_r3 = 0xd;
      uVar23 = 0x2c6261c8;
    }
  }
  else {
    *in_r3 = 0xd;
    uVar23 = 0x2c6261df;
  }
LAB_0c0c323a:
  *(undefined4 *)(unaff_r7 + 0xb8) = uVar23;
  in_r3[4] = 5;
  in_r3[5] = 0;
  in_r3[6] = 0;
  in_r3[7] = 0;
  goto LAB_0c0c318e;
LAB_0c0c4232:
  *(int *)(unaff_r7 + 0x74) = iVar20;
  if (iVar20 != 0) {
    return iVar20;
  }
  uVar9 = *(uint *)(unaff_r7 + 0x4c);
  uVar14 = (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f) & 0xffff;
  if ((int)uVar9 < 0) {
    uVar14 = uVar14 - 1;
  }
  if ((int)uVar14 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c)) {
LAB_0c0c425e:
    iVar17 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
    iVar20 = FUN_0c0b61a8(iVar17,*(undefined4 *)
                                  (*(int *)(*(int *)(unaff_r7 + 0x44) + 0x90) + uVar14 * 4));
    *(int *)(unaff_r7 + 0x74) = iVar20;
    if (iVar20 != 0) {
      return iVar20;
    }
    iVar20 = (**(code **)(*(int *)(unaff_r7 + 0x2c) + 0x58))
                       (*(undefined4 *)(unaff_r7 + 0x44),iVar17);
    *(int *)(unaff_r7 + 0x74) = iVar20;
    if (iVar20 != 0) {
      return iVar20;
    }
    uVar23 = *(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 100);
    iVar20 = *(int *)(unaff_r7 + 0x4c);
    if (iVar20 < 0) {
      iVar20 = -iVar20;
    }
    *(int *)(unaff_r7 + 0x38) = iVar20 >> 0x10;
    iVar20 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x66766172,iVar17,unaff_r7 + 0xa0);
    if ((((iVar20 == 0) && (0x13 < *(uint *)(unaff_r7 + 0xa0))) &&
        (iVar20 = FUN_0c0b631c(iVar17,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) &&
       (iVar19 = FUN_0c0b62d2(iVar17,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) {
      iVar30 = FUN_0c0b61cc(iVar17,2);
      *(int *)(unaff_r7 + 0x74) = iVar30;
      if ((iVar30 != 0) ||
         (uVar9 = FUN_0c0b62d2(iVar17,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))
      goto LAB_0c0c42b4;
      uVar3 = FUN_0c0b62d2(iVar17,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar3;
      if ((*(int *)(unaff_r7 + 0x74) != 0) ||
         ((uVar14 = FUN_0c0b62d2(iVar17,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0 ||
          (iVar30 = FUN_0c0b62d2(iVar17,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))))
      goto LAB_0c0c42b4;
      if ((((((iVar20 != 0x10000) || (*(int *)(unaff_r7 + 0x40) != 0x14)) || (uVar9 == 0)) ||
           ((0x3ffe < uVar9 || ((iVar30 != (uVar9 + 1) * 4 && (iVar30 != (uVar9 + 1) * 4 + 2))))))
          || (0x7eff < uVar14)) ||
         (*(uint *)(unaff_r7 + 0xa0) < iVar30 * uVar14 + uVar9 * 0x14 + iVar19)) goto LAB_0c0c42c0;
      *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) =
           *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) | 1;
    }
    else {
LAB_0c0c42b4:
      iVar30 = 0;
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
      iVar20 = uVar9 << 2;
      uVar3 = lv_chart_get_point_pos_by_id(uVar23,iVar20,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x48) = uVar3;
      if (*(int *)(unaff_r7 + 0x74) == 0) {
        uVar3 = lv_chart_get_point_pos_by_id(uVar23,iVar20,unaff_r7 + 0x74);
        if (*(int *)(unaff_r7 + 0x74) == 0) {
          iVar19 = *(int *)(iVar17 + 8) + iVar19;
          *(int *)(unaff_r7 + 0x3c) = iVar19;
          iVar19 = iVar19 + -8;
          for (uVar18 = 0; uVar18 < uVar9; uVar18 = uVar18 + 1) {
            *(int *)(unaff_r7 + 0x34) = iVar19;
            uVar7 = FUN_0c0b61da(iVar17,iVar19,*(int *)(unaff_r7 + 0x48) + uVar18 * 4,4);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar7;
            iVar19 = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x40);
          }
          iVar19 = uVar9 * *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c) + -0xc;
          for (uVar9 = 0; uVar9 < uVar14; uVar9 = uVar9 + 1) {
            uVar7 = FUN_0c0b61da(iVar17,iVar19,uVar3,iVar20);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar7;
            iVar8 = FUN_0c06674e(*(undefined4 *)(unaff_r7 + 0x48),uVar3,iVar20);
            if (iVar8 == 0) goto LAB_0c0c4482;
            iVar19 = iVar19 + iVar30;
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
    FUN_0c0b66ba(uVar23,*(undefined4 *)(unaff_r7 + 0x48));
    FUN_0c0b66ba(uVar23,uVar3);
    iVar20 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x676c7966,iVar17,0);
    if (((iVar20 != 0) &&
        (iVar20 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                            (*(undefined4 *)(unaff_r7 + 0x44),0x43464632,iVar17,0), iVar20 != 0)) &&
       (iVar20 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                           (*(undefined4 *)(unaff_r7 + 0x44),0x43464620,iVar17,0), iVar20 == 0)) {
      uVar14 = 0;
    }
    iVar20 = *(int *)(unaff_r7 + 0x4c);
    if ((int)uVar14 < *(int *)(unaff_r7 + 0x38)) {
      if (-1 < iVar20) goto LAB_0c0c44dc;
      uVar14 = 0;
    }
    iVar17 = *(int *)(unaff_r7 + 0x44);
    piVar11 = *(int **)(unaff_r7 + 0x44);
    *(uint *)(iVar17 + 0xc) = uVar14 << 0x10;
    iVar17 = *(int *)(iVar17 + 0x8c);
    piVar11[1] = iVar20;
    iVar20 = *(int *)(unaff_r7 + 0x74);
    if (*(int *)(unaff_r7 + 0x54) != 0) {
      iVar17 = *(int *)(unaff_r7 + 0x54);
    }
    *piVar11 = iVar17;
  }
  else {
    if ((int)uVar9 < 0) {
      uVar14 = 0;
      goto LAB_0c0c425e;
    }
LAB_0c0c44dc:
    iVar20 = 6;
  }
  return iVar20;
}


