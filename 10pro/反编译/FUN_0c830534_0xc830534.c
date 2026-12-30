// FUN_0c830534 @ 0xc830534  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c830534(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined4 *puVar8;
  int extraout_r1_01;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *puVar16;
  uint *puVar17;
  uint uVar18;
  uint *puVar19;
  char cVar20;
  char cVar21;
  undefined1 uVar22;
  undefined8 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined1 auStack_520 [4];
  uint uStack_51c;
  uint *puStack_518;
  undefined4 uStack_514;
  int iStack_510;
  int iStack_50c;
  int iStack_508;
  int iStack_504;
  uint *puStack_500;
  int iStack_4fc;
  undefined4 *puStack_4f8;
  uint uStack_4f4;
  uint uStack_4f0;
  uint uStack_4ec;
  undefined4 uStack_4e8;
  uint uStack_4e4;
  uint uStack_4e0;
  undefined4 uStack_4dc;
  uint uStack_4d8;
  int iStack_4d4;
  uint uStack_4d0;
  int iStack_4cc;
  int iStack_4c8;
  uint uStack_4c0;
  uint uStack_4bc;
  undefined1 auStack_4a8 [40];
  undefined1 auStack_480 [48];
  int *piStack_450;
  int iStack_354;
  undefined1 *puStack_350;
  uint *puStack_34c;
  int *piStack_348;
  undefined4 uStack_344;
  uint *puStack_340;
  int iStack_33c;
  int iStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  int iStack_32c;
  int iStack_328;
  uint uStack_324;
  uint uStack_320;
  int iStack_31c;
  uint uStack_318;
  uint uStack_314;
  int iStack_310;
  undefined4 uStack_30c;
  uint uStack_308;
  int iStack_304;
  uint auStack_300 [7];
  int iStack_2e4;
  undefined1 *puStack_2e0;
  int iStack_2dc;
  undefined4 *puStack_2d8;
  undefined4 uStack_2d4;
  undefined4 auStack_2b0 [6];
  undefined1 auStack_298 [300];
  int iStack_16c;
  int iStack_168;
  int *piStack_164;
  undefined1 *puStack_160;
  int iStack_15c;
  undefined1 auStack_140 [10];
  byte bStack_136;
  undefined1 auStack_d0 [184];
  
  piVar15 = (int *)(uint)*(byte *)(param_1 + 4);
  if (1 < (int)piVar15 - 1U) {
    FUN_0c85475c(3,0x2cca0d6c,0x2cca1228,0x55e);
    return 0;
  }
  iVar2 = report_screen_on_count_power_event(0x100);
  FUN_0c12a8bc(iVar2,0x100,0x2cb5c644,param_2);
  if (*(char *)(param_1 + 4) == '\x01') {
    iVar4 = FUN_0c223568(0,auStack_140,iVar2);
    FUN_0c221d24(auStack_140);
    iVar3 = 1;
    if (iVar4 != 0) {
      FUN_0c21e1b4(iVar4);
      FUN_0c85475c(3,0x2cca1238,0x2cca1228,0x56a);
      aod_alarm_cb(iVar2);
      return 0;
    }
LAB_0c830618:
    aod_alarm_cb(iVar2);
    return iVar3;
  }
  if (*(char *)(param_1 + 4) != '\x02') {
    FUN_0c85475c(3,0x2cca1350,0x2cca1228,0x57d);
    aod_alarm_cb(iVar2);
    return 0;
  }
  if (param_4 != 0) {
    iVar3 = FUN_0c830128(param_4,iVar2);
    if (iVar3 == 0) {
      FUN_0c85475c(3,0x2cca1310,0x2cca1228,0x576);
      aod_alarm_cb(iVar2);
      return 0;
    }
    goto LAB_0c830618;
  }
  FUN_0c85475c(3,0x2cc960e0,0x2cca1228,0x574);
  iVar3 = param_4;
  FUN_0c124180(0x2cca0438,0x574);
  *piVar15 = iVar3;
  piVar15[1] = (int)piVar15;
  iStack_16c = iVar2 >> 9;
  *(int *)(iStack_16c + 0xc) = iVar3 >> 0xb;
  iVar3 = (int)auStack_140 * 0x10000;
  iStack_168 = iVar2;
  piStack_164 = piVar15;
  puStack_160 = auStack_140;
  iStack_15c = param_4;
  FUN_0c852060(auStack_2b0,0);
  FUN_0c8521fc(auStack_2b0);
  FUN_0c852184(auStack_2b0,0x2cb5ad7c);
  FUN_0c852184(auStack_2b0,0x2cca1378);
  FUN_0c852184(auStack_2b0,extraout_r1);
  FUN_0c852124(auStack_2b0,0);
  iVar2 = FUN_0c851c0c(auStack_2b0[0]);
  uVar5 = auStack_2b0[0];
  if (iVar2 == 0) {
    if ((int)((uint)*(byte *)(iVar3 + 0x10) << 0x1f) < 0) {
      iVar2 = *(int *)(iVar3 + 0x18);
    }
    else {
      iVar2 = iVar3 + 0x11;
    }
    iVar2 = FUN_0c830374(iVar3,iVar2,auStack_2b0[0]);
    if (iVar2 != 0) {
LAB_0c830830:
      iVar2 = 1;
      goto LAB_0c830716;
    }
    FUN_0c1245bc();
    FUN_0c85475c(3,0x2cca1394,0x2cca1380,0x442);
    *(undefined4 *)(iVar3 + 0x20) = 2;
  }
  else {
    iVar2 = func_0x0c4c85b0(auStack_2b0[0]);
    iVar2 = report_screen_on_count_power_event(iVar2 + 5);
    if (iVar2 == 0) {
      FUN_0c85475c(3,0x2cc960e0,0x2cca1380,0x44c);
      iVar3 = iVar2;
      FUN_0c124180(0x2cca0438,0x44c);
      puStack_2e0 = auStack_d0;
      iStack_2e4 = (int)puStack_2e0 >> 0xf;
      *(int *)(iStack_2e4 + 0xc) = (int)puStack_2e0 >> 0x10;
      iVar4 = (int)auStack_2b0 * 0x10000;
      uStack_2d4 = uVar5;
      uStack_318 = 0;
      uStack_314 = 0;
      iStack_310 = 0;
      iStack_2dc = iVar2;
      puStack_2d8 = auStack_2b0;
      FUN_0c15d974(&uStack_318,0x2cb5ad7c);
      auStack_300[0] = uRam2cda8df8;
      auStack_300[1] = uRam2cda8dfc;
      auStack_300[2] = uRam2cda8e00;
      auStack_300[3] = uRam2cda8e04;
      auStack_300[4] = uRam2cda8e08;
      auStack_300[5] = uRam2cda8e0c;
      if (iVar3 == 0) {
        auStack_300[5] = 0x2cb99b74;
        FUN_0c85475c(1,0x2cca1634,0x2cca1624,0x176);
      }
      else {
        FUN_0c85475c(1,0x2cca1674,0x2cca1624,0x178);
      }
      uVar18 = 0x2cb47aa8;
      puVar7 = auStack_300 + 6;
      iStack_31c = 1;
      puVar11 = auStack_300;
      do {
        puVar17 = puVar11 + 1;
        uVar14 = *puVar11;
        if ((int)(uStack_318 << 0x1f) < 0) {
          if (uStack_314 < 0xb) {
            uStack_30c = CONCAT31(uStack_30c._1_3_,(char)(uStack_314 << 1));
            iVar3 = (int)&uStack_30c + 1;
            iVar2 = iStack_310;
            uVar10 = uStack_314;
          }
          else {
            if (0xffffffef < uStack_314) {
              uVar5 = 0xc830aed;
              heapcheck();
              puStack_350 = auStack_140;
              iStack_354 = (int)&uStack_318 >> 0x19;
              uStack_4f0 = (uint)bStack_136;
              uStack_344 = 0x2cb47aa8;
              puStack_34c = &uStack_318;
              piStack_348 = &iStack_328;
              puStack_340 = puVar7;
              iStack_33c = extraout_r1_00;
              iStack_338 = iVar4;
              uStack_334 = uVar5;
              FUN_0c1315c8(&uStack_4d0,0);
              uVar14 = iStack_4c8 / 1000;
              puVar16 = (undefined4 *)(uStack_4d0 * 1000 + uVar14);
              iVar2 = ((iStack_4cc +
                       ((((iStack_4cc << 5 | uStack_4d0 >> 0x1b) - iStack_4cc) -
                        (uint)(uStack_4d0 * 0x20 < uStack_4d0)) * 4 | uStack_4d0 * 0x1f >> 0x1e) +
                       (uint)CARRY4(uStack_4d0 * 0x7c,uStack_4d0)) * 8 | uStack_4d0 * 0x7d >> 0x1d)
                      + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uStack_4d0 * 1000,uVar14);
              FUN_0c852060(&uStack_4c0,0);
              FUN_0c8521fc(&uStack_4c0);
              FUN_0c852184(&uStack_4c0,0x2cb5ad7c);
              FUN_0c852184(&uStack_4c0,0x2cca17e0);
              FUN_0c852124(&uStack_4c0,0);
              uStack_4ec = uStack_4c0;
              uVar14 = uStack_4c0;
              uVar10 = uStack_4bc;
              if (uStack_4bc < 0xfffffff0) {
                if (uStack_4bc < 0xb) {
                  uStack_4e8 = CONCAT31(uStack_4e8._1_3_,(char)(uStack_4bc << 1));
                  if (uStack_4bc != 0) {
                    uVar18 = (int)&uStack_4e8 + 1;
                    goto LAB_0c830d1c;
                  }
                  uVar18 = (int)&uStack_4e8 + 1;
                }
                else {
                  uVar14 = uStack_4bc + 0x10 & 0xfffffff0;
                  uVar18 = FUN_0c689664(uVar14);
                  uStack_4e8 = uVar14 | 1;
                  uStack_4e4 = uStack_4bc;
                  uStack_4e0 = uVar18;
LAB_0c830d1c:
                  func_0x0c4c7d80(uVar18,uStack_4ec,uStack_4bc);
                  uStack_4ec = uStack_4c0;
                }
                puVar7 = &uStack_4e8;
                *(undefined1 *)(uVar18 + uStack_4bc) = 0;
                iVar3 = FUN_0c223080(0,auStack_480,uStack_4ec);
                if (iVar3 != 0) {
                  iStack_508 = FUN_0c21e1b4();
                  iStack_510 = 0x2cca0be4;
                  iStack_50c = iVar3;
                  FUN_0c85475c(3,0x2cca0ca0,0x2cca0be4,0x4bb);
                  goto LAB_0c830d44;
                }
                FUN_0c221d24(auStack_480);
                if (piStack_450 != (int *)0x0) {
                  piStack_450[1] = 5;
                  *piStack_450 = (int)auStack_4a8;
                  puStack_500 = puVar7;
                  iStack_4fc = iVar2;
                  puStack_4f8 = puVar16;
                  goto LAB_0c830c04;
                }
                uVar10 = 0x2cca0ce4;
                iStack_508 = 0x2cb343d8;
                iStack_504 = 0x2cca0cd4;
                iStack_50c = 0x2cca0c0c;
                uVar14 = 0x4c0;
                iStack_510 = 0x2cca0ce4;
                FUN_0c85475c(3,0x2cc960e0,0x2cca0be4);
                FUN_0c124180(0x2cca0438,0x4c0,0);
                puVar7 = (uint *)0x0;
              }
              uVar5 = 0xc830e57;
              heapcheck();
              uRam0000000c = ~uVar14;
              iVar2 = (int)uVar10 >> 0x1f;
              cVar21 = '\0';
              auStack_520 = (undefined1  [4])&puStack_500;
              uStack_51c = uVar18;
              puStack_518 = puVar7;
              uStack_514 = uVar5;
              if (extraout_r1_01 == 0) {
                FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x584,0x2cca1890,0x2cca1848,0x2cb343d8,
                             0x2cca1834);
                uVar23 = 0x5842cca0438;
                goto LAB_0c830f4e;
              }
              puVar16 = (undefined4 *)FUN_0c2214e8(extraout_r1_01,iVar2 + 0x110,0xc8edc69);
              cVar21 = '\0';
              if (puVar16 != (undefined4 *)0x0) goto LAB_0c830f52;
              FUN_0c21df84(iVar2 + 0x110,iVar2);
              puVar7 = (uint *)FUN_0c2214e8(extraout_r1_01,iVar2 + 0x78,0xc8edaa5);
              cVar21 = '\0';
              iVar3 = extraout_r1_01;
              if (puVar7 != (uint *)0x0) goto LAB_0c830f7c;
              FUN_0c21df84(iVar2 + 0x78,iVar2);
              puVar16 = (undefined4 *)FUN_0c2214e8(extraout_r1_01,iVar2 + 0x1a8,0xc8ed989);
              cVar21 = '\0';
              if (puVar16 != (undefined4 *)0x0) goto LAB_0c830fa6;
              uVar23 = CONCAT44(iVar2,iVar2 + 0x240);
              FUN_0c21df84(iVar2 + 0x1a8,iVar2);
              iVar2 = FUN_0c2214e8(extraout_r1_01,iVar2 + 0x240,0xc8ede4d);
              cVar21 = '\0';
              if (iVar2 == 0) goto LAB_0c830f1a;
              do {
                uVar24 = 0x2cb343d8;
                uVar25 = 0x2cc9f574;
                uVar5 = 0x2cca1848;
                uVar22 = 0;
                cVar20 = '\0';
                FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x590,0x2cca1990,0x2cca1848,0x2cb343d8,
                             0x2cc9f574);
                uVar23 = FUN_0c124180(0x2cca0438,0x590,puVar16);
                uVar18 = (uint)((ulonglong)uVar23 >> 0x20);
                iVar2 = (int)uVar23;
                if (!(bool)uVar22 && cVar20 == cVar21) {
                  if ((bool)uVar22 || cVar20 != cVar21) {
                    FUN_0c85475c(3,0x2cc960e0,0x2cca19d0,0x644,0x2cca1b0c,0x2cca19f4,0x2cb343d8,
                                 0x2cca1af4);
                    FUN_0c124180(0x2cca0438,0x644,0);
LAB_0c83143a:
                    iVar3 = 0x2cca19f4;
                    FUN_0c85475c(3,0x2cc960e0,puVar16,0x660,0x2cca1c34,0x2cca19f4,0x2cb343d8,
                                 0x2cca1c24);
                    FUN_0c124180(0x2cca0438,0x660,0);
LAB_0c831464:
                    heapcheck();
                    auStack_298[iVar3] = (char)iVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  if (*(char *)(iVar2 + 0x1c) == '\x02') {
                    FUN_0c85475c(3,0x2cca1b4c,0x2cca19d0,0x647,0x2cca19d0,uVar5,uVar24,uVar25);
                    return 0;
                  }
                  FUN_0c830ea0();
                  FUN_0c82e118(iVar2);
                  *(undefined1 *)(iVar2 + 0x1c) = 0;
                  uVar5 = puVar16[1];
                  uVar24 = puVar16[2];
                  uVar25 = puVar16[3];
                  puVar11 = *(uint **)(iVar2 + 8);
                  puVar17 = *(uint **)(iVar2 + 4);
                  *(undefined4 *)(iVar2 + 100) = *puVar16;
                  *(undefined4 *)(iVar2 + 0x68) = uVar5;
                  *(undefined4 *)(iVar2 + 0x6c) = uVar24;
                  *(undefined4 *)(iVar2 + 0x70) = uVar25;
                  while (puVar12 = puVar11, puVar11 != puVar17) {
                    while (puVar11 = puVar12 + -3, (int)((uint)(byte)*puVar11 << 0x1f) < 0) {
                      FUN_0c688864(puVar12[-1],*puVar11 & 0xfffffffe);
                      puVar12 = puVar11;
                      if (puVar17 == puVar11) goto LAB_0c831122;
                    }
                  }
LAB_0c831122:
                  uVar18 = 0;
                  *(uint **)(iVar2 + 8) = puVar17;
                  puVar16 = (undefined4 *)(iVar3 + -4);
                  do {
                    puVar16 = puVar16 + 1;
                    uVar5 = *puVar16;
                    uVar14 = func_0x0c4c85b0(uVar5);
                    if (0xff < uVar14) goto LAB_0c8312f8;
LAB_0c831140:
                    if (uVar14 < 0xb) {
                      auStack_520[0] = (char)(uVar14 << 1);
                      puVar11 = (uint *)(auStack_520 + 1);
                      if (uVar14 != 0) goto LAB_0c831362;
                    }
                    else {
                      puVar7 = (uint *)(uVar14 + 0x10 & 0xfffffff0);
                      puVar11 = (uint *)FUN_0c689664(puVar7);
                      auStack_520 = (undefined1  [4])((uint)puVar7 | 1);
                      uStack_51c = uVar14;
                      puStack_518 = puVar11;
LAB_0c831362:
                      func_0x0c4c7d80(puVar11,uVar5,uVar14);
                    }
                    puVar12 = *(uint **)(iVar2 + 8);
                    puVar17 = *(uint **)(iVar2 + 0xc);
                    *(byte *)((int)puVar11 + uVar14) = 0;
                    if (puVar17 <= puVar12) {
                      puVar7 = *(uint **)(iVar2 + 4);
                      iVar3 = (int)puVar12 - (int)puVar7;
                      uVar14 = (iVar3 >> 2) * -0x55555555 + 1;
                      if (uVar14 < 0x15555556) {
                        uVar10 = (int)puVar17 - (int)puVar7;
                        iVar4 = (int)uVar10 >> 2;
                        if (uVar10 < 0x7fffffed) {
                          if ((uint)(iVar4 * 0x55555556) < uVar14) {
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
                        puVar7 = *(uint **)(iVar2 + 4);
                        puVar12 = *(uint **)(iVar2 + 8);
                        iVar4 = iVar6 + iVar4;
LAB_0c831214:
                        puVar11 = (uint *)(iVar6 + iVar3);
                        if (puVar11 != (uint *)0x0) {
                          *puVar11 = (uint)auStack_520;
                          puVar11[1] = uStack_51c;
                          puVar11[2] = (uint)puStack_518;
                          auStack_520 = (undefined1  [4])0x0;
                          uStack_51c = 0;
                          puStack_518 = (uint *)0x0;
                        }
                        puVar17 = puVar12;
                        puVar19 = puVar11;
                        if (puVar12 == puVar7) {
                          *(uint **)(iVar2 + 4) = puVar11;
                          *(uint **)(iVar2 + 8) = puVar11 + 3;
                          iVar3 = *(int *)(iVar2 + 0xc);
                          *(int *)(iVar2 + 0xc) = iVar4;
                        }
                        else {
                          do {
                            puVar13 = puVar17 + -3;
                            uVar14 = *puVar13;
                            uVar10 = puVar17[-2];
                            uVar9 = puVar17[-1];
                            puVar17[-3] = 0;
                            puVar19[-3] = uVar14;
                            puVar19[-2] = uVar10;
                            puVar19[-1] = uVar9;
                            puVar17[-2] = 0;
                            puVar17[-1] = 0;
                            puVar17 = puVar13;
                            puVar19 = puVar19 + -3;
                          } while (puVar7 != puVar13);
                          iVar6 = -0xc - (int)puVar7;
                          puVar7 = *(uint **)(iVar2 + 4);
                          puVar17 = *(uint **)(iVar2 + 8);
                          iVar3 = *(int *)(iVar2 + 0xc);
                          *(uint **)(iVar2 + 4) =
                               puVar11 + ((((uint)((int)puVar12 + iVar6) >> 2) * 0x2aaaaaab &
                                          0x3fffffff) + 1) * -3;
                          *(uint **)(iVar2 + 8) = puVar11 + 3;
                          *(int *)(iVar2 + 0xc) = iVar4;
                          if (puVar7 != puVar17) goto LAB_0c8312ac;
                        }
                        if (puVar7 == (uint *)0x0) goto LAB_0c8312c2;
                        goto LAB_0c8312b8;
                      }
                      goto LAB_0c831464;
                    }
                    if (puVar12 == (uint *)0x0) goto LAB_0c831374;
                    *puVar12 = (uint)auStack_520;
                    puVar12[1] = uStack_51c;
                    puVar12[2] = (uint)puStack_518;
                    *(uint **)(iVar2 + 8) = puVar12 + 3;
LAB_0c83117a:
                    uVar18 = uVar18 + 1;
                    if (uStack_4e8 == uVar18) {
LAB_0c831184:
                      auStack_520 = (undefined1  [4])0x1;
                      uStack_51c = 0x20000;
                      iVar3 = FUN_0c21cbdc(iVar2 + 0x74,auStack_520,&UNK_0c8f33a9,iVar2);
                      puVar16 = (undefined4 *)0x2cca19d0;
                      FUN_0c85475c(3,0x2cca1be8,0x2cca19d0,0x65f,0x2cca19d0,iVar3,
                                   *(undefined4 *)(iVar2 + 0x74));
                      if (iVar3 == 0) {
                        return 1;
                      }
                      goto LAB_0c83143a;
                    }
                  } while( true );
                }
                puVar16 = (undefined4 *)(uVar18 >> 0x12);
                if (cVar21 != '\0') {
                  if ((uVar18 >> 0x11 & 1) != 0 && uVar18 >> 0x12 != 0) {
                    /* WARNING: Does not return */
                    pcVar1 = (code *)software_udf(0x4d,0xc831008);
                    (*pcVar1)();
                  }
LAB_0c830f1a:
                  FUN_0c21df84((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
                  return 1;
                }
LAB_0c830f4e:
                FUN_0c124180((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
LAB_0c830f52:
                iVar3 = 0x2cca1848;
                FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x587,0x2cca18d0,0x2cca1848,0x2cb343d8,
                             0x2cc9f574);
                FUN_0c124180(0x2cca0438,0x587,0);
LAB_0c830f7c:
                FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x58a,0x2cca1910,0x2cca1848,0x2cb343d8,
                             0x2cc9f574);
                FUN_0c124180(0x2cca0438,0x58a,puVar16);
LAB_0c830fa6:
                FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x58d,0x2cca1950,0x2cca1848,0x2cb343d8,
                             0x2cc9f574);
                FUN_0c124180(0x2cca0438,0x58d,puVar7);
              } while( true );
            }
            uStack_320 = uStack_314 + 0x10 & 0xfffffff0;
            iStack_328 = iStack_310;
            uStack_324 = uStack_314;
            iVar3 = FUN_0c689664(uStack_320);
            uStack_308 = uStack_324;
            uStack_30c = uStack_320 | 1;
            iVar2 = iStack_328;
            uVar10 = uStack_324;
            iStack_304 = iVar3;
          }
          func_0x0c4c7d80(iVar3,iVar2,uVar10 + 1);
        }
        else {
          uStack_30c = uStack_318;
          uStack_308 = uStack_314;
          iStack_304 = iStack_310;
        }
        if (uVar14 == 0) {
LAB_0c830a44:
LAB_0c830a46:
          uVar14 = (uint)(byte)uStack_30c;
        }
        else {
          uVar5 = FUN_0c15dc40(&uStack_30c,0x2cb47aa8);
          uVar5 = FUN_0c15dc40(uVar5,uVar14);
          uVar5 = FUN_0c15dc40(uVar5,0x2cb47aa8);
          FUN_0c15dc40(uVar5,extraout_r1_00);
          iVar2 = iStack_304;
          if (-1 < (int)(uStack_30c << 0x1f)) {
            iVar2 = (int)&uStack_30c + 1;
          }
          iVar2 = FUN_0c851c0c(iVar2);
          if (iVar2 == 0) {
            iStack_32c = iStack_304;
            if (-1 < (int)((uStack_30c & 0xff) << 0x1f)) {
              iStack_32c = (int)&uStack_30c + 1;
            }
            uStack_330 = 0x2cca1624;
            FUN_0c85475c(1,0x2cca16b4,0x2cca1624,0x182);
            goto LAB_0c830a44;
          }
          iVar2 = iStack_304;
          if (-1 < (int)((uStack_30c & 0xff) << 0x1f)) {
            iVar2 = (int)&uStack_30c + 1;
          }
          iVar2 = FUN_0c830128(iVar4,iVar2);
          uVar14 = uStack_30c & 0xff;
          if (iVar2 == 0) {
            iStack_32c = iStack_304;
            if (-1 < (int)(uVar14 << 0x1f)) {
              iStack_32c = (int)&uStack_30c + 1;
            }
            uStack_330 = 0x2cca1624;
            FUN_0c85475c(3,0x2cca16f4,0x2cca1624,0x188);
            iStack_31c = 0;
            goto LAB_0c830a46;
          }
        }
        if ((int)(uVar14 << 0x1f) < 0) {
          FUN_0c688864(iStack_304,uStack_30c & 0xfffffffe);
        }
        puVar11 = puVar17;
        if (puVar7 == puVar17) {
          if (iStack_31c == 0) {
            uStack_330 = 0x2cca1624;
            iStack_32c = extraout_r1_00;
            FUN_0c85475c(3,0x2cca1724,0x2cca1624,0x191);
          }
          if (-1 < (int)(uStack_318 << 0x1f)) {
            return iStack_31c;
          }
          FUN_0c688864(iStack_310,uStack_318 & 0xfffffffe);
          return iStack_31c;
        }
      } while( true );
    }
    FUN_0c12a83c(iVar2,0x2cca1468,uVar5);
    iVar4 = FUN_0c851c0c(iVar2);
    if ((iVar4 != 0) && (iVar4 = FUN_0c830128(iVar3,iVar2), iVar4 == 0)) {
      FUN_0c85475c(2,0x2cca1470,0x2cca1380,0x456);
    }
    iVar4 = FUN_0c2232d4(0,auStack_298,auStack_2b0[0],iVar2);
    FUN_0c221d24(auStack_298);
    if (iVar4 == 0) {
      FUN_0c85475c(3,0x2cca14e0,0x2cca1380,0x466);
      if ((int)((uint)*(byte *)(iVar3 + 0x10) << 0x1f) < 0) {
        iVar4 = *(int *)(iVar3 + 0x18);
      }
      else {
        iVar4 = iVar3 + 0x11;
      }
      iVar4 = FUN_0c830374(iVar3,iVar4,auStack_2b0[0]);
      if (iVar4 != 0) {
        FUN_0c85475c(3,0x2cca15b4,0x2cca1380,0x478);
        iVar3 = FUN_0c830128(iVar3,iVar2);
        if (iVar3 == 0) {
          FUN_0c21e1b4();
          FUN_0c85475c(2,0x2cca15e0,0x2cca1380,0x47c);
        }
        aod_alarm_cb(iVar2);
        goto LAB_0c830830;
      }
      FUN_0c85475c(3,0x2cca1504,0x2cca1380,0x469);
      iVar4 = FUN_0c2232d4(0,auStack_298,iVar2,auStack_2b0[0]);
      FUN_0c221d24(auStack_298);
      if (iVar4 == 0) {
        FUN_0c85475c(2,0x2cca1588,0x2cca1380,0x473);
        aod_alarm_cb(iVar2);
      }
      else {
        FUN_0c85475c(3,0x2cca1558,0x2cca1380,0x46e);
        *(int *)(iVar3 + 0x20) = iVar4;
        aod_alarm_cb(iVar2);
      }
    }
    else {
      FUN_0c1306fc(iVar4);
      FUN_0c85475c(3,0x2cca14ac,0x2cca1380,0x460);
      *(int *)(iVar3 + 0x20) = iVar4;
      aod_alarm_cb(iVar2);
    }
  }
  iVar2 = 0;
LAB_0c830716:
  FUN_0c852078(auStack_2b0);
  return iVar2;
LAB_0c830c04:
  iVar3 = FUN_0c223128(0,auStack_480,piStack_450);
  puVar16 = puStack_4f8;
  iVar2 = iStack_4fc;
  puVar7 = puStack_500;
  if (iVar3 < 0) {
    iStack_508 = FUN_0c1306fc();
    iStack_510 = 0x2cca0be4;
    iStack_50c = iVar3;
    FUN_0c85475c(3,0x2cca0d24,0x2cca0be4,0x4ca);
LAB_0c830df6:
    FUN_0c221d24(auStack_480);
    FUN_0c2231b0(0,auStack_480,piStack_450);
    FUN_0c221d24(auStack_480);
LAB_0c830d44:
    FUN_0c1315c8(&uStack_4d0,0);
    iStack_510 = 0x2cca17e8;
    uVar18 = iStack_4c8 / 1000;
    puVar8 = (undefined4 *)(uStack_4d0 * 1000 + uVar18);
    iStack_508 = (int)puVar8 - (int)puVar16;
    iStack_504 = ((((iStack_4cc +
                    ((((iStack_4cc << 5 | uStack_4d0 >> 0x1b) - iStack_4cc) -
                     (uint)(uStack_4d0 * 0x20 < uStack_4d0)) * 4 | uStack_4d0 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_4d0 * 0x7c,uStack_4d0)) * 8 | uStack_4d0 * 0x7d >> 0x1d) +
                  ((int)uVar18 >> 0x1f) + (uint)CARRY4(uStack_4d0 * 1000,uVar18)) - iVar2) -
                 (uint)(puVar8 < puVar16);
    FUN_0c85475c(1,0x2cca1800,0x2cca17e8,0x1ba);
    if ((int)((uint)(byte)*puVar7 << 0x1f) < 0) {
      FUN_0c688864(puVar7[2],*puVar7 & 0xfffffffe);
    }
    FUN_0c852078(&uStack_4c0);
    return 1;
  }
  if (iVar3 == 0) goto LAB_0c830df6;
  iVar2 = 0;
  do {
    while( true ) {
      iVar4 = *piStack_450;
      if ((*(char *)(iVar4 + iVar2 * 8 + 4) == '\x02') &&
         (iVar6 = FUN_0c13083c(*(undefined4 *)(iVar4 + iVar2 * 8),0x2cca1790), iVar6 != 0)) break;
LAB_0c830c22:
      iVar2 = iVar2 + 1;
      if (iVar3 == iVar2) goto LAB_0c830cbe;
    }
    uVar18 = func_0x0c4c85b0(uStack_4ec);
    if (uVar18 < 0xb) {
      uStack_4dc = CONCAT31(uStack_4dc._1_3_,(char)(uVar18 << 1));
      iVar6 = (int)&uStack_4dc + 1;
      if (uVar18 != 0) goto LAB_0c830cea;
    }
    else {
      uVar14 = uVar18 + 0x10 & 0xfffffff0;
      uStack_4f4 = uVar18;
      iVar6 = FUN_0c689664(uVar14);
      uStack_4dc = uVar14 | 1;
      uStack_4d8 = uStack_4f4;
      uVar18 = uStack_4f4;
      iStack_4d4 = iVar6;
LAB_0c830cea:
      uStack_4f4 = uVar18;
      iVar6 = func_0x0c4c7d80(iVar6,uStack_4ec);
      uVar18 = uStack_4f4;
    }
    *(undefined1 *)(iVar6 + uVar18) = 0;
    uVar5 = FUN_0c15dc40(&uStack_4dc,0x2cb47aa8);
    FUN_0c15dc40(uVar5,*(undefined4 *)(iVar4 + iVar2 * 8));
    iStack_510 = iStack_4d4;
    if (-1 < (int)(uStack_4dc << 0x1f)) {
      iStack_510 = (int)&uStack_4dc + 1;
    }
    FUN_0c85475c(1,0x2cca17a0,0x2cb81714,0x1b4);
    iVar4 = iStack_4d4;
    if (-1 < (int)(uStack_4dc << 0x1f)) {
      iVar4 = (int)&uStack_4dc + 1;
    }
    FUN_0c830128(uStack_4f0,iVar4);
    if (-1 < (int)(uStack_4dc << 0x1f)) goto LAB_0c830c22;
    iVar2 = iVar2 + 1;
    FUN_0c688864(iStack_4d4,uStack_4dc & 0xfffffffe);
  } while (iVar3 != iVar2);
LAB_0c830cbe:
  FUN_0c221d24(auStack_480);
  goto LAB_0c830c04;
LAB_0c831374:
  *(undefined4 *)(iVar2 + 8) = 0xc;
  while( true ) {
    if ((auStack_520[0] & 1) == 0) goto LAB_0c83117a;
    FUN_0c688864(puStack_518,(uint)auStack_520 & 0xfffffffe);
    uVar18 = uVar18 + 1;
    if (uVar18 == uStack_4e8) goto LAB_0c831184;
    puVar16 = puVar16 + 1;
    uVar5 = *puVar16;
    uVar14 = func_0x0c4c85b0(uVar5);
    if (uVar14 < 0x100) break;
LAB_0c8312f8:
    iVar3 = 0x2cca19f4;
    puVar17 = (uint *)0x2cca1ba8;
    FUN_0c85475c(3,0x2cc960e0,0x2cca19d0,0x655,0x2cca1ba8,0x2cca19f4,0x2cb343d8,0x2cca1b88);
    FUN_0c124180(0x2cca0438,0x655,0);
    while (FUN_0c688864(puVar17[2],*puVar17 & 0xfffffffe), puVar17 != puVar7) {
LAB_0c8312ac:
      while (puVar17 = puVar17 + -3, -1 < (int)((uint)(byte)*puVar17 << 0x1f)) {
        if (puVar17 == puVar7) goto LAB_0c8312b8;
      }
    }
LAB_0c8312b8:
    FUN_0c688864(puVar7,iVar3 - (int)puVar7);
LAB_0c8312c2:
  }
  goto LAB_0c831140;
}


