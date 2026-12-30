// FUN_0c830374 @ 0xc830374  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c830374(undefined4 param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 *puVar9;
  int extraout_r1_02;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  undefined1 uVar23;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined8 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined1 auStack_680 [4];
  uint uStack_67c;
  uint *puStack_678;
  undefined4 uStack_674;
  int iStack_670;
  int iStack_66c;
  int iStack_668;
  int iStack_664;
  uint *puStack_660;
  int iStack_65c;
  undefined4 *puStack_658;
  uint uStack_654;
  uint uStack_650;
  uint uStack_64c;
  undefined4 uStack_648;
  uint uStack_644;
  uint uStack_640;
  undefined4 uStack_63c;
  uint uStack_638;
  int iStack_634;
  uint uStack_630;
  int iStack_62c;
  int iStack_628;
  uint uStack_620;
  uint uStack_61c;
  undefined1 auStack_608 [40];
  undefined1 auStack_5e0 [48];
  int *piStack_5b0;
  int iStack_4b4;
  undefined1 *puStack_4b0;
  uint *puStack_4ac;
  int *piStack_4a8;
  undefined4 uStack_4a4;
  uint *puStack_4a0;
  int iStack_49c;
  int iStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  int iStack_48c;
  int iStack_488;
  uint uStack_484;
  uint uStack_480;
  int iStack_47c;
  uint uStack_478;
  uint uStack_474;
  int iStack_470;
  undefined4 uStack_46c;
  uint uStack_468;
  int iStack_464;
  uint auStack_460 [7];
  int iStack_444;
  undefined1 *puStack_440;
  int iStack_43c;
  int *piStack_438;
  int iStack_434;
  int iStack_430;
  int iStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  int iStack_41c;
  int iStack_418;
  undefined4 uStack_414;
  int aiStack_410 [6];
  undefined1 auStack_3f8 [300];
  int iStack_2cc;
  int iStack_2c8;
  uint *puStack_2c4;
  undefined1 *puStack_2c0;
  uint uStack_2bc;
  int iStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  uint *puStack_2ac;
  int iStack_2a8;
  undefined4 uStack_2a4;
  undefined1 auStack_2a0 [10];
  byte bStack_296;
  undefined1 auStack_230 [184];
  int iStack_178;
  int iStack_174;
  undefined4 uStack_170;
  undefined1 *puStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [300];
  
  iVar2 = FUN_0c851c0c(param_2);
  iStack_15c = param_2;
  if (iVar2 == 0) {
    iStack_160 = 0x2cca0fa8;
    FUN_0c85475c(3,0x2cca0fb4,0x2cca0fa8,0x487);
    return 0;
  }
  iVar3 = FUN_0c851c0c(param_3);
  if (iVar3 != 0) {
    iStack_160 = 0x2cca0fa8;
    iStack_15c = param_3;
    FUN_0c85475c(3,0x2cca0fec,0x2cca0fa8,0x48b);
    return 0;
  }
  iStack_160 = iVar3;
  iVar4 = FUN_0c2232d4(0,auStack_150,param_2,param_3);
  FUN_0c221d24(auStack_150);
  iStack_158 = param_3;
  if (iVar4 == 0) {
    iStack_160 = 0x2cca0fa8;
    FUN_0c85475c(3,0x2cca1028,0x2cca0fa8,0x493);
    iVar3 = FUN_0c851c0c(param_2);
    if (iVar3 == 0) {
      return iVar2;
    }
    iStack_160 = 0x2cca0fa8;
    iStack_15c = param_2;
    FUN_0c85475c(2,0x2cca1064,0x2cca0fa8,0x496);
    iVar3 = FUN_0c830128(param_1,param_2);
    if (iVar3 == 0) {
      iStack_160 = 0x2cca0fa8;
      iStack_15c = param_2;
      FUN_0c85475c(3,0x2cca10b0,0x2cca0fa8,0x498);
      return iVar2;
    }
    return iVar2;
  }
  if (iVar4 != -0x12) {
    iStack_15c = FUN_0c21e1b4(iVar4);
    iStack_160 = 0x2cca0fa8;
    FUN_0c85475c(3,0x2cca10e4,0x2cca0fa8,0x49e);
    return 0;
  }
  iStack_160 = 0x2cca0fa8;
  FUN_0c85475c(3,0x2cca110c,0x2cca0fa8,0x4a1);
  iVar2 = FUN_0c82e2a8(param_3,0x1ff);
  if (iVar2 == 0) {
    iVar2 = FUN_0c82fcd8(param_1,param_2,param_3,0xc8efe6d);
    iVar3 = FUN_0c223568(0,auStack_150,param_2,0);
    if (iVar3 != 0) {
      uStack_154 = FUN_0c21e1b4();
      iStack_160 = 0x2cca0fa8;
      iStack_15c = param_2;
      iStack_158 = iVar3;
      FUN_0c85475c(3,0x2cca11ec,0x2cca0fa8,0x4b0);
      return iVar2;
    }
    return iVar2;
  }
  iStack_158 = 0x2cb343d8;
  uStack_154 = 0x2cc9f574;
  iStack_160 = 0x2cca11ac;
  iStack_15c = 0x2cca116c;
  uVar11 = 0x4a5;
  FUN_0c85475c(3,0x2cc960e0,0x2cca0fa8);
  uVar20 = 0xc8304f3;
  FUN_0c124180(0x2cca0438,0x4a5,0);
  coprocessor_function2(0xc,6,4,in_cr0,in_cr13,in_cr14);
  iStack_178 = param_2 >> 5;
  *(uint *)(iStack_178 + 0xc) = ~uVar11;
  puVar5 = (undefined4 *)((int)auStack_150 * 0x10000);
  puVar17 = (uint *)(uint)*(byte *)(puVar5 + 1);
  iStack_174 = param_2;
  uStack_170 = param_3;
  puStack_16c = auStack_150;
  uStack_168 = param_1;
  uStack_164 = uVar20;
  if (1 < (int)puVar17 - 1U) {
    iStack_2a8 = *puVar5;
    uStack_2b0 = 0x2cca1228;
    puStack_2ac = puVar17;
    FUN_0c85475c(3,0x2cca0d6c,0x2cca1228,0x55e);
    return 0;
  }
  iVar4 = report_screen_on_count_power_event(0x100);
  uStack_2b0 = *puVar5;
  FUN_0c12a8bc(iVar4,0x100,0x2cb5c644,extraout_r1);
  puStack_2ac = (uint *)iVar4;
  if (*(char *)(puVar5 + 1) == '\x01') {
    iVar3 = FUN_0c223568(0,auStack_2a0,iVar4);
    FUN_0c221d24(auStack_2a0);
    iVar2 = 1;
    if (iVar3 != 0) {
      uStack_2a4 = FUN_0c21e1b4(iVar3);
      uStack_2b0 = 0x2cca1228;
      iStack_2a8 = iVar3;
      FUN_0c85475c(3,0x2cca1238,0x2cca1228,0x56a);
      aod_alarm_cb(iVar4);
      return 0;
    }
LAB_0c830618:
    aod_alarm_cb(iVar4);
    return iVar2;
  }
  if (*(char *)(puVar5 + 1) != '\x02') {
    uStack_2b0 = 0x2cca1228;
    FUN_0c85475c(3,0x2cca1350,0x2cca1228,0x57d);
    aod_alarm_cb(iVar4);
    return 0;
  }
  if (uVar11 != 0) {
    iVar2 = FUN_0c830128(uVar11,iVar4);
    if (iVar2 == 0) {
      uStack_2b0 = 0x2cca1228;
      FUN_0c85475c(3,0x2cca1310,0x2cca1228,0x576);
      aod_alarm_cb(iVar4);
      return 0;
    }
    goto LAB_0c830618;
  }
  iStack_2a8 = 0x2cb343d8;
  uStack_2a4 = 0x2cca0398;
  puStack_2ac = (uint *)0x2cca126c;
  uStack_2b0 = 0x2cca12d0;
  FUN_0c85475c(3,0x2cc960e0,0x2cca1228,0x574);
  uVar20 = 0xc830655;
  uVar16 = uVar11;
  FUN_0c124180(0x2cca0438,0x574);
  *puVar17 = uVar16;
  puVar17[1] = (uint)puVar17;
  iStack_2cc = iVar4 >> 9;
  *(int *)(iStack_2cc + 0xc) = (int)uVar16 >> 0xb;
  iVar6 = (int)auStack_2a0 * 0x10000;
  iStack_2c8 = iVar4;
  puStack_2c4 = puVar17;
  puStack_2c0 = auStack_2a0;
  uStack_2bc = uVar11;
  iStack_2b8 = iVar3;
  uStack_2b4 = uVar20;
  FUN_0c852060(aiStack_410,0);
  FUN_0c8521fc(aiStack_410);
  FUN_0c852184(aiStack_410,0x2cb5ad7c);
  FUN_0c852184(aiStack_410,0x2cca1378);
  FUN_0c852184(aiStack_410,extraout_r1_00);
  FUN_0c852124(aiStack_410,0);
  iVar7 = FUN_0c851c0c(aiStack_410[0]);
  iVar4 = aiStack_410[0];
  if (iVar7 == 0) {
    if ((int)((uint)*(byte *)(iVar6 + 0x10) << 0x1f) < 0) {
      iVar2 = *(int *)(iVar6 + 0x18);
    }
    else {
      iVar2 = iVar6 + 0x11;
    }
    iVar2 = FUN_0c830374(iVar6,iVar2,aiStack_410[0]);
    if (iVar2 != 0) {
LAB_0c830830:
      iVar2 = 1;
      goto LAB_0c830716;
    }
    if ((int)((uint)*(byte *)(iVar6 + 0x10) << 0x1f) < 0) {
      iVar2 = *(int *)(iVar6 + 0x18);
    }
    else {
      iVar2 = iVar6 + 0x11;
    }
    puVar5 = (undefined4 *)FUN_0c1245bc();
    uStack_414 = *puVar5;
    iStack_418 = aiStack_410[0];
    uStack_420 = 0x2cca1380;
    iStack_41c = iVar2;
    FUN_0c85475c(3,0x2cca1394,0x2cca1380,0x442);
    *(undefined4 *)(iVar6 + 0x20) = 2;
  }
  else {
    iVar7 = func_0x0c4c85b0(aiStack_410[0]);
    iVar7 = report_screen_on_count_power_event(iVar7 + 5);
    if (iVar7 == 0) {
      iStack_418 = 0x2cb343d8;
      uStack_414 = 0x2cca13cc;
      iStack_41c = 0x2cca13ec;
      uStack_420 = 0x2cca1428;
      FUN_0c85475c(3,0x2cc960e0,0x2cca1380,0x44c);
      uVar20 = 0xc8308ed;
      iVar6 = iVar7;
      FUN_0c124180(0x2cca0438,0x44c);
      puStack_440 = auStack_230;
      iStack_444 = (int)puStack_440 >> 0xf;
      *(int *)(iStack_444 + 0xc) = (int)puStack_440 >> 0x10;
      iVar8 = (int)aiStack_410 * 0x10000;
      uStack_428 = 0x2cca0fa8;
      iStack_434 = iVar4;
      uStack_478 = 0;
      uStack_474 = 0;
      iStack_470 = 0;
      iStack_43c = iVar7;
      piStack_438 = aiStack_410;
      iStack_430 = iVar3;
      iStack_42c = iVar2;
      uStack_424 = uVar20;
      FUN_0c15d974(&uStack_478,0x2cb5ad7c);
      auStack_460[0] = uRam2cda8df8;
      auStack_460[1] = uRam2cda8dfc;
      auStack_460[2] = uRam2cda8e00;
      auStack_460[3] = uRam2cda8e04;
      auStack_460[4] = uRam2cda8e08;
      auStack_460[5] = uRam2cda8e0c;
      if (iVar6 == 0) {
        auStack_460[5] = 0x2cb99b74;
        FUN_0c85475c(1,0x2cca1634,0x2cca1624,0x176);
      }
      else {
        FUN_0c85475c(1,0x2cca1674,0x2cca1624,0x178);
      }
      uVar11 = 0x2cb47aa8;
      puVar17 = auStack_460 + 6;
      iStack_47c = 1;
      puVar13 = auStack_460;
      do {
        puVar18 = puVar13 + 1;
        uVar16 = *puVar13;
        if ((int)(uStack_478 << 0x1f) < 0) {
          if (uStack_474 < 0xb) {
            uStack_46c = CONCAT31(uStack_46c._1_3_,(char)(uStack_474 << 1));
            iVar3 = (int)&uStack_46c + 1;
            iVar2 = iStack_470;
            uVar12 = uStack_474;
          }
          else {
            if (0xffffffef < uStack_474) {
              uVar20 = 0xc830aed;
              heapcheck();
              puStack_4b0 = auStack_2a0;
              iStack_4b4 = (int)&uStack_478 >> 0x19;
              uStack_650 = (uint)bStack_296;
              uStack_4a4 = 0x2cb47aa8;
              puStack_4ac = &uStack_478;
              piStack_4a8 = &iStack_488;
              puStack_4a0 = puVar17;
              iStack_49c = extraout_r1_01;
              iStack_498 = iVar8;
              uStack_494 = uVar20;
              FUN_0c1315c8(&uStack_630,0);
              uVar16 = iStack_628 / 1000;
              puVar5 = (undefined4 *)(uStack_630 * 1000 + uVar16);
              iVar2 = ((iStack_62c +
                       ((((iStack_62c << 5 | uStack_630 >> 0x1b) - iStack_62c) -
                        (uint)(uStack_630 * 0x20 < uStack_630)) * 4 | uStack_630 * 0x1f >> 0x1e) +
                       (uint)CARRY4(uStack_630 * 0x7c,uStack_630)) * 8 | uStack_630 * 0x7d >> 0x1d)
                      + ((int)uVar16 >> 0x1f) + (uint)CARRY4(uStack_630 * 1000,uVar16);
              FUN_0c852060(&uStack_620,0);
              FUN_0c8521fc(&uStack_620);
              FUN_0c852184(&uStack_620,0x2cb5ad7c);
              FUN_0c852184(&uStack_620,0x2cca17e0);
              FUN_0c852124(&uStack_620,0);
              uStack_64c = uStack_620;
              uVar16 = uStack_620;
              uVar12 = uStack_61c;
              if (uStack_61c < 0xfffffff0) {
                if (uStack_61c < 0xb) {
                  uStack_648 = CONCAT31(uStack_648._1_3_,(char)(uStack_61c << 1));
                  if (uStack_61c != 0) {
                    uVar11 = (int)&uStack_648 + 1;
                    goto LAB_0c830d1c;
                  }
                  uVar11 = (int)&uStack_648 + 1;
                }
                else {
                  uVar16 = uStack_61c + 0x10 & 0xfffffff0;
                  uVar11 = FUN_0c689664(uVar16);
                  uStack_648 = uVar16 | 1;
                  uStack_644 = uStack_61c;
                  uStack_640 = uVar11;
LAB_0c830d1c:
                  func_0x0c4c7d80(uVar11,uStack_64c,uStack_61c);
                  uStack_64c = uStack_620;
                }
                puVar17 = &uStack_648;
                *(undefined1 *)(uVar11 + uStack_61c) = 0;
                iVar3 = FUN_0c223080(0,auStack_5e0,uStack_64c);
                if (iVar3 != 0) {
                  iStack_668 = FUN_0c21e1b4();
                  iStack_670 = 0x2cca0be4;
                  iStack_66c = iVar3;
                  FUN_0c85475c(3,0x2cca0ca0,0x2cca0be4,0x4bb);
                  goto LAB_0c830d44;
                }
                FUN_0c221d24(auStack_5e0);
                if (piStack_5b0 != (int *)0x0) {
                  piStack_5b0[1] = 5;
                  *piStack_5b0 = (int)auStack_608;
                  puStack_660 = puVar17;
                  iStack_65c = iVar2;
                  puStack_658 = puVar5;
                  goto LAB_0c830c04;
                }
                uVar12 = 0x2cca0ce4;
                iStack_668 = 0x2cb343d8;
                iStack_664 = 0x2cca0cd4;
                iStack_66c = 0x2cca0c0c;
                uVar16 = 0x4c0;
                iStack_670 = 0x2cca0ce4;
                FUN_0c85475c(3,0x2cc960e0,0x2cca0be4);
                FUN_0c124180(0x2cca0438,0x4c0,0);
                puVar17 = (uint *)0x0;
              }
              uVar20 = 0xc830e57;
              heapcheck();
              uRam0000000c = ~uVar16;
              iVar2 = (int)uVar12 >> 0x1f;
              cVar22 = '\0';
              auStack_680 = (undefined1  [4])&puStack_660;
              uStack_67c = uVar11;
              puStack_678 = puVar17;
              uStack_674 = uVar20;
              if (extraout_r1_02 == 0) {
                FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x584,0x2cca1890,0x2cca1848,0x2cb343d8,
                             0x2cca1834);
                uVar24 = 0x5842cca0438;
                goto LAB_0c830f4e;
              }
              puVar5 = (undefined4 *)FUN_0c2214e8(extraout_r1_02,iVar2 + 0x110,0xc8edc69);
              cVar22 = '\0';
              if (puVar5 != (undefined4 *)0x0) goto LAB_0c830f52;
              FUN_0c21df84(iVar2 + 0x110,iVar2);
              puVar17 = (uint *)FUN_0c2214e8(extraout_r1_02,iVar2 + 0x78,0xc8edaa5);
              cVar22 = '\0';
              iVar3 = extraout_r1_02;
              if (puVar17 != (uint *)0x0) goto LAB_0c830f7c;
              FUN_0c21df84(iVar2 + 0x78,iVar2);
              puVar5 = (undefined4 *)FUN_0c2214e8(extraout_r1_02,iVar2 + 0x1a8,0xc8ed989);
              cVar22 = '\0';
              if (puVar5 != (undefined4 *)0x0) goto LAB_0c830fa6;
              uVar24 = CONCAT44(iVar2,iVar2 + 0x240);
              FUN_0c21df84(iVar2 + 0x1a8,iVar2);
              iVar2 = FUN_0c2214e8(extraout_r1_02,iVar2 + 0x240,0xc8ede4d);
              cVar22 = '\0';
              if (iVar2 == 0) goto LAB_0c830f1a;
              do {
                uVar25 = 0x2cb343d8;
                uVar26 = 0x2cc9f574;
                uVar20 = 0x2cca1848;
                uVar23 = 0;
                cVar21 = '\0';
                FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x590,0x2cca1990,0x2cca1848,0x2cb343d8,
                             0x2cc9f574);
                uVar24 = FUN_0c124180(0x2cca0438,0x590,puVar5);
                uVar11 = (uint)((ulonglong)uVar24 >> 0x20);
                iVar2 = (int)uVar24;
                if (!(bool)uVar23 && cVar21 == cVar22) {
                  if ((bool)uVar23 || cVar21 != cVar22) {
                    FUN_0c85475c(3,0x2cc960e0,0x2cca19d0,0x644,0x2cca1b0c,0x2cca19f4,0x2cb343d8,
                                 0x2cca1af4);
                    FUN_0c124180(0x2cca0438,0x644,0);
LAB_0c83143a:
                    iVar3 = 0x2cca19f4;
                    FUN_0c85475c(3,0x2cc960e0,puVar5,0x660,0x2cca1c34,0x2cca19f4,0x2cb343d8,
                                 0x2cca1c24);
                    FUN_0c124180(0x2cca0438,0x660,0);
LAB_0c831464:
                    heapcheck();
                    auStack_3f8[iVar3] = (char)iVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  if (*(char *)(iVar2 + 0x1c) == '\x02') {
                    FUN_0c85475c(3,0x2cca1b4c,0x2cca19d0,0x647,0x2cca19d0,uVar20,uVar25,uVar26);
                    return 0;
                  }
                  FUN_0c830ea0();
                  FUN_0c82e118(iVar2);
                  *(undefined1 *)(iVar2 + 0x1c) = 0;
                  uVar20 = puVar5[1];
                  uVar25 = puVar5[2];
                  uVar26 = puVar5[3];
                  puVar13 = *(uint **)(iVar2 + 8);
                  puVar18 = *(uint **)(iVar2 + 4);
                  *(undefined4 *)(iVar2 + 100) = *puVar5;
                  *(undefined4 *)(iVar2 + 0x68) = uVar20;
                  *(undefined4 *)(iVar2 + 0x6c) = uVar25;
                  *(undefined4 *)(iVar2 + 0x70) = uVar26;
                  while (puVar14 = puVar13, puVar13 != puVar18) {
                    while (puVar13 = puVar14 + -3, (int)((uint)(byte)*puVar13 << 0x1f) < 0) {
                      FUN_0c688864(puVar14[-1],*puVar13 & 0xfffffffe);
                      puVar14 = puVar13;
                      if (puVar18 == puVar13) goto LAB_0c831122;
                    }
                  }
LAB_0c831122:
                  uVar11 = 0;
                  *(uint **)(iVar2 + 8) = puVar18;
                  puVar5 = (undefined4 *)(iVar3 + -4);
                  do {
                    puVar5 = puVar5 + 1;
                    uVar20 = *puVar5;
                    uVar16 = func_0x0c4c85b0(uVar20);
                    if (0xff < uVar16) goto LAB_0c8312f8;
LAB_0c831140:
                    if (uVar16 < 0xb) {
                      auStack_680[0] = (char)(uVar16 << 1);
                      puVar13 = (uint *)(auStack_680 + 1);
                      if (uVar16 != 0) goto LAB_0c831362;
                    }
                    else {
                      puVar17 = (uint *)(uVar16 + 0x10 & 0xfffffff0);
                      puVar13 = (uint *)FUN_0c689664(puVar17);
                      auStack_680 = (undefined1  [4])((uint)puVar17 | 1);
                      uStack_67c = uVar16;
                      puStack_678 = puVar13;
LAB_0c831362:
                      func_0x0c4c7d80(puVar13,uVar20,uVar16);
                    }
                    puVar14 = *(uint **)(iVar2 + 8);
                    puVar18 = *(uint **)(iVar2 + 0xc);
                    *(byte *)((int)puVar13 + uVar16) = 0;
                    if (puVar18 <= puVar14) {
                      puVar17 = *(uint **)(iVar2 + 4);
                      iVar3 = (int)puVar14 - (int)puVar17;
                      uVar16 = (iVar3 >> 2) * -0x55555555 + 1;
                      if (uVar16 < 0x15555556) {
                        uVar12 = (int)puVar18 - (int)puVar17;
                        iVar4 = (int)uVar12 >> 2;
                        if (uVar12 < 0x7fffffed) {
                          if ((uint)(iVar4 * 0x55555556) < uVar16) {
                            iVar4 = iVar3 + 0xc;
                          }
                          else {
                            if (iVar4 * 0x55555556 == 0) {
                              iVar6 = 0;
                              iVar4 = 0;
                              goto LAB_0c831214;
                            }
                            iVar4 = iVar4 * 8;
                          }
                        }
                        else {
                          iVar4 = -4;
                        }
                        iVar6 = FUN_0c689664(iVar4);
                        puVar17 = *(uint **)(iVar2 + 4);
                        puVar14 = *(uint **)(iVar2 + 8);
                        iVar4 = iVar6 + iVar4;
LAB_0c831214:
                        puVar13 = (uint *)(iVar6 + iVar3);
                        if (puVar13 != (uint *)0x0) {
                          *puVar13 = (uint)auStack_680;
                          puVar13[1] = uStack_67c;
                          puVar13[2] = (uint)puStack_678;
                          auStack_680 = (undefined1  [4])0x0;
                          uStack_67c = 0;
                          puStack_678 = (uint *)0x0;
                        }
                        puVar18 = puVar14;
                        puVar19 = puVar13;
                        if (puVar14 == puVar17) {
                          *(uint **)(iVar2 + 4) = puVar13;
                          *(uint **)(iVar2 + 8) = puVar13 + 3;
                          iVar3 = *(int *)(iVar2 + 0xc);
                          *(int *)(iVar2 + 0xc) = iVar4;
                        }
                        else {
                          do {
                            puVar15 = puVar18 + -3;
                            uVar16 = *puVar15;
                            uVar12 = puVar18[-2];
                            uVar10 = puVar18[-1];
                            puVar18[-3] = 0;
                            puVar19[-3] = uVar16;
                            puVar19[-2] = uVar12;
                            puVar19[-1] = uVar10;
                            puVar18[-2] = 0;
                            puVar18[-1] = 0;
                            puVar18 = puVar15;
                            puVar19 = puVar19 + -3;
                          } while (puVar17 != puVar15);
                          iVar6 = -0xc - (int)puVar17;
                          puVar17 = *(uint **)(iVar2 + 4);
                          puVar18 = *(uint **)(iVar2 + 8);
                          iVar3 = *(int *)(iVar2 + 0xc);
                          *(uint **)(iVar2 + 4) =
                               puVar13 + ((((uint)((int)puVar14 + iVar6) >> 2) * 0x2aaaaaab &
                                          0x3fffffff) + 1) * -3;
                          *(uint **)(iVar2 + 8) = puVar13 + 3;
                          *(int *)(iVar2 + 0xc) = iVar4;
                          if (puVar17 != puVar18) goto LAB_0c8312ac;
                        }
                        if (puVar17 == (uint *)0x0) goto LAB_0c8312c2;
                        goto LAB_0c8312b8;
                      }
                      goto LAB_0c831464;
                    }
                    if (puVar14 == (uint *)0x0) goto LAB_0c831374;
                    *puVar14 = (uint)auStack_680;
                    puVar14[1] = uStack_67c;
                    puVar14[2] = (uint)puStack_678;
                    *(uint **)(iVar2 + 8) = puVar14 + 3;
LAB_0c83117a:
                    uVar11 = uVar11 + 1;
                    if (uStack_648 == uVar11) {
LAB_0c831184:
                      auStack_680 = (undefined1  [4])0x1;
                      uStack_67c = 0x20000;
                      iVar3 = FUN_0c21cbdc(iVar2 + 0x74,auStack_680,&UNK_0c8f33a9,iVar2);
                      puVar5 = (undefined4 *)0x2cca19d0;
                      FUN_0c85475c(3,0x2cca1be8,0x2cca19d0,0x65f,0x2cca19d0,iVar3,
                                   *(undefined4 *)(iVar2 + 0x74));
                      if (iVar3 == 0) {
                        return 1;
                      }
                      goto LAB_0c83143a;
                    }
                  } while( true );
                }
                puVar5 = (undefined4 *)(uVar11 >> 0x12);
                if (cVar22 != '\0') {
                  if ((uVar11 >> 0x11 & 1) != 0 && uVar11 >> 0x12 != 0) {
                    /* WARNING: Does not return */
                    pcVar1 = (code *)software_udf(0x4d,0xc831008);
                    (*pcVar1)();
                  }
LAB_0c830f1a:
                  FUN_0c21df84((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
                  return 1;
                }
LAB_0c830f4e:
                FUN_0c124180((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
LAB_0c830f52:
                iVar3 = 0x2cca1848;
                FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x587,0x2cca18d0,0x2cca1848,0x2cb343d8,
                             0x2cc9f574);
                FUN_0c124180(0x2cca0438,0x587,0);
LAB_0c830f7c:
                FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x58a,0x2cca1910,0x2cca1848,0x2cb343d8,
                             0x2cc9f574);
                FUN_0c124180(0x2cca0438,0x58a,puVar5);
LAB_0c830fa6:
                FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x58d,0x2cca1950,0x2cca1848,0x2cb343d8,
                             0x2cc9f574);
                FUN_0c124180(0x2cca0438,0x58d,puVar17);
              } while( true );
            }
            uStack_480 = uStack_474 + 0x10 & 0xfffffff0;
            iStack_488 = iStack_470;
            uStack_484 = uStack_474;
            iVar3 = FUN_0c689664(uStack_480);
            uStack_468 = uStack_484;
            uStack_46c = uStack_480 | 1;
            iVar2 = iStack_488;
            uVar12 = uStack_484;
            iStack_464 = iVar3;
          }
          func_0x0c4c7d80(iVar3,iVar2,uVar12 + 1);
        }
        else {
          uStack_46c = uStack_478;
          uStack_468 = uStack_474;
          iStack_464 = iStack_470;
        }
        if (uVar16 == 0) {
LAB_0c830a44:
LAB_0c830a46:
          uVar16 = (uint)(byte)uStack_46c;
        }
        else {
          uVar20 = FUN_0c15dc40(&uStack_46c,0x2cb47aa8);
          uVar20 = FUN_0c15dc40(uVar20,uVar16);
          uVar20 = FUN_0c15dc40(uVar20,0x2cb47aa8);
          FUN_0c15dc40(uVar20,extraout_r1_01);
          iVar2 = iStack_464;
          if (-1 < (int)(uStack_46c << 0x1f)) {
            iVar2 = (int)&uStack_46c + 1;
          }
          iVar2 = FUN_0c851c0c(iVar2);
          if (iVar2 == 0) {
            iStack_48c = iStack_464;
            if (-1 < (int)((uStack_46c & 0xff) << 0x1f)) {
              iStack_48c = (int)&uStack_46c + 1;
            }
            uStack_490 = 0x2cca1624;
            FUN_0c85475c(1,0x2cca16b4,0x2cca1624,0x182);
            goto LAB_0c830a44;
          }
          iVar2 = iStack_464;
          if (-1 < (int)((uStack_46c & 0xff) << 0x1f)) {
            iVar2 = (int)&uStack_46c + 1;
          }
          iVar2 = FUN_0c830128(iVar8,iVar2);
          uVar16 = uStack_46c & 0xff;
          if (iVar2 == 0) {
            iStack_48c = iStack_464;
            if (-1 < (int)(uVar16 << 0x1f)) {
              iStack_48c = (int)&uStack_46c + 1;
            }
            uStack_490 = 0x2cca1624;
            FUN_0c85475c(3,0x2cca16f4,0x2cca1624,0x188);
            iStack_47c = 0;
            goto LAB_0c830a46;
          }
        }
        if ((int)(uVar16 << 0x1f) < 0) {
          FUN_0c688864(iStack_464,uStack_46c & 0xfffffffe);
        }
        puVar13 = puVar18;
        if (puVar17 == puVar18) {
          if (iStack_47c == 0) {
            uStack_490 = 0x2cca1624;
            iStack_48c = extraout_r1_01;
            FUN_0c85475c(3,0x2cca1724,0x2cca1624,0x191);
          }
          if (-1 < (int)(uStack_478 << 0x1f)) {
            return iStack_47c;
          }
          FUN_0c688864(iStack_470,uStack_478 & 0xfffffffe);
          return iStack_47c;
        }
      } while( true );
    }
    FUN_0c12a83c(iVar7,0x2cca1468,iVar4);
    iVar2 = FUN_0c851c0c(iVar7);
    if ((iVar2 != 0) && (iVar2 = FUN_0c830128(iVar6,iVar7), iVar2 == 0)) {
      uStack_420 = 0x2cca1380;
      iStack_41c = iVar7;
      iStack_418 = iVar2;
      FUN_0c85475c(2,0x2cca1470,0x2cca1380,0x456);
    }
    uStack_420 = 0;
    iVar2 = FUN_0c2232d4(0,auStack_3f8,aiStack_410[0],iVar7);
    FUN_0c221d24(auStack_3f8);
    if (iVar2 == 0) {
      uStack_420 = 0x2cca1380;
      FUN_0c85475c(3,0x2cca14e0,0x2cca1380,0x466);
      if ((int)((uint)*(byte *)(iVar6 + 0x10) << 0x1f) < 0) {
        iVar2 = *(int *)(iVar6 + 0x18);
      }
      else {
        iVar2 = iVar6 + 0x11;
      }
      iVar2 = FUN_0c830374(iVar6,iVar2,aiStack_410[0]);
      if (iVar2 != 0) {
        uStack_420 = 0x2cca1380;
        iStack_41c = iVar7;
        FUN_0c85475c(3,0x2cca15b4,0x2cca1380,0x478);
        iVar2 = FUN_0c830128(iVar6,iVar7);
        if (iVar2 == 0) {
          uStack_414 = FUN_0c21e1b4();
          uStack_420 = 0x2cca1380;
          iStack_41c = iVar7;
          iStack_418 = iVar2;
          FUN_0c85475c(2,0x2cca15e0,0x2cca1380,0x47c);
        }
        aod_alarm_cb(iVar7);
        goto LAB_0c830830;
      }
      if ((int)((uint)*(byte *)(iVar6 + 0x10) << 0x1f) < 0) {
        iStack_41c = *(int *)(iVar6 + 0x18);
      }
      else {
        iStack_41c = iVar6 + 0x11;
      }
      uStack_420 = 0x2cca1380;
      iStack_418 = aiStack_410[0];
      uStack_414 = 0;
      FUN_0c85475c(3,0x2cca1504,0x2cca1380,0x469);
      uStack_420 = 0;
      iVar2 = FUN_0c2232d4(0,auStack_3f8,iVar7,aiStack_410[0]);
      FUN_0c221d24(auStack_3f8);
      if (iVar2 == 0) {
        uStack_420 = 0x2cca1380;
        iStack_41c = extraout_r1_00;
        FUN_0c85475c(2,0x2cca1588,0x2cca1380,0x473);
        aod_alarm_cb(iVar7);
      }
      else {
        uStack_420 = 0x2cca1380;
        iStack_41c = iVar2;
        FUN_0c85475c(3,0x2cca1558,0x2cca1380,0x46e);
        *(int *)(iVar6 + 0x20) = iVar2;
        aod_alarm_cb(iVar7);
      }
    }
    else {
      uStack_414 = FUN_0c1306fc(iVar2);
      iStack_41c = aiStack_410[0];
      uStack_420 = 0x2cca1380;
      iStack_418 = iVar2;
      FUN_0c85475c(3,0x2cca14ac,0x2cca1380,0x460);
      *(int *)(iVar6 + 0x20) = iVar2;
      aod_alarm_cb(iVar7);
    }
  }
  iVar2 = 0;
