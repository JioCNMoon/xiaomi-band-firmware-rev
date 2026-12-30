// FUN_0c830686 @ 0xc830686  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c830686(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  int extraout_r1;
  undefined4 *puVar8;
  int extraout_r1_00;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  char cVar19;
  char cVar20;
  undefined1 uVar21;
  undefined8 uVar22;
  undefined4 in_stack_00000018;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined1 auStack_3d0 [4];
  uint uStack_3cc;
  uint *puStack_3c8;
  undefined4 uStack_3c4;
  int iStack_3c0;
  int iStack_3bc;
  int iStack_3b8;
  int iStack_3b4;
  uint *puStack_3b0;
  int iStack_3ac;
  undefined4 *puStack_3a8;
  uint uStack_3a4;
  uint uStack_3a0;
  uint uStack_39c;
  undefined4 uStack_398;
  uint uStack_394;
  uint uStack_390;
  undefined4 uStack_38c;
  uint uStack_388;
  int iStack_384;
  uint uStack_380;
  int iStack_37c;
  int iStack_378;
  uint uStack_370;
  uint uStack_36c;
  undefined1 auStack_358 [40];
  undefined1 auStack_330 [48];
  int *piStack_300;
  int iStack_204;
  undefined1 *puStack_200;
  uint *puStack_1fc;
  int *piStack_1f8;
  undefined4 uStack_1f4;
  uint *puStack_1f0;
  int iStack_1ec;
  int iStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  int iStack_1d8;
  uint uStack_1d4;
  uint uStack_1d0;
  int iStack_1cc;
  uint uStack_1c8;
  uint uStack_1c4;
  int iStack_1c0;
  undefined4 uStack_1bc;
  uint uStack_1b8;
  int iStack_1b4;
  uint auStack_1b0 [7];
  int iStack_194;
  undefined1 *puStack_190;
  int iStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 auStack_160 [6];
  undefined1 auStack_148 [300];
  
  FUN_0c852060(auStack_160,param_3);
  FUN_0c8521fc(auStack_160);
  FUN_0c852184(auStack_160,0x2cb5ad7c);
  FUN_0c852184(auStack_160,0x2cca1378);
  FUN_0c852184(auStack_160,param_2);
  FUN_0c852124(auStack_160,0);
  iVar2 = FUN_0c851c0c(auStack_160[0]);
  uVar5 = auStack_160[0];
  if (iVar2 == 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x10) << 0x1f) < 0) {
      iVar2 = *(int *)(param_1 + 0x18);
    }
    else {
      iVar2 = param_1 + 0x11;
    }
    iVar2 = FUN_0c830374(param_1,iVar2,auStack_160[0]);
    if (iVar2 != 0) {
LAB_0c830830:
      iVar2 = 1;
      goto LAB_0c830716;
    }
    FUN_0c1245bc();
    FUN_0c85475c(3,0x2cca1394,0x2cca1380,0x442);
    *(undefined4 *)(param_1 + 0x20) = 2;
  }
  else {
    iVar2 = func_0x0c4c85b0(auStack_160[0]);
    iVar2 = report_screen_on_count_power_event(iVar2 + 5);
    if (iVar2 == 0) {
      FUN_0c85475c(3,0x2cc960e0,0x2cca1380,0x44c);
      iVar3 = iVar2;
      FUN_0c124180(0x2cca0438,0x44c);
      puStack_190 = &stack0x00000080;
      iStack_194 = (int)puStack_190 >> 0xf;
      *(int *)(iStack_194 + 0xc) = (int)puStack_190 >> 0x10;
      iVar4 = (int)auStack_160 * 0x10000;
      uStack_184 = uVar5;
      uStack_1c8 = 0;
      uStack_1c4 = 0;
      iStack_1c0 = 0;
      iStack_18c = iVar2;
      puStack_188 = auStack_160;
      FUN_0c15d974(&uStack_1c8,0x2cb5ad7c);
      auStack_1b0[0] = uRam2cda8df8;
      auStack_1b0[1] = uRam2cda8dfc;
      auStack_1b0[2] = uRam2cda8e00;
      auStack_1b0[3] = uRam2cda8e04;
      auStack_1b0[4] = uRam2cda8e08;
      auStack_1b0[5] = uRam2cda8e0c;
      if (iVar3 == 0) {
        auStack_1b0[5] = 0x2cb99b74;
        FUN_0c85475c(1,0x2cca1634,0x2cca1624,0x176);
      }
      else {
        FUN_0c85475c(1,0x2cca1674,0x2cca1624,0x178);
      }
      uVar17 = 0x2cb47aa8;
      puVar7 = auStack_1b0 + 6;
      iStack_1cc = 1;
      puVar11 = auStack_1b0;
      do {
        puVar16 = puVar11 + 1;
        uVar14 = *puVar11;
        if ((int)(uStack_1c8 << 0x1f) < 0) {
          if (uStack_1c4 < 0xb) {
            uStack_1bc = CONCAT31(uStack_1bc._1_3_,(char)(uStack_1c4 << 1));
            iVar3 = (int)&uStack_1bc + 1;
            iVar2 = iStack_1c0;
            uVar10 = uStack_1c4;
          }
          else {
            if (0xffffffef < uStack_1c4) {
              uVar5 = 0xc830aed;
              heapcheck();
              puStack_200 = &stack0x00000010;
              iStack_204 = (int)&uStack_1c8 >> 0x19;
              uStack_3a0 = (uint)in_stack_00000018._2_1_;
              uStack_1f4 = 0x2cb47aa8;
              puStack_1fc = &uStack_1c8;
              piStack_1f8 = &iStack_1d8;
              puStack_1f0 = puVar7;
              iStack_1ec = extraout_r1;
              iStack_1e8 = iVar4;
              uStack_1e4 = uVar5;
              FUN_0c1315c8(&uStack_380,0);
              uVar14 = iStack_378 / 1000;
              puVar15 = (undefined4 *)(uStack_380 * 1000 + uVar14);
              iVar2 = ((iStack_37c +
                       ((((iStack_37c << 5 | uStack_380 >> 0x1b) - iStack_37c) -
                        (uint)(uStack_380 * 0x20 < uStack_380)) * 4 | uStack_380 * 0x1f >> 0x1e) +
                       (uint)CARRY4(uStack_380 * 0x7c,uStack_380)) * 8 | uStack_380 * 0x7d >> 0x1d)
                      + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uStack_380 * 1000,uVar14);
              FUN_0c852060(&uStack_370,0);
              FUN_0c8521fc(&uStack_370);
              FUN_0c852184(&uStack_370,0x2cb5ad7c);
              FUN_0c852184(&uStack_370,0x2cca17e0);
              FUN_0c852124(&uStack_370,0);
              uStack_39c = uStack_370;
              uVar14 = uStack_370;
              uVar10 = uStack_36c;
              if (uStack_36c < 0xfffffff0) {
                if (uStack_36c < 0xb) {
                  uStack_398 = CONCAT31(uStack_398._1_3_,(char)(uStack_36c << 1));
                  if (uStack_36c != 0) {
                    uVar17 = (int)&uStack_398 + 1;
                    goto LAB_0c830d1c;
                  }
                  uVar17 = (int)&uStack_398 + 1;
                }
                else {
                  uVar14 = uStack_36c + 0x10 & 0xfffffff0;
                  uVar17 = FUN_0c689664(uVar14);
                  uStack_398 = uVar14 | 1;
                  uStack_394 = uStack_36c;
                  uStack_390 = uVar17;
LAB_0c830d1c:
                  func_0x0c4c7d80(uVar17,uStack_39c,uStack_36c);
                  uStack_39c = uStack_370;
                }
                puVar7 = &uStack_398;
                *(undefined1 *)(uVar17 + uStack_36c) = 0;
                iVar3 = FUN_0c223080(0,auStack_330,uStack_39c);
                if (iVar3 != 0) {
                  iStack_3b8 = FUN_0c21e1b4();
                  iStack_3c0 = 0x2cca0be4;
                  iStack_3bc = iVar3;
                  FUN_0c85475c(3,0x2cca0ca0,0x2cca0be4,0x4bb);
                  goto LAB_0c830d44;
                }
                FUN_0c221d24(auStack_330);
                if (piStack_300 != (int *)0x0) {
                  piStack_300[1] = 5;
                  *piStack_300 = (int)auStack_358;
                  puStack_3b0 = puVar7;
                  iStack_3ac = iVar2;
                  puStack_3a8 = puVar15;
                  goto LAB_0c830c04;
                }
                uVar10 = 0x2cca0ce4;
                iStack_3b8 = 0x2cb343d8;
                iStack_3b4 = 0x2cca0cd4;
                iStack_3bc = 0x2cca0c0c;
                uVar14 = 0x4c0;
                iStack_3c0 = 0x2cca0ce4;
                FUN_0c85475c(3,0x2cc960e0,0x2cca0be4);
                FUN_0c124180(0x2cca0438,0x4c0,0);
                puVar7 = (uint *)0x0;
              }
              uVar5 = 0xc830e57;
              heapcheck();
              uRam0000000c = ~uVar14;
              iVar2 = (int)uVar10 >> 0x1f;
              cVar20 = '\0';
              auStack_3d0 = (undefined1  [4])&puStack_3b0;
              uStack_3cc = uVar17;
              puStack_3c8 = puVar7;
              uStack_3c4 = uVar5;
              if (extraout_r1_00 == 0) {
                FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x584,0x2cca1890,0x2cca1848,0x2cb343d8,
                             0x2cca1834);
                uVar22 = 0x5842cca0438;
                goto LAB_0c830f4e;
              }
              puVar15 = (undefined4 *)FUN_0c2214e8(extraout_r1_00,iVar2 + 0x110,0xc8edc69);
              cVar20 = '\0';
              if (puVar15 != (undefined4 *)0x0) goto LAB_0c830f52;
              FUN_0c21df84(iVar2 + 0x110,iVar2);
              puVar7 = (uint *)FUN_0c2214e8(extraout_r1_00,iVar2 + 0x78,0xc8edaa5);
              cVar20 = '\0';
              iVar3 = extraout_r1_00;
              if (puVar7 != (uint *)0x0) goto LAB_0c830f7c;
              FUN_0c21df84(iVar2 + 0x78,iVar2);
              puVar15 = (undefined4 *)FUN_0c2214e8(extraout_r1_00,iVar2 + 0x1a8,0xc8ed989);
              cVar20 = '\0';
              if (puVar15 != (undefined4 *)0x0) goto LAB_0c830fa6;
              uVar22 = CONCAT44(iVar2,iVar2 + 0x240);
              FUN_0c21df84(iVar2 + 0x1a8,iVar2);
              iVar2 = FUN_0c2214e8(extraout_r1_00,iVar2 + 0x240,0xc8ede4d);
              cVar20 = '\0';
              if (iVar2 != 0) goto LAB_0c830fd0;
              goto LAB_0c830f1a;
            }
            uStack_1d0 = uStack_1c4 + 0x10 & 0xfffffff0;
            iStack_1d8 = iStack_1c0;
            uStack_1d4 = uStack_1c4;
            iVar3 = FUN_0c689664(uStack_1d0);
            uStack_1b8 = uStack_1d4;
            uStack_1bc = uStack_1d0 | 1;
            iVar2 = iStack_1d8;
            uVar10 = uStack_1d4;
            iStack_1b4 = iVar3;
          }
          func_0x0c4c7d80(iVar3,iVar2,uVar10 + 1);
        }
        else {
          uStack_1bc = uStack_1c8;
          uStack_1b8 = uStack_1c4;
          iStack_1b4 = iStack_1c0;
        }
        if (uVar14 == 0) {
LAB_0c830a44:
LAB_0c830a46:
          uVar14 = (uint)(byte)uStack_1bc;
        }
        else {
          uVar5 = FUN_0c15dc40(&uStack_1bc,0x2cb47aa8);
          uVar5 = FUN_0c15dc40(uVar5,uVar14);
          uVar5 = FUN_0c15dc40(uVar5,0x2cb47aa8);
          FUN_0c15dc40(uVar5,extraout_r1);
          iVar2 = iStack_1b4;
          if (-1 < (int)(uStack_1bc << 0x1f)) {
            iVar2 = (int)&uStack_1bc + 1;
          }
          iVar2 = FUN_0c851c0c(iVar2);
          if (iVar2 == 0) {
            iStack_1dc = iStack_1b4;
            if (-1 < (int)((uStack_1bc & 0xff) << 0x1f)) {
              iStack_1dc = (int)&uStack_1bc + 1;
            }
            uStack_1e0 = 0x2cca1624;
            FUN_0c85475c(1,0x2cca16b4,0x2cca1624,0x182);
            goto LAB_0c830a44;
          }
          iVar2 = iStack_1b4;
          if (-1 < (int)((uStack_1bc & 0xff) << 0x1f)) {
            iVar2 = (int)&uStack_1bc + 1;
          }
          iVar2 = FUN_0c830128(iVar4,iVar2);
          uVar14 = uStack_1bc & 0xff;
          if (iVar2 == 0) {
            iStack_1dc = iStack_1b4;
            if (-1 < (int)(uVar14 << 0x1f)) {
              iStack_1dc = (int)&uStack_1bc + 1;
            }
            uStack_1e0 = 0x2cca1624;
            FUN_0c85475c(3,0x2cca16f4,0x2cca1624,0x188);
            iStack_1cc = 0;
            goto LAB_0c830a46;
          }
        }
        if ((int)(uVar14 << 0x1f) < 0) {
          FUN_0c688864(iStack_1b4,uStack_1bc & 0xfffffffe);
        }
        puVar11 = puVar16;
        if (puVar7 == puVar16) {
          if (iStack_1cc == 0) {
            uStack_1e0 = 0x2cca1624;
            iStack_1dc = extraout_r1;
            FUN_0c85475c(3,0x2cca1724,0x2cca1624,0x191);
          }
          if ((int)(uStack_1c8 << 0x1f) < 0) {
            FUN_0c688864(iStack_1c0,uStack_1c8 & 0xfffffffe);
            return iStack_1cc;
          }
          return iStack_1cc;
        }
      } while( true );
    }
    FUN_0c12a83c(iVar2,0x2cca1468,uVar5);
    iVar3 = FUN_0c851c0c(iVar2);
    if ((iVar3 != 0) && (iVar3 = FUN_0c830128(param_1,iVar2), iVar3 == 0)) {
      FUN_0c85475c(2,0x2cca1470,0x2cca1380,0x456);
    }
    iVar3 = FUN_0c2232d4(0,auStack_148,auStack_160[0],iVar2);
    FUN_0c221d24(auStack_148);
    if (iVar3 == 0) {
      FUN_0c85475c(3,0x2cca14e0,0x2cca1380,0x466);
      if ((int)((uint)*(byte *)(param_1 + 0x10) << 0x1f) < 0) {
        iVar3 = *(int *)(param_1 + 0x18);
      }
      else {
        iVar3 = param_1 + 0x11;
      }
      iVar3 = FUN_0c830374(param_1,iVar3,auStack_160[0]);
      if (iVar3 != 0) {
        FUN_0c85475c(3,0x2cca15b4,0x2cca1380,0x478);
        iVar3 = FUN_0c830128(param_1,iVar2);
        if (iVar3 == 0) {
          FUN_0c21e1b4();
          FUN_0c85475c(2,0x2cca15e0,0x2cca1380,0x47c);
        }
        aod_alarm_cb(iVar2);
        goto LAB_0c830830;
      }
      FUN_0c85475c(3,0x2cca1504,0x2cca1380,0x469);
      iVar3 = FUN_0c2232d4(0,auStack_148,iVar2,auStack_160[0]);
      FUN_0c221d24(auStack_148);
      if (iVar3 == 0) {
        FUN_0c85475c(2,0x2cca1588,0x2cca1380,0x473);
        aod_alarm_cb(iVar2);
      }
      else {
        FUN_0c85475c(3,0x2cca1558,0x2cca1380,0x46e);
        *(int *)(param_1 + 0x20) = iVar3;
        aod_alarm_cb(iVar2);
      }
    }
    else {
      FUN_0c1306fc(iVar3);
      FUN_0c85475c(3,0x2cca14ac,0x2cca1380,0x460);
      *(int *)(param_1 + 0x20) = iVar3;
      aod_alarm_cb(iVar2);
    }
  }
  iVar2 = 0;
