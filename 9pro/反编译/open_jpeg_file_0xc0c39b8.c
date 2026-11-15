// open_jpeg_file @ 0xc0c39b8  (thumb)

int open_jpeg_file(int param_1,int param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  undefined1 uVar11;
  byte bVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  byte *pbVar17;
  undefined1 *puVar18;
  int iVar19;
  uint uVar20;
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
  
code_r0x0c0c39b8:
  uVar6 = *(undefined4 *)(param_2 + param_1 * 4);
LAB_0c0c39bc:
  do {
    *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + param_3 * 4) = uVar6;
    param_3 = param_3 + 1;
  } while (param_4 != param_3);
  *(uint *)(unaff_r4 + 8) = param_4;
LAB_0c0c380e:
  do {
    param_3 = *(uint *)(unaff_r4 + 8);
    uVar20 = *(uint *)(unaff_r4 + 4) & 0x1f;
    *(uint *)(unaff_r7 + 0x10) = (*(uint *)(unaff_r4 + 4) << 0x16) >> 0x1b;
    uVar29 = uVar20 + 0x102 + *(int *)(unaff_r7 + 0x10);
    if (uVar29 <= param_3) {
      *(uint *)(unaff_r7 + 0x14) = uVar20 + 0x101;
      *(undefined4 *)(unaff_r4 + 0x14) = 0;
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r4 + 0xc);
      *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r4 + 0x24);
      *(undefined4 *)(unaff_r7 + 0x70) = 0;
      *(undefined4 *)(unaff_r7 + 0x60) = 9;
      *(undefined4 *)(unaff_r7 + 100) = 6;
      *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0xc0);
      uVar6 = *(undefined4 *)(unaff_r7 + 200);
      unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar6);
      iVar5 = (**(code **)(unaff_r7 + 4))(uVar6,0x120,4);
      *(int *)(unaff_r7 + 0x28) = iVar5;
      if (iVar5 == 0) goto LAB_0c0c3762;
      iVar5 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x14),0x101
                              ,0x2c637404);
      if (iVar5 == 0) {
        if (*(int *)(unaff_r7 + 0x60) == 0) {
LAB_0c0c3a26:
          uVar21 = 0x2c637022;
        }
        else {
          iVar5 = func_0x0c0cc8bc(*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x14) * 4,
                                  *(int *)(unaff_r7 + 0x10) + 1,0,0x2c63738c);
          if (iVar5 == 0) {
            if ((*(int *)(unaff_r7 + 100) != 0) || (*(int *)(unaff_r7 + 0x14) == 0x101)) {
              (**(code **)(unaff_r7 + 0xc4))(uVar6,*(undefined4 *)(unaff_r7 + 0x28));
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
      (**(code **)(unaff_r7 + 0xc4))(uVar6,*(undefined4 *)(unaff_r7 + 0x28));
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
      puVar18 = (undefined1 *)(**(code **)(unaff_r7 + 4))(uVar6,1,0x1c);
      if (puVar18 == (undefined1 *)0x0) goto LAB_0c0c346e;
      uVar21 = *(undefined4 *)(unaff_r7 + 0x28);
      *puVar18 = (char)iVar5;
      puVar18[0x10] = (char)uVar21;
      puVar18[0x11] = (char)*(undefined4 *)(unaff_r7 + 0x14);
      *(undefined4 *)(puVar18 + 0x14) = *(undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)(puVar18 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
      *(undefined1 **)(unaff_r4 + 4) = puVar18;
      (**(code **)(unaff_r7 + 0xc4))(uVar6,*(undefined4 *)(unaff_r4 + 0xc));
      *unaff_r4 = 6;
      goto code_r0x0c0c3a9c;
    }
    uVar20 = *(uint *)(unaff_r4 + 0x10);
    for (; unaff_r6 < uVar20; unaff_r6 = unaff_r6 + 8) {
      if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
      unaff_r10 = 0;
      unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
      unaff_r9 = unaff_r9 + 1;
    }
    iVar5 = *(int *)(unaff_r4 + 0x14) + (unaff_r8 & *(uint *)(uVar20 * 4 + 0x2c63860c)) * 8;
    uVar20 = *(uint *)(iVar5 + 4);
    uVar15 = (uint)*(byte *)(iVar5 + 1);
    if (0xf < uVar20) {
      if (uVar20 == 0x12) {
        uVar6 = 0xb;
        uVar25 = 7;
      }
      else {
        uVar6 = 3;
        uVar25 = uVar20 - 0xe;
      }
      *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
      *(uint *)(unaff_r7 + 0x28) = uVar25 + uVar15;
      for (; unaff_r6 < *(uint *)(unaff_r7 + 0x28); unaff_r6 = unaff_r6 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
        bVar12 = *unaff_r9;
        unaff_r10 = 0;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        unaff_r8 = unaff_r8 | (uint)bVar12 << (unaff_r6 & 0xff);
        unaff_r9 = unaff_r9 + 1;
      }
      unaff_r6 = unaff_r6 - *(uint *)(unaff_r7 + 0x28);
      uVar15 = unaff_r8 >> uVar15;
      unaff_r8 = uVar15 >> (uVar25 & 0xff);
      param_4 = (uVar15 & *(uint *)(uVar25 * 4 + 0x2c63860c)) + *(int *)(unaff_r7 + 0x14) + param_3;
      param_2 = *(int *)(unaff_r4 + 0xc);
      if (param_4 <= uVar29) {
        if (uVar20 != 0x10) break;
        if (param_3 != 0) {
          param_1 = param_3 + 0x3fffffff;
          goto code_r0x0c0c39b8;
        }
      }
      (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200));
      *unaff_r4 = 9;
      uVar6 = 0x2c6262a8;
LAB_0c0c351e:
      *(undefined4 *)(unaff_r7 + 0xb8) = uVar6;
code_r0x0c0c3522:
      *(uint *)(unaff_r4 + 0x20) = unaff_r8;
LAB_0c0c34be:
      uVar6 = *(undefined4 *)(unaff_r7 + 0x48);
      *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
      *(undefined4 *)(unaff_r7 + 0xa4) = uVar6;
      iVar5 = *(int *)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
      *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar5);
      iVar5 = -3;
      *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
LAB_0c0c35f8:
      unaff_r10 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,iVar5);
      if (unaff_r10 != -3) {
        if (unaff_r10 == 0) {
          unaff_r10 = -5;
          goto FUN_0c0c31c4;
        }
        if (unaff_r10 != 1) goto FUN_0c0c31c4;
        func_0x0c0cccbc(*(undefined4 *)(*(int *)(unaff_r7 + 0xbc) + 0x14),unaff_r7 + 0xa0,
                        *(int *)(unaff_r7 + 0xbc) + 4);
        pbVar17 = *(byte **)(unaff_r7 + 0xbc);
        if (*(int *)(pbVar17 + 0xc) != 0) {
          bVar12 = 0xc;
          goto LAB_0c0c32a0;
        }
        unaff_r10 = -5;
        *pbVar17 = 8;
        goto code_r0x0c0c4000;
      }
      puVar18 = *(undefined1 **)(unaff_r7 + 0xbc);
      *puVar18 = 0xd;
      *(undefined4 *)(puVar18 + 4) = 0;
      do {
        pbVar17 = *(byte **)(unaff_r7 + 0xbc);
        bVar12 = *pbVar17;
        *(uint *)(unaff_r7 + 0x18) = (uint)bVar12;
        switch((uint)bVar12) {
        case 0:
          if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          pbVar14 = *(byte **)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar14 + 1;
          bVar12 = *pbVar14;
          *(uint *)(pbVar17 + 4) = (uint)bVar12;
          if ((bVar12 & 0xf) == 8) {
            if ((bVar12 >> 4) + 8 <= *(uint *)(pbVar17 + 0x10)) {
              unaff_r10 = -5;
              *pbVar17 = 1;
              goto code_r0x0c0c325e;
            }
            *pbVar17 = 0xd;
            uVar6 = 0x2c6261fa;
          }
          else {
            *pbVar17 = 0xd;
            uVar6 = 0x2c6261df;
          }
          goto LAB_0c0c323a;
        case 1:
code_r0x0c0c325e:
          if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          pbVar14 = *(byte **)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar14 + 1;
          uVar20 = (uint)*pbVar14;
          if (0x8421084 < (uVar20 + *(int *)(pbVar17 + 4) * 0x100) * -0x42108421) {
            *pbVar17 = 0xd;
            uVar6 = 0x2c6261c8;
            goto LAB_0c0c323a;
          }
          if ((int)(uVar20 << 0x1a) < 0) {
            unaff_r10 = -5;
            *pbVar17 = 2;
            goto code_r0x0c0c32ac;
          }
          bVar12 = 7;
LAB_0c0c32a0:
          *pbVar17 = bVar12;
          goto LAB_0c0c318e;
        case 2:
code_r0x0c0c32ac:
          if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          unaff_r10 = -5;
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          pbVar14 = *(byte **)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar14 + 1;
          *(uint *)(pbVar17 + 8) = (uint)*pbVar14 << 0x18;
          *pbVar17 = 3;
        case 3:
          if (*(int *)(unaff_r7 + 0xa4) != 0) {
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
            unaff_r10 = -5;
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
            pbVar14 = *(byte **)(unaff_r7 + 0xa0);
            *(byte **)(unaff_r7 + 0xa0) = pbVar14 + 1;
            *(uint *)(pbVar17 + 8) = *(int *)(pbVar17 + 8) + (uint)*pbVar14 * 0x10000;
            *pbVar17 = 4;
code_r0x0c0c3312:
            if (*(int *)(unaff_r7 + 0xa4) != 0) {
              *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
              unaff_r10 = -5;
              *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
              pbVar14 = *(byte **)(unaff_r7 + 0xa0);
              *(byte **)(unaff_r7 + 0xa0) = pbVar14 + 1;
              *(uint *)(pbVar17 + 8) = *(int *)(pbVar17 + 8) + (uint)*pbVar14 * 0x100;
              *pbVar17 = 5;
code_r0x0c0c3348:
              if (*(int *)(unaff_r7 + 0xa4) != 0) {
                *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
                unaff_r10 = 2;
                *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
                pbVar14 = *(byte **)(unaff_r7 + 0xa0);
                *(byte **)(unaff_r7 + 0xa0) = pbVar14 + 1;
                iVar5 = (uint)*pbVar14 + *(int *)(pbVar17 + 8);
                *(int *)(pbVar17 + 8) = iVar5;
                *(int *)(unaff_r7 + 0xd0) = iVar5;
                *pbVar17 = 6;
              }
            }
          }
FUN_0c0c31c4:
          func_0x0c0ccd06(unaff_r7 + 0xa0);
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
            uVar6 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
            FUN_0c0b66ba(uVar6,*(undefined4 *)(unaff_r7 + 0x24));
            FUN_0c0b66ba(uVar6,*(undefined4 *)(unaff_r7 + 0x30));
            if (*(int *)(unaff_r7 + 0x5c) != 0) {
              FUN_0c0b66ba(uVar6,*(undefined4 *)(unaff_r7 + 0x3c));
              FUN_0c0b619a(*(undefined4 *)(unaff_r7 + 0x34));
              FUN_0c0b66ba(uVar6,*(undefined4 *)(unaff_r7 + 0x34));
            }
            iVar5 = *(int *)(unaff_r7 + 0x5c);
            do {
              while( true ) {
                *(int *)(unaff_r7 + 0x58) = iVar5;
                if (iVar5 != 0) goto LAB_0c0c4232;
                iVar16 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
                uVar6 = *(undefined4 *)(iVar16 + 8);
                iVar19 = FUN_0c0b631c(iVar16,unaff_r7 + 0x58);
                iVar5 = *(int *)(unaff_r7 + 0x58);
                if (iVar5 != 0) goto LAB_0c0c4232;
                if (iVar19 == 0x774f4646) break;
                if (iVar19 != 0x774f4632) {
                  if ((((iVar19 != 0x10000) && (iVar19 != 0x74746366)) && (iVar19 != 0x4f54544f)) &&
                     (((iVar19 != 0x74727565 && (iVar19 != 0x74797031)) &&
                      ((iVar19 != -0x5a949d9c && ((iVar19 != -0x5a938c8c && (iVar19 != 0x20000))))))
                     )) {
                    return 2;
                  }
                  iVar5 = *(int *)(unaff_r7 + 0x44);
                  *(undefined4 *)(iVar5 + 0x84) = 0x74746366;
                  uVar21 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
                  if (iVar19 != 0x74746366) {
                    iVar5 = *(int *)(unaff_r7 + 0x44);
                    *(undefined4 *)(iVar5 + 0x88) = 0x10000;
                    *(undefined4 *)(iVar5 + 0x8c) = 1;
                    puVar13 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar21,4,unaff_r7 + 0x58);
                    iVar5 = *(int *)(unaff_r7 + 0x58);
                    *(undefined4 **)(*(int *)(unaff_r7 + 0x44) + 0x90) = puVar13;
                    if (iVar5 != 0) goto LAB_0c0c4232;
                    *puVar13 = uVar6;
                    goto LAB_0c0c42ea;
                  }
                  iVar5 = FUN_0c0b6de8(iVar16,0x2c638d2c,iVar5 + 0x84);
                  *(int *)(unaff_r7 + 0x58) = iVar5;
                  if (iVar5 != 0) goto LAB_0c0c4232;
                  uVar20 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x8c);
                  if (uVar20 == 0) {
                    return 8;
                  }
                  if (*(uint *)(iVar16 + 4) >> 5 < uVar20) {
                    return 10;
                  }
                  uVar6 = FUN_0c0b6396(uVar21,4,0);
                  iVar19 = *(int *)(unaff_r7 + 0x44);
                  iVar5 = *(int *)(unaff_r7 + 0x58);
                  *(undefined4 *)(iVar19 + 0x90) = uVar6;
                  if (iVar5 == 0) {
                    iVar5 = FUN_0c0b6cf8(iVar16,*(int *)(iVar19 + 0x8c) << 2);
                    *(int *)(unaff_r7 + 0x58) = iVar5;
                    if (iVar5 == 0) {
                      for (; iVar5 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c); iVar5 = iVar5 + 1)
                      {
                        iVar19 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x90);
                        uVar6 = FUN_0c0b626c(iVar16);
                        *(undefined4 *)(iVar19 + iVar5 * 4) = uVar6;
                      }
                      FUN_0c0b6dca(iVar16);
LAB_0c0c42ea:
                      iVar5 = *(int *)(unaff_r7 + 0x58);
                    }
                  }
                  goto LAB_0c0c4232;
                }
                iVar5 = FUN_0c0b61a8(iVar16,uVar6);
                *(int *)(unaff_r7 + 0x58) = iVar5;
                if (iVar5 != 0) goto LAB_0c0c4232;
                iVar5 = FUN_0c0c0eb8(iVar16,*(undefined4 *)(unaff_r7 + 0x44),unaff_r7 + 0x4c,
                                     unaff_r7 + 0x54);
              }
              iVar5 = FUN_0c0b61a8(iVar16,uVar6);
              *(int *)(unaff_r7 + 0x58) = iVar5;
              if (iVar5 != 0) goto LAB_0c0c4232;
              uVar6 = *(undefined4 *)(iVar16 + 0x1c);
              *(undefined4 *)(unaff_r7 + 0x5c) = 0;
              unaff_d8 = CONCAT44(uVar6,iVar16);
              iVar5 = FUN_0c0b6de8(iVar16,0x2c638d78,unaff_r7 + 0x74);
              *(int *)(unaff_r7 + 0x5c) = iVar5;
            } while (iVar5 != 0);
            if ((((*(int *)(unaff_r7 + 0x78) == 0x774f4646) ||
                 (*(int *)(unaff_r7 + 0x78) == 0x74746366)) ||
                (*(uint *)(unaff_r7 + 0x7c) != *(uint *)(iVar16 + 4))) ||
               ((uVar20 = (uint)*(ushort *)(unaff_r7 + 0x80), uVar20 == 0 ||
                (*(uint *)(unaff_r7 + 0x7c) <= uVar20 * 0x14 + 0x2c)))) {
              return 8;
            }
            uVar20 = uVar20 * 0x10 + 0xc;
            if (*(uint *)(unaff_r7 + 0x84) <= uVar20) {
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
            uVar21 = lv_chart_get_point_pos_by_id(uVar6,uVar20,unaff_r7 + 0x5c);
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar21;
            if (*(int *)(unaff_r7 + 0x5c) == 0) {
              uVar21 = lv_chart_get_point_pos_by_id(uVar6,0x28,unaff_r7 + 0x5c);
              *(undefined4 *)(unaff_r7 + 0x34) = uVar21;
              if (*(int *)(unaff_r7 + 0x5c) == 0) {
                uVar1 = *(ushort *)(unaff_r7 + 0x80);
                iVar5 = 0;
                for (uVar20 = (uint)uVar1; uVar20 != 0; uVar20 = uVar20 >> 1) {
                  iVar5 = iVar5 + 1;
                }
                puVar18 = *(undefined1 **)(unaff_r7 + 0x3c);
                uVar20 = iVar5 - 1;
                *puVar18 = *(undefined1 *)(unaff_r7 + 0x7b);
                iVar5 = 0x10 << (uVar20 & 0xff);
                puVar18[1] = (char)*(undefined2 *)(unaff_r7 + 0x7a);
                iVar19 = (uint)uVar1 * 0x10 - iVar5;
                puVar18[2] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x78) >> 8);
                puVar18[3] = (char)*(undefined4 *)(unaff_r7 + 0x78);
                puVar18[4] = (char)((ushort)*(undefined2 *)(unaff_r7 + 0x80) >> 8);
                uVar2 = *(undefined2 *)(unaff_r7 + 0x80);
                puVar18[7] = (char)iVar5;
                puVar18[5] = (char)uVar2;
                puVar18[8] = (char)(uVar20 >> 8);
                puVar18[6] = (char)((uint)iVar5 >> 8);
                puVar18[9] = (char)uVar20;
                puVar18[10] = (char)((uint)iVar19 >> 8);
                puVar18[0xb] = (char)iVar19;
                uVar21 = FUN_0c0b6396(uVar6,0x18,0,*(undefined2 *)(unaff_r7 + 0x80));
                *(undefined4 *)(unaff_r7 + 0x24) = uVar21;
                if (*(int *)(unaff_r7 + 0x5c) == 0) {
                  uVar21 = FUN_0c0b6396(uVar6,4,0,*(undefined2 *)(unaff_r7 + 0x80));
                  *(undefined4 *)(unaff_r7 + 0x30) = uVar21;
                  if (*(int *)(unaff_r7 + 0x5c) == 0) {
                    iVar5 = FUN_0c0b6cf8(iVar16,(uint)*(ushort *)(unaff_r7 + 0x80) * 0x14);
                    *(int *)(unaff_r7 + 0x5c) = iVar5;
                    if (iVar5 == 0) {
                      *(uint **)(unaff_r7 + 0x40) = *(uint **)(unaff_r7 + 0x24);
                      puVar24 = *(uint **)(unaff_r7 + 0x24);
                      uVar20 = 0;
                      for (iVar5 = 0; iVar5 < (int)(uint)*(ushort *)(unaff_r7 + 0x80);
                          iVar5 = iVar5 + 1) {
                        uVar29 = FUN_0c0b626c(iVar16);
                        *puVar24 = uVar29;
                        uVar29 = FUN_0c0b626c(iVar16);
                        puVar24[1] = uVar29;
                        uVar29 = FUN_0c0b626c(iVar16);
                        puVar24[2] = uVar29;
                        uVar29 = FUN_0c0b626c(iVar16);
                        puVar24[3] = uVar29;
                        uVar29 = FUN_0c0b626c(iVar16);
                        puVar24[4] = uVar29;
                        uVar29 = *puVar24;
                        if (uVar29 <= uVar20) {
                          FUN_0c0b6dca(iVar16);
                          goto LAB_0c0c2ed6;
                        }
                        *(uint **)(*(int *)(unaff_r7 + 0x30) + iVar5 * 4) = puVar24;
                        puVar24 = puVar24 + 6;
                        uVar20 = uVar29;
                      }
                      FUN_0c0b6dca(iVar16);
                      func_0x0c065434(*(undefined4 *)(unaff_r7 + 0x30),
                                      *(undefined2 *)(unaff_r7 + 0x80),4,&UNK_0c13e751);
                      uVar29 = (uint)*(ushort *)(unaff_r7 + 0x80);
                      uVar27 = *(uint *)(unaff_r7 + 0x7c);
                      uVar15 = *(uint *)(unaff_r7 + 0x84);
                      uVar20 = uVar29 * 0x14 + 0x2c;
                      uVar25 = uVar29 * 0x10 + 0xc;
                      for (iVar5 = 0; iVar5 < (int)uVar29; iVar5 = iVar5 + 1) {
                        iVar19 = *(int *)(*(int *)(unaff_r7 + 0x30) + iVar5 * 4);
                        if ((((*(uint *)(iVar19 + 4) != uVar20) ||
                             (uVar3 = *(uint *)(iVar19 + 8), uVar27 < uVar3)) ||
                            (uVar27 - uVar3 < uVar20)) ||
                           (((uVar4 = *(uint *)(iVar19 + 0xc), uVar15 < uVar4 ||
                             (uVar15 - uVar4 < uVar25)) || (uVar4 < uVar3)))) goto LAB_0c0c2ed6;
                        *(uint *)(iVar19 + 0x14) = uVar25;
                        uVar20 = uVar20 + (uVar3 + 3 & 0xfffffffc);
                        uVar25 = uVar25 + (uVar4 + 3 & 0xfffffffc);
                      }
                      if ((((*(uint *)(unaff_r7 + 0x8c) == 0) ||
                           ((uVar20 == *(uint *)(unaff_r7 + 0x8c) &&
                            (uVar20 = *(int *)(unaff_r7 + 0x90) + uVar20, uVar20 <= uVar27)))) &&
                          ((uVar3 = *(uint *)(unaff_r7 + 0x98), uVar3 == 0 ||
                           ((uVar3 == (uVar20 + 3 & 0xfffffffc) &&
                            (uVar20 = uVar3 + *(int *)(unaff_r7 + 0x9c), uVar20 <= uVar27)))))) &&
                         ((uVar15 == uVar25 && (uVar27 == uVar20)))) {
                        iVar5 = FUN_0c0b6396(uVar6,1,uVar29 * 0x10 + 0xc);
                        *(int *)(unaff_r7 + 0x3c) = iVar5;
                        *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x5c);
                        if (*(int *)(unaff_r7 + 0x5c) == 0) {
                          *(int *)(unaff_r7 + 0x38) = iVar5 + 0x1c;
                          while (iVar5 = (int)unaff_d8,
                                *(int *)(unaff_r7 + 0x20) < (int)(uint)*(ushort *)(unaff_r7 + 0x80))
                          {
                            iVar19 = *(int *)(unaff_r7 + 0x38);
                            *(undefined1 *)(iVar19 + -0x10) =
                                 *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 3);
                            *(char *)(iVar19 + -0xf) =
                                 (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 2);
                            *(char *)(iVar19 + -0xe) =
                                 (char)((uint)**(undefined4 **)(unaff_r7 + 0x40) >> 8);
                            *(char *)(iVar19 + -0xd) = (char)**(undefined4 **)(unaff_r7 + 0x40);
                            *(undefined1 *)(iVar19 + -0xc) =
                                 *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x13);
                            *(char *)(iVar19 + -0xb) =
                                 (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x12);
                            *(char *)(iVar19 + -10) =
                                 (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10) >> 8
                                       );
                            *(char *)(iVar19 + -9) =
                                 (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10);
                            *(undefined1 *)(iVar19 + -8) =
                                 *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x17);
                            *(char *)(iVar19 + -7) =
                                 (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x16);
                            *(char *)(iVar19 + -6) =
                                 (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14) >> 8
                                       );
                            *(char *)(iVar19 + -5) =
                                 (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14);
                            *(undefined1 *)(iVar19 + -4) =
                                 *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0xf);
                            *(char *)(iVar19 + -3) =
                                 (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0xe);
                            *(char *)(iVar19 + -2) =
                                 (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc) >> 8)
                            ;
                            *(char *)(iVar19 + -1) =
                                 (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                            iVar19 = FUN_0c0b61a8(iVar5,*(undefined4 *)
                                                         (*(int *)(unaff_r7 + 0x40) + 4));
                            *(int *)(unaff_r7 + 0x5c) = iVar19;
                            if (iVar19 != 0) goto LAB_0c0c2eda;
                            iVar19 = FUN_0c0b6cf8(iVar5,*(undefined4 *)
                                                         (*(int *)(unaff_r7 + 0x40) + 8));
                            *(int *)(unaff_r7 + 0x5c) = iVar19;
                            if (iVar19 != 0) goto LAB_0c0c2eda;
                            iVar16 = *(int *)(*(int *)(unaff_r7 + 0x40) + 8);
                            *(undefined4 *)(unaff_r7 + 0x1c) =
                                 *(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                            iVar19 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                                     *(int *)(unaff_r7 + 0x3c);
                            if (iVar16 != *(int *)(unaff_r7 + 0x1c)) {
                              iVar28 = (int)((ulonglong)unaff_d8 >> 0x20);
                              if ((iVar28 != 0) && (iVar19 != 0)) {
                                *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(iVar5 + 0x20);
                                *(int *)(unaff_r7 + 0xa4) = iVar16;
                                *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x1c);
                                *(int *)(unaff_r7 + 0xac) = iVar19;
                                *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c148dd3;
                                *(int *)(unaff_r7 + 200) = iVar28;
                                *(undefined **)(unaff_r7 + 0xc4) = &UNK_0c148931;
                                *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                                iVar5 = func_0x0c0c8dd2(iVar28,1,0x18);
                                *(int *)(unaff_r7 + 0xbc) = iVar5;
                                if (iVar5 != 0) {
                                  *(undefined4 *)(iVar5 + 0x14) = 0;
                                  *(undefined4 *)(iVar5 + 0xc) = 0;
                                  *(undefined4 *)(iVar5 + 0x10) = 0xf;
                                  puVar18 = (undefined1 *)func_0x0c0c8dd2(iVar28,1,0x40);
                                  if (puVar18 != (undefined1 *)0x0) {
                                    iVar19 = func_0x0c0c8dd2(iVar28,8,0x5a0);
                                    *(int *)(puVar18 + 0x24) = iVar19;
                                    if (iVar19 != 0) {
                                      iVar19 = func_0x0c0c8dd2(iVar28,1,0x8000);
                                      *(int *)(puVar18 + 0x28) = iVar19;
                                      if (iVar19 != 0) {
                                        *(undefined **)(puVar18 + 0x38) = &UNK_0c147f43;
                                        *(int *)(puVar18 + 0x2c) = iVar19 + 0x8000;
                                        *puVar18 = 0;
                                        func_0x0c0cccbc(puVar18,unaff_r7 + 0xa0,0);
                                        *(undefined1 **)(iVar5 + 0x14) = puVar18;
                                        puVar18 = *(undefined1 **)(unaff_r7 + 0xbc);
                                        if (puVar18 == (undefined1 *)0x0) goto LAB_0c0c3152;
                                        *(undefined4 *)(unaff_r7 + 0xb4) = 0;
                                        *(undefined4 *)(unaff_r7 + 0xa8) = 0;
                                        *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                                        iVar5 = *(int *)(puVar18 + 0xc);
                                        bVar30 = iVar5 != 0;
                                        if (bVar30) {
                                          iVar5 = 7;
                                        }
                                        uVar11 = (undefined1)iVar5;
                                        if (!bVar30) {
                                          uVar11 = 0;
                                        }
                                        *puVar18 = uVar11;
                                        func_0x0c0cccbc(*(undefined4 *)(puVar18 + 0x14),
                                                        unaff_r7 + 0xa0,0);
                                        if ((*(int *)(unaff_r7 + 0xbc) == 0) ||
                                           (*(int *)(unaff_r7 + 0xa0) == 0)) goto LAB_0c0c3152;
                                        goto LAB_0c0c318e;
                                      }
                                      func_0x0c0c8930(iVar28,*(undefined4 *)(puVar18 + 0x24));
                                    }
                                    func_0x0c0c8930(iVar28,puVar18);
                                  }
                                  *(undefined4 *)(iVar5 + 0x14) = 0;
                                  func_0x0c0ccd06(unaff_r7 + 0xa0);
                                }
                              }
                              iVar5 = 6;
                              goto LAB_0c0c31e8;
                            }
                            func_0x0c4349f0();
LAB_0c0c305c:
                            FUN_0c0b6dca((int)unaff_d8);
                            for (uVar20 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                                          *(int *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                                (uVar20 & 3) != 0; uVar20 = uVar20 + 1) {
                              *(undefined1 *)(*(int *)(unaff_r7 + 0x3c) + uVar20) = 0;
                            }
                            *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
                            *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + 0x10;
                            *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 0x18;
                          }
                          uVar6 = *(undefined4 *)(unaff_r7 + 0x84);
                          puVar13 = *(undefined4 **)(unaff_r7 + 0x34);
                          *puVar13 = *(undefined4 *)(unaff_r7 + 0x3c);
                          puVar13[1] = uVar6;
                          puVar13[5] = 0;
                          puVar13[6] = 0;
                          puVar13[2] = 0;
                          puVar13[8] = 0;
                          puVar13[7] = *(undefined4 *)(iVar5 + 0x1c);
                          puVar13[6] = &UNK_0c13e9a9;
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
          *pbVar17 = 0xd;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fa3;
          pbVar17[4] = 0;
          pbVar17[5] = 0;
          pbVar17[6] = 0;
          pbVar17[7] = 0;
          goto LAB_0c0c3152;
        case 7:
          goto code_r0x0c0c33b8;
        case 8:
code_r0x0c0c4000:
          if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          unaff_r10 = -5;
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          pbVar17 = *(byte **)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
          puVar18 = *(undefined1 **)(unaff_r7 + 0xbc);
          *(uint *)(puVar18 + 8) = (uint)*pbVar17 << 0x18;
          *puVar18 = 9;
        case 9:
          if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          pbVar17 = *(byte **)(unaff_r7 + 0xa0);
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
          puVar18 = *(undefined1 **)(unaff_r7 + 0xbc);
          unaff_r10 = -5;
          *(uint *)(puVar18 + 8) = *(int *)(puVar18 + 8) + (uint)*pbVar17 * 0x10000;
          *puVar18 = 10;
code_r0x0c0c4070:
          if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          pbVar17 = *(byte **)(unaff_r7 + 0xa0);
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
          puVar18 = *(undefined1 **)(unaff_r7 + 0xbc);
          unaff_r10 = -5;
          *(uint *)(puVar18 + 8) = *(int *)(puVar18 + 8) + (uint)*pbVar17 * 0x100;
          *puVar18 = 0xb;
code_r0x0c0c40aa:
          if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          pbVar14 = *(byte **)(unaff_r7 + 0xa0);
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          *(byte **)(unaff_r7 + 0xa0) = pbVar14 + 1;
          pbVar17 = *(byte **)(unaff_r7 + 0xbc);
          iVar5 = (uint)*pbVar14 + *(int *)(pbVar17 + 8);
          *(int *)(pbVar17 + 8) = iVar5;
          if (iVar5 == *(int *)(pbVar17 + 4)) {
            *pbVar17 = 0xc;
code_r0x0c0c40ee:
            *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xb4);
            unaff_r10 = func_0x0c0ccd06(unaff_r7 + 0xa0);
            goto LAB_0c0c31cc;
          }
          *pbVar17 = 0xd;
          uVar6 = 0x2c626369;
