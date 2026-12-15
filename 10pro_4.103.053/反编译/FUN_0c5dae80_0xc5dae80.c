// FUN_0c5dae80 @ 0xc5dae80  (thumb)

void FUN_0c5dae80(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 uVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined2 *puVar14;
  uint *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined2 *puVar18;
  uint uStack_404;
  short sStack_3fe;
  short sStack_3fc;
  short sStack_3fa;
  int iStack_3f8;
  int iStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  uint uStack_3e8;
  int iStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined1 auStack_3a8 [2];
  byte bStack_3a6;
  byte bStack_3a0;
  char cStack_399;
  byte bStack_398;
  undefined4 *puStack_38c;
  undefined4 *puStack_388;
  undefined4 *puStack_384;
  undefined1 auStack_380 [36];
  undefined1 uStack_35c;
  undefined1 uStack_35b;
  undefined1 uStack_35a;
  short *psStack_350;
  short *psStack_34c;
  short *psStack_348;
  undefined4 uStack_344;
  undefined2 auStack_340 [127];
  undefined1 uStack_241;
  char cStack_240;
  int iStack_23c;
  undefined2 auStack_238 [127];
  undefined1 uStack_139;
  char cStack_138;
  int iStack_134;
  uint uStack_130;
  int iStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  undefined1 uStack_31;
  char cStack_30;
  int iStack_2c;
  
  func_0x0c596e18(auStack_380,0,0x30);
  uStack_3d8 = param_2[2];
  puStack_38c = &uStack_3d8;
  puStack_384 = &uStack_3b8;
  uStack_35c = (undefined1)*(undefined2 *)(param_2 + 7);
  uStack_35b = (undefined1)*(undefined2 *)(param_2 + 0x11);
  uStack_3c8 = param_2[0xc];
  uStack_3b8 = param_2[0x17];
  uStack_35a = (undefined1)*(undefined2 *)((int)param_2 + 0x6e);
  puStack_388 = &uStack_3c8;
  uStack_3d4 = 0;
  uStack_3d0 = 0;
  uStack_3c4 = 0;
  uStack_3c0 = 0;
  uStack_3b4 = 0;
  uStack_3b0 = 0;
  uStack_3cc = 0;
  uStack_3bc = 0;
  uStack_3ac = 0;
  uVar13 = FUN_0ca9d35c(param_2[0x20]);
  uVar13 = norflash_calib_magic_word_valid_4
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x9999999a,0x40239999);
  FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40aff400);
  sStack_3fe = FUN_0ca9d96c();
  uVar13 = FUN_0ca9d35c(param_2[0x21]);
  uVar13 = norflash_calib_magic_word_valid_4
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x9999999a,0x40239999);
  FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40aff400);
  sStack_3fc = FUN_0ca9d96c();
  uVar13 = FUN_0ca9d35c(param_2[0x22]);
  uVar13 = norflash_calib_magic_word_valid_4
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x9999999a,0x40239999);
  FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40aff400);
  sStack_3fa = FUN_0ca9d96c();
  uVar11 = 1;
  psStack_350 = &sStack_3fe;
  psStack_34c = &sStack_3fc;
  psStack_348 = &sStack_3fa;
  uStack_344 = 1;
  iVar1 = FUN_0cacbf10(&puStack_38c);
  FUN_0cacbfb0(auStack_3a8);
  uVar4 = (uint)bStack_3a6;
  uStack_404 = (uint)bStack_3a0;
  uStack_130 = 0;
  iStack_12c = 0;
  iStack_3f8 = 0;
  iStack_3f4 = 0;
  uStack_3f0 = 0;
  uStack_3ec = 0;
  uStack_124 = 0;
  iStack_128 = 0;
  FUN_0ca61a5c(1,&uStack_130);
  uVar3 = iStack_128 / 1000000;
  uVar5 = uStack_130 * 1000 + uVar3;
  uVar3 = ((((iStack_12c +
             ((((iStack_12c << 5 | uStack_130 >> 0x1b) - iStack_12c) -
              (uint)(uStack_130 * 0x20 < uStack_130)) * 4 | uStack_130 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_130 * 0x7c,uStack_130)) * 8 | uStack_130 * 0x7d >> 0x1d) +
           ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_130 * 1000,uVar3)) - *(int *)(param_1 + 0x23c)
          ) - (uint)(uVar5 < *(uint *)(param_1 + 0x238));
  bVar12 = 700 < uVar5 - *(uint *)(param_1 + 0x238);
  if (uVar3 != 0 || uVar3 < bVar12) {
    uStack_130 = 0;
    iStack_12c = 0;
    iStack_128 = 0;
    uStack_124 = 0;
    FUN_0ca61a5c(1,&uStack_130,uVar3 - !bVar12);
    iVar7 = iStack_128;
    iVar6 = iStack_12c;
    uVar5 = uStack_130;
    bVar12 = uStack_130 * 0x20 < uStack_130;
    uVar3 = uStack_130 * 0x1f;
    iVar2 = (iStack_12c << 5 | uStack_130 >> 0x1b) - iStack_12c;
    uStack_124 = 0;
    uStack_130 = 0;
    iStack_12c = 0;
    iStack_128 = 0;
    iVar2 = iVar6 + ((iVar2 - (uint)bVar12) * 0x200 | uVar3 >> 0x17) +
                    (uint)CARRY4(uVar5 * 0x3e00,uVar5);
    uVar3 = iVar7 / 1000;
    iStack_3f8 = uVar5 * 1000000 + uVar3;
    iStack_3f4 = iVar6 + (((iVar2 * 0x40 | uVar5 * 0x3e01 >> 0x1a) - iVar2) -
                         (uint)(uVar5 * 0xf8040 < uVar5 * 0x3e01)) +
                         (uint)CARRY4(uVar5 * 999999,uVar5) +
                 ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar5 * 1000000,uVar3);
    FUN_0ca61a5c(1,&uStack_130);
    uVar3 = iStack_128 / 1000000;
    *(uint *)(param_1 + 0x238) = uStack_130 * 1000 + uVar3;
    *(uint *)(param_1 + 0x23c) =
         ((iStack_12c +
          ((((iStack_12c << 5 | uStack_130 >> 0x1b) - iStack_12c) -
           (uint)(uStack_130 * 0x20 < uStack_130)) * 4 | uStack_130 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_130 * 0x7c,uStack_130)) * 8 | uStack_130 * 0x7d >> 0x1d) +
         ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_130 * 1000,uVar3);
    if (uVar4 - 1 < 2) {
      uVar11 = 0x20;
    }
    else if (uVar4 - 4 < 2) {
      uVar11 = 0x22;
    }
    else if (cStack_399 == '\0') {
      if (bStack_398 < 0x10) {
        uVar11 = 3;
      }
      else {
        if (uVar4 != 0) {
          uVar4 = 1;
        }
        uVar11 = (undefined1)(uVar4 << 2);
      }
    }
    uVar3 = uStack_3f0 & 0xff;
    uStack_3f0._0_3_ = CONCAT12(uVar11,(undefined2)uStack_3f0);
    FUN_0ca4ef40(6,0,0x2cc3d580,0x2cc30ab4,uVar3);
    FUN_0c5d76d8(param_1 + 4,&iStack_3f8);
  }
  puVar14 = auStack_238;
  func_0x0c596e18(auStack_340,0,0x108);
  func_0x0c596e18(puVar14,0,0x108);
  cStack_138 = '\x01';
  func_0x0c596e18(&uStack_130,0,0x108);
  cStack_30 = '\x01';
  uVar3 = FUN_0ca46938(auStack_340,0xff,0x2cc355d4,param_2[0x17]);
  if (uVar3 < 0xffU - iStack_23c) {
    iStack_23c = iStack_23c + uVar3;
    uVar3 = 0xff - iStack_23c;
    if (cStack_240 == '\0') {
      if (uVar3 < 2) goto LAB_0c5db3b2;
      iVar2 = iStack_23c + 1;
      puVar18 = (undefined2 *)((int)auStack_340 + iStack_23c);
      iStack_23c = iVar2;
      *puVar18 = 0x2c;
      uVar3 = 0xff - iVar2;
    }
    else {
LAB_0c5db394:
      cStack_240 = '\0';
      iVar2 = iStack_23c;
    }
    uVar3 = FUN_0ca46938((int)auStack_340 + iVar2,uVar3,0x2cca9584,
                         *(undefined2 *)((int)param_2 + 0x6e));
    if (0xffU - iStack_23c <= uVar3) {
      uStack_241 = 1;
      iStack_23c = 0xff;
      if (cStack_240 != '\0') {
        uVar3 = 0;
        goto LAB_0c5db430;
      }
      goto LAB_0c5db3b2;
    }
    iStack_23c = iStack_23c + uVar3;
    uVar3 = 0xff - iStack_23c;
    if (cStack_240 == '\0') {
      if (uVar3 < 2) goto LAB_0c5db3b2;
      iVar2 = iStack_23c + 1;
      puVar18 = (undefined2 *)((int)auStack_340 + iStack_23c);
      iStack_23c = iVar2;
      *puVar18 = 0x2c;
      uVar3 = 0xff - iVar2;
    }
    else {
LAB_0c5db430:
      cStack_240 = '\0';
      iVar2 = iStack_23c;
    }
    uVar3 = FUN_0ca46938((int)auStack_340 + iVar2,uVar3,0x2cc355d4,param_2[0x1a]);
    if (0xffU - iStack_23c <= uVar3) goto LAB_0c5db3b2;
    iStack_23c = iStack_23c + uVar3;
    if (cStack_138 != '\0') goto LAB_0c5db3cc;
LAB_0c5db112:
    if (1 < 0xffU - iStack_134) {
      iVar2 = iStack_134 + 1;
      puVar18 = (undefined2 *)((int)puVar14 + iStack_134);
      iStack_134 = iVar2;
      *puVar18 = 0x2c;
      goto LAB_0c5db126;
    }
LAB_0c5db3ea:
    iStack_134 = 0xff;
    uStack_139 = 1;
    if (cStack_30 != '\0') goto LAB_0c5db404;
LAB_0c5db1d8:
    if (1 < 0xffU - iStack_2c) {
      iVar2 = iStack_2c + 1;
      puVar18 = (undefined2 *)((int)&uStack_130 + iStack_2c);
      iStack_2c = iVar2;
      *puVar18 = 0x2c;
      goto LAB_0c5db1f0;
    }
  }
  else {
    uStack_241 = 1;
    iStack_23c = 0xff;
    if (cStack_240 != '\0') {
      uVar3 = 0;
      goto LAB_0c5db394;
    }
LAB_0c5db3b2:
    iStack_23c = 0xff;
    uStack_241 = 1;
    if (cStack_138 == '\0') goto LAB_0c5db112;
LAB_0c5db3cc:
    cStack_138 = '\0';
    iVar2 = iStack_134;
LAB_0c5db126:
    uVar3 = FUN_0ca46938((int)puVar14 + iVar2,0xff - iVar2,0x2cc355d4,param_2[0xc]);
    if (0xffU - iStack_134 <= uVar3) {
      uStack_139 = 1;
      iStack_134 = 0xff;
      if (cStack_138 != '\0') {
        uVar3 = 0;
        goto LAB_0c5db488;
      }
      goto LAB_0c5db3ea;
    }
    iStack_134 = iStack_134 + uVar3;
    uVar3 = 0xff - iStack_134;
    if (cStack_138 == '\0') {
      if (uVar3 < 2) goto LAB_0c5db3ea;
      iVar2 = iStack_134 + 1;
      uVar3 = 0xff - iVar2;
      puVar18 = (undefined2 *)((int)puVar14 + iStack_134);
      iStack_134 = iVar2;
      *puVar18 = 0x2c;
    }
    else {
LAB_0c5db488:
      cStack_138 = '\0';
      iVar2 = iStack_134;
    }
    uVar3 = FUN_0ca46938((int)puVar14 + iVar2,uVar3,0x2cca9584,*(undefined2 *)(param_2 + 0x11));
    if (0xffU - iStack_134 <= uVar3) {
      uStack_139 = 1;
      iStack_134 = 0xff;
      if (cStack_138 != '\0') {
        uVar3 = 0;
        goto LAB_0c5db468;
      }
      goto LAB_0c5db3ea;
    }
    iStack_134 = iStack_134 + uVar3;
    uVar3 = 0xff - iStack_134;
    if (cStack_138 == '\0') {
      if (uVar3 < 2) goto LAB_0c5db3ea;
      iVar2 = iStack_134 + 1;
      uVar3 = 0xff - iVar2;
      puVar18 = (undefined2 *)((int)puVar14 + iStack_134);
      iStack_134 = iVar2;
      *puVar18 = 0x2c;
    }
    else {
LAB_0c5db468:
      cStack_138 = '\0';
      iVar2 = iStack_134;
    }
    uVar3 = FUN_0ca46938((int)puVar14 + iVar2,uVar3,0x2cc355d4,param_2[0x10]);
    if (0xffU - iStack_134 <= uVar3) goto LAB_0c5db3ea;
    iStack_134 = iStack_134 + uVar3;
    if (cStack_30 == '\0') goto LAB_0c5db1d8;
LAB_0c5db404:
    cStack_30 = '\0';
    iVar2 = iStack_2c;
LAB_0c5db1f0:
    uVar3 = FUN_0ca46938((int)&uStack_130 + iVar2,0xff - iVar2,0x2cc355d4,param_2[2]);
    if (uVar3 < 0xffU - iStack_2c) {
      iStack_2c = iStack_2c + uVar3;
      uVar3 = 0xff - iStack_2c;
      if (cStack_30 == '\0') {
        if (uVar3 < 2) goto LAB_0c5db420;
        iVar2 = iStack_2c + 1;
        puVar18 = (undefined2 *)((int)&uStack_130 + iStack_2c);
        iStack_2c = iVar2;
        *puVar18 = 0x2c;
        uVar3 = 0xff - iVar2;
      }
      else {
LAB_0c5db45c:
        cStack_30 = '\0';
        iVar2 = iStack_2c;
      }
      uVar3 = FUN_0ca46938((int)&uStack_130 + iVar2,uVar3,0x2cca9584,*(undefined2 *)(param_2 + 7));
      if (uVar3 < 0xffU - iStack_2c) {
        iStack_2c = iStack_2c + uVar3;
        uVar3 = 0xff - iStack_2c;
        if (cStack_30 == '\0') {
          if (uVar3 < 2) goto LAB_0c5db420;
          iVar2 = iStack_2c + 1;
          puVar18 = (undefined2 *)((int)&uStack_130 + iStack_2c);
          iStack_2c = iVar2;
          *puVar18 = 0x2c;
          uVar3 = 0xff - iVar2;
        }
        else {
LAB_0c5db43c:
          cStack_30 = '\0';
          iVar2 = iStack_2c;
        }
        uVar3 = FUN_0ca46938((int)&uStack_130 + iVar2,uVar3,0x2cc355d4,param_2[6]);
        if (uVar3 < 0xffU - iStack_2c) {
          iStack_2c = iStack_2c + uVar3;
          goto LAB_0c5db2a6;
        }
      }
      else {
        uStack_31 = 1;
        iStack_2c = 0xff;
        if (cStack_30 != '\0') {
          uVar3 = 0;
          goto LAB_0c5db43c;
        }
      }
    }
    else {
      uStack_31 = 1;
      iStack_2c = 0xff;
      if (cStack_30 != '\0') {
        uVar3 = 0;
        goto LAB_0c5db45c;
      }
    }
  }