LAB_0c830716:
  FUN_0c852078(auStack_160);
  return iVar2;
LAB_0c830c04:
  iVar3 = FUN_0c223128(0,auStack_330,piStack_300);
  puVar15 = puStack_3a8;
  iVar2 = iStack_3ac;
  puVar7 = puStack_3b0;
  if (iVar3 < 0) {
    iStack_3b8 = FUN_0c1306fc();
    iStack_3c0 = 0x2cca0be4;
    iStack_3bc = iVar3;
    FUN_0c85475c(3,0x2cca0d24,0x2cca0be4,0x4ca);
LAB_0c830df6:
    FUN_0c221d24(auStack_330);
    FUN_0c2231b0(0,auStack_330,piStack_300);
    FUN_0c221d24(auStack_330);
LAB_0c830d44:
    FUN_0c1315c8(&uStack_380,0);
    iStack_3c0 = 0x2cca17e8;
    uVar17 = iStack_378 / 1000;
    puVar8 = (undefined4 *)(uStack_380 * 1000 + uVar17);
    iStack_3b8 = (int)puVar8 - (int)puVar15;
    iStack_3b4 = ((((iStack_37c +
                    ((((iStack_37c << 5 | uStack_380 >> 0x1b) - iStack_37c) -
                     (uint)(uStack_380 * 0x20 < uStack_380)) * 4 | uStack_380 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_380 * 0x7c,uStack_380)) * 8 | uStack_380 * 0x7d >> 0x1d) +
                  ((int)uVar17 >> 0x1f) + (uint)CARRY4(uStack_380 * 1000,uVar17)) - iVar2) -
                 (uint)(puVar8 < puVar15);
    FUN_0c85475c(1,0x2cca1800,0x2cca17e8,0x1ba);
    if ((int)((uint)(byte)*puVar7 << 0x1f) < 0) {
      FUN_0c688864(puVar7[2],*puVar7 & 0xfffffffe);
    }
    FUN_0c852078(&uStack_370);
    return 1;
  }
  if (iVar3 == 0) goto LAB_0c830df6;
  iVar2 = 0;
  do {
    while( true ) {
      iVar4 = *piStack_300;
      if ((*(char *)(iVar4 + iVar2 * 8 + 4) == '\x02') &&
         (iVar6 = FUN_0c13083c(*(undefined4 *)(iVar4 + iVar2 * 8),0x2cca1790), iVar6 != 0)) break;
LAB_0c830c22:
      iVar2 = iVar2 + 1;
      if (iVar3 == iVar2) goto LAB_0c830cbe;
    }
    uVar17 = func_0x0c4c85b0(uStack_39c);
    if (uVar17 < 0xb) {
      uStack_38c = CONCAT31(uStack_38c._1_3_,(char)(uVar17 << 1));
      iVar6 = (int)&uStack_38c + 1;
      if (uVar17 != 0) goto LAB_0c830cea;
    }
    else {
      uVar14 = uVar17 + 0x10 & 0xfffffff0;
      uStack_3a4 = uVar17;
      iVar6 = FUN_0c689664(uVar14);
      uStack_38c = uVar14 | 1;
      uStack_388 = uStack_3a4;
      uVar17 = uStack_3a4;
      iStack_384 = iVar6;
LAB_0c830cea:
      uStack_3a4 = uVar17;
      iVar6 = func_0x0c4c7d80(iVar6,uStack_39c);
      uVar17 = uStack_3a4;
    }
    *(undefined1 *)(iVar6 + uVar17) = 0;
    uVar5 = FUN_0c15dc40(&uStack_38c,0x2cb47aa8);
    FUN_0c15dc40(uVar5,*(undefined4 *)(iVar4 + iVar2 * 8));
    iStack_3c0 = iStack_384;
    if (-1 < (int)(uStack_38c << 0x1f)) {
      iStack_3c0 = (int)&uStack_38c + 1;
    }
    FUN_0c85475c(1,0x2cca17a0,0x2cb81714,0x1b4);
    iVar4 = iStack_384;
    if (-1 < (int)(uStack_38c << 0x1f)) {
      iVar4 = (int)&uStack_38c + 1;
    }
    FUN_0c830128(uStack_3a0,iVar4);
    if (-1 < (int)(uStack_38c << 0x1f)) goto LAB_0c830c22;
    iVar2 = iVar2 + 1;
    FUN_0c688864(iStack_384,uStack_38c & 0xfffffffe);
  } while (iVar3 != iVar2);
