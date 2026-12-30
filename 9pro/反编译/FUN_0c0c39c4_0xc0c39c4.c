// FUN_0c0c39c4 @ 0xc0c39c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0c39c4(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined1 uVar10;
  byte bVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  uint uVar14;
  int iVar15;
  byte *pbVar16;
  undefined1 *puVar17;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  code *pcVar22;
  undefined1 *puVar23;
  undefined1 *unaff_r4;
  uint *puVar24;
  uint uVar25;
  undefined1 *puVar26;
  uint uVar27;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  byte *unaff_r9;
  int unaff_r10;
  undefined1 *unaff_r11;
  int iVar28;
  uint uVar29;
  bool bVar30;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  
code_r0x0c0c39c4:
  if (param_4 == param_3) {
    *(uint *)(unaff_r4 + 8) = param_4;
LAB_0c0c380e:
    do {
      param_3 = *(uint *)(unaff_r4 + 8);
      uVar19 = *(uint *)(unaff_r4 + 4) & 0x1f;
      *(uint *)(unaff_r7 + 0x10) = (*(uint *)(unaff_r4 + 4) << 0x16) >> 0x1b;
      uVar29 = uVar19 + 0x102 + *(int *)(unaff_r7 + 0x10);
      if (uVar29 <= param_3) {
        *(uint *)(unaff_r7 + 0x14) = uVar19 + 0x101;
        *(undefined4 *)(unaff_r4 + 0x14) = 0;
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r4 + 0xc);
        *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r4 + 0x24);
        *(undefined4 *)(unaff_r7 + 0x70) = 0;
        *(undefined4 *)(unaff_r7 + 0x60) = 9;
        *(undefined4 *)(unaff_r7 + 100) = 6;
        *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0xc0);
        uVar20 = *(undefined4 *)(unaff_r7 + 200);
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar20);
        iVar5 = (**(code **)(unaff_r7 + 4))(uVar20,0x120,4);
        *(int *)(unaff_r7 + 0x28) = iVar5;
        if (iVar5 == 0) goto LAB_0c0c3762;
        iVar5 = FUN_0c0cc8bc(*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x14),0x101,
                             0x2c637404);
        if (iVar5 == 0) {
          if (*(int *)(unaff_r7 + 0x60) == 0) {
LAB_0c0c3a26:
            uVar21 = 0x2c637022;
          }
          else {
            iVar5 = FUN_0c0cc8bc(*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x14) * 4,
                                 *(int *)(unaff_r7 + 0x10) + 1,0,0x2c63738c);
            if (iVar5 == 0) {
              if ((*(int *)(unaff_r7 + 100) != 0) || (*(int *)(unaff_r7 + 0x14) == 0x101)) {
                (**(code **)(unaff_r7 + 0xc4))(uVar20,*(undefined4 *)(unaff_r7 + 0x28));
                goto LAB_0c0c3a56;
              }
            }
            else {
              if (iVar5 == -3) {
                uVar21 = 0x2c637041;
                goto LAB_0c0c39fe;
              }
              if (iVar5 == -5) {
                uVar21 = 0x2c63705e;
                goto LAB_0c0c3a28;
              }
              if (iVar5 == -4) goto LAB_0c0c3a02;
            }
            uVar21 = 0x2c637077;
          }
LAB_0c0c3a28:
          iVar5 = -3;
          *(undefined4 *)(unaff_r7 + 0xb8) = uVar21;
        }
        else if (iVar5 == -3) {
          uVar21 = 0x2c636fff;
LAB_0c0c39fe:
          *(undefined4 *)(unaff_r7 + 0xb8) = uVar21;
        }
        else if (iVar5 != -4) goto LAB_0c0c3a26;
LAB_0c0c3a02:
        (**(code **)(unaff_r7 + 0xc4))(uVar20,*(undefined4 *)(unaff_r7 + 0x28));
        if (iVar5 != 0) {
          if (iVar5 != -3) goto LAB_0c0c3766;
          uVar21 = *(undefined4 *)(unaff_r4 + 0xc);
          pcVar22 = *(code **)(unaff_r7 + 0xc4);
          goto LAB_0c0c37ea;
        }
LAB_0c0c3a56:
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x60);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 100);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x68);
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x6c);
        puVar17 = (undefined1 *)(**(code **)(unaff_r7 + 4))(uVar20,1,0x1c);
        if (puVar17 == (undefined1 *)0x0) goto LAB_0c0c346e;
        uVar21 = *(undefined4 *)(unaff_r7 + 0x28);
        *puVar17 = (char)iVar5;
        puVar17[0x10] = (char)uVar21;
        puVar17[0x11] = (char)*(undefined4 *)(unaff_r7 + 0x14);
        *(undefined4 *)(puVar17 + 0x14) = *(undefined4 *)(unaff_r7 + 0x10);
        *(undefined4 *)(puVar17 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
        *(undefined1 **)(unaff_r4 + 4) = puVar17;
        (**(code **)(unaff_r7 + 0xc4))(uVar20,*(undefined4 *)(unaff_r4 + 0xc));
        *unaff_r4 = 6;
        goto code_r0x0c0c3a9c;
      }
      uVar19 = *(uint *)(unaff_r4 + 0x10);
      for (; unaff_r6 < uVar19; unaff_r6 = unaff_r6 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        unaff_r10 = 0;
        unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
        unaff_r9 = unaff_r9 + 1;
      }
      iVar5 = *(int *)(unaff_r4 + 0x14) + (unaff_r8 & *(uint *)(uVar19 * 4 + 0x2c63860c)) * 8;
      uVar19 = *(uint *)(iVar5 + 4);
      uVar14 = (uint)*(byte *)(iVar5 + 1);
      if (0xf < uVar19) {
        if (uVar19 == 0x12) {
          uVar20 = 0xb;
          uVar25 = 7;
        }
        else {
          uVar20 = 3;
          uVar25 = uVar19 - 0xe;
        }
        *(undefined4 *)(unaff_r7 + 0x14) = uVar20;
        *(uint *)(unaff_r7 + 0x28) = uVar25 + uVar14;
        for (; unaff_r6 < *(uint *)(unaff_r7 + 0x28); unaff_r6 = unaff_r6 + 8) {
          if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
          bVar11 = *unaff_r9;
          unaff_r10 = 0;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
          unaff_r8 = unaff_r8 | (uint)bVar11 << (unaff_r6 & 0xff);
          unaff_r9 = unaff_r9 + 1;
        }
        unaff_r6 = unaff_r6 - *(uint *)(unaff_r7 + 0x28);
        uVar14 = unaff_r8 >> uVar14;
        unaff_r8 = uVar14 >> (uVar25 & 0xff);
        param_4 = (uVar14 & *(uint *)(uVar25 * 4 + 0x2c63860c)) + *(int *)(unaff_r7 + 0x14) +
                  param_3;
        if (param_4 <= uVar29) {
          if (uVar19 != 0x10) {
            param_1 = 0;
            break;
          }
          if (param_3 != 0) goto LAB_0c0c39b2;
        }
        (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200));
        *unaff_r4 = 9;
        uVar20 = 0x2c6262a8;
LAB_0c0c351e:
        *(undefined4 *)(unaff_r7 + 0xb8) = uVar20;
code_r0x0c0c3522:
        *(uint *)(unaff_r4 + 0x20) = unaff_r8;
LAB_0c0c34be:
        uVar20 = *(undefined4 *)(unaff_r7 + 0x48);
        *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
        *(undefined4 *)(unaff_r7 + 0xa4) = uVar20;
        iVar5 = *(int *)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
        *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar5);
        iVar5 = -3;
        *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