LAB_0c830716:
  FUN_0c852078(aiStack_410);
  return iVar2;
LAB_0c830c04:
  iVar3 = FUN_0c223128(0,auStack_5e0,piStack_5b0);
  puVar5 = puStack_658;
  iVar2 = iStack_65c;
  puVar17 = puStack_660;
  if (iVar3 < 0) {
    iStack_668 = FUN_0c1306fc();
    iStack_670 = 0x2cca0be4;
    iStack_66c = iVar3;
    FUN_0c85475c(3,0x2cca0d24,0x2cca0be4,0x4ca);
LAB_0c830df6:
    FUN_0c221d24(auStack_5e0);
    FUN_0c2231b0(0,auStack_5e0,piStack_5b0);
    FUN_0c221d24(auStack_5e0);
LAB_0c830d44:
    FUN_0c1315c8(&uStack_630,0);
    iStack_670 = 0x2cca17e8;
    uVar11 = iStack_628 / 1000;
    puVar9 = (undefined4 *)(uStack_630 * 1000 + uVar11);
    iStack_668 = (int)puVar9 - (int)puVar5;
    iStack_664 = ((((iStack_62c +
                    ((((iStack_62c << 5 | uStack_630 >> 0x1b) - iStack_62c) -
                     (uint)(uStack_630 * 0x20 < uStack_630)) * 4 | uStack_630 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_630 * 0x7c,uStack_630)) * 8 | uStack_630 * 0x7d >> 0x1d) +
                  ((int)uVar11 >> 0x1f) + (uint)CARRY4(uStack_630 * 1000,uVar11)) - iVar2) -
                 (uint)(puVar9 < puVar5);
    FUN_0c85475c(1,0x2cca1800,0x2cca17e8,0x1ba);
    if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
      FUN_0c688864(puVar17[2],*puVar17 & 0xfffffffe);
    }
    FUN_0c852078(&uStack_620);
    return 1;
  }
  if (iVar3 == 0) goto LAB_0c830df6;
  iVar2 = 0;
  do {
    while( true ) {
      iVar4 = *piStack_5b0;
      if ((*(char *)(iVar4 + iVar2 * 8 + 4) == '\x02') &&
         (iVar6 = FUN_0c13083c(*(undefined4 *)(iVar4 + iVar2 * 8),0x2cca1790), iVar6 != 0)) break;
LAB_0c830c22:
      iVar2 = iVar2 + 1;
      if (iVar3 == iVar2) goto LAB_0c830cbe;
    }
    uVar11 = func_0x0c4c85b0(uStack_64c);
    if (uVar11 < 0xb) {
      uStack_63c = CONCAT31(uStack_63c._1_3_,(char)(uVar11 << 1));
      iVar6 = (int)&uStack_63c + 1;
      if (uVar11 != 0) goto LAB_0c830cea;
    }
    else {
      uVar16 = uVar11 + 0x10 & 0xfffffff0;
      uStack_654 = uVar11;
      iVar6 = FUN_0c689664(uVar16);
      uStack_63c = uVar16 | 1;
      uStack_638 = uStack_654;
      uVar11 = uStack_654;
      iStack_634 = iVar6;
LAB_0c830cea:
      uStack_654 = uVar11;
      iVar6 = func_0x0c4c7d80(iVar6,uStack_64c);
      uVar11 = uStack_654;
    }
    *(undefined1 *)(iVar6 + uVar11) = 0;
    uVar20 = FUN_0c15dc40(&uStack_63c,0x2cb47aa8);
    FUN_0c15dc40(uVar20,*(undefined4 *)(iVar4 + iVar2 * 8));
    iStack_670 = iStack_634;
    if (-1 < (int)(uStack_63c << 0x1f)) {
      iStack_670 = (int)&uStack_63c + 1;
    }
    FUN_0c85475c(1,0x2cca17a0,0x2cb81714,0x1b4);
    iVar4 = iStack_634;
    if (-1 < (int)(uStack_63c << 0x1f)) {
      iVar4 = (int)&uStack_63c + 1;
    }
    FUN_0c830128(uStack_650,iVar4);
    if (-1 < (int)(uStack_63c << 0x1f)) goto LAB_0c830c22;
    iVar2 = iVar2 + 1;
    FUN_0c688864(iStack_634,uStack_63c & 0xfffffffe);
  } while (iVar3 != iVar2);
