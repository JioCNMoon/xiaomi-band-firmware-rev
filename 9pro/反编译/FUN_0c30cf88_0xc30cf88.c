//  @ 0xc30cf88  (thumb)

undefined4 FUN_0c30cf88(uint param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  byte *pbVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 extraout_r1;
  byte *pbVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined4 unaff_r4;
  uint *puVar18;
  byte *unaff_r5;
  int *piVar19;
  int iVar20;
  uint uVar21;
  int unaff_r7;
  int iVar22;
  int unaff_r11;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  undefined8 uVar26;
  
  do {
    bVar14 = (byte)param_1;
    *unaff_r5 = bVar14;
    bVar1 = (byte)((*(uint *)(unaff_r7 + 0x60) >> 7 & 1) << 4);
    *unaff_r5 = bVar14 & 0xef | bVar1;
    *unaff_r5 = bVar14 & 0xcf | bVar1 | (byte)((*(uint *)(unaff_r7 + 0x60) >> 8 & 1) << 5);
    unaff_r5[2] = (byte)(*(uint *)(unaff_r7 + 0x60) >> 9);
    *(undefined4 *)(unaff_r5 + 0x2c) = *(undefined4 *)(unaff_r7 + 100);
    if (param_4 == 1) {
      uVar3 = *(undefined4 *)(unaff_r7 + 0x68);
      uVar12 = *(undefined4 *)(unaff_r7 + 0x6c);
      *(undefined4 *)(unaff_r5 + 0x80) = uVar3;
      *(undefined4 *)(unaff_r5 + 0x84) = uVar12;
      *(undefined4 *)(unaff_r5 + 0x88) = uVar3;
      *(undefined4 *)(unaff_r5 + 0x8c) = uVar12;
      if (0 < param_3) goto LAB_0c30d04a;
LAB_0c30cfc2:
      iVar20 = *(int *)(unaff_r5 + 8);
      while( true ) {
        iVar4 = FUN_0c30c430(iVar20,unaff_r7 + 0x38,4);
        func_0x0c472ca0(*(undefined4 *)(iVar20 + 0xf0),unaff_r7 + 0x38);
        if (iVar4 != 4) goto LAB_0c30ccd2;
        if (*(int *)(unaff_r7 + 0x38) == -1) break;
        iVar4 = FUN_0c307d80(iVar20);
        if (iVar4 == 0) goto LAB_0c30ccd2;
        iVar5 = FUN_0c30c430(iVar20,iVar4,*(undefined4 *)(iVar20 + 0xd4));
        iVar22 = *(int *)(iVar20 + 0xd4);
        FUN_0c30a9bc(iVar20,iVar4);
        if ((iVar5 != iVar22) ||
           (iVar4 = FUN_0c307e40(iVar20,unaff_r5 + 0x80,*(undefined4 *)(unaff_r7 + 0x38),iVar4),
           iVar4 == 0)) goto LAB_0c30ccd2;
      }
    }
    else if (param_4 == 4) {
      *(undefined4 *)(unaff_r5 + 0x84) = *(undefined4 *)(unaff_r7 + 0x68);
      if (0 < param_3) {
LAB_0c30d04a:
        unaff_r5[1] = unaff_r5[1] | 1;
        if (param_4 == 1) goto LAB_0c30cfc2;
        if (param_4 != 4) goto LAB_0c30ce34;
      }
      iVar20 = *(int *)(unaff_r7 + 0x40);
      *(byte **)(unaff_r7 + 0x40) = unaff_r5 + 0x14;
      *(int *)(unaff_r5 + 0x14) = iVar20;
      *(undefined4 *)(unaff_r5 + 0x18) = unaff_r4;
      *(byte **)(iVar20 + 4) = unaff_r5 + 0x14;
    }
    else if (0 < param_3) goto LAB_0c30d04a;
LAB_0c30ce34:
    iVar20 = FUN_0c30c430();
    func_0x0c472cb2(*(undefined4 *)(unaff_r11 + 0xf0),unaff_r7 + 0x50);
    if ((*(int *)(unaff_r7 + 0x50) != 0x20) || (iVar20 != 0x20)) goto LAB_0c30ccd2;
    if (*(int *)(unaff_r7 + 0x54) == -1) {
      FUN_0c3075f6();
      iVar20 = FUN_0c30c5f0();
      if (iVar20 == 0) goto LAB_0c30ccd2;
      iVar4 = *(int *)(unaff_r11 + 0x130);
      uVar21 = *(uint *)(unaff_r11 + 0x134);
      iVar20 = FUN_0c30c430();
      if (iVar20 != 4) goto LAB_0c30ccd2;
      func_0x0c472ca0(*(undefined4 *)(unaff_r11 + 0xf0),unaff_r7 + 0x50);
      bVar23 = (uVar21 & 0xff | iVar4 << 8) == *(uint *)(unaff_r7 + 0x50);
      goto LAB_0c30ceac;
    }
    unaff_r5 = (byte *)FUN_0c3088fe();
    if (unaff_r5 == (byte *)0x0) goto LAB_0c30ccd2;
    uVar21 = *(uint *)(unaff_r7 + 0x60) & 7;
    if (uVar21 != *(uint *)(unaff_r5 + 0x78)) break;
    *(undefined4 *)(unaff_r5 + 0x30) = *(undefined4 *)(unaff_r7 + 0x54);
    if ((*(int *)(unaff_r7 + 0x58) != 0) &&
       (iVar20 = FUN_0c3088fe(*(undefined4 *)(unaff_r5 + 8),*(int *)(unaff_r7 + 0x58),3),
       iVar20 != 0)) {
      if (*(int *)(iVar20 + 0x78) != 3) {
        func_0x0c06b0e8(6,0x2c6f3aa7,*(undefined4 *)(unaff_r7 + 0x54),
                        *(undefined4 *)(unaff_r7 + 0x58));
        goto LAB_0c30ccd2;
      }
      FUN_0c3085bc(iVar20,unaff_r5);
    }
    param_3 = *(int *)(unaff_r7 + 0x5c);
    bVar14 = *unaff_r5;
    *(int *)(unaff_r5 + 0x28) = param_3;
    param_4 = *(uint *)(unaff_r7 + 0x60) & 7;
    bVar1 = (byte)(*(uint *)(unaff_r7 + 0x60) >> 3) & 1;
    *unaff_r5 = bVar14 & 0xfe | bVar1;
    *(uint *)(unaff_r5 + 0x78) = param_4;
    bVar2 = (byte)((*(uint *)(unaff_r7 + 0x60) >> 4 & 1) << 1);
    *unaff_r5 = bVar14 & 0xfc | bVar1 | bVar2;
    bVar14 = bVar14 & 0xf8 | bVar1 | bVar2 | (byte)((*(uint *)(unaff_r7 + 0x60) >> 5 & 1) << 2);
    *unaff_r5 = bVar14;
    param_1 = bVar14 & 0xfffffff7 | (*(uint *)(unaff_r7 + 0x60) >> 6 & 1) << 3;
  } while( true );
  func_0x0c06b0e8(6,0x2c6f3a4d,*(undefined4 *)(unaff_r7 + 0x54),uVar21);
LAB_0c30ccd2:
  bVar23 = false;
LAB_0c30ceac:
  iVar20 = FUN_0c30c9ca();
  if (iVar20 == 0) {
    *(undefined4 *)(unaff_r11 + 0xec) = 0;
  }
  else {
    if (bVar23) {
      *(undefined4 *)(unaff_r11 + 0xec) = 1;
      get_hr(*(undefined4 *)(unaff_r11 + 0xda4));
      func_0x0c06b0e8(6,0x2c6f3b03);
      bVar23 = false;
      goto LAB_0c30d08a;
    }
    *(undefined4 *)(unaff_r11 + 0xec) = 0;
  }
  getMode();
  FUN_0c307218();
  *(undefined4 *)(unaff_r11 + 0x160) = 0;
  *(undefined4 *)(unaff_r11 + 0x164) = 0;
  *(undefined4 *)(unaff_r11 + 0x150) = 0xffffffff;
  *(undefined4 *)(unaff_r11 + 0x154) = 0xffffffff;
  *(undefined4 *)(unaff_r11 + 0x14c) = 0;
  *(undefined4 *)(unaff_r11 + 0xd70) = 0;
  *(undefined4 *)(unaff_r11 + 0xdd0) = 0;
  *(undefined4 *)(unaff_r11 + 0xdd4) = 0;
  *(undefined4 *)(unaff_r11 + 0xdd8) = 0;
  iVar20 = FUN_0c307154();
  FUN_0c3070a4();
  if ((iVar20 != 0) && (iVar20 = FUN_0c308922(), iVar20 != 0)) {
    iVar20 = *(int *)(unaff_r11 + 0xf8);
    *(int *)(unaff_r7 + 0x38) = unaff_r7 + 0x38;
    *(int *)(unaff_r7 + 0x3c) = unaff_r7 + 0x38;
    iVar4 = ((iVar20 + 1) - *(int *)(unaff_r11 + 0xf4)) * 8;
    *(undefined4 *)(unaff_r11 + 0xe1c) = 0x1000;
    iVar20 = func_0x0c071170(iVar4);
    *(int *)(unaff_r7 + 0x20) = iVar20;
    if (iVar20 == 0) {
      iVar20 = func_0x0c071170(iVar4);
      *(int *)(unaff_r7 + 0x20) = iVar20;
      if (iVar20 == 0) goto LAB_0c30cf04;
      *(undefined4 *)(unaff_r7 + 0xc) = 1;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
    }
    iVar20 = 0;
    *(undefined4 *)(unaff_r11 + 0x118) = 0;
    uVar3 = FUN_0c307b3a();
    puVar18 = *(uint **)(unaff_r11 + 0x13c);
    uVar21 = *(uint *)(unaff_r11 + 0xf4);
    *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
    for (; uVar21 <= *(uint *)(unaff_r11 + 0xf8); uVar21 = uVar21 + 1) {
      FUN_0c302484();
      *puVar18 = *puVar18 & 0xfff00000;
      func_0x0c46a8b8();
      *(byte *)((int)puVar18 + 2) =
           *(byte *)((int)puVar18 + 2) & 0xf | (byte)((*(byte *)(unaff_r7 + 0x33) & 0xf) << 4);
      uVar17 = *(uint *)(unaff_r7 + 0x34);
      puVar18[1] = uVar17;
      if (uVar17 == 0x21) {
        iVar4 = 7;
        bVar14 = *(byte *)((int)puVar18 + 2);
LAB_0c30d1ae:
        *(byte *)((int)puVar18 + 2) = bVar14 & 0xf | (byte)(iVar4 << 4);
      }
      else if (uVar17 == 0xffff0000) {
        iVar4 = 9;
        bVar14 = *(byte *)((int)puVar18 + 2);
        goto LAB_0c30d1ae;
      }
      bVar14 = *(byte *)((int)puVar18 + 2) & 0xf0;
      if (bVar14 == 0x70) {
        *(int *)(unaff_r11 + 0x118) = *(int *)(unaff_r11 + 0x118) + 1;
      }
      else if (bVar14 == 0x90) {
        func_0x0c06b0e8(6,0x2c6f3b2b,uVar21);
      }
      else if (bVar14 == 0x30) {
        *(int *)(unaff_r11 + 0x14c) = *(int *)(unaff_r11 + 0x14c) + 1;
        *(int *)(unaff_r11 + 0xd70) = *(int *)(unaff_r11 + 0xd70) + *(int *)(unaff_r11 + 0xc);
      }
      else if ((bVar14 == 0x20) && (*(int *)(unaff_r7 + 0x34) - 0x1000U < 0xefffef00)) {
        iVar4 = *(int *)(unaff_r7 + 0x20);
        *(int *)(*(int *)(unaff_r7 + 0x20) + iVar20 * 8) = *(int *)(unaff_r7 + 0x34);
        *(uint *)(iVar4 + iVar20 * 8 + 4) = uVar21;
        iVar20 = iVar20 + 1;
        if (*(uint *)(unaff_r11 + 0xe1c) <= *(uint *)(unaff_r7 + 0x34)) {
          *(uint *)(unaff_r11 + 0xe1c) = *(uint *)(unaff_r7 + 0x34);
        }
      }
      puVar18 = puVar18 + 2;
    }
    func_0x0c06b0e8(6,0x2c6f3b43,iVar20);
    func_0x0c065434(*(undefined4 *)(unaff_r7 + 0x20),iVar20,8,&UNK_0c386cb9);
    *(int *)(unaff_r7 + 0x18) = iVar20 + -1;
    do {
      if (*(int *)(unaff_r7 + 0x18) == -1) {
        bVar23 = false;
        break;
      }
      iVar4 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4 + *(int *)(unaff_r7 + 0x18) * 8);
      puVar18 = (uint *)FUN_0c307ac8();
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r11 + 0xe38);
      puVar6 = (uint *)FUN_0c307ac8();
      *(int *)(unaff_r7 + 8) = *(int *)(unaff_r11 + 0xc0) + -0x10;
      iVar20 = FUN_0c307b3a();
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r11 + 0xe34);
      iVar5 = 0;
      iVar22 = *(int *)(unaff_r7 + 0x14) * 0xc;
      *(int *)(unaff_r7 + 4) = *(int *)(unaff_r11 + 0xc) * iVar4 + *(int *)(unaff_r7 + 0x14);
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x28);
      do {
        iVar16 = *(int *)(unaff_r7 + 8);
        if (iVar22 <= *(int *)(unaff_r7 + 8)) {
          iVar16 = iVar22;
        }
        iVar7 = FUN_0c307c18();
        iVar5 = iVar5 + 1;
        *(int *)(unaff_r7 + 0x2c) = iVar7;
        if ((*(int *)(unaff_r7 + 0x58) != iVar5) || (*(int *)(unaff_r7 + 0x54) != 0x10)) {
LAB_0c30d3c8:
          iVar15 = 0;
LAB_0c30d3ca:
          *(int *)(unaff_r7 + 0x2c) = iVar15;
          break;
        }
        iVar15 = *(int *)(unaff_r7 + 0x50);
        if (iVar15 == 0) goto LAB_0c30d3ca;
        if ((2 < *(byte *)(unaff_r7 + 0x60)) || (*(int *)(unaff_r7 + 0x5c) != iVar16 + 0x10))
        goto LAB_0c30d3c8;
        if (iVar7 != 1) break;
        if (*(int *)(unaff_r7 + 0x28) == *(int *)(unaff_r11 + 0xe38)) {
          addIntervalHandler();
          *puVar6 = *puVar6 & 0xfff003ff | (((*puVar6 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
        }
        func_0x0c4349f0(unaff_r7 + 0x40,iVar20,0x10);
        func_0x0c4349f0(*(undefined4 *)(unaff_r7 + 0x10),iVar20 + 0x10,iVar16);
        iVar22 = iVar22 - iVar16;
        *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x10) + iVar16;
      } while (0 < iVar22);
      FUN_0c307b8a();
      if (*(int *)(unaff_r7 + 0x2c) == 1) {
        if ((*(int *)(unaff_r7 + 0x40) == 1) && (*(uint *)(unaff_r7 + 0x48) == puVar6[1])) {
          iVar20 = 0;
          for (pbVar9 = *(byte **)(unaff_r11 + 0xe38);
              0 < (int)(*(byte **)(unaff_r11 + 0xe38) +
                       (*(int *)(unaff_r11 + 0xe34) * 0xc - (int)pbVar9)); pbVar9 = pbVar9 + 1) {
            iVar20 = iVar20 + (uint)*pbVar9;
          }
          uVar21 = (uint)(*(int *)(unaff_r7 + 0x4c) == iVar20);
        }
        else {
          uVar21 = 0;
        }
        *(uint *)(unaff_r7 + 0x2c) = uVar21;
      }
      if ((*(int *)(unaff_r7 + 0x28) == *(int *)(unaff_r11 + 0xe38)) &&
         (*(int *)(unaff_r7 + 0x2c) == 1)) {
        *(byte *)((int)puVar6 + 3) = *(byte *)((int)puVar6 + 3) | 0x40;
LAB_0c30d3a0:
        iVar20 = *(int *)(unaff_r11 + 0xe34);
      }
      else {
        if (*(int *)(unaff_r7 + 0x2c) != 0) goto LAB_0c30d3a0;
        iVar20 = *(int *)(unaff_r11 + 0xc);
      }
      bVar24 = false;
      *(int *)(unaff_r7 + 0x28) = iVar20 + -1;
      do {
        bVar14 = *(byte *)((int)puVar18 + 2) & 0xf0;
        if ((*(int *)(unaff_r7 + 0x28) < 0) || ((bVar14 != 0x20 && (bVar14 != 0x40)))) {
          bVar23 = false;
          break;
        }
        iVar20 = *(int *)(unaff_r11 + 0xc) * iVar4 + *(int *)(unaff_r7 + 0x28);
        if (*(int *)(unaff_r7 + 0x2c) == 0) {
LAB_0c30d3f8:
          FUN_0c307c18();
          *(int *)(unaff_r11 + 0xe94) = *(int *)(unaff_r11 + 0xe94) + 1;
        }
        else {
          if (*(int *)(unaff_r7 + 0x28) < *(int *)(unaff_r11 + 0xe34)) {
            iVar16 = *(int *)(unaff_r7 + 0x28) * 0xc;
            iVar22 = *(int *)(unaff_r11 + 0xe38);
            iVar5 = iVar22 + iVar16;
            *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(iVar5 + 4);
            *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(iVar5 + 8);
            *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(iVar22 + iVar16);
            FUN_0c30b276();
          }
          *(uint *)(unaff_r7 + 0x70) = puVar18[1];
          if (*(int *)(unaff_r7 + 0x54) == 0) goto LAB_0c30d3f8;
          *(int *)(unaff_r11 + 0xe98) = *(int *)(unaff_r11 + 0xe98) + 1;
        }
        if (*(int *)(unaff_r7 + 0x50) == 0) {
          if (!bVar24) {
            if (*(int *)(unaff_r7 + 0x28) == 0) {
              *(byte *)((int)puVar18 + 2) = *(byte *)((int)puVar18 + 2) & 0xf | 0x30;
              *(int *)(unaff_r11 + 0x14c) = *(int *)(unaff_r11 + 0x14c) + 1;
            }
            else {
              bVar14 = *(byte *)((int)puVar18 + 2) & 0xf0;
              if (((bVar14 == 0x20) || (bVar14 == 0x40)) &&
                 (*(uint *)(unaff_r11 + 0xe1c) == puVar18[1])) {
                *(byte *)((int)puVar18 + 2) = *(byte *)((int)puVar18 + 2) & 0xf | 0x40;
                uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
                *(int *)(unaff_r11 + 0x150) = iVar4;
                *(int *)(unaff_r11 + 0x158) = iVar4;
                *(undefined4 *)(unaff_r11 + 0x154) = uVar3;
              }
            }
          }
LAB_0c30d43a:
          *(int *)(unaff_r11 + 0xd70) = *(int *)(unaff_r11 + 0xd70) + 1;
LAB_0c30d444:
          bVar23 = false;
        }
        else {
          if (((((*(char *)(unaff_r7 + 0x60) == '\x03') || (0x3ffff < *(uint *)(unaff_r7 + 0x54)))
               || (uVar21 = *(uint *)(unaff_r7 + 0x58), 0xfffffff < uVar21)) ||
              ((*(uint *)(unaff_r7 + 0x54) == 0x10 ||
               ((uVar21 != 0 && (*(uint *)(unaff_r11 + 0xc0) < *(uint *)(unaff_r7 + 0x5c))))))) ||
             (*(uint *)(unaff_r7 + 0x70) != puVar18[1])) goto LAB_0c30d43a;
          if (uVar21 != 0) {
            iVar5 = *(int *)(unaff_r11 + 0xc0);
            addIntervalHandler();
            *puVar18 = *puVar18 & 0xfff003ff | (((*puVar18 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
            pcVar8 = (char *)FUN_0c3088fe();
            if (pcVar8 == (char *)0x0) {
LAB_0c30d530:
              bVar24 = true;
              bVar23 = true;
              goto LAB_0c30dc2e;
            }
            if ((*(int *)(pcVar8 + 0x78) == 1) &&
               (*(uint *)(unaff_r7 + 0x14) = iVar5 * (uVar21 - 1),
               -*(int *)(pcVar8 + 0x94) <
               (int)(uint)(*(uint *)(unaff_r7 + 0x14) < *(uint *)(pcVar8 + 0x90)))) {
              iVar20 = FUN_0c30bb0c(pcVar8,*(undefined4 *)(unaff_r7 + 0x58),iVar20,0xffffffff);
              bVar23 = iVar20 == 0;
              bVar24 = true;
              if (-1 < *pcVar8) {
                uVar17 = *(uint *)(unaff_r7 + 0x5c) + *(uint *)(unaff_r7 + 0x14);
                uVar21 = (uint)CARRY4(*(uint *)(unaff_r7 + 0x5c),*(uint *)(unaff_r7 + 0x14));
                iVar20 = *(int *)(pcVar8 + 0x8c);
                if ((int)((iVar20 - uVar21) - (uint)(*(uint *)(pcVar8 + 0x88) < uVar17)) < 0 !=
                    (SBORROW4(iVar20,uVar21) !=
                    SBORROW4(iVar20 - uVar21,(uint)(*(uint *)(pcVar8 + 0x88) < uVar17)))) {
                  *(uint *)(pcVar8 + 0x88) = uVar17;
                  *(uint *)(pcVar8 + 0x8c) = uVar21;
                  *(uint *)(pcVar8 + 0x80) = uVar17;
                  *(uint *)(pcVar8 + 0x84) = uVar21;
                }
              }
              goto LAB_0c30dc2e;
            }
            FUN_0c30b790();
            bVar24 = true;
            goto LAB_0c30d444;
          }
          addIntervalHandler();
          *puVar18 = *puVar18 & 0xfff003ff | (((*puVar18 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
          bVar23 = false;
          if (*(int *)(unaff_r7 + 0x74) == 0) {
            pbVar9 = (byte *)0x0;
LAB_0c30ddae:
            FUN_0c307c18();
            if (*(int *)(unaff_r11 + 0xf0) != 0) {
              FUN_0c30aa54(*(undefined4 *)(unaff_r7 + 0x24));
            }
            if (*(int *)(unaff_r11 + 4) != 0) {
              iVar5 = *(int *)(unaff_r7 + 0x24);
              *(undefined4 *)(iVar5 + 0x1f8) = *(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x1e8);
              *(undefined4 *)(iVar5 + 0x1fc) = *(undefined4 *)(iVar5 + 0x1ec);
            }
            if ((pbVar9 == (byte *)0x0) && (pbVar9 = (byte *)FUN_0c3088fe(), pbVar9 == (byte *)0x0))
            {
              func_0x0c06b0e8(6,0x2c6f3c18,*(undefined4 *)(unaff_r7 + 0x54),iVar20);
              goto LAB_0c30d530;
            }
            puVar6 = *(uint **)(unaff_r7 + 0x24);
          }
          else {
            pbVar9 = (byte *)FUN_0c3088fe();
            if (pbVar9 == (byte *)0x0) {
              bVar23 = true;
              goto LAB_0c30ddae;
            }
            if ((-1 < (char)*pbVar9) && (*(int *)(unaff_r11 + 100) != 0)) goto LAB_0c30ddae;
            if (*(int *)(unaff_r7 + 0x80) != 0) {
              bVar23 = false;
              goto LAB_0c30ddae;
            }
            bVar23 = false;
            if ((-1 < (char)*pbVar9) && (*(int *)(unaff_r7 + 0x54) - 1U < 2)) goto LAB_0c30ddae;
            puVar6 = (uint *)0x0;
          }
          if ((char)*pbVar9 < '\0') {
            if (*(int *)(pbVar9 + 0x78) == 1) {
              if ((puVar6 == (uint *)0x0) || (*puVar6 != 1)) {
                if ((*(int *)(unaff_r7 + 0x74) == 0) || (*(char *)(unaff_r7 + 0x84) != '\x01'))
                goto LAB_0c30dd2a;
                if (puVar6 != (uint *)0x0) goto LAB_0c30dcf6;
                uVar26 = *(undefined8 *)(unaff_r7 + 0x88);
                uVar17 = *(uint *)(unaff_r7 + 0x78);
                uVar21 = *(uint *)(unaff_r7 + 0x7c);
              }
              else {
LAB_0c30dcf6:
                uVar26 = func_0x0c4289d0();
                uVar17 = puVar6[1];
                uVar21 = puVar6[0x7f];
              }
              if (uVar17 - 3 < 2) {
                uVar26 = 0;
              }
              else if (uVar21 == 0) goto LAB_0c30dd2a;
              iVar5 = (int)((ulonglong)uVar26 >> 0x20);
              iVar22 = *(int *)(pbVar9 + 0x94);
              bVar24 = (uint)uVar26 < *(uint *)(pbVar9 + 0x90);
              if ((int)((iVar5 - iVar22) - (uint)bVar24) < 0 !=
                  (SBORROW4(iVar5,iVar22) != SBORROW4(iVar5 - iVar22,(uint)bVar24))) {
                *(undefined8 *)(pbVar9 + 0x90) = uVar26;
              }
              *(byte *)((int)puVar18 + 3) = *(byte *)((int)puVar18 + 3) | 0x80;
            }
LAB_0c30dd2a:
            FUN_0c30b790();
            if (-1 < (char)*pbVar9) goto LAB_0c30dd42;
          }
          else {
LAB_0c30dd42:
            if (puVar6 == (uint *)0x0) {
              uVar21 = (uint)*(byte *)(unaff_r7 + 0x84);
            }
            else {
              uVar21 = *puVar6;
            }
            if (*(uint *)(pbVar9 + 0x78) != uVar21) {
              func_0x0c06b0e8(6,0x2c6f3b65);
              if (puVar6 == (uint *)0x0) {
                bVar14 = *(byte *)(unaff_r7 + 0x84);
              }
              else {
                bVar14 = (byte)*puVar6;
              }
              switch(*(undefined4 *)(pbVar9 + 0x78)) {
              case 1:
                FUN_0c30bfe8(pbVar9,extraout_r1,0,0);
                FUN_0c307468(*(undefined4 *)(pbVar9 + 8),*(undefined4 *)(pbVar9 + 0x9c));
                pbVar9[0x9c] = 0;
                pbVar9[0x9d] = 0;
                pbVar9[0x9e] = 0;
                pbVar9[0x9f] = 0;
                break;
              case 2:
                func_0x0c070790(*(undefined4 *)(pbVar9 + 0x80));
                pbVar9[0x80] = 0;
                pbVar9[0x81] = 0;
                pbVar9[0x82] = 0;
                pbVar9[0x83] = 0;
                break;
              case 3:
                uVar3 = *(undefined4 *)(*(int *)(pbVar9 + 8) + 0xda8);
                pbVar10 = pbVar9 + 0x80;
                pbVar13 = *(byte **)pbVar10;
                uVar12 = *(undefined4 *)pbVar13;
                while (pbVar13 != pbVar10) {
                  *(byte **)(unaff_r7 + 8) = pbVar10;
                  *(undefined4 *)(unaff_r7 + 0x10) = uVar12;
                  *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
                  FUN_0c3085bc(uVar3,pbVar13 + -0x20);
                  pbVar13 = *(byte **)(unaff_r7 + 0x10);
                  uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
                  uVar12 = *(undefined4 *)pbVar13;
                  pbVar10 = *(byte **)(unaff_r7 + 8);
                }
                pbVar10 = pbVar9 + 0x88;
                if (pbVar10 != *(byte **)(pbVar9 + 0x88)) goto code_r0x0c30d642;
                break;
              case 4:
                pbVar10 = pbVar9 + 0x14;
code_r0x0c30d642:
                FUN_0c3073e2(pbVar10);
              }
              *(byte **)(unaff_r7 + 0x14) = pbVar9 + 0x80;
              func_0x0c4349c0(pbVar9 + 0x80,0,0x20);
              uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
              if (bVar14 == 3) {
                *(undefined4 *)(pbVar9 + 0x80) = uVar3;
                *(undefined4 *)(pbVar9 + 0x84) = uVar3;
                *(byte **)(pbVar9 + 0x88) = pbVar9 + 0x88;
                *(byte **)(pbVar9 + 0x8c) = pbVar9 + 0x88;
              }
              *(uint *)(pbVar9 + 0x78) = (uint)bVar14;
              if ((char)*pbVar9 < '\0') goto LAB_0c30d61e;
            }
            if (*(int *)(unaff_r7 + 0x54) - 1U < 2) {
              *pbVar9 = *pbVar9 | 0x80;
              if (puVar6 != (uint *)0x0) {
                *(uint *)(pbVar9 + 0x34) = puVar6[0x43];
                FUN_0c306eee(pbVar9,puVar6);
              }
              *(int *)(pbVar9 + 0x28) = iVar20;
              pbVar9[1] = pbVar9[1] & 0xfe | puVar6 == (uint *)0x0;
            }
            else {
              *pbVar9 = *pbVar9 | 0x80;
              *(int *)(pbVar9 + 0x28) = iVar20;
              if (puVar6 == (uint *)0x0) {
                *(uint *)(pbVar9 + 0x78) = (uint)*(byte *)(unaff_r7 + 0x84);
                iVar20 = FUN_0c3088fe();
                uVar26 = *(undefined8 *)(unaff_r7 + 0x88);
                *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x7c);
                *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x90);
                pbVar9[1] = pbVar9[1] | 1;
              }
              else {
                *(uint *)(pbVar9 + 0x78) = *puVar6;
                *(uint *)(pbVar9 + 0x34) = puVar6[0x43];
                FUN_0c306eee(pbVar9,puVar6);
                if (((0 < (int)puVar6[0x7e]) && (iVar20 = FUN_0c3075b8(), iVar20 == 0)) &&
                   (pbVar10 = (byte *)FUN_0c3088fe(), pbVar10 != (byte *)0x0)) {
                  pbVar10[1] = pbVar10[1] | 8;
                  FUN_0c3085bc(*(undefined4 *)(unaff_r11 + 0xdc4),pbVar10);
                  pbVar10[0x90] = 0;
                  pbVar10[0x91] = 0;
                  pbVar10[0x92] = 0;
                  pbVar10[0x93] = 0;
                  pbVar10[0x94] = 0;
                  pbVar10[0x95] = 0;
                  pbVar10[0x96] = 0;
                  pbVar10[0x97] = 0;
                  *pbVar10 = *pbVar10 | 0x80;
                }
                FUN_0c308ca4(pbVar9,(byte *)((int)puVar6 + 10));
                iVar20 = FUN_0c3088fe();
                uVar26 = func_0x0c4289d0();
                *(uint *)(unaff_r7 + 0x14) = puVar6[0x7f];
                *(uint *)(unaff_r7 + 0x10) = puVar6[0x4a];
              }
              uVar3 = (undefined4)((ulonglong)uVar26 >> 0x20);
              uVar21 = (uint)uVar26;
              *pbVar9 = *pbVar9 & 0xbf;
              if (iVar20 == 0) {
                bVar23 = true;
LAB_0c30dcac:
                *(undefined4 *)(unaff_r7 + 8) = uVar3;
                func_0x0c06b0e8(6,0x2c6f3bb6);
                iVar20 = *(int *)(unaff_r11 + 0xda8);
                uVar3 = *(undefined4 *)(unaff_r7 + 8);
              }
              else if (*(int *)(iVar20 + 0x78) == 0) {
                *(undefined4 *)(iVar20 + 0x78) = 3;
                *(int *)(iVar20 + 0x80) = iVar20 + 0x80;
                *(int *)(iVar20 + 0x84) = iVar20 + 0x80;
              }
              else if (*(int *)(iVar20 + 0x78) != 3) goto LAB_0c30dcac;
              *(undefined4 *)(unaff_r7 + 8) = uVar3;
              FUN_0c3085bc(iVar20,pbVar9);
              iVar5 = *(int *)(unaff_r7 + 8);
              if (iVar20 == *(int *)(unaff_r11 + 0xdc8)) {
                bVar24 = true;
              }
              else {
                bVar24 = *(int *)(unaff_r11 + 0xdc4) == iVar20;
              }
              if (*(int *)(unaff_r7 + 0x14) != 0) {
                *(byte *)((int)puVar18 + 3) = *(byte *)((int)puVar18 + 3) | 0x80;
              }
              iVar20 = *(int *)(pbVar9 + 0x78);
              if (iVar20 == 2) {
                if (puVar6 != (uint *)0x0) {
                  iVar20 = FUN_0c308c08(puVar6 + 0x4b);
                  *(int *)(pbVar9 + 0x80) = iVar20;
                  if (iVar20 == 0) goto LAB_0c30d530;
                }
              }
              else if (iVar20 == 4) {
                if (bVar24) goto LAB_0c30dc2e;
                *(undefined4 *)(pbVar9 + 0x84) = *(undefined4 *)(unaff_r7 + 0x10);
                iVar20 = *(int *)(unaff_r7 + 0x38);
                *(byte **)(unaff_r7 + 0x38) = pbVar9 + 0x14;
                *(int *)(pbVar9 + 0x14) = iVar20;
                *(int *)(pbVar9 + 0x18) = unaff_r7 + 0x38;
                *(byte **)(iVar20 + 4) = pbVar9 + 0x14;
              }
              else if (iVar20 == 1) {
                iVar20 = *(int *)(pbVar9 + 0x8c);
                bVar25 = SBORROW4(iVar20,iVar5) !=
                         SBORROW4(iVar20 - iVar5,(uint)(*(uint *)(pbVar9 + 0x88) < uVar21));
                bVar24 = (int)((iVar20 - iVar5) - (uint)(*(uint *)(pbVar9 + 0x88) < uVar21)) < 0;
                if (bVar24 != bVar25) {
                  *(uint *)(pbVar9 + 0x80) = uVar21;
                  *(int *)(pbVar9 + 0x84) = iVar5;
                }
                iVar20 = *(int *)(pbVar9 + 0x94);
                if (bVar24 != bVar25) {
                  *(uint *)(pbVar9 + 0x88) = uVar21;
                  *(int *)(pbVar9 + 0x8c) = iVar5;
                }
                if ((int)((iVar5 - iVar20) - (uint)(uVar21 < *(uint *)(pbVar9 + 0x90))) < 0 !=
                    (SBORROW4(iVar5,iVar20) !=
                    SBORROW4(iVar5 - iVar20,(uint)(uVar21 < *(uint *)(pbVar9 + 0x90))))) {
                  *(uint *)(pbVar9 + 0x90) = uVar21;
                  *(int *)(pbVar9 + 0x94) = iVar5;
                }
              }
            }
          }
LAB_0c30d61e:
          bVar24 = true;
        }
LAB_0c30dc2e:
        *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + -1;
      } while (!bVar23);
      if ((*(byte *)((int)puVar18 + 2) & 0xf0) == 0x20) {
        *(byte *)((int)puVar18 + 2) = *(byte *)((int)puVar18 + 2) & 0xf | 0x50;
      }
      if ((*puVar18 & 0x80fffc00) == 0x500000) {
        FUN_0c308368();
      }
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + -1;
    } while (!bVar23);
    FUN_0c307b0c();
    func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x20));
    FUN_0c3075f6();
    FUN_0c307b8a();
    if (!bVar23) goto LAB_0c30d08a;
  }
LAB_0c30cf04:
  bVar23 = true;
LAB_0c30d08a:
  if (*(int *)(unaff_r11 + 0xe8) == 0) {
    piVar11 = *(int **)(*(int *)(unaff_r11 + 0xdc4) + 0x80);
    piVar19 = (int *)*piVar11;
    while (piVar11 != (int *)(*(int *)(unaff_r11 + 0xdc4) + 0x80)) {
      func_0x0c46e854(piVar11 + -8);
      piVar11 = piVar19;
      piVar19 = (int *)*piVar19;
    }
    piVar11 = *(int **)(*(int *)(unaff_r11 + 0xdc8) + 0x80);
    piVar19 = (int *)*piVar11;
    while (piVar11 != (int *)(*(int *)(unaff_r11 + 0xdc8) + 0x80)) {
      func_0x0c46e854(piVar11 + -8);
      piVar11 = piVar19;
      piVar19 = (int *)*piVar19;
    }
    if (*(int *)(unaff_r11 + 0xe8) == 0) {
      iVar20 = 0x16c;
      do {
        piVar11 = *(int **)(unaff_r11 + iVar20);
        piVar19 = (int *)**(int **)(unaff_r11 + iVar20);
        while (piVar11 != (int *)(unaff_r11 + iVar20)) {
          iVar4 = (int)(piVar11 + -3);
          if (((iVar4 != *(int *)(unaff_r11 + 0xdc8)) && (iVar4 != *(int *)(unaff_r11 + 0xdc4))) &&
             (iVar5 = *(int *)(unaff_r11 + 0xda4), iVar4 != iVar5)) {
            iVar4 = piVar11[4];
            if ((iVar4 == 0) || (*(int *)(iVar4 + 0x78) != 3)) {
LAB_0c30dbc0:
              FUN_0c3085bc(*(undefined4 *)(unaff_r11 + 0xda8));
            }
            else if ((iVar4 != *(int *)(unaff_r11 + 0xdc8)) &&
                    ((iVar4 != *(int *)(unaff_r11 + 0xdc4) && (iVar4 != iVar5)))) {
              iVar22 = 0x65;
              do {
                iVar4 = *(int *)(iVar4 + 0x1c);
                if (((iVar4 == 0) || (*(int *)(iVar4 + 0x78) != 3)) ||
                   (iVar22 = iVar22 + -1, iVar22 == 0)) goto LAB_0c30dbc0;
              } while (iVar4 != iVar5);
            }
          }
          piVar11 = piVar19;
          piVar19 = (int *)*piVar19;
        }
        iVar20 = iVar20 + 0xc;
      } while (iVar20 != 0xd6c);
    }
  }
  if (*(int *)(unaff_r11 + 0x38) != 0) {
    FUN_0c30c238(*(undefined4 *)(unaff_r11 + 0xda8));
  }
  if (bVar23) {
    FUN_0c307652();
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  }
  else {
    *(undefined4 *)(unaff_r11 + 0xe40) = 0;
    *(undefined4 *)(unaff_r11 + 0xe3c) = 0;
    *(undefined4 *)(unaff_r11 + 0xe44) = 0;
    *(undefined4 *)(unaff_r11 + 0xe54) = 0;
    *(undefined4 *)(unaff_r11 + 0xe6c) = 0;
    *(undefined4 *)(unaff_r11 + 0xe70) = 0;
    if ((*(int *)(unaff_r11 + 0xec) == 0) && (*(int *)(unaff_r11 + 0x118) != 0)) {
      FUN_0c30833e();
    }
  }
  return *(undefined4 *)(unaff_r7 + 0x1c);
}