LAB_0c0c323a:
          *(undefined4 *)(unaff_r7 + 0xb8) = uVar6;
          pbVar17[4] = 5;
          pbVar17[5] = 0;
          pbVar17[6] = 0;
          pbVar17[7] = 0;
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
    unaff_r8 = unaff_r8 >> uVar15;
    unaff_r6 = unaff_r6 - uVar15;
    *(uint *)(unaff_r4 + 8) = param_3 + 1;
    *(uint *)(*(int *)(unaff_r4 + 0xc) + param_3 * 4) = uVar20;
  } while( true );
  uVar6 = 0;
  goto LAB_0c0c39bc;
code_r0x0c0c33b8:
  unaff_r4 = *(undefined1 **)(pbVar17 + 0x14);
  unaff_r9 = *(byte **)(unaff_r7 + 0xa0);
  puVar18 = *(undefined1 **)(unaff_r4 + 0x30);
  unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
  if (puVar18 <= unaff_r11) {
    iVar5 = *(int *)(unaff_r4 + 0x2c);
  }
  else {
    iVar5 = (int)puVar18 - (int)unaff_r11;
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (puVar18 <= unaff_r11) {
    puVar18 = (undefined1 *)(iVar5 - (int)unaff_r11);
  }
  else {
    puVar18 = (undefined1 *)(iVar5 + -1);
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
    uVar20 = (unaff_r8 << 0x1d) >> 0x1e;
    *(uint *)(unaff_r4 + 0x18) = unaff_r8 & 1;
    if (uVar20 == 2) {
      uVar11 = 3;
      unaff_r8 = unaff_r8 >> 3;
      unaff_r6 = unaff_r6 - 3;
    }
    else {
      if (uVar20 == 3) {
        *unaff_r4 = 9;
        unaff_r6 = unaff_r6 - 3;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c62623b;
        *(uint *)(unaff_r4 + 0x20) = unaff_r8 >> 3;
        goto LAB_0c0c34be;
      }
      if (uVar20 == 1) {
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
        uVar11 = 6;
        unaff_r8 = unaff_r8 >> 3;
        unaff_r6 = unaff_r6 - 3;
      }
      else {
        uVar20 = unaff_r6 - 3 & 7;
        unaff_r8 = (unaff_r8 >> 3) >> uVar20;
        unaff_r6 = (unaff_r6 - 3) - uVar20;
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
    uVar20 = ~unaff_r8 >> 0x10;
    if ((unaff_r8 & 0xffff) != ~unaff_r8 >> 0x10) {
      *unaff_r4 = 9;
      uVar6 = 0x2c62624e;
      goto LAB_0c0c351e;
    }
    *(uint *)(unaff_r4 + 4) = uVar20;
    if (uVar20 == 0) {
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
      puVar26 = unaff_r11;
      if (puVar18 == (undefined1 *)0x0) {
        if (*(undefined1 **)(unaff_r4 + 0x2c) == unaff_r11) {
          puVar18 = *(undefined1 **)(unaff_r4 + 0x30);
          puVar26 = *(undefined1 **)(unaff_r4 + 0x28);
          if (puVar18 != puVar26) {
            if (puVar26 < puVar18) {
              puVar18 = puVar18 + (-1 - (int)puVar26);
            }
            else {
              puVar18 = unaff_r11 + -(int)puVar26;
            }
            unaff_r11 = puVar26;
            if (puVar18 != (undefined1 *)0x0) goto code_r0x0c0c361a;
          }
        }
        *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
        iVar5 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
        puVar7 = *(undefined1 **)(unaff_r4 + 0x30);
        puVar26 = *(undefined1 **)(unaff_r4 + 0x34);
        if (puVar26 < puVar7) {
          puVar18 = puVar7 + (-1 - (int)puVar26);
        }
        else {
          puVar18 = *(undefined1 **)(unaff_r4 + 0x2c) + -(int)puVar26;
        }
        if ((puVar26 == *(undefined1 **)(unaff_r4 + 0x2c)) &&
           (puVar23 = *(undefined1 **)(unaff_r4 + 0x28), puVar7 != puVar23)) {
          if (puVar23 < puVar7) {
            puVar18 = puVar7 + (-1 - (int)puVar23);
            puVar26 = puVar23;
          }
          else {
            puVar18 = puVar26 + -(int)puVar23;
            puVar26 = puVar23;
          }
        }
        if (puVar18 == (undefined1 *)0x0) {
          *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
          *(uint *)(unaff_r4 + 0x20) = unaff_r8;
          *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
          iVar19 = *(int *)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
          *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
          *(undefined1 **)(unaff_r4 + 0x34) = puVar26;
          goto LAB_0c0c35f8;
        }
      }
code_r0x0c0c361a:
      puVar7 = *(undefined1 **)(unaff_r4 + 4);
      if (*(undefined1 **)(unaff_r7 + 0x48) <= *(undefined1 **)(unaff_r4 + 4)) {
        puVar7 = *(undefined1 **)(unaff_r7 + 0x48);
      }
      if (puVar18 <= puVar7) {
        puVar7 = puVar18;
      }
      func_0x0c4349f0(puVar26,unaff_r9,puVar7);
      unaff_r9 = unaff_r9 + (int)puVar7;
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) - (int)puVar7;
      iVar5 = *(int *)(unaff_r4 + 4);
      unaff_r11 = puVar26 + (int)puVar7;
      puVar18 = puVar18 + -(int)puVar7;
      *(int *)(unaff_r4 + 4) = iVar5 - (int)puVar7;
      if (iVar5 - (int)puVar7 == 0) {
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
    uVar6 = 0;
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
    puVar18 = *(undefined1 **)(unaff_r4 + 0x30);
    puVar26 = *(undefined1 **)(unaff_r4 + 4);
    if (puVar18 <= unaff_r11) {
      iVar5 = *(int *)(unaff_r4 + 0x2c);
    }
    else {
      iVar5 = (int)puVar18 - (int)unaff_r11;
    }
    *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
    if (puVar18 <= unaff_r11) {
      puVar18 = (undefined1 *)(iVar5 - (int)unaff_r11);
    }
    else {
      puVar18 = (undefined1 *)(iVar5 + -1);
    }
    do {
      switch(*puVar26) {
      case 0:
        *(uint *)(puVar26 + 0xc) = (uint)(byte)puVar26[0x10];
        *(undefined4 *)(puVar26 + 8) = *(undefined4 *)(puVar26 + 0x14);
        *puVar26 = 1;
      case 1:
        uVar20 = *(uint *)(puVar26 + 0xc);
        for (; unaff_r6 < uVar20; unaff_r6 = unaff_r6 + 8) {
          if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
          unaff_r10 = 0;
          unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
          unaff_r9 = unaff_r9 + 1;
        }
        uVar20 = unaff_r8 & *(uint *)(uVar20 * 4 + 0x2c63860c);
        iVar5 = *(int *)(puVar26 + 8) + uVar20 * 8;
        uVar20 = (uint)*(byte *)(*(int *)(puVar26 + 8) + uVar20 * 8);
        unaff_r8 = unaff_r8 >> (uint)*(byte *)(iVar5 + 1);
        unaff_r6 = unaff_r6 - *(byte *)(iVar5 + 1);
        if (uVar20 == 0) {
          *(undefined4 *)(puVar26 + 8) = *(undefined4 *)(iVar5 + 4);
          iVar5 = 6;
        }
        else if ((int)(uVar20 << 0x1b) < 0) {
          *(uint *)(puVar26 + 8) = uVar20 & 0xf;
          *(undefined4 *)(puVar26 + 4) = *(undefined4 *)(iVar5 + 4);
          iVar5 = 2;
        }
        else {
          if (-1 < (int)(uVar20 << 0x19)) {
            *(uint *)(puVar26 + 0xc) = uVar20;
            iVar5 = iVar5 + *(int *)(iVar5 + 4) * 8;
code_r0x0c0c3b72:
            *(int *)(puVar26 + 8) = iVar5;
            break;
          }
          if (-1 < (int)(uVar20 << 0x1a)) {
            *puVar26 = 9;
            uVar6 = 0x2c62634d;
code_r0x0c0c3b84:
            *(undefined4 *)(unaff_r7 + 0xb8) = uVar6;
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
        uVar20 = *(uint *)(puVar26 + 8);
        for (; unaff_r6 < uVar20; unaff_r6 = unaff_r6 + 8) {
          if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
          unaff_r10 = 0;
          unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
          unaff_r9 = unaff_r9 + 1;
        }
        unaff_r6 = unaff_r6 - uVar20;
        uVar29 = unaff_r8 & *(uint *)(uVar20 * 4 + 0x2c63860c);
        unaff_r8 = unaff_r8 >> (uVar20 & 0xff);
        *(uint *)(puVar26 + 0xc) = (uint)(byte)puVar26[0x11];
        *(undefined4 *)(puVar26 + 8) = *(undefined4 *)(puVar26 + 0x18);
        *(uint *)(puVar26 + 4) = *(int *)(puVar26 + 4) + uVar29;
        *puVar26 = 3;
      case 3:
        uVar20 = *(uint *)(puVar26 + 0xc);
        for (; unaff_r6 < uVar20; unaff_r6 = unaff_r6 + 8) {
          if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
          unaff_r10 = 0;
          unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
          unaff_r9 = unaff_r9 + 1;
        }
        uVar20 = unaff_r8 & *(uint *)(uVar20 * 4 + 0x2c63860c);
        iVar5 = *(int *)(puVar26 + 8) + uVar20 * 8;
        uVar20 = (uint)*(byte *)(*(int *)(puVar26 + 8) + uVar20 * 8);
        unaff_r8 = unaff_r8 >> (uint)*(byte *)(iVar5 + 1);
        unaff_r6 = unaff_r6 - *(byte *)(iVar5 + 1);
        if (-1 < (int)(uVar20 << 0x1b)) {
          if (-1 < (int)(uVar20 << 0x19)) {
            *(uint *)(puVar26 + 0xc) = uVar20;
            iVar5 = iVar5 + *(int *)(iVar5 + 4) * 8;
            goto code_r0x0c0c3b72;
          }
          *puVar26 = 9;
          uVar6 = 0x2c626337;
          goto code_r0x0c0c3b84;
        }
        *(uint *)(puVar26 + 8) = uVar20 & 0xf;
        *(undefined4 *)(puVar26 + 0xc) = *(undefined4 *)(iVar5 + 4);
        iVar5 = 4;
        goto code_r0x0c0c3b32;
      case 4:
        uVar20 = *(uint *)(puVar26 + 8);
        for (; unaff_r6 < uVar20; unaff_r6 = unaff_r6 + 8) {
          if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
          unaff_r10 = 0;
          unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
          unaff_r9 = unaff_r9 + 1;
        }
        unaff_r6 = unaff_r6 - uVar20;
        uVar29 = unaff_r8 & *(uint *)(uVar20 * 4 + 0x2c63860c);
        unaff_r8 = unaff_r8 >> (uVar20 & 0xff);
        *puVar26 = 5;
        *(uint *)(puVar26 + 0xc) = *(int *)(puVar26 + 0xc) + uVar29;
      case 5:
        uVar20 = *(uint *)(unaff_r4 + 0x28);
        *(int *)(unaff_r7 + 0x28) = (int)unaff_r11 - *(int *)(puVar26 + 0xc);
        while (puVar7 = unaff_r11, *(uint *)(unaff_r7 + 0x28) < uVar20) {
          *(uint *)(unaff_r7 + 0x28) =
               *(int *)(unaff_r7 + 0x28) + (*(int *)(unaff_r4 + 0x2c) - uVar20);
        }
        while (iVar5 = *(int *)(puVar26 + 4), unaff_r11 = puVar7, iVar5 != 0) {
          if (puVar18 == (undefined1 *)0x0) {
            if (*(undefined1 **)(unaff_r4 + 0x2c) == puVar7) {
              puVar18 = *(undefined1 **)(unaff_r4 + 0x30);
              unaff_r11 = *(undefined1 **)(unaff_r4 + 0x28);
              if (puVar18 != unaff_r11) {
                if (unaff_r11 < puVar18) {
                  puVar18 = puVar18 + (-1 - (int)unaff_r11);
                }
                else {
                  puVar18 = puVar7 + -(int)unaff_r11;
                }
                puVar7 = unaff_r11;
                if (puVar18 != (undefined1 *)0x0) goto code_r0x0c0c3da8;
              }
            }
            *(undefined1 **)(unaff_r4 + 0x34) = puVar7;
            unaff_r10 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
            puVar7 = *(undefined1 **)(unaff_r4 + 0x30);
            unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
            if (unaff_r11 < puVar7) {
              puVar18 = puVar7 + (-1 - (int)unaff_r11);
            }
            else {
              puVar18 = *(undefined1 **)(unaff_r4 + 0x2c) + -(int)unaff_r11;
            }
            if ((unaff_r11 == *(undefined1 **)(unaff_r4 + 0x2c)) &&
               (puVar23 = *(undefined1 **)(unaff_r4 + 0x28), puVar7 != puVar23)) {
              if (puVar23 < puVar7) {
                puVar18 = puVar7 + (-1 - (int)puVar23);
                unaff_r11 = puVar23;
              }
              else {
                puVar18 = unaff_r11 + -(int)puVar23;
                unaff_r11 = puVar23;
              }
            }
            if (puVar18 == (undefined1 *)0x0) goto code_r0x0c0c3d22;
          }
code_r0x0c0c3da8:
          unaff_r10 = 0;
          puVar23 = *(undefined1 **)(unaff_r7 + 0x28) + 1;
          puVar18 = puVar18 + -1;
          puVar7 = unaff_r11 + 1;
          *unaff_r11 = **(undefined1 **)(unaff_r7 + 0x28);
          if (puVar23 == *(undefined1 **)(unaff_r4 + 0x2c)) {
            puVar23 = *(undefined1 **)(unaff_r4 + 0x28);
          }
          *(int *)(puVar26 + 4) = *(int *)(puVar26 + 4) + -1;
          *(undefined1 **)(unaff_r7 + 0x28) = puVar23;
        }
        goto code_r0x0c0c3b32;
      case 6:
        if (puVar18 == (undefined1 *)0x0) {
          puVar23 = *(undefined1 **)(unaff_r4 + 0x2c);
          puVar7 = unaff_r11;
          if (unaff_r11 == puVar23) {
            puVar18 = *(undefined1 **)(unaff_r4 + 0x30);
            unaff_r11 = *(undefined1 **)(unaff_r4 + 0x28);
            puVar7 = puVar23;
            if (puVar18 != unaff_r11) {
              if (unaff_r11 < puVar18) {
                puVar18 = puVar18 + (-1 - (int)unaff_r11);
              }
              else {
                puVar18 = puVar23 + -(int)unaff_r11;
              }
              puVar7 = unaff_r11;
              if (puVar18 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
            }
          }
          *(undefined1 **)(unaff_r4 + 0x34) = puVar7;
          unaff_r10 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
          puVar7 = *(undefined1 **)(unaff_r4 + 0x30);
          unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
          if (unaff_r11 < puVar7) {
            puVar18 = puVar7 + (-1 - (int)unaff_r11);
          }
          else {
            puVar18 = *(undefined1 **)(unaff_r4 + 0x2c) + -(int)unaff_r11;
          }
          if ((unaff_r11 == *(undefined1 **)(unaff_r4 + 0x2c)) &&
             (puVar23 = *(undefined1 **)(unaff_r4 + 0x28), puVar7 != puVar23)) {
            if (puVar23 < puVar7) {
              puVar18 = puVar7 + (-1 - (int)puVar23);
              unaff_r11 = puVar23;
            }
            else {
              puVar18 = unaff_r11 + -(int)puVar23;
              unaff_r11 = puVar23;
            }
          }
          if (puVar18 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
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
        puVar18 = puVar18 + -1;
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
  unaff_r10 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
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
  iVar5 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
  if (iVar5 != 1) goto LAB_0c0c35f8;
  (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200),*(undefined4 *)(unaff_r4 + 4));
  puVar18 = *(undefined1 **)(unaff_r4 + 0x30);
  unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
  unaff_r9 = *(byte **)(unaff_r7 + 0xa0);
  unaff_r6 = *(uint *)(unaff_r4 + 0x1c);
  unaff_r8 = *(uint *)(unaff_r4 + 0x20);
  bVar30 = puVar18 <= unaff_r11;
  if (bVar30) {
    puVar18 = *(undefined1 **)(unaff_r4 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (bVar30) {
    iVar5 = -(int)unaff_r11;
  }
  else {
    iVar5 = -1 - (int)unaff_r11;
  }
  puVar18 = puVar18 + iVar5;
  if (*(int *)(unaff_r4 + 0x18) != 0) {
    unaff_r10 = 0;
    *unaff_r4 = 7;
code_r0x0c0c3f32:
    *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
    iVar5 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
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
      iVar19 = *(int *)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
      *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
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
  if ((0x1d < (unaff_r8 & 0x1f)) || (uVar20 = ((unaff_r8 & 0x3fff) << 0x16) >> 0x1b, 0x1d < uVar20))
  {
    *unaff_r4 = 9;
    uVar6 = 0x2c62626b;
    goto LAB_0c0c351e;
  }
  iVar5 = (**(code **)(unaff_r7 + 0xc0))
                    (*(undefined4 *)(unaff_r7 + 200),(unaff_r8 & 0x1f) + 0x102 + uVar20,4);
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
    while (uVar20 = *(uint *)(unaff_r4 + 8), uVar20 < (*(uint *)(unaff_r4 + 4) >> 10) + 4) {
      for (; unaff_r6 < 3; unaff_r6 = unaff_r6 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
        unaff_r10 = 0;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
        unaff_r9 = unaff_r9 + 1;
      }
      iVar5 = *(int *)(uVar20 * 4 + 0x2c6372c8);
      *(uint *)(unaff_r4 + 8) = uVar20 + 1;
      *(uint *)(*(int *)(unaff_r4 + 0xc) + iVar5 * 4) = unaff_r8 & 7;
      unaff_r8 = unaff_r8 >> 3;
      unaff_r6 = unaff_r6 - 3;
    }
    while( true ) {
      uVar20 = *(uint *)(unaff_r4 + 8);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r4 + 0xc);
      if (0x12 < uVar20) break;
      *(uint *)(unaff_r4 + 8) = uVar20 + 1;
      *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + *(int *)(uVar20 * 4 + 0x2c6372c8) * 4) = 0;
    }
    *(undefined4 *)(unaff_r4 + 0x10) = 7;
    *(undefined1 **)(unaff_r7 + 0x10) = unaff_r4 + 0x14;
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r4 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x70) = 0;
    uVar6 = *(undefined4 *)(unaff_r7 + 200);
    unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar6);
    iVar5 = (**(code **)(unaff_r7 + 0xc0))(uVar6,0x13,4);
    *(int *)(unaff_r7 + 0x28) = iVar5;
    if (iVar5 == 0) {
LAB_0c0c3762:
      iVar5 = -4;
    }
    else {
      iVar5 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0x14),0x13);
      if (iVar5 == -3) {
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fb3;
      }
      else if ((iVar5 == -5) || (*(int *)(unaff_r4 + 0x10) == 0)) {
        iVar5 = -3;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fdb;
      }
      uVar21 = *(undefined4 *)(unaff_r7 + 0x28);
      *(code **)(unaff_r7 + 0x28) = *(code **)(unaff_r7 + 0xc4);
      (**(code **)(unaff_r7 + 0xc4))(uVar6,uVar21);
      pcVar22 = *(code **)(unaff_r7 + 0x28);
      if (iVar5 == 0) {
        *(undefined4 *)(unaff_r4 + 8) = 0;
        *unaff_r4 = 5;
        goto LAB_0c0c380e;
      }
      if (iVar5 == -3) {
        uVar21 = *(undefined4 *)(unaff_r4 + 0xc);
LAB_0c0c37ea:
        (*pcVar22)(uVar6,uVar21);
        *unaff_r4 = 9;
      }
    }
LAB_0c0c3766:
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar19 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
    *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  }
  goto LAB_0c0c35f8;
LAB_0c0c39aa:
  *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
  *(uint *)(unaff_r4 + 0x20) = unaff_r8;
  uVar6 = *(undefined4 *)(unaff_r7 + 0x48);
  iVar5 = unaff_r10;
LAB_0c0c354a:
  *(undefined4 *)(unaff_r7 + 0xa4) = uVar6;
  iVar19 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
  *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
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
  uVar20 = *(uint *)(unaff_r7 + 0x4c);
  uVar29 = (uVar20 ^ (int)uVar20 >> 0x1f) - ((int)uVar20 >> 0x1f) & 0xffff;
  if ((int)uVar20 < 0) {
    uVar29 = uVar29 - 1;
  }
  if ((int)uVar29 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c)) {
LAB_0c0c425e:
    iVar19 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
    iVar5 = FUN_0c0b61a8(iVar19,*(undefined4 *)
                                 (*(int *)(*(int *)(unaff_r7 + 0x44) + 0x90) + uVar29 * 4));
    *(int *)(unaff_r7 + 0x74) = iVar5;
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = (**(code **)(*(int *)(unaff_r7 + 0x2c) + 0x58))(*(undefined4 *)(unaff_r7 + 0x44),iVar19)
    ;
    *(int *)(unaff_r7 + 0x74) = iVar5;
    if (iVar5 != 0) {
      return iVar5;
    }
    uVar6 = *(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 100);
    iVar5 = *(int *)(unaff_r7 + 0x4c);
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    *(int *)(unaff_r7 + 0x38) = iVar5 >> 0x10;
    iVar5 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                      (*(undefined4 *)(unaff_r7 + 0x44),0x66766172,iVar19,unaff_r7 + 0xa0);
    if ((((iVar5 == 0) && (0x13 < *(uint *)(unaff_r7 + 0xa0))) &&
        (iVar5 = FUN_0c0b631c(iVar19,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) &&
       (iVar16 = FUN_0c0b62d2(iVar19,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) {
      iVar28 = FUN_0c0b61cc(iVar19,2);
      *(int *)(unaff_r7 + 0x74) = iVar28;
      if ((iVar28 != 0) ||
         (uVar20 = FUN_0c0b62d2(iVar19,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))
      goto LAB_0c0c42b4;
      uVar21 = FUN_0c0b62d2(iVar19,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar21;
      if ((*(int *)(unaff_r7 + 0x74) != 0) ||
         ((uVar29 = FUN_0c0b62d2(iVar19,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0 ||
          (iVar28 = FUN_0c0b62d2(iVar19,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))))
      goto LAB_0c0c42b4;
      if ((((((iVar5 != 0x10000) || (*(int *)(unaff_r7 + 0x40) != 0x14)) || (uVar20 == 0)) ||
           ((0x3ffe < uVar20 || ((iVar28 != (uVar20 + 1) * 4 && (iVar28 != (uVar20 + 1) * 4 + 2)))))
           ) || (0x7eff < uVar29)) ||
         (*(uint *)(unaff_r7 + 0xa0) < iVar28 * uVar29 + uVar20 * 0x14 + iVar16)) goto LAB_0c0c42c0;
      *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) =
           *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) | 1;
    }
    else {
LAB_0c0c42b4:
      iVar28 = 0;
      uVar20 = 0;
      iVar16 = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
LAB_0c0c42c0:
      uVar29 = 0;
    }
    if ((*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) & 1) == 0) {
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      uVar21 = 0;
    }
    else {
      iVar5 = uVar20 << 2;
      uVar21 = lv_chart_get_point_pos_by_id(uVar6,iVar5,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x48) = uVar21;
      if (*(int *)(unaff_r7 + 0x74) == 0) {
        uVar21 = lv_chart_get_point_pos_by_id(uVar6,iVar5,unaff_r7 + 0x74);
        if (*(int *)(unaff_r7 + 0x74) == 0) {
          iVar16 = *(int *)(iVar19 + 8) + iVar16;
          *(int *)(unaff_r7 + 0x3c) = iVar16;
          iVar16 = iVar16 + -8;
          for (uVar15 = 0; uVar15 < uVar20; uVar15 = uVar15 + 1) {
            *(int *)(unaff_r7 + 0x34) = iVar16;
            uVar8 = FUN_0c0b61da(iVar19,iVar16,*(int *)(unaff_r7 + 0x48) + uVar15 * 4,4);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar8;
            iVar16 = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x40);
          }
          iVar16 = uVar20 * *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c) + -0xc;
          for (uVar20 = 0; uVar20 < uVar29; uVar20 = uVar20 + 1) {
            uVar8 = FUN_0c0b61da(iVar19,iVar16,uVar21,iVar5);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar8;
            iVar9 = func_0x0c06674e(*(undefined4 *)(unaff_r7 + 0x48),uVar21,iVar5);
            if (iVar9 == 0) goto LAB_0c0c4482;
            iVar16 = iVar16 + iVar28;
          }
          if (uVar29 == uVar20) {
            uVar29 = uVar29 + 1 & 0xffff;
          }
        }
      }
      else {
        uVar21 = 0;
      }
    }
LAB_0c0c4482:
    FUN_0c0b66ba(uVar6,*(undefined4 *)(unaff_r7 + 0x48));
    FUN_0c0b66ba(uVar6,uVar21);
    iVar5 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                      (*(undefined4 *)(unaff_r7 + 0x44),0x676c7966,iVar19,0);
    if (((iVar5 != 0) &&
        (iVar5 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                           (*(undefined4 *)(unaff_r7 + 0x44),0x43464632,iVar19,0), iVar5 != 0)) &&
       (iVar5 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                          (*(undefined4 *)(unaff_r7 + 0x44),0x43464620,iVar19,0), iVar5 == 0)) {
      uVar29 = 0;
    }
    iVar5 = *(int *)(unaff_r7 + 0x4c);
    if ((int)uVar29 < *(int *)(unaff_r7 + 0x38)) {
      if (-1 < iVar5) goto LAB_0c0c44dc;
      uVar29 = 0;
    }
    iVar19 = *(int *)(unaff_r7 + 0x44);
    piVar10 = *(int **)(unaff_r7 + 0x44);
    *(uint *)(iVar19 + 0xc) = uVar29 << 0x10;
    iVar19 = *(int *)(iVar19 + 0x8c);
    piVar10[1] = iVar5;
    iVar5 = *(int *)(unaff_r7 + 0x74);
    if (*(int *)(unaff_r7 + 0x54) != 0) {
      iVar19 = *(int *)(unaff_r7 + 0x54);
    }
    *piVar10 = iVar19;
  }
  else {
    if ((int)uVar20 < 0) {
      uVar29 = 0;
      goto LAB_0c0c425e;
    }
LAB_0c0c44dc:
    iVar5 = 6;
  }
  return iVar5;
}