LAB_0c830cbe:
  FUN_0c221d24(auStack_5e0);
  goto LAB_0c830c04;
LAB_0c831374:
  *(undefined4 *)(iVar2 + 8) = 0xc;
  while( true ) {
    if ((auStack_680[0] & 1) == 0) goto LAB_0c83117a;
    FUN_0c688864(puStack_678,(uint)auStack_680 & 0xfffffffe);
    uVar11 = uVar11 + 1;
    if (uVar11 == uStack_648) goto LAB_0c831184;
    puVar5 = puVar5 + 1;
    uVar20 = *puVar5;
    uVar16 = func_0x0c4c85b0(uVar20);
    if (uVar16 < 0x100) break;
LAB_0c8312f8:
    iVar3 = 0x2cca19f4;
    puVar18 = (uint *)0x2cca1ba8;
    FUN_0c85475c(3,0x2cc960e0,0x2cca19d0,0x655,0x2cca1ba8,0x2cca19f4,0x2cb343d8,0x2cca1b88);
    FUN_0c124180(0x2cca0438,0x655,0);
    while (FUN_0c688864(puVar18[2],*puVar18 & 0xfffffffe), puVar18 != puVar17) {
LAB_0c8312ac:
      while (puVar18 = puVar18 + -3, -1 < (int)((uint)(byte)*puVar18 << 0x1f)) {
        if (puVar18 == puVar17) goto LAB_0c8312b8;
      }
    }
LAB_0c8312b8:
    FUN_0c688864(puVar17,iVar3 - (int)puVar17);
LAB_0c8312c2:
  }
  goto LAB_0c831140;
}