LAB_0c5db420:
  iStack_2c = 0xff;
  uStack_31 = 1;
LAB_0c5db2a6:
  uStack_3e8 = 0;
  iStack_3e4 = 0;
  uStack_3e0 = 0;
  uStack_3dc = 0;
  FUN_0ca61a5c(1,&uStack_3e8);
  puVar18 = auStack_340;
  puVar15 = &uStack_130;
  iVar6 = (int)sStack_3fa;
  iVar7 = (int)sStack_3fc;
  iVar8 = (int)sStack_3fe;
  uVar16 = 0;
  uVar17 = 0;
  uVar3 = uStack_3e0 / 1000000;
  iVar9 = uStack_3e8 * 1000 + uVar3;
  iVar10 = ((iStack_3e4 +
            ((((iStack_3e4 << 5 | uStack_3e8 >> 0x1b) - iStack_3e4) -
             (uint)(uStack_3e8 * 0x20 < uStack_3e8)) * 4 | uStack_3e8 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_3e8 * 0x7c,uStack_3e8)) * 8 | uStack_3e8 * 0x7d >> 0x1d) +
           ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_3e8 * 1000,uVar3);
  uVar3 = uStack_404;
  iVar2 = iVar1;
  uVar13 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
  FUN_0c5a24ac(*(undefined4 *)(param_1 + 4),0,0x2cc3d594);
  if ((iVar1 != 0) && (uStack_404 != 0)) {
    uStack_3e8 = 0;
    iStack_3e4 = 0;
    uStack_3e0 = 0;
    uStack_3dc = 0;
    FUN_0ca61a5c(1,&uStack_3e8,uStack_404,iVar1,iVar9,iVar10,uVar13,iVar8,iVar7,iVar6,puVar14,
                 puVar15,uVar3,iVar2,uVar16,uVar17,puVar18);
    iVar1 = iStack_3e4 +
            ((((iStack_3e4 << 5 | uStack_3e8 >> 0x1b) - iStack_3e4) -
             (uint)(uStack_3e8 * 0x20 < uStack_3e8)) * 0x200 | uStack_3e8 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_3e8 * 0x3e00,uStack_3e8);
    uVar3 = uStack_3e0 / 1000;
    uVar5 = uStack_3e8 * 1000000 + uVar3;
    iVar1 = iStack_3e4 +
            (((iVar1 * 0x40 | uStack_3e8 * 0x3e01 >> 0x1a) - iVar1) -
            (uint)(uStack_3e8 * 0xf8040 < uStack_3e8 * 0x3e01)) +
            (uint)CARRY4(uStack_3e8 * 999999,uStack_3e8) +
            ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_3e8 * 1000000,uVar3);
    if ((uStack_404 != *(uint *)(param_1 + 8)) ||
       ((uint)(uVar5 - *(uint *)(param_1 + 0x10) < 1000000) <=
        -((iVar1 - *(int *)(param_1 + 0x14)) - (uint)(uVar5 < *(uint *)(param_1 + 0x10))))) {
      uStack_3dc = 0;
      *(uint *)(param_1 + 8) = uStack_404;
      uStack_3e0._1_3_ = 0;
      uStack_3e8 = uVar5;
      iStack_3e4 = iVar1;
      if (*(int *)(*(int *)(param_1 + 4) + 0x34) << 0x1e < 0) {
        uStack_404 = FUN_0c5daa50(param_1,&uStack_3e8);
      }
      uStack_3e0 = CONCAT31(uStack_3e0._1_3_,(char)uStack_404);
      uVar16 = uStack_3e0;
      uVar3 = iVar1 - *(int *)(param_1 + 0x234);
      uVar4 = (uint)(uVar5 < *(uint *)(param_1 + 0x230));
      *(undefined4 *)(param_1 + 0x224) = uStack_3dc;
      uStack_3e0._0_3_ = CONCAT12(uStack_3f0._2_1_,(short)uVar16);
      *(uint *)(param_1 + 0x218) = uStack_3e8;
      *(int *)(param_1 + 0x21c) = iStack_3e4;
      *(undefined4 *)(param_1 + 0x220) = uVar16;
      if (uVar3 != uVar4 || uVar3 - uVar4 < (uint)(27999999 < uVar5 - *(uint *)(param_1 + 0x230))) {
        FUN_0ca4ef40(6,0,0x2cc3d580,0x2cc30ab4,uStack_404);
        FUN_0c5d76d8(param_1 + 4,&uStack_3e8);
      }
      *(uint *)(param_1 + 0x10) = uVar5;
      *(int *)(param_1 + 0x14) = iVar1;
      return;
    }
  }
  return;
}