LAB_0c0c35f8:
        unaff_r10 = FUN_0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,iVar5);
        if (unaff_r10 != -3) {
          if (unaff_r10 == 0) {
            unaff_r10 = -5;
            goto FUN_0c0c31c4;
          }
          if (unaff_r10 != 1) goto FUN_0c0c31c4;
          FUN_0c0cccbc(*(undefined4 *)(*(int *)(unaff_r7 + 0xbc) + 0x14),unaff_r7 + 0xa0,
                       *(int *)(unaff_r7 + 0xbc) + 4);
          pbVar16 = *(byte **)(unaff_r7 + 0xbc);
          if (*(int *)(pbVar16 + 0xc) != 0) {
            bVar11 = 0xc;
            goto LAB_0c0c32a0;
          }
          unaff_r10 = -5;
          *pbVar16 = 8;
          goto code_r0x0c0c4000;
        }
        puVar17 = *(undefined1 **)(unaff_r7 + 0xbc);
        *puVar17 = 0xd;
        *(undefined4 *)(puVar17 + 4) = 0;
        do {
          pbVar16 = *(byte **)(unaff_r7 + 0xbc);
          bVar11 = *pbVar16;
          *(uint *)(unaff_r7 + 0x18) = (uint)bVar11;
          switch((uint)bVar11) {
          case 0:
            if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
            pbVar13 = *(byte **)(unaff_r7 + 0xa0);
            *(byte **)(unaff_r7 + 0xa0) = pbVar13 + 1;
            bVar11 = *pbVar13;
            *(uint *)(pbVar16 + 4) = (uint)bVar11;
            if ((bVar11 & 0xf) == 8) {
              if ((bVar11 >> 4) + 8 <= *(uint *)(pbVar16 + 0x10)) {
                unaff_r10 = -5;
                *pbVar16 = 1;
                goto code_r0x0c0c325e;
              }
              *pbVar16 = 0xd;
              uVar20 = 0x2c6261fa;
            }
            else {
              *pbVar16 = 0xd;
              uVar20 = 0x2c6261df;
            }
            goto LAB_0c0c323a;
          case 1:
code_r0x0c0c325e:
            if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
            pbVar13 = *(byte **)(unaff_r7 + 0xa0);
            *(byte **)(unaff_r7 + 0xa0) = pbVar13 + 1;
            uVar19 = (uint)*pbVar13;
            if (0x8421084 < (uVar19 + *(int *)(pbVar16 + 4) * 0x100) * -0x42108421) {
              *pbVar16 = 0xd;
              uVar20 = 0x2c6261c8;
              goto LAB_0c0c323a;
            }
            if ((int)(uVar19 << 0x1a) < 0) {
              unaff_r10 = -5;
              *pbVar16 = 2;
              goto code_r0x0c0c32ac;
            }
            bVar11 = 7;
LAB_0c0c32a0:
            *pbVar16 = bVar11;
            goto LAB_0c0c318e;
          case 2:
code_r0x0c0c32ac:
            if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
            unaff_r10 = -5;
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
            pbVar13 = *(byte **)(unaff_r7 + 0xa0);
            *(byte **)(unaff_r7 + 0xa0) = pbVar13 + 1;
            *(uint *)(pbVar16 + 8) = (uint)*pbVar13 << 0x18;
            *pbVar16 = 3;
          case 3:
            if (*(int *)(unaff_r7 + 0xa4) != 0) {
              *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
              unaff_r10 = -5;
              *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
              pbVar13 = *(byte **)(unaff_r7 + 0xa0);
              *(byte **)(unaff_r7 + 0xa0) = pbVar13 + 1;
              *(uint *)(pbVar16 + 8) = *(int *)(pbVar16 + 8) + (uint)*pbVar13 * 0x10000;
              *pbVar16 = 4;
code_r0x0c0c3312:
              if (*(int *)(unaff_r7 + 0xa4) != 0) {
                *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
                unaff_r10 = -5;
                *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
                pbVar13 = *(byte **)(unaff_r7 + 0xa0);
                *(byte **)(unaff_r7 + 0xa0) = pbVar13 + 1;
                *(uint *)(pbVar16 + 8) = *(int *)(pbVar16 + 8) + (uint)*pbVar13 * 0x100;
                *pbVar16 = 5;
code_r0x0c0c3348:
                if (*(int *)(unaff_r7 + 0xa4) != 0) {
                  *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
                  unaff_r10 = 2;
                  *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
                  pbVar13 = *(byte **)(unaff_r7 + 0xa0);
                  *(byte **)(unaff_r7 + 0xa0) = pbVar13 + 1;
                  iVar5 = (uint)*pbVar13 + *(int *)(pbVar16 + 8);
                  *(int *)(pbVar16 + 8) = iVar5;
                  *(int *)(unaff_r7 + 0xd0) = iVar5;
                  *pbVar16 = 6;
                }
              }
            }
FUN_0c0c31c4:
            FUN_0c0ccd06(unaff_r7 + 0xa0);
LAB_0c0c31cc:
            if (unaff_r10 == -4) {
              iVar5 = 0x40;
            }
            else if (unaff_r10 == -5) {
              iVar5 = 10;
            }
            else {
              iVar5 = (uint)(unaff_r10 == -3) << 3;
            }
LAB_0c0c31e8:
            *(int *)(unaff_r7 + 0x5c) = iVar5;
            if (iVar5 == 0) {
              if (*(int *)(*(int *)(unaff_r7 + 0x40) + 0xc) == *(int *)(unaff_r7 + 0x1c))
              goto LAB_0c0c305c;
              *(undefined4 *)(unaff_r7 + 0x5c) = 8;
            }
            FUN_0c0b6dca((int)unaff_d8);
LAB_0c0c2eda:
            do {
              uVar20 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
              FUN_0c0b66ba(uVar20,*(undefined4 *)(unaff_r7 + 0x24));
              FUN_0c0b66ba(uVar20,*(undefined4 *)(unaff_r7 + 0x30));
              if (*(int *)(unaff_r7 + 0x5c) != 0) {
                FUN_0c0b66ba(uVar20,*(undefined4 *)(unaff_r7 + 0x3c));
                FUN_0c0b619a(*(undefined4 *)(unaff_r7 + 0x34));
                FUN_0c0b66ba(uVar20,*(undefined4 *)(unaff_r7 + 0x34));
              }
              iVar5 = *(int *)(unaff_r7 + 0x5c);
              do {
                while( true ) {
                  *(int *)(unaff_r7 + 0x58) = iVar5;
                  if (iVar5 != 0) goto LAB_0c0c4232;
                  iVar15 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
                  uVar20 = *(undefined4 *)(iVar15 + 8);
                  iVar18 = FUN_0c0b631c(iVar15,unaff_r7 + 0x58);
                  iVar5 = *(int *)(unaff_r7 + 0x58);
                  if (iVar5 != 0) goto LAB_0c0c4232;
                  if (iVar18 == 0x774f4646) break;
                  if (iVar18 != 0x774f4632) {
                    if ((((iVar18 != 0x10000) && (iVar18 != 0x74746366)) && (iVar18 != 0x4f54544f))
                       && (((iVar18 != 0x74727565 && (iVar18 != 0x74797031)) &&
                           ((iVar18 != -0x5a949d9c &&
                            ((iVar18 != -0x5a938c8c && (iVar18 != 0x20000)))))))) {
                      return 2;
                    }
                    iVar5 = *(int *)(unaff_r7 + 0x44);
                    *(undefined4 *)(iVar5 + 0x84) = 0x74746366;
                    uVar21 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
                    if (iVar18 != 0x74746366) {
                      iVar5 = *(int *)(unaff_r7 + 0x44);
                      *(undefined4 *)(iVar5 + 0x88) = 0x10000;
                      *(undefined4 *)(iVar5 + 0x8c) = 1;
                      puVar12 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar21,4,unaff_r7 + 0x58)
                      ;
                      iVar5 = *(int *)(unaff_r7 + 0x58);
                      *(undefined4 **)(*(int *)(unaff_r7 + 0x44) + 0x90) = puVar12;
                      if (iVar5 != 0) goto LAB_0c0c4232;
                      *puVar12 = uVar20;
                      goto LAB_0c0c42ea;
                    }
                    iVar5 = FUN_0c0b6de8(iVar15,0x2c638d2c,iVar5 + 0x84);
                    *(int *)(unaff_r7 + 0x58) = iVar5;
                    if (iVar5 != 0) goto LAB_0c0c4232;
                    uVar19 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x8c);
                    if (uVar19 == 0) {
                      return 8;
                    }
                    if (*(uint *)(iVar15 + 4) >> 5 < uVar19) {
                      return 10;
                    }
                    uVar20 = FUN_0c0b6396(uVar21,4,0);
                    iVar18 = *(int *)(unaff_r7 + 0x44);
                    iVar5 = *(int *)(unaff_r7 + 0x58);
                    *(undefined4 *)(iVar18 + 0x90) = uVar20;
                    if (iVar5 == 0) {
                      iVar5 = FUN_0c0b6cf8(iVar15,*(int *)(iVar18 + 0x8c) << 2);
                      *(int *)(unaff_r7 + 0x58) = iVar5;
                      if (iVar5 == 0) {
                        for (; iVar5 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c); iVar5 = iVar5 + 1
                            ) {
                          iVar18 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x90);
                          uVar20 = FUN_0c0b626c(iVar15);
                          *(undefined4 *)(iVar18 + iVar5 * 4) = uVar20;
                        }
                        FUN_0c0b6dca(iVar15);
LAB_0c0c42ea:
                        iVar5 = *(int *)(unaff_r7 + 0x58);
                      }
                    }
                    goto LAB_0c0c4232;
                  }
                  iVar5 = FUN_0c0b61a8(iVar15,uVar20);
                  *(int *)(unaff_r7 + 0x58) = iVar5;
                  if (iVar5 != 0) goto LAB_0c0c4232;
                  iVar5 = FUN_0c0c0eb8(iVar15,*(undefined4 *)(unaff_r7 + 0x44),unaff_r7 + 0x4c,
                                       unaff_r7 + 0x54);
                }
                iVar5 = FUN_0c0b61a8(iVar15,uVar20);
                *(int *)(unaff_r7 + 0x58) = iVar5;
                if (iVar5 != 0) goto LAB_0c0c4232;
                uVar20 = *(undefined4 *)(iVar15 + 0x1c);
                *(undefined4 *)(unaff_r7 + 0x5c) = 0;
                unaff_d8 = CONCAT44(uVar20,iVar15);
                iVar5 = FUN_0c0b6de8(iVar15,0x2c638d78,unaff_r7 + 0x74);
                *(int *)(unaff_r7 + 0x5c) = iVar5;
              } while (iVar5 != 0);
              if ((((*(int *)(unaff_r7 + 0x78) == 0x774f4646) ||
                   (*(int *)(unaff_r7 + 0x78) == 0x74746366)) ||
                  (*(uint *)(unaff_r7 + 0x7c) != *(uint *)(iVar15 + 4))) ||
                 ((uVar19 = (uint)*(ushort *)(unaff_r7 + 0x80), uVar19 == 0 ||
                  (*(uint *)(unaff_r7 + 0x7c) <= uVar19 * 0x14 + 0x2c)))) {
                return 8;
              }
              uVar19 = uVar19 * 0x10 + 0xc;
              if (*(uint *)(unaff_r7 + 0x84) <= uVar19) {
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
              uVar21 = lv_chart_get_point_pos_by_id(uVar20,uVar19,unaff_r7 + 0x5c);
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar21;
              if (*(int *)(unaff_r7 + 0x5c) == 0) {
                uVar21 = lv_chart_get_point_pos_by_id(uVar20,0x28,unaff_r7 + 0x5c);
                *(undefined4 *)(unaff_r7 + 0x34) = uVar21;
                if (*(int *)(unaff_r7 + 0x5c) == 0) {
                  uVar1 = *(ushort *)(unaff_r7 + 0x80);
                  iVar5 = 0;
                  for (uVar19 = (uint)uVar1; uVar19 != 0; uVar19 = uVar19 >> 1) {
                    iVar5 = iVar5 + 1;
                  }
                  puVar17 = *(undefined1 **)(unaff_r7 + 0x3c);
                  uVar19 = iVar5 - 1;
                  *puVar17 = *(undefined1 *)(unaff_r7 + 0x7b);
                  iVar5 = 0x10 << (uVar19 & 0xff);
                  puVar17[1] = (char)*(undefined2 *)(unaff_r7 + 0x7a);
                  iVar18 = (uint)uVar1 * 0x10 - iVar5;
                  puVar17[2] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x78) >> 8);
                  puVar17[3] = (char)*(undefined4 *)(unaff_r7 + 0x78);
                  puVar17[4] = (char)((ushort)*(undefined2 *)(unaff_r7 + 0x80) >> 8);
                  uVar2 = *(undefined2 *)(unaff_r7 + 0x80);
                  puVar17[7] = (char)iVar5;
                  puVar17[5] = (char)uVar2;
                  puVar17[8] = (char)(uVar19 >> 8);
                  puVar17[6] = (char)((uint)iVar5 >> 8);
                  puVar17[9] = (char)uVar19;
                  puVar17[10] = (char)((uint)iVar18 >> 8);
                  puVar17[0xb] = (char)iVar18;
                  uVar21 = FUN_0c0b6396(uVar20,0x18,0,*(undefined2 *)(unaff_r7 + 0x80));
                  *(undefined4 *)(unaff_r7 + 0x24) = uVar21;
                  if (*(int *)(unaff_r7 + 0x5c) == 0) {
                    uVar21 = FUN_0c0b6396(uVar20,4,0,*(undefined2 *)(unaff_r7 + 0x80));
                    *(undefined4 *)(unaff_r7 + 0x30) = uVar21;
                    if (*(int *)(unaff_r7 + 0x5c) == 0) {
                      iVar5 = FUN_0c0b6cf8(iVar15,(uint)*(ushort *)(unaff_r7 + 0x80) * 0x14);
                      *(int *)(unaff_r7 + 0x5c) = iVar5;
                      if (iVar5 == 0) {
                        *(uint **)(unaff_r7 + 0x40) = *(uint **)(unaff_r7 + 0x24);
                        puVar24 = *(uint **)(unaff_r7 + 0x24);
                        uVar19 = 0;
                        for (iVar5 = 0; iVar5 < (int)(uint)*(ushort *)(unaff_r7 + 0x80);
                            iVar5 = iVar5 + 1) {
                          uVar29 = FUN_0c0b626c(iVar15);
                          *puVar24 = uVar29;
                          uVar29 = FUN_0c0b626c(iVar15);
                          puVar24[1] = uVar29;
                          uVar29 = FUN_0c0b626c(iVar15);
                          puVar24[2] = uVar29;
                          uVar29 = FUN_0c0b626c(iVar15);
                          puVar24[3] = uVar29;
                          uVar29 = FUN_0c0b626c(iVar15);
                          puVar24[4] = uVar29;
                          uVar29 = *puVar24;
                          if (uVar29 <= uVar19) {
                            FUN_0c0b6dca(iVar15);
                            goto LAB_0c0c2ed6;
                          }
                          *(uint **)(*(int *)(unaff_r7 + 0x30) + iVar5 * 4) = puVar24;
                          puVar24 = puVar24 + 6;
                          uVar19 = uVar29;
                        }
                        FUN_0c0b6dca(iVar15);
                        FUN_0c065434(*(undefined4 *)(unaff_r7 + 0x30),
                                     *(undefined2 *)(unaff_r7 + 0x80),4,&UNK_0c13e751);
                        uVar29 = (uint)*(ushort *)(unaff_r7 + 0x80);
                        uVar27 = *(uint *)(unaff_r7 + 0x7c);
                        uVar14 = *(uint *)(unaff_r7 + 0x84);
                        uVar19 = uVar29 * 0x14 + 0x2c;
                        uVar25 = uVar29 * 0x10 + 0xc;
                        for (iVar5 = 0; iVar5 < (int)uVar29; iVar5 = iVar5 + 1) {
                          iVar18 = *(int *)(*(int *)(unaff_r7 + 0x30) + iVar5 * 4);
                          if ((((*(uint *)(iVar18 + 4) != uVar19) ||
                               (uVar3 = *(uint *)(iVar18 + 8), uVar27 < uVar3)) ||
                              (uVar27 - uVar3 < uVar19)) ||
                             (((uVar4 = *(uint *)(iVar18 + 0xc), uVar14 < uVar4 ||
                               (uVar14 - uVar4 < uVar25)) || (uVar4 < uVar3)))) goto LAB_0c0c2ed6;
                          *(uint *)(iVar18 + 0x14) = uVar25;
                          uVar19 = uVar19 + (uVar3 + 3 & 0xfffffffc);
                          uVar25 = uVar25 + (uVar4 + 3 & 0xfffffffc);
                        }
                        if ((((*(uint *)(unaff_r7 + 0x8c) == 0) ||
                             ((uVar19 == *(uint *)(unaff_r7 + 0x8c) &&
                              (uVar19 = *(int *)(unaff_r7 + 0x90) + uVar19, uVar19 <= uVar27)))) &&
                            ((uVar3 = *(uint *)(unaff_r7 + 0x98), uVar3 == 0 ||
                             ((uVar3 == (uVar19 + 3 & 0xfffffffc) &&
                              (uVar19 = uVar3 + *(int *)(unaff_r7 + 0x9c), uVar19 <= uVar27)))))) &&
                           ((uVar14 == uVar25 && (uVar27 == uVar19)))) {
                          iVar5 = FUN_0c0b6396(uVar20,1,uVar29 * 0x10 + 0xc);
                          *(int *)(unaff_r7 + 0x3c) = iVar5;
                          *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x5c);
                          if (*(int *)(unaff_r7 + 0x5c) == 0) {
                            *(int *)(unaff_r7 + 0x38) = iVar5 + 0x1c;
                            while (iVar5 = (int)unaff_d8,
                                  *(int *)(unaff_r7 + 0x20) <
                                  (int)(uint)*(ushort *)(unaff_r7 + 0x80)) {
                              iVar18 = *(int *)(unaff_r7 + 0x38);
                              *(undefined1 *)(iVar18 + -0x10) =
                                   *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 3);
                              *(char *)(iVar18 + -0xf) =
                                   (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 2);
                              *(char *)(iVar18 + -0xe) =
                                   (char)((uint)**(undefined4 **)(unaff_r7 + 0x40) >> 8);
                              *(char *)(iVar18 + -0xd) = (char)**(undefined4 **)(unaff_r7 + 0x40);
                              *(undefined1 *)(iVar18 + -0xc) =
                                   *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x13);
                              *(char *)(iVar18 + -0xb) =
                                   (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x12);
                              *(char *)(iVar18 + -10) =
                                   (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10) >>
                                         8);
                              *(char *)(iVar18 + -9) =
                                   (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10);
                              *(undefined1 *)(iVar18 + -8) =
                                   *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x17);
                              *(char *)(iVar18 + -7) =
                                   (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x16);
                              *(char *)(iVar18 + -6) =
                                   (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14) >>
                                         8);
                              *(char *)(iVar18 + -5) =
                                   (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14);
                              *(undefined1 *)(iVar18 + -4) =
                                   *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0xf);
                              *(char *)(iVar18 + -3) =
                                   (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0xe);
                              *(char *)(iVar18 + -2) =
                                   (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc) >>
                                         8);
                              *(char *)(iVar18 + -1) =
                                   (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                              iVar18 = FUN_0c0b61a8(iVar5,*(undefined4 *)
                                                           (*(int *)(unaff_r7 + 0x40) + 4));
                              *(int *)(unaff_r7 + 0x5c) = iVar18;
                              if (iVar18 != 0) goto LAB_0c0c2eda;
                              iVar18 = FUN_0c0b6cf8(iVar5,*(undefined4 *)
                                                           (*(int *)(unaff_r7 + 0x40) + 8));
                              *(int *)(unaff_r7 + 0x5c) = iVar18;
                              if (iVar18 != 0) goto LAB_0c0c2eda;
                              iVar15 = *(int *)(*(int *)(unaff_r7 + 0x40) + 8);
                              *(undefined4 *)(unaff_r7 + 0x1c) =
                                   *(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                              iVar18 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                                       *(int *)(unaff_r7 + 0x3c);
                              if (iVar15 != *(int *)(unaff_r7 + 0x1c)) {
                                iVar28 = (int)((ulonglong)unaff_d8 >> 0x20);
                                if ((iVar28 != 0) && (iVar18 != 0)) {
                                  *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(iVar5 + 0x20);
                                  *(int *)(unaff_r7 + 0xa4) = iVar15;
                                  *(undefined4 *)(unaff_r7 + 0xb0) =
                                       *(undefined4 *)(unaff_r7 + 0x1c);
                                  *(int *)(unaff_r7 + 0xac) = iVar18;
                                  *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c148dd3;
                                  *(int *)(unaff_r7 + 200) = iVar28;
                                  *(undefined **)(unaff_r7 + 0xc4) = &UNK_0c148931;
                                  *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                                  iVar5 = FUN_0c0c8dd2(iVar28,1,0x18);
                                  *(int *)(unaff_r7 + 0xbc) = iVar5;
                                  if (iVar5 != 0) {
                                    *(undefined4 *)(iVar5 + 0x14) = 0;
                                    *(undefined4 *)(iVar5 + 0xc) = 0;
                                    *(undefined4 *)(iVar5 + 0x10) = 0xf;
                                    puVar17 = (undefined1 *)FUN_0c0c8dd2(iVar28,1,0x40);
                                    if (puVar17 != (undefined1 *)0x0) {
                                      iVar18 = FUN_0c0c8dd2(iVar28,8,0x5a0);
                                      *(int *)(puVar17 + 0x24) = iVar18;
                                      if (iVar18 != 0) {
                                        iVar18 = FUN_0c0c8dd2(iVar28,1,0x8000);
                                        *(int *)(puVar17 + 0x28) = iVar18;
                                        if (iVar18 != 0) {
                                          *(undefined **)(puVar17 + 0x38) = &UNK_0c147f43;
                                          *(int *)(puVar17 + 0x2c) = iVar18 + 0x8000;
                                          *puVar17 = 0;
                                          FUN_0c0cccbc(puVar17,unaff_r7 + 0xa0,0);
                                          *(undefined1 **)(iVar5 + 0x14) = puVar17;
                                          puVar17 = *(undefined1 **)(unaff_r7 + 0xbc);
                                          if (puVar17 == (undefined1 *)0x0) goto LAB_0c0c3152;
                                          *(undefined4 *)(unaff_r7 + 0xb4) = 0;
                                          *(undefined4 *)(unaff_r7 + 0xa8) = 0;
                                          *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                                          iVar5 = *(int *)(puVar17 + 0xc);
                                          bVar30 = iVar5 != 0;
                                          if (bVar30) {
                                            iVar5 = 7;
                                          }
                                          uVar10 = (undefined1)iVar5;
                                          if (!bVar30) {
                                            uVar10 = 0;
                                          }
                                          *puVar17 = uVar10;
                                          FUN_0c0cccbc(*(undefined4 *)(puVar17 + 0x14),
                                                       unaff_r7 + 0xa0,0);
                                          if ((*(int *)(unaff_r7 + 0xbc) == 0) ||
                                             (*(int *)(unaff_r7 + 0xa0) == 0)) goto LAB_0c0c3152;
                                          goto LAB_0c0c318e;
                                        }
                                        FUN_0c0c8930(iVar28,*(undefined4 *)(puVar17 + 0x24));
                                      }
                                      FUN_0c0c8930(iVar28,puVar17);
                                    }
                                    *(undefined4 *)(iVar5 + 0x14) = 0;
                                    FUN_0c0ccd06(unaff_r7 + 0xa0);
                                  }
                                }
                                iVar5 = 6;
                                goto LAB_0c0c31e8;
                              }
                              func_0x0c4349f0();
LAB_0c0c305c:
                              FUN_0c0b6dca((int)unaff_d8);
                              for (uVar19 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                                            *(int *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                                  (uVar19 & 3) != 0; uVar19 = uVar19 + 1) {
                                *(undefined1 *)(*(int *)(unaff_r7 + 0x3c) + uVar19) = 0;
                              }
                              *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
                              *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + 0x10;
                              *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 0x18;
                            }
                            uVar20 = *(undefined4 *)(unaff_r7 + 0x84);
                            puVar12 = *(undefined4 **)(unaff_r7 + 0x34);
                            *puVar12 = *(undefined4 *)(unaff_r7 + 0x3c);
                            puVar12[1] = uVar20;
                            puVar12[5] = 0;
                            puVar12[6] = 0;
                            puVar12[2] = 0;
                            puVar12[8] = 0;
                            puVar12[7] = *(undefined4 *)(iVar5 + 0x1c);
                            puVar12[6] = &UNK_0c13e9a9;
                            FUN_0c0b6ac8(*(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 0x68),
                                         (uint)(*(int *)(*(int *)(unaff_r7 + 0x44) + 8) << 0x15) >>
                                         0x1f);
                            iVar5 = *(int *)(unaff_r7 + 0x44);
                            *(undefined4 *)(iVar5 + 0x68) = *(undefined4 *)(unaff_r7 + 0x34);
                            *(uint *)(*(int *)(unaff_r7 + 0x44) + 8) =
                                 *(uint *)(iVar5 + 8) & 0xfffffbff;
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
            *pbVar16 = 0xd;
            *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fa3;
            pbVar16[4] = 0;
            pbVar16[5] = 0;
            pbVar16[6] = 0;
            pbVar16[7] = 0;
            goto LAB_0c0c3152;
          case 7:
            goto code_r0x0c0c33b8;
          case 8:
code_r0x0c0c4000:
            if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
            unaff_r10 = -5;
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
            pbVar16 = *(byte **)(unaff_r7 + 0xa0);
            *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
            puVar17 = *(undefined1 **)(unaff_r7 + 0xbc);
            *(uint *)(puVar17 + 8) = (uint)*pbVar16 << 0x18;
            *puVar17 = 9;
          case 9:
            if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
            pbVar16 = *(byte **)(unaff_r7 + 0xa0);
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
            *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
            puVar17 = *(undefined1 **)(unaff_r7 + 0xbc);
            unaff_r10 = -5;
            *(uint *)(puVar17 + 8) = *(int *)(puVar17 + 8) + (uint)*pbVar16 * 0x10000;
            *puVar17 = 10;
FUN_0c0c4070:
            if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
            pbVar16 = *(byte **)(unaff_r7 + 0xa0);
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
            *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
            puVar17 = *(undefined1 **)(unaff_r7 + 0xbc);
            unaff_r10 = -5;
            *(uint *)(puVar17 + 8) = *(int *)(puVar17 + 8) + (uint)*pbVar16 * 0x100;
            *puVar17 = 0xb;
code_r0x0c0c40aa:
            if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
            pbVar13 = *(byte **)(unaff_r7 + 0xa0);
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
            *(byte **)(unaff_r7 + 0xa0) = pbVar13 + 1;
            pbVar16 = *(byte **)(unaff_r7 + 0xbc);
            iVar5 = (uint)*pbVar13 + *(int *)(pbVar16 + 8);
            *(int *)(pbVar16 + 8) = iVar5;
            if (iVar5 == *(int *)(pbVar16 + 4)) {
              *pbVar16 = 0xc;
code_r0x0c0c40ee:
              *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xb4);
              unaff_r10 = FUN_0c0ccd06(unaff_r7 + 0xa0);
              goto LAB_0c0c31cc;
            }
            *pbVar16 = 0xd;
            uVar20 = 0x2c626369;
LAB_0c0c323a:
            *(undefined4 *)(unaff_r7 + 0xb8) = uVar20;
            pbVar16[4] = 5;
            pbVar16[5] = 0;
            pbVar16[6] = 0;
            pbVar16[7] = 0;
LAB_0c0c318e:
            unaff_r10 = -5;
            break;
          case 10:
            goto FUN_0c0c4070;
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
      unaff_r8 = unaff_r8 >> uVar14;
      unaff_r6 = unaff_r6 - uVar14;
      *(uint *)(unaff_r4 + 8) = param_3 + 1;
      *(uint *)(*(int *)(unaff_r4 + 0xc) + param_3 * 4) = uVar19;
    } while( true );
  }
  goto LAB_0c0c39bc;