LAB_0c830cbe:
  FUN_0c221d24(auStack_330);
  goto LAB_0c830c04;
LAB_0c830fd0:
  uVar23 = 0x2cb343d8;
  uVar24 = 0x2cc9f574;
  uVar5 = 0x2cca1848;
  uVar21 = 0;
  cVar19 = '\0';
  FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x590,0x2cca1990,0x2cca1848,0x2cb343d8,0x2cc9f574);
  uVar22 = FUN_0c124180(0x2cca0438,0x590,puVar15);
  uVar17 = (uint)((ulonglong)uVar22 >> 0x20);
  iVar2 = (int)uVar22;
  if (!(bool)uVar21 && cVar19 == cVar20) {
    if ((bool)uVar21 || cVar19 != cVar20) {
      FUN_0c85475c(3,0x2cc960e0,0x2cca19d0,0x644,0x2cca1b0c,0x2cca19f4,0x2cb343d8,0x2cca1af4);
      FUN_0c124180(0x2cca0438,0x644,0);
LAB_0c83143a:
      iVar3 = 0x2cca19f4;
      FUN_0c85475c(3,0x2cc960e0,puVar15,0x660,0x2cca1c34,0x2cca19f4,0x2cb343d8,0x2cca1c24);
      FUN_0c124180(0x2cca0438,0x660,0);
LAB_0c831464:
      heapcheck();
      auStack_148[iVar3] = (char)iVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (*(char *)(iVar2 + 0x1c) == '\x02') {
      FUN_0c85475c(3,0x2cca1b4c,0x2cca19d0,0x647,0x2cca19d0,uVar5,uVar23,uVar24);
      return 0;
    }
    FUN_0c830ea0();
    FUN_0c82e118(iVar2);
    *(undefined1 *)(iVar2 + 0x1c) = 0;
    uVar5 = puVar15[1];
    uVar23 = puVar15[2];
    uVar24 = puVar15[3];
    puVar11 = *(uint **)(iVar2 + 8);
    puVar16 = *(uint **)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 100) = *puVar15;
    *(undefined4 *)(iVar2 + 0x68) = uVar5;
    *(undefined4 *)(iVar2 + 0x6c) = uVar23;
    *(undefined4 *)(iVar2 + 0x70) = uVar24;
    while (puVar12 = puVar11, puVar11 != puVar16) {
      while (puVar11 = puVar12 + -3, (int)((uint)(byte)*puVar11 << 0x1f) < 0) {
        FUN_0c688864(puVar12[-1],*puVar11 & 0xfffffffe);
        puVar12 = puVar11;
        if (puVar16 == puVar11) goto LAB_0c831122;
      }
    }
LAB_0c831122:
    uVar17 = 0;
    *(uint **)(iVar2 + 8) = puVar16;
    puVar15 = (undefined4 *)(iVar3 + -4);
    do {
      puVar15 = puVar15 + 1;
      uVar5 = *puVar15;
      uVar14 = func_0x0c4c85b0(uVar5);
      if (0xff < uVar14) goto LAB_0c8312f8;
LAB_0c831140:
      if (uVar14 < 0xb) {
        auStack_3d0[0] = (char)(uVar14 << 1);
        puVar11 = (uint *)(auStack_3d0 + 1);
        if (uVar14 != 0) goto LAB_0c831362;
      }
      else {
        puVar7 = (uint *)(uVar14 + 0x10 & 0xfffffff0);
        puVar11 = (uint *)FUN_0c689664(puVar7);
        auStack_3d0 = (undefined1  [4])((uint)puVar7 | 1);
        uStack_3cc = uVar14;
        puStack_3c8 = puVar11;
LAB_0c831362:
        func_0x0c4c7d80(puVar11,uVar5,uVar14);
      }
      puVar12 = *(uint **)(iVar2 + 8);
      puVar16 = *(uint **)(iVar2 + 0xc);
      *(byte *)((int)puVar11 + uVar14) = 0;
      if (puVar16 <= puVar12) {
        puVar7 = *(uint **)(iVar2 + 4);
        iVar3 = (int)puVar12 - (int)puVar7;
        uVar14 = (iVar3 >> 2) * -0x55555555 + 1;
        if (uVar14 < 0x15555556) {
          uVar10 = (int)puVar16 - (int)puVar7;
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
            *puVar11 = (uint)auStack_3d0;
            puVar11[1] = uStack_3cc;
            puVar11[2] = (uint)puStack_3c8;
            auStack_3d0 = (undefined1  [4])0x0;
            uStack_3cc = 0;
            puStack_3c8 = (uint *)0x0;
          }
          puVar16 = puVar12;
          puVar18 = puVar11;
          if (puVar12 == puVar7) {
            *(uint **)(iVar2 + 4) = puVar11;
            *(uint **)(iVar2 + 8) = puVar11 + 3;
            iVar3 = *(int *)(iVar2 + 0xc);
            *(int *)(iVar2 + 0xc) = iVar4;
          }
          else {
            do {
              puVar13 = puVar16 + -3;
              uVar14 = *puVar13;
              uVar10 = puVar16[-2];
              uVar9 = puVar16[-1];
              puVar16[-3] = 0;
              puVar18[-3] = uVar14;
              puVar18[-2] = uVar10;
              puVar18[-1] = uVar9;
              puVar16[-2] = 0;
              puVar16[-1] = 0;
              puVar16 = puVar13;
              puVar18 = puVar18 + -3;
            } while (puVar7 != puVar13);
            iVar6 = -0xc - (int)puVar7;
            puVar7 = *(uint **)(iVar2 + 4);
            puVar16 = *(uint **)(iVar2 + 8);
            iVar3 = *(int *)(iVar2 + 0xc);
            *(uint **)(iVar2 + 4) =
                 puVar11 + ((((uint)((int)puVar12 + iVar6) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) *
                           -3;
            *(uint **)(iVar2 + 8) = puVar11 + 3;
            *(int *)(iVar2 + 0xc) = iVar4;
            if (puVar7 != puVar16) goto LAB_0c8312ac;
          }
          if (puVar7 == (uint *)0x0) goto LAB_0c8312c2;
          goto LAB_0c8312b8;
        }
        goto LAB_0c831464;
      }
      if (puVar12 == (uint *)0x0) goto LAB_0c831374;
      *puVar12 = (uint)auStack_3d0;
      puVar12[1] = uStack_3cc;
      puVar12[2] = (uint)puStack_3c8;
      *(uint **)(iVar2 + 8) = puVar12 + 3;
LAB_0c83117a:
      uVar17 = uVar17 + 1;
      if (uStack_398 == uVar17) {
LAB_0c831184:
        auStack_3d0 = (undefined1  [4])0x1;
        uStack_3cc = 0x20000;
        iVar3 = FUN_0c21cbdc(iVar2 + 0x74,auStack_3d0,&UNK_0c8f33a9,iVar2);
        puVar15 = (undefined4 *)0x2cca19d0;
        FUN_0c85475c(3,0x2cca1be8,0x2cca19d0,0x65f,0x2cca19d0,iVar3,*(undefined4 *)(iVar2 + 0x74));
        if (iVar3 == 0) {
          return 1;
        }
        goto LAB_0c83143a;
      }
    } while( true );
  }
  puVar15 = (undefined4 *)(uVar17 >> 0x12);
  if (cVar20 != '\0') {
    if ((uVar17 >> 0x11 & 1) != 0 && uVar17 >> 0x12 != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0x4d,0xc831008);
      (*pcVar1)();
    }
LAB_0c830f1a:
    FUN_0c21df84((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
    return 1;
  }
LAB_0c830f4e:
  FUN_0c124180((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
LAB_0c830f52:
  iVar3 = 0x2cca1848;
  FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x587,0x2cca18d0,0x2cca1848,0x2cb343d8,0x2cc9f574);
  FUN_0c124180(0x2cca0438,0x587,0);
LAB_0c830f7c:
  FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x58a,0x2cca1910,0x2cca1848,0x2cb343d8,0x2cc9f574);
  FUN_0c124180(0x2cca0438,0x58a,puVar15);
LAB_0c830fa6:
  FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x58d,0x2cca1950,0x2cca1848,0x2cb343d8,0x2cc9f574);
  FUN_0c124180(0x2cca0438,0x58d,puVar7);
  goto LAB_0c830fd0;
LAB_0c831374:
  *(undefined4 *)(iVar2 + 8) = 0xc;
  while( true ) {
    if ((auStack_3d0[0] & 1) == 0) goto LAB_0c83117a;
    FUN_0c688864(puStack_3c8,(uint)auStack_3d0 & 0xfffffffe);
    uVar17 = uVar17 + 1;
    if (uVar17 == uStack_398) goto LAB_0c831184;
    puVar15 = puVar15 + 1;
    uVar5 = *puVar15;
    uVar14 = func_0x0c4c85b0(uVar5);
    if (uVar14 < 0x100) break;
LAB_0c8312f8:
    iVar3 = 0x2cca19f4;
    puVar16 = (uint *)0x2cca1ba8;
    FUN_0c85475c(3,0x2cc960e0,0x2cca19d0,0x655,0x2cca1ba8,0x2cca19f4,0x2cb343d8,0x2cca1b88);
    FUN_0c124180(0x2cca0438,0x655,0);
    while (FUN_0c688864(puVar16[2],*puVar16 & 0xfffffffe), puVar16 != puVar7) {
LAB_0c8312ac:
      while (puVar16 = puVar16 + -3, -1 < (int)((uint)(byte)*puVar16 << 0x1f)) {
        if (puVar16 == puVar7) goto LAB_0c8312b8;
      }
    }
LAB_0c8312b8:
    FUN_0c688864(puVar7,iVar3 - (int)puVar7);
LAB_0c8312c2:
  }
  goto LAB_0c831140;
}