LAB_0c0c39b2:
  param_1 = *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + (param_3 + 0x3fffffff) * 4);
LAB_0c0c39bc:
  *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + param_3 * 4) = param_1;
  param_3 = param_3 + 1;
  goto code_r0x0c0c39c4;
code_r0x0c0c33b8:
  unaff_r4 = *(undefined1 **)(pbVar16 + 0x14);
  unaff_r9 = *(byte **)(unaff_r7 + 0xa0);
  puVar17 = *(undefined1 **)(unaff_r4 + 0x30);
  unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
  if (puVar17 <= unaff_r11) {
    iVar5 = *(int *)(unaff_r4 + 0x2c);
  }
  else {
    iVar5 = (int)puVar17 - (int)unaff_r11;
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (puVar17 <= unaff_r11) {
    puVar17 = (undefined1 *)(iVar5 - (int)unaff_r11);
  }
  else {
    puVar17 = (undefined1 *)(iVar5 + -1);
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
    uVar19 = (unaff_r8 << 0x1d) >> 0x1e;
    *(uint *)(unaff_r4 + 0x18) = unaff_r8 & 1;
    if (uVar19 == 2) {
      uVar10 = 3;
      unaff_r8 = unaff_r8 >> 3;
      unaff_r6 = unaff_r6 - 3;
    }
    else {
      if (uVar19 == 3) {
        *unaff_r4 = 9;
        unaff_r6 = unaff_r6 - 3;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c62623b;
        *(uint *)(unaff_r4 + 0x20) = unaff_r8 >> 3;
        goto LAB_0c0c34be;
      }
      if (uVar19 == 1) {
        puVar26 = (undefined1 *)
                  (**(code **)(unaff_r7 + 0xc0))(*(undefined4 *)(unaff_r7 + 200),1,0x1c);
        if (puVar26 != (undefined1 *)0x0) {
          *puVar26 = 0;
          *(undefined2 *)(puVar26 + 0x10) = 0x509;
          *(undefined4 *)(puVar26 + 0x14) = 0x2c6375fc;
          *(undefined4 *)(puVar26 + 0x18) = 0x2c6374fc;
        }
        *(undefined1 **)(unaff_r4 + 4) = puVar26;
        if (puVar26 == (undefined1 *)0x0) goto LAB_0c0c346e;
        uVar10 = 6;
        unaff_r8 = unaff_r8 >> 3;
        unaff_r6 = unaff_r6 - 3;
      }
      else {
        uVar19 = unaff_r6 - 3 & 7;
        unaff_r8 = (unaff_r8 >> 3) >> uVar19;
        unaff_r6 = (unaff_r6 - 3) - uVar19;
        uVar10 = 1;
      }
    }
    *unaff_r4 = uVar10;
    goto LAB_0c0c33dc;
  case 1:
    for (; unaff_r6 < 0x20; unaff_r6 = unaff_r6 + 8) {
      if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
      unaff_r10 = 0;
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
      unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
      unaff_r9 = unaff_r9 + 1;
    }
    uVar19 = ~unaff_r8 >> 0x10;
    if ((unaff_r8 & 0xffff) != ~unaff_r8 >> 0x10) {
      *unaff_r4 = 9;
      uVar20 = 0x2c62624e;
      goto LAB_0c0c351e;
    }
    *(uint *)(unaff_r4 + 4) = uVar19;
    if (uVar19 == 0) {
      uVar10 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
      if (*(int *)(unaff_r4 + 0x18) == 0) {
        uVar10 = 0;
      }
    }
    else {
      uVar10 = 2;
    }
    unaff_r6 = 0;
    *unaff_r4 = uVar10;
    unaff_r8 = unaff_r6;
    goto LAB_0c0c33dc;
  case 2:
    if (*(int *)(unaff_r7 + 0x48) != 0) {
      puVar26 = unaff_r11;
      if (puVar17 == (undefined1 *)0x0) {
        if (*(undefined1 **)(unaff_r4 + 0x2c) == unaff_r11) {
          puVar17 = *(undefined1 **)(unaff_r4 + 0x30);
          puVar26 = *(undefined1 **)(unaff_r4 + 0x28);
          if (puVar17 != puVar26) {
            if (puVar26 < puVar17) {
              puVar17 = puVar17 + (-1 - (int)puVar26);
            }
            else {
              puVar17 = unaff_r11 + -(int)puVar26;
            }
            unaff_r11 = puVar26;
            if (puVar17 != (undefined1 *)0x0) goto LAB_0c0c361a;
          }
        }
        *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
        iVar5 = FUN_0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
        puVar6 = *(undefined1 **)(unaff_r4 + 0x30);
        puVar26 = *(undefined1 **)(unaff_r4 + 0x34);
        if (puVar26 < puVar6) {
          puVar17 = puVar6 + (-1 - (int)puVar26);
        }
        else {
          puVar17 = *(undefined1 **)(unaff_r4 + 0x2c) + -(int)puVar26;
        }
        if ((puVar26 == *(undefined1 **)(unaff_r4 + 0x2c)) &&
           (puVar23 = *(undefined1 **)(unaff_r4 + 0x28), puVar6 != puVar23)) {
          if (puVar23 < puVar6) {
            puVar17 = puVar6 + (-1 - (int)puVar23);
            puVar26 = puVar23;
          }
          else {
            puVar17 = puVar26 + -(int)puVar23;
            puVar26 = puVar23;
          }
        }
        if (puVar17 == (undefined1 *)0x0) {
          *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
          *(uint *)(unaff_r4 + 0x20) = unaff_r8;
          *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
          iVar18 = *(int *)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
          *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar18);
          *(undefined1 **)(unaff_r4 + 0x34) = puVar26;
          goto LAB_0c0c35f8;
        }
      }
LAB_0c0c361a:
      puVar6 = *(undefined1 **)(unaff_r4 + 4);
      if (*(undefined1 **)(unaff_r7 + 0x48) <= *(undefined1 **)(unaff_r4 + 4)) {
        puVar6 = *(undefined1 **)(unaff_r7 + 0x48);
      }
      if (puVar17 <= puVar6) {
        puVar6 = puVar17;
      }
      func_0x0c4349f0(puVar26,unaff_r9,puVar6);
      unaff_r9 = unaff_r9 + (int)puVar6;
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) - (int)puVar6;
      iVar5 = *(int *)(unaff_r4 + 4);
      unaff_r11 = puVar26 + (int)puVar6;
      puVar17 = puVar17 + -(int)puVar6;
      *(int *)(unaff_r4 + 4) = iVar5 - (int)puVar6;
      if (iVar5 - (int)puVar6 == 0) {
        uVar10 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
        if (*(int *)(unaff_r4 + 0x18) == 0) {
          uVar10 = 0;
        }
        *unaff_r4 = uVar10;
      }
      goto LAB_0c0c365c;
    }
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
    uVar20 = 0;
    iVar5 = unaff_r10;
    goto LAB_0c0c354a;
  case 3:
    goto code_r0x0c0c367e;
  case 4:
    goto code_r0x0c0c36c8;
  case 5:
    goto LAB_0c0c380e;
  case 6:
code_r0x0c0c3a9c:
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar5 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar5);
    puVar17 = *(undefined1 **)(unaff_r4 + 0x30);
    puVar26 = *(undefined1 **)(unaff_r4 + 4);
    if (puVar17 <= unaff_r11) {
      iVar5 = *(int *)(unaff_r4 + 0x2c);
    }
    else {
      iVar5 = (int)puVar17 - (int)unaff_r11;
    }
    *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
    if (puVar17 <= unaff_r11) {
      puVar17 = (undefined1 *)(iVar5 - (int)unaff_r11);
    }
    else {
      puVar17 = (undefined1 *)(iVar5 + -1);
    }
    do {
      switch(*puVar26) {
      case 0:
        *(uint *)(puVar26 + 0xc) = (uint)(byte)puVar26[0x10];
        *(undefined4 *)(puVar26 + 8) = *(undefined4 *)(puVar26 + 0x14);
        *puVar26 = 1;
      case 1:
        uVar19 = *(uint *)(puVar26 + 0xc);
        for (; unaff_r6 < uVar19; unaff_r6 = unaff_r6 + 8) {
          if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
          unaff_r10 = 0;
          unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
          unaff_r9 = unaff_r9 + 1;
        }
        uVar19 = unaff_r8 & *(uint *)(uVar19 * 4 + 0x2c63860c);
        iVar5 = *(int *)(puVar26 + 8) + uVar19 * 8;
        uVar19 = (uint)*(byte *)(*(int *)(puVar26 + 8) + uVar19 * 8);
        unaff_r8 = unaff_r8 >> (uint)*(byte *)(iVar5 + 1);
        unaff_r6 = unaff_r6 - *(byte *)(iVar5 + 1);
        if (uVar19 == 0) {
          *(undefined4 *)(puVar26 + 8) = *(undefined4 *)(iVar5 + 4);
          iVar5 = 6;
        }
        else if ((int)(uVar19 << 0x1b) < 0) {
          *(uint *)(puVar26 + 8) = uVar19 & 0xf;
          *(undefined4 *)(puVar26 + 4) = *(undefined4 *)(iVar5 + 4);
          iVar5 = 2;
        }
        else {
          if (-1 < (int)(uVar19 << 0x19)) {
            *(uint *)(puVar26 + 0xc) = uVar19;
            iVar5 = iVar5 + *(int *)(iVar5 + 4) * 8;
code_r0x0c0c3b72:
            *(int *)(puVar26 + 8) = iVar5;
            break;
          }
          if (-1 < (int)(uVar19 << 0x1a)) {
            *puVar26 = 9;
            uVar20 = 0x2c62634d;
code_r0x0c0c3b84:
            *(undefined4 *)(unaff_r7 + 0xb8) = uVar20;
code_r0x0c0c3b88:
            *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
            *(uint *)(unaff_r4 + 0x20) = unaff_r8;
            *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
            iVar5 = *(int *)(unaff_r7 + 0xa0);
            *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
            *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar5);
            unaff_r10 = -3;
            *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
            goto LAB_0c0c3d88;
          }
          iVar5 = 7;
        }
code_r0x0c0c3b32:
        *puVar26 = (char)iVar5;
        break;
      case 2:
        uVar19 = *(uint *)(puVar26 + 8);
        for (; unaff_r6 < uVar19; unaff_r6 = unaff_r6 + 8) {
          if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
          unaff_r10 = 0;
          unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
          unaff_r9 = unaff_r9 + 1;
        }
        unaff_r6 = unaff_r6 - uVar19;
        uVar29 = unaff_r8 & *(uint *)(uVar19 * 4 + 0x2c63860c);
        unaff_r8 = unaff_r8 >> (uVar19 & 0xff);
        *(uint *)(puVar26 + 0xc) = (uint)(byte)puVar26[0x11];
        *(undefined4 *)(puVar26 + 8) = *(undefined4 *)(puVar26 + 0x18);
        *(uint *)(puVar26 + 4) = *(int *)(puVar26 + 4) + uVar29;
        *puVar26 = 3;
      case 3:
        uVar19 = *(uint *)(puVar26 + 0xc);
        for (; unaff_r6 < uVar19; unaff_r6 = unaff_r6 + 8) {
          if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
          unaff_r10 = 0;
          unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
          unaff_r9 = unaff_r9 + 1;
        }
        uVar19 = unaff_r8 & *(uint *)(uVar19 * 4 + 0x2c63860c);
        iVar5 = *(int *)(puVar26 + 8) + uVar19 * 8;
        uVar19 = (uint)*(byte *)(*(int *)(puVar26 + 8) + uVar19 * 8);
        unaff_r8 = unaff_r8 >> (uint)*(byte *)(iVar5 + 1);
        unaff_r6 = unaff_r6 - *(byte *)(iVar5 + 1);
        if (-1 < (int)(uVar19 << 0x1b)) {
          if (-1 < (int)(uVar19 << 0x19)) {
            *(uint *)(puVar26 + 0xc) = uVar19;
            iVar5 = iVar5 + *(int *)(iVar5 + 4) * 8;
            goto code_r0x0c0c3b72;
          }
          *puVar26 = 9;
          uVar20 = 0x2c626337;
          goto code_r0x0c0c3b84;
        }
        *(uint *)(puVar26 + 8) = uVar19 & 0xf;
        *(undefined4 *)(puVar26 + 0xc) = *(undefined4 *)(iVar5 + 4);
        iVar5 = 4;
        goto code_r0x0c0c3b32;
      case 4:
        uVar19 = *(uint *)(puVar26 + 8);
        for (; unaff_r6 < uVar19; unaff_r6 = unaff_r6 + 8) {
          if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
          unaff_r10 = 0;
          unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
          unaff_r9 = unaff_r9 + 1;
        }
        unaff_r6 = unaff_r6 - uVar19;
        uVar29 = unaff_r8 & *(uint *)(_lv_gpu_decoder_info + uVar19 * 4);
        unaff_r8 = unaff_r8 >> (uVar19 & 0xff);
        *puVar26 = 5;
        *(uint *)(puVar26 + 0xc) = *(int *)(puVar26 + 0xc) + uVar29;
      case 5:
        uVar19 = *(uint *)(unaff_r4 + 0x28);
        *(int *)(unaff_r7 + 0x28) = (int)unaff_r11 - *(int *)(puVar26 + 0xc);
        while (puVar6 = unaff_r11, *(uint *)(unaff_r7 + 0x28) < uVar19) {
          *(uint *)(unaff_r7 + 0x28) =
               *(int *)(unaff_r7 + 0x28) + (*(int *)(unaff_r4 + 0x2c) - uVar19);
        }
        while (iVar5 = *(int *)(puVar26 + 4), unaff_r11 = puVar6, iVar5 != 0) {
          if (puVar17 == (undefined1 *)0x0) {
            if (*(undefined1 **)(unaff_r4 + 0x2c) == puVar6) {
              puVar17 = *(undefined1 **)(unaff_r4 + 0x30);
              unaff_r11 = *(undefined1 **)(unaff_r4 + 0x28);
              if (puVar17 != unaff_r11) {
                if (unaff_r11 < puVar17) {
                  puVar17 = puVar17 + (-1 - (int)unaff_r11);
                }
                else {
                  puVar17 = puVar6 + -(int)unaff_r11;
                }
                puVar6 = unaff_r11;
                if (puVar17 != (undefined1 *)0x0) goto code_r0x0c0c3da8;
              }
            }
            *(undefined1 **)(unaff_r4 + 0x34) = puVar6;
            unaff_r10 = FUN_0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
            puVar6 = *(undefined1 **)(unaff_r4 + 0x30);
            unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
            if (unaff_r11 < puVar6) {
              puVar17 = puVar6 + (-1 - (int)unaff_r11);
            }
            else {
              puVar17 = *(undefined1 **)(unaff_r4 + 0x2c) + -(int)unaff_r11;
            }
            if ((unaff_r11 == *(undefined1 **)(unaff_r4 + 0x2c)) &&
               (puVar23 = *(undefined1 **)(unaff_r4 + 0x28), puVar6 != puVar23)) {
              if (puVar23 < puVar6) {
                puVar17 = puVar6 + (-1 - (int)puVar23);
                unaff_r11 = puVar23;
              }
              else {
                puVar17 = unaff_r11 + -(int)puVar23;
                unaff_r11 = puVar23;
              }
            }
            if (puVar17 == (undefined1 *)0x0) goto code_r0x0c0c3d22;
          }
code_r0x0c0c3da8:
          unaff_r10 = 0;
          puVar23 = *(undefined1 **)(unaff_r7 + 0x28) + 1;
          puVar17 = puVar17 + -1;
          puVar6 = unaff_r11 + 1;
          *unaff_r11 = **(undefined1 **)(unaff_r7 + 0x28);
          if (puVar23 == *(undefined1 **)(unaff_r4 + 0x2c)) {
            puVar23 = *(undefined1 **)(unaff_r4 + 0x28);
          }
          *(int *)(puVar26 + 4) = *(int *)(puVar26 + 4) + -1;
          *(undefined1 **)(unaff_r7 + 0x28) = puVar23;
        }
        goto code_r0x0c0c3b32;
      case 6:
        if (puVar17 == (undefined1 *)0x0) {
          puVar23 = *(undefined1 **)(unaff_r4 + 0x2c);
          puVar6 = unaff_r11;
          if (unaff_r11 == puVar23) {
            puVar17 = *(undefined1 **)(unaff_r4 + 0x30);
            unaff_r11 = *(undefined1 **)(unaff_r4 + 0x28);
            puVar6 = puVar23;
            if (puVar17 != unaff_r11) {
              if (unaff_r11 < puVar17) {
                puVar17 = puVar17 + (-1 - (int)unaff_r11);
              }
              else {
                puVar17 = puVar23 + -(int)unaff_r11;
              }
              puVar6 = unaff_r11;
              if (puVar17 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
            }
          }
          *(undefined1 **)(unaff_r4 + 0x34) = puVar6;
          unaff_r10 = FUN_0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
          puVar6 = *(undefined1 **)(unaff_r4 + 0x30);
          unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
          if (unaff_r11 < puVar6) {
            puVar17 = puVar6 + (-1 - (int)unaff_r11);
          }
          else {
            puVar17 = *(undefined1 **)(unaff_r4 + 0x2c) + -(int)unaff_r11;
          }
          if ((unaff_r11 == *(undefined1 **)(unaff_r4 + 0x2c)) &&
             (puVar23 = *(undefined1 **)(unaff_r4 + 0x28), puVar6 != puVar23)) {
            if (puVar23 < puVar6) {
              puVar17 = puVar6 + (-1 - (int)puVar23);
              unaff_r11 = puVar23;
            }
            else {
              puVar17 = unaff_r11 + -(int)puVar23;
              unaff_r11 = puVar23;
            }
          }
          if (puVar17 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
code_r0x0c0c3d22:
          *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
          *(uint *)(unaff_r4 + 0x20) = unaff_r8;
          *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
          iVar5 = *(int *)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
          *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar5);
          *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
          goto LAB_0c0c3d88;
        }
code_r0x0c0c3e38:
        unaff_r10 = 0;
        *unaff_r11 = (char)*(undefined4 *)(puVar26 + 8);
        puVar17 = puVar17 + -1;
        *puVar26 = 0;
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
        iVar5 = *(int *)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
        *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar5);
        unaff_r10 = -2;
        *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
        goto LAB_0c0c3d88;
      }
    } while( true );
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
    iVar5 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar5);
    iVar5 = -2;
    *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
    goto LAB_0c0c35f8;
  }
code_r0x0c0c3e54:
  if (7 < unaff_r6) {
    unaff_r6 = unaff_r6 - 8;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
    unaff_r9 = unaff_r9 + -1;
  }
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  unaff_r10 = FUN_0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
  unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
  if (unaff_r11 == *(undefined1 **)(unaff_r4 + 0x30)) {
    *puVar26 = 8;
code_r0x0c0c3ea4:
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar5 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar5);
    unaff_r10 = 1;
    *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  }
  else {
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar5 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar5);
  }
LAB_0c0c3d88:
  iVar5 = FUN_0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
  if (iVar5 != 1) goto LAB_0c0c35f8;
  (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200),*(undefined4 *)(unaff_r4 + 4));
  puVar17 = *(undefined1 **)(unaff_r4 + 0x30);
  unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
  unaff_r9 = *(byte **)(unaff_r7 + 0xa0);
  unaff_r6 = *(uint *)(unaff_r4 + 0x1c);
  unaff_r8 = *(uint *)(unaff_r4 + 0x20);
  bVar30 = puVar17 <= unaff_r11;
  if (bVar30) {
    puVar17 = *(undefined1 **)(unaff_r4 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (bVar30) {
    iVar5 = -(int)unaff_r11;
  }
  else {
    iVar5 = -1 - (int)unaff_r11;
  }
  puVar17 = puVar17 + iVar5;
  if (*(int *)(unaff_r4 + 0x18) != 0) {
    unaff_r10 = 0;
    *unaff_r4 = 7;
code_r0x0c0c3f32:
    *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
    iVar5 = FUN_0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
    unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
    if (unaff_r11 == *(undefined1 **)(unaff_r4 + 0x30)) {
      *unaff_r4 = 8;
code_r0x0c0c3f78:
      *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
      *(uint *)(unaff_r4 + 0x20) = unaff_r8;
      *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
      iVar5 = *(int *)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
      *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar5);
      iVar5 = 1;
      *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
    }
    else {
      *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
      *(uint *)(unaff_r4 + 0x20) = unaff_r8;
      *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
      iVar18 = *(int *)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
      *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar18);
    }
    goto LAB_0c0c35f8;
  }
  *unaff_r4 = 0;
LAB_0c0c365c:
  unaff_r10 = 0;
  goto LAB_0c0c33dc;
code_r0x0c0c3d62:
  *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
  *(uint *)(unaff_r4 + 0x20) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
  iVar5 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
  *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar5);
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  goto LAB_0c0c3d88;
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
  if ((0x1d < (unaff_r8 & 0x1f)) || (uVar19 = ((unaff_r8 & 0x3fff) << 0x16) >> 0x1b, 0x1d < uVar19))
  {
    *unaff_r4 = 9;
    uVar20 = 0x2c62626b;
    goto LAB_0c0c351e;
  }
  iVar5 = (**(code **)(unaff_r7 + 0xc0))
                    (*(undefined4 *)(unaff_r7 + 200),(unaff_r8 & 0x1f) + 0x102 + uVar19,4);
  *(int *)(unaff_r4 + 0xc) = iVar5;
  if (iVar5 == 0) {
LAB_0c0c346e:
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar5 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar5);
    iVar5 = -4;
    *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  }
  else {
    *(undefined4 *)(unaff_r4 + 8) = 0;
    unaff_r8 = unaff_r8 >> 0xe;
    unaff_r6 = unaff_r6 - 0xe;
    *unaff_r4 = 4;
code_r0x0c0c36c8:
    while (uVar19 = *(uint *)(unaff_r4 + 8), uVar19 < (*(uint *)(unaff_r4 + 4) >> 10) + 4) {
      for (; unaff_r6 < 3; unaff_r6 = unaff_r6 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
        unaff_r10 = 0;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
        unaff_r9 = unaff_r9 + 1;
      }
      iVar5 = *(int *)(uVar19 * 4 + 0x2c6372c8);
      *(uint *)(unaff_r4 + 8) = uVar19 + 1;
      *(uint *)(*(int *)(unaff_r4 + 0xc) + iVar5 * 4) = unaff_r8 & 7;
      unaff_r8 = unaff_r8 >> 3;
      unaff_r6 = unaff_r6 - 3;
    }
    while( true ) {
      uVar19 = *(uint *)(unaff_r4 + 8);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r4 + 0xc);
      if (0x12 < uVar19) break;
      *(uint *)(unaff_r4 + 8) = uVar19 + 1;
      *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + *(int *)(uVar19 * 4 + 0x2c6372c8) * 4) = 0;
    }
    *(undefined4 *)(unaff_r4 + 0x10) = 7;
    *(undefined1 **)(unaff_r7 + 0x10) = unaff_r4 + 0x14;
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r4 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x70) = 0;
    uVar20 = *(undefined4 *)(unaff_r7 + 200);
    unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar20);
    iVar5 = (**(code **)(unaff_r7 + 0xc0))(uVar20,0x13,4);
    *(int *)(unaff_r7 + 0x28) = iVar5;
    if (iVar5 == 0) {
LAB_0c0c3762:
      iVar5 = -4;
    }
    else {
      iVar5 = FUN_0c0cc8bc(*(undefined4 *)(unaff_r7 + 0x14),0x13);
      if (iVar5 == -3) {
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fb3;
      }
      else if ((iVar5 == -5) || (*(int *)(unaff_r4 + 0x10) == 0)) {
        iVar5 = -3;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fdb;
      }
      uVar21 = *(undefined4 *)(unaff_r7 + 0x28);
      *(code **)(unaff_r7 + 0x28) = *(code **)(unaff_r7 + 0xc4);
      (**(code **)(unaff_r7 + 0xc4))(uVar20,uVar21);
      pcVar22 = *(code **)(unaff_r7 + 0x28);
      if (iVar5 == 0) {
        *(undefined4 *)(unaff_r4 + 8) = 0;
        *unaff_r4 = 5;
        goto LAB_0c0c380e;
      }
      if (iVar5 == -3) {
        uVar21 = *(undefined4 *)(unaff_r4 + 0xc);
LAB_0c0c37ea:
        (*pcVar22)(uVar20,uVar21);
        *unaff_r4 = 9;
      }
    }
LAB_0c0c3766:
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar18 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar18);
    *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  }
  goto LAB_0c0c35f8;
LAB_0c0c39aa:
  *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
  *(uint *)(unaff_r4 + 0x20) = unaff_r8;
  uVar20 = *(undefined4 *)(unaff_r7 + 0x48);
  iVar5 = unaff_r10;
LAB_0c0c354a:
  *(undefined4 *)(unaff_r7 + 0xa4) = uVar20;
  iVar18 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
  *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar18);
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  goto LAB_0c0c35f8;
LAB_0c0c3152:
  unaff_r10 = -2;
  goto FUN_0c0c31c4;
LAB_0c0c4232:
  *(int *)(unaff_r7 + 0x74) = iVar5;
  if (iVar5 != 0) {
    return iVar5;
  }
  uVar19 = *(uint *)(unaff_r7 + 0x4c);
  uVar29 = (uVar19 ^ (int)uVar19 >> 0x1f) - ((int)uVar19 >> 0x1f) & 0xffff;
  if ((int)uVar19 < 0) {
    uVar29 = uVar29 - 1;
  }
  if ((int)uVar29 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c)) {
LAB_0c0c425e:
    iVar18 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
    iVar5 = FUN_0c0b61a8(iVar18,*(undefined4 *)
                                 (*(int *)(*(int *)(unaff_r7 + 0x44) + 0x90) + uVar29 * 4));
    *(int *)(unaff_r7 + 0x74) = iVar5;
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = (**(code **)(*(int *)(unaff_r7 + 0x2c) + 0x58))(*(undefined4 *)(unaff_r7 + 0x44),iVar18)
    ;
    *(int *)(unaff_r7 + 0x74) = iVar5;
    if (iVar5 != 0) {
      return iVar5;
    }
    uVar20 = *(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 100);
    iVar5 = *(int *)(unaff_r7 + 0x4c);
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    *(int *)(unaff_r7 + 0x38) = iVar5 >> 0x10;
    iVar5 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                      (*(undefined4 *)(unaff_r7 + 0x44),0x66766172,iVar18,unaff_r7 + 0xa0);
    if ((((iVar5 == 0) && (0x13 < *(uint *)(unaff_r7 + 0xa0))) &&
        (iVar5 = FUN_0c0b631c(iVar18,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) &&
       (iVar15 = FUN_0c0b62d2(iVar18,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) {
      iVar28 = FUN_0c0b61cc(iVar18,2);
      *(int *)(unaff_r7 + 0x74) = iVar28;
      if ((iVar28 != 0) ||
         (uVar19 = FUN_0c0b62d2(iVar18,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))
      goto LAB_0c0c42b4;
      uVar21 = FUN_0c0b62d2(iVar18,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar21;
      if ((*(int *)(unaff_r7 + 0x74) != 0) ||
         ((uVar29 = FUN_0c0b62d2(iVar18,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0 ||
          (iVar28 = FUN_0c0b62d2(iVar18,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))))
      goto LAB_0c0c42b4;
      if ((((((iVar5 != 0x10000) || (*(int *)(unaff_r7 + 0x40) != 0x14)) || (uVar19 == 0)) ||
           ((0x3ffe < uVar19 || ((iVar28 != (uVar19 + 1) * 4 && (iVar28 != (uVar19 + 1) * 4 + 2)))))
           ) || (0x7eff < uVar29)) ||
         (*(uint *)(unaff_r7 + 0xa0) < iVar28 * uVar29 + uVar19 * 0x14 + iVar15)) goto LAB_0c0c42c0;
      *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) =
           *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) | 1;
    }
    else {
LAB_0c0c42b4:
      iVar28 = 0;
      uVar19 = 0;
      iVar15 = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
LAB_0c0c42c0:
      uVar29 = 0;
    }
    if ((*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) & 1) == 0) {
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      uVar21 = 0;
    }
    else {
      iVar5 = uVar19 << 2;
      uVar21 = lv_chart_get_point_pos_by_id(uVar20,iVar5,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x48) = uVar21;
      if (*(int *)(unaff_r7 + 0x74) == 0) {
        uVar21 = lv_chart_get_point_pos_by_id(uVar20,iVar5,unaff_r7 + 0x74);
        if (*(int *)(unaff_r7 + 0x74) == 0) {
          iVar15 = *(int *)(iVar18 + 8) + iVar15;
          *(int *)(unaff_r7 + 0x3c) = iVar15;
          iVar15 = iVar15 + -8;
          for (uVar14 = 0; uVar14 < uVar19; uVar14 = uVar14 + 1) {
            *(int *)(unaff_r7 + 0x34) = iVar15;
            uVar7 = FUN_0c0b61da(iVar18,iVar15,*(int *)(unaff_r7 + 0x48) + uVar14 * 4,4);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar7;
            iVar15 = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x40);
          }
          iVar15 = uVar19 * *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c) + -0xc;
          for (uVar19 = 0; uVar19 < uVar29; uVar19 = uVar19 + 1) {
            uVar7 = FUN_0c0b61da(iVar18,iVar15,uVar21,iVar5);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar7;
            iVar8 = FUN_0c06674e(*(undefined4 *)(unaff_r7 + 0x48),uVar21,iVar5);
            if (iVar8 == 0) goto LAB_0c0c4482;
            iVar15 = iVar15 + iVar28;
          }
          if (uVar29 == uVar19) {
            uVar29 = uVar29 + 1 & 0xffff;
          }
        }
      }
      else {
        uVar21 = 0;
      }
    }
LAB_0c0c4482:
    FUN_0c0b66ba(uVar20,*(undefined4 *)(unaff_r7 + 0x48));
    FUN_0c0b66ba(uVar20,uVar21);
    iVar5 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                      (*(undefined4 *)(unaff_r7 + 0x44),0x676c7966,iVar18,0);
    if (((iVar5 != 0) &&
        (iVar5 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                           (*(undefined4 *)(unaff_r7 + 0x44),0x43464632,iVar18,0), iVar5 != 0)) &&
       (iVar5 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                          (*(undefined4 *)(unaff_r7 + 0x44),0x43464620,iVar18,0), iVar5 == 0)) {
      uVar29 = 0;
    }
    iVar5 = *(int *)(unaff_r7 + 0x4c);
    if ((int)uVar29 < *(int *)(unaff_r7 + 0x38)) {
      if (-1 < iVar5) goto LAB_0c0c44dc;
      uVar29 = 0;
    }
    iVar18 = *(int *)(unaff_r7 + 0x44);
    piVar9 = *(int **)(unaff_r7 + 0x44);
    *(uint *)(iVar18 + 0xc) = uVar29 << 0x10;
    iVar18 = *(int *)(iVar18 + 0x8c);
    piVar9[1] = iVar5;
    iVar5 = *(int *)(unaff_r7 + 0x74);
    if (*(int *)(unaff_r7 + 0x54) != 0) {
      iVar18 = *(int *)(unaff_r7 + 0x54);
    }
    *piVar9 = iVar18;
  }
  else {
    if ((int)uVar19 < 0) {
      uVar29 = 0;
      goto LAB_0c0c425e;
    }
LAB_0c0c44dc:
    iVar5 = 6;
  }
  return iVar5;
}


