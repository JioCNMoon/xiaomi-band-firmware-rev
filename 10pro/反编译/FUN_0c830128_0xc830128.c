// FUN_0c830128 @ 0xc830128  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c830128(undefined4 param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 *puVar9;
  int extraout_r1_03;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint uVar19;
  uint *puVar20;
  uint *puVar21;
  int *unaff_r9;
  uint uVar22;
  uint *puVar23;
  char cVar24;
  char cVar25;
  undefined1 uVar26;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined8 uVar27;
  undefined1 auStack_928 [4];
  uint uStack_924;
  uint *puStack_920;
  undefined4 uStack_91c;
  int iStack_918;
  int iStack_914;
  int iStack_910;
  int iStack_90c;
  uint *puStack_908;
  int iStack_904;
  undefined4 *puStack_900;
  uint uStack_8fc;
  uint uStack_8f8;
  uint uStack_8f4;
  undefined4 uStack_8f0;
  uint uStack_8ec;
  uint uStack_8e8;
  undefined4 uStack_8e4;
  uint uStack_8e0;
  int iStack_8dc;
  uint uStack_8d8;
  int iStack_8d4;
  int iStack_8d0;
  uint uStack_8c8;
  uint uStack_8c4;
  undefined1 auStack_8b0 [40];
  undefined1 auStack_888 [48];
  int *piStack_858;
  int iStack_75c;
  undefined1 *puStack_758;
  uint *puStack_754;
  int *piStack_750;
  undefined4 uStack_74c;
  uint *puStack_748;
  int iStack_744;
  int iStack_740;
  undefined4 uStack_73c;
  undefined4 uStack_738;
  int iStack_734;
  int iStack_730;
  uint uStack_72c;
  uint uStack_728;
  uint uStack_724;
  uint uStack_720;
  uint uStack_71c;
  int iStack_718;
  undefined4 uStack_714;
  uint uStack_710;
  int iStack_70c;
  uint auStack_708 [7];
  int iStack_6ec;
  undefined1 *puStack_6e8;
  int iStack_6e4;
  int *piStack_6e0;
  int iStack_6dc;
  int iStack_6d8;
  int iStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined4 uStack_6c8;
  int iStack_6c4;
  int iStack_6c0;
  undefined4 uStack_6bc;
  int aiStack_6b8 [6];
  undefined1 auStack_6a0 [300];
  int iStack_574;
  int iStack_570;
  uint *puStack_56c;
  undefined1 *puStack_568;
  uint uStack_564;
  int iStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  uint *puStack_554;
  int iStack_550;
  undefined4 uStack_54c;
  undefined1 auStack_548 [10];
  byte bStack_53e;
  undefined1 auStack_4d8 [184];
  int iStack_420;
  int iStack_41c;
  undefined1 *puStack_414;
  int iStack_410;
  undefined4 uStack_40c;
  int iStack_408;
  int iStack_404;
  int iStack_400;
  undefined4 uStack_3fc;
  undefined1 auStack_3f8 [300];
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  int iStack_2c4;
  undefined1 *puStack_2c0;
  undefined4 uStack_2bc;
  int *piStack_2b8;
  undefined1 auStack_298 [40];
  undefined1 auStack_270 [48];
  undefined4 uStack_240;
  undefined1 auStack_148 [48];
  int *piStack_118;
  
  if (param_2 == 0) {
    FUN_0c85475c(3,0x2cc960e0,0x2cca0ea0,0x53d);
    FUN_0c124180(0x2cca0438,0x53d,0);
LAB_0c83023c:
    FUN_0c1306fc();
    FUN_0c85475c(3,0x2cca0d24,0x2cca0be4,0x4ca);
    FUN_0c221d24(auStack_148);
    FUN_0c2231b0(0,auStack_148,unaff_r9);
    FUN_0c221d24(auStack_148);
    return 0;
  }
  iVar2 = FUN_0c223080(0,auStack_270,param_2);
  FUN_0c221d24(auStack_270);
  if (iVar2 != 0) {
    if (iVar2 != -0x14) {
      return 0;
    }
    iVar2 = FUN_0c223568(0,auStack_270,param_2);
    FUN_0c221d24(auStack_270);
    if (iVar2 != 0) {
      FUN_0c21e1b4(iVar2);
      FUN_0c85475c(3,0x2cca0f74,0x2cca0ea0,0x554);
    }
    return (uint)(iVar2 == 0);
  }
  FUN_0c2231b0(0,auStack_270,uStack_240,0);
  FUN_0c221d24(auStack_270);
  iVar2 = FUN_0c223080(0,auStack_148,param_2,0);
  if (iVar2 != 0) {
    FUN_0c21e1b4();
    uVar13 = 0x4bb;
    uVar10 = 0x2cca0be4;
    uVar8 = 0x2cca0ca0;
LAB_0c830204:
    FUN_0c85475c(3,uVar8,uVar10,uVar13);
    return 0;
  }
  FUN_0c221d24(auStack_148);
  if (piStack_118 != (int *)0x0) {
    uVar22 = 1;
    *piStack_118 = (int)auStack_298;
    piStack_118[1] = 5;
    while( true ) {
      iVar2 = FUN_0c223128(0,auStack_148,piStack_118);
      unaff_r9 = piStack_118;
      if (iVar2 < 0) break;
      if (iVar2 == 0) {
        FUN_0c221d24(auStack_148);
        FUN_0c2231b0(0,auStack_148,piStack_118,0);
        FUN_0c221d24(auStack_148);
        if (uVar22 == 0) {
          return 0;
        }
        iVar2 = FUN_0c2233a0(0,auStack_270,param_2,0);
        FUN_0c221d24(auStack_270);
        if (iVar2 == 0) {
          return uVar22;
        }
        FUN_0c21e1b4(iVar2);
        uVar13 = 0x54a;
        uVar10 = 0x2cca0ea0;
        uVar8 = 0x2cca0f44;
        goto LAB_0c830204;
      }
      iVar14 = 0;
      do {
        iVar3 = FUN_0c830534(*piStack_118 + iVar14 * 8,param_2,0,param_1);
        if (iVar3 == 0) {
          uVar22 = 0;
          break;
        }
        iVar14 = iVar14 + 1;
      } while (iVar2 != iVar14);
      FUN_0c221d24(auStack_148);
    }
    goto LAB_0c83023c;
  }
  FUN_0c85475c(3,0x2cc960e0,0x2cca0be4,0x4c0);
  piVar11 = piStack_118;
  FUN_0c124180(0x2cca0438,0x4c0);
  uRam0000000c = 0;
  iVar2 = (int)auStack_298 * 0x10000;
  piStack_2b8 = piStack_118;
  uStack_2c8 = uStack_240;
  uStack_2cc = 0;
  iStack_2c4 = param_2;
  puStack_2c0 = auStack_298;
  uStack_2bc = param_1;
  uVar22 = FUN_0c851c0c(extraout_r1);
  iStack_404 = extraout_r1;
  if (uVar22 == 0) {
    iStack_408 = 0x2cca0fa8;
    FUN_0c85475c(3,0x2cca0fb4,0x2cca0fa8,0x487);
    return 0;
  }
  iVar14 = FUN_0c851c0c(piVar11);
  if (iVar14 != 0) {
    iStack_408 = 0x2cca0fa8;
    FUN_0c85475c(3,0x2cca0fec,0x2cca0fa8,0x48b);
    return 0;
  }
  iStack_408 = iVar14;
  iVar3 = FUN_0c2232d4(0,auStack_3f8,extraout_r1,piVar11);
  FUN_0c221d24(auStack_3f8);
  if (iVar3 == 0) {
    iStack_408 = 0x2cca0fa8;
    FUN_0c85475c(3,0x2cca1028,0x2cca0fa8,0x493);
    iVar14 = FUN_0c851c0c(extraout_r1);
    if (iVar14 == 0) {
      return uVar22;
    }
    iStack_408 = 0x2cca0fa8;
    iStack_404 = extraout_r1;
    FUN_0c85475c(2,0x2cca1064,0x2cca0fa8,0x496);
    iVar2 = FUN_0c830128(iVar2,extraout_r1);
    if (iVar2 == 0) {
      iStack_408 = 0x2cca0fa8;
      iStack_404 = extraout_r1;
      FUN_0c85475c(3,0x2cca10b0,0x2cca0fa8,0x498);
      return uVar22;
    }
    return uVar22;
  }
  if (iVar3 != -0x12) {
    iStack_404 = FUN_0c21e1b4(iVar3);
    iStack_408 = 0x2cca0fa8;
    FUN_0c85475c(3,0x2cca10e4,0x2cca0fa8,0x49e);
    return 0;
  }
  iStack_408 = 0x2cca0fa8;
  FUN_0c85475c(3,0x2cca110c,0x2cca0fa8,0x4a1);
  iVar3 = FUN_0c82e2a8(piVar11,0x1ff);
  if (iVar3 == 0) {
    uVar22 = FUN_0c82fcd8(iVar2,extraout_r1,piVar11,0xc8efe6d);
    iStack_400 = FUN_0c223568(0,auStack_3f8,extraout_r1,0);
    if (iStack_400 != 0) {
      uStack_3fc = FUN_0c21e1b4();
      iStack_408 = 0x2cca0fa8;
      iStack_404 = extraout_r1;
      FUN_0c85475c(3,0x2cca11ec,0x2cca0fa8,0x4b0);
      return uVar22;
    }
    return uVar22;
  }
  iStack_400 = 0x2cb343d8;
  uStack_3fc = 0x2cc9f574;
  iStack_408 = 0x2cca11ac;
  iStack_404 = 0x2cca116c;
  uVar22 = 0x4a5;
  FUN_0c85475c(3,0x2cc960e0,0x2cca0fa8);
  uVar8 = 0xc8304f3;
  FUN_0c124180(0x2cca0438,0x4a5,0);
  coprocessor_function2(0xc,6,4,in_cr0,in_cr13,in_cr14);
  iStack_420 = extraout_r1 >> 5;
  *(uint *)(iStack_420 + 0xc) = ~uVar22;
  puVar4 = (undefined4 *)((int)auStack_3f8 * 0x10000);
  puVar20 = (uint *)(uint)*(byte *)(puVar4 + 1);
  iStack_41c = extraout_r1;
  puStack_414 = auStack_3f8;
  iStack_410 = iVar2;
  uStack_40c = uVar8;
  if (1 < (int)puVar20 - 1U) {
    iStack_550 = *puVar4;
    uStack_558 = 0x2cca1228;
    puStack_554 = puVar20;
    FUN_0c85475c(3,0x2cca0d6c,0x2cca1228,0x55e);
    return 0;
  }
  iVar2 = report_screen_on_count_power_event(0x100);
  uStack_558 = *puVar4;
  FUN_0c12a8bc(iVar2,0x100,0x2cb5c644,extraout_r1_00);
  puStack_554 = (uint *)iVar2;
  if (*(char *)(puVar4 + 1) == '\x01') {
    iVar14 = FUN_0c223568(0,auStack_548,iVar2);
    FUN_0c221d24(auStack_548);
    uVar22 = 1;
    if (iVar14 != 0) {
      uStack_54c = FUN_0c21e1b4(iVar14);
      uStack_558 = 0x2cca1228;
      iStack_550 = iVar14;
      FUN_0c85475c(3,0x2cca1238,0x2cca1228,0x56a);
      aod_alarm_cb(iVar2);
      return 0;
    }
LAB_0c830618:
    aod_alarm_cb(iVar2);
    return uVar22;
  }
  if (*(char *)(puVar4 + 1) != '\x02') {
    uStack_558 = 0x2cca1228;
    FUN_0c85475c(3,0x2cca1350,0x2cca1228,0x57d);
    aod_alarm_cb(iVar2);
    return 0;
  }
  if (uVar22 != 0) {
    uVar22 = FUN_0c830128(uVar22,iVar2);
    if (uVar22 == 0) {
      uStack_558 = 0x2cca1228;
      FUN_0c85475c(3,0x2cca1310,0x2cca1228,0x576);
      aod_alarm_cb(iVar2);
      return 0;
    }
    goto LAB_0c830618;
  }
  iStack_550 = 0x2cb343d8;
  uStack_54c = 0x2cca0398;
  puStack_554 = (uint *)0x2cca126c;
  uStack_558 = 0x2cca12d0;
  FUN_0c85475c(3,0x2cc960e0,0x2cca1228,0x574);
  uVar8 = 0xc830655;
  uVar19 = uVar22;
  FUN_0c124180(0x2cca0438,0x574);
  *puVar20 = uVar19;
  puVar20[1] = (uint)puVar20;
  iStack_574 = iVar2 >> 9;
  *(int *)(iStack_574 + 0xc) = (int)uVar19 >> 0xb;
  iVar5 = (int)auStack_548 * 0x10000;
  iStack_570 = iVar2;
  puStack_56c = puVar20;
  puStack_568 = auStack_548;
  uStack_564 = uVar22;
  iStack_560 = iVar14;
  uStack_55c = uVar8;
  FUN_0c852060(aiStack_6b8,0);
  FUN_0c8521fc(aiStack_6b8);
  FUN_0c852184(aiStack_6b8,0x2cb5ad7c);
  FUN_0c852184(aiStack_6b8,0x2cca1378);
  FUN_0c852184(aiStack_6b8,extraout_r1_01);
  FUN_0c852124(aiStack_6b8,0);
  iVar6 = FUN_0c851c0c(aiStack_6b8[0]);
  iVar2 = aiStack_6b8[0];
  if (iVar6 == 0) {
    if ((int)((uint)*(byte *)(iVar5 + 0x10) << 0x1f) < 0) {
      iVar2 = *(int *)(iVar5 + 0x18);
    }
    else {
      iVar2 = iVar5 + 0x11;
    }
    iVar2 = FUN_0c830374(iVar5,iVar2,aiStack_6b8[0]);
    if (iVar2 != 0) {
LAB_0c830830:
      uVar22 = 1;
      goto LAB_0c830716;
    }
    if ((int)((uint)*(byte *)(iVar5 + 0x10) << 0x1f) < 0) {
      iVar2 = *(int *)(iVar5 + 0x18);
    }
    else {
      iVar2 = iVar5 + 0x11;
    }
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uStack_6bc = *puVar4;
    iStack_6c0 = aiStack_6b8[0];
    uStack_6c8 = 0x2cca1380;
    iStack_6c4 = iVar2;
    FUN_0c85475c(3,0x2cca1394,0x2cca1380,0x442);
    *(undefined4 *)(iVar5 + 0x20) = 2;
  }
  else {
    iVar6 = func_0x0c4c85b0(aiStack_6b8[0]);
    iVar6 = report_screen_on_count_power_event(iVar6 + 5);
    if (iVar6 == 0) {
      iStack_6c0 = 0x2cb343d8;
      uStack_6bc = 0x2cca13cc;
      iStack_6c4 = 0x2cca13ec;
      uStack_6c8 = 0x2cca1428;
      FUN_0c85475c(3,0x2cc960e0,0x2cca1380,0x44c);
      uVar8 = 0xc8308ed;
      iVar5 = iVar6;
      FUN_0c124180(0x2cca0438,0x44c);
      puStack_6e8 = auStack_4d8;
      iStack_6ec = (int)puStack_6e8 >> 0xf;
      *(int *)(iStack_6ec + 0xc) = (int)puStack_6e8 >> 0x10;
      iVar7 = (int)aiStack_6b8 * 0x10000;
      uStack_6d0 = 0x2cca0fa8;
      iStack_6dc = iVar2;
      uStack_720 = 0;
      uStack_71c = 0;
      iStack_718 = 0;
      iStack_6e4 = iVar6;
      piStack_6e0 = aiStack_6b8;
      iStack_6d8 = iVar14;
      iStack_6d4 = iVar3;
      uStack_6cc = uVar8;
      FUN_0c15d974(&uStack_720,0x2cb5ad7c);
      auStack_708[0] = uRam2cda8df8;
      auStack_708[1] = uRam2cda8dfc;
      auStack_708[2] = uRam2cda8e00;
      auStack_708[3] = uRam2cda8e04;
      auStack_708[4] = uRam2cda8e08;
      auStack_708[5] = uRam2cda8e0c;
      if (iVar5 == 0) {
        auStack_708[5] = 0x2cb99b74;
        FUN_0c85475c(1,0x2cca1634,0x2cca1624,0x176);
      }
      else {
        FUN_0c85475c(1,0x2cca1674,0x2cca1624,0x178);
      }
      uVar22 = 0x2cb47aa8;
      puVar20 = auStack_708 + 6;
      uStack_724 = 1;
      puVar16 = auStack_708;
      do {
        puVar21 = puVar16 + 1;
        uVar19 = *puVar16;
        if ((int)(uStack_720 << 0x1f) < 0) {
          if (uStack_71c < 0xb) {
            uStack_714 = CONCAT31(uStack_714._1_3_,(char)(uStack_71c << 1));
            iVar14 = (int)&uStack_714 + 1;
            iVar2 = iStack_718;
            uVar15 = uStack_71c;
          }
          else {
            if (0xffffffef < uStack_71c) {
              uVar8 = 0xc830aed;
              heapcheck();
              puStack_758 = auStack_548;
              iStack_75c = (int)&uStack_720 >> 0x19;
              uStack_8f8 = (uint)bStack_53e;
              uStack_74c = 0x2cb47aa8;
              puStack_754 = &uStack_720;
              piStack_750 = &iStack_730;
              puStack_748 = puVar20;
              iStack_744 = extraout_r1_02;
              iStack_740 = iVar7;
              uStack_73c = uVar8;
              FUN_0c1315c8(&uStack_8d8,0);
              uVar19 = iStack_8d0 / 1000;
              puVar4 = (undefined4 *)(uStack_8d8 * 1000 + uVar19);
              iVar2 = ((iStack_8d4 +
                       ((((iStack_8d4 << 5 | uStack_8d8 >> 0x1b) - iStack_8d4) -
                        (uint)(uStack_8d8 * 0x20 < uStack_8d8)) * 4 | uStack_8d8 * 0x1f >> 0x1e) +
                       (uint)CARRY4(uStack_8d8 * 0x7c,uStack_8d8)) * 8 | uStack_8d8 * 0x7d >> 0x1d)
                      + ((int)uVar19 >> 0x1f) + (uint)CARRY4(uStack_8d8 * 1000,uVar19);
              FUN_0c852060(&uStack_8c8,0);
              FUN_0c8521fc(&uStack_8c8);
              FUN_0c852184(&uStack_8c8,0x2cb5ad7c);
              FUN_0c852184(&uStack_8c8,0x2cca17e0);
              FUN_0c852124(&uStack_8c8,0);
              uStack_8f4 = uStack_8c8;
              uVar19 = uStack_8c8;
              uVar15 = uStack_8c4;
              if (uStack_8c4 < 0xfffffff0) {
                if (uStack_8c4 < 0xb) {
                  uStack_8f0 = CONCAT31(uStack_8f0._1_3_,(char)(uStack_8c4 << 1));
                  if (uStack_8c4 != 0) {
                    uVar22 = (int)&uStack_8f0 + 1;
                    goto LAB_0c830d1c;
                  }
                  uVar22 = (int)&uStack_8f0 + 1;
                }
                else {
                  uVar19 = uStack_8c4 + 0x10 & 0xfffffff0;
                  uVar22 = FUN_0c689664(uVar19);
                  uStack_8f0 = uVar19 | 1;
                  uStack_8ec = uStack_8c4;
                  uStack_8e8 = uVar22;
LAB_0c830d1c:
                  func_0x0c4c7d80(uVar22,uStack_8f4,uStack_8c4);
                  uStack_8f4 = uStack_8c8;
                }
                puVar20 = &uStack_8f0;
                *(undefined1 *)(uVar22 + uStack_8c4) = 0;
                iVar14 = FUN_0c223080(0,auStack_888,uStack_8f4);
                if (iVar14 != 0) {
                  iStack_910 = FUN_0c21e1b4();
                  iStack_918 = 0x2cca0be4;
                  iStack_914 = iVar14;
                  FUN_0c85475c(3,0x2cca0ca0,0x2cca0be4,0x4bb);
                  goto LAB_0c830d44;
                }
                FUN_0c221d24(auStack_888);
                if (piStack_858 != (int *)0x0) {
                  piStack_858[1] = 5;
                  *piStack_858 = (int)auStack_8b0;
                  puStack_908 = puVar20;
                  iStack_904 = iVar2;
                  puStack_900 = puVar4;
                  goto LAB_0c830c04;
                }
                uVar15 = 0x2cca0ce4;
                iStack_910 = 0x2cb343d8;
                iStack_90c = 0x2cca0cd4;
                iStack_914 = 0x2cca0c0c;
                uVar19 = 0x4c0;
                iStack_918 = 0x2cca0ce4;
                FUN_0c85475c(3,0x2cc960e0,0x2cca0be4);
                FUN_0c124180(0x2cca0438,0x4c0,0);
                puVar20 = (uint *)0x0;
              }
              uVar8 = 0xc830e57;
              heapcheck();
              uRam0000000c = ~uVar19;
              iVar2 = (int)uVar15 >> 0x1f;
              cVar25 = '\0';
              auStack_928 = (undefined1  [4])&puStack_908;
              uStack_924 = uVar22;
              puStack_920 = puVar20;
              uStack_91c = uVar8;
              if (extraout_r1_03 == 0) {
                FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x584,0x2cca1890,0x2cca1848,0x2cb343d8,
                             0x2cca1834);
                uVar27 = 0x5842cca0438;
                goto LAB_0c830f4e;
              }
              puVar4 = (undefined4 *)FUN_0c2214e8(extraout_r1_03,iVar2 + 0x110,0xc8edc69);
              cVar25 = '\0';
              if (puVar4 != (undefined4 *)0x0) goto LAB_0c830f52;
              FUN_0c21df84(iVar2 + 0x110,iVar2);
              puVar20 = (uint *)FUN_0c2214e8(extraout_r1_03,iVar2 + 0x78,0xc8edaa5);
              cVar25 = '\0';
              iVar14 = extraout_r1_03;
              if (puVar20 != (uint *)0x0) goto LAB_0c830f7c;
              FUN_0c21df84(iVar2 + 0x78,iVar2);
              puVar4 = (undefined4 *)FUN_0c2214e8(extraout_r1_03,iVar2 + 0x1a8,0xc8ed989);
              cVar25 = '\0';
              if (puVar4 != (undefined4 *)0x0) goto LAB_0c830fa6;
              uVar27 = CONCAT44(iVar2,iVar2 + 0x240);
              FUN_0c21df84(iVar2 + 0x1a8,iVar2);
              iVar2 = FUN_0c2214e8(extraout_r1_03,iVar2 + 0x240,0xc8ede4d);
              cVar25 = '\0';
              if (iVar2 == 0) goto LAB_0c830f1a;
              do {
                uVar10 = 0x2cb343d8;
                uVar13 = 0x2cc9f574;
                uVar8 = 0x2cca1848;
                uVar26 = 0;
                cVar24 = '\0';
                FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x590,0x2cca1990,0x2cca1848,0x2cb343d8,
                             0x2cc9f574);
                uVar27 = FUN_0c124180(0x2cca0438,0x590,puVar4);
                uVar22 = (uint)((ulonglong)uVar27 >> 0x20);
                iVar2 = (int)uVar27;
                if (!(bool)uVar26 && cVar24 == cVar25) {
                  if ((bool)uVar26 || cVar24 != cVar25) {
                    FUN_0c85475c(3,0x2cc960e0,0x2cca19d0,0x644,0x2cca1b0c,0x2cca19f4,0x2cb343d8,
                                 0x2cca1af4);
                    FUN_0c124180(0x2cca0438,0x644,0);
LAB_0c83143a:
                    iVar14 = 0x2cca19f4;
                    FUN_0c85475c(3,0x2cc960e0,puVar4,0x660,0x2cca1c34,0x2cca19f4,0x2cb343d8,
                                 0x2cca1c24);
                    FUN_0c124180(0x2cca0438,0x660,0);
LAB_0c831464:
                    heapcheck();
                    auStack_6a0[iVar14] = (char)iVar14;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  if (*(char *)(iVar2 + 0x1c) == '\x02') {
                    FUN_0c85475c(3,0x2cca1b4c,0x2cca19d0,0x647,0x2cca19d0,uVar8,uVar10,uVar13);
                    return 0;
                  }
                  FUN_0c830ea0();
                  FUN_0c82e118(iVar2);
                  *(undefined1 *)(iVar2 + 0x1c) = 0;
                  uVar8 = puVar4[1];
                  uVar10 = puVar4[2];
                  uVar13 = puVar4[3];
                  puVar16 = *(uint **)(iVar2 + 8);
                  puVar21 = *(uint **)(iVar2 + 4);
                  *(undefined4 *)(iVar2 + 100) = *puVar4;
                  *(undefined4 *)(iVar2 + 0x68) = uVar8;
                  *(undefined4 *)(iVar2 + 0x6c) = uVar10;
                  *(undefined4 *)(iVar2 + 0x70) = uVar13;
                  while (puVar17 = puVar16, puVar16 != puVar21) {
                    while (puVar16 = puVar17 + -3, (int)((uint)(byte)*puVar16 << 0x1f) < 0) {
                      FUN_0c688864(puVar17[-1],*puVar16 & 0xfffffffe);
                      puVar17 = puVar16;
                      if (puVar21 == puVar16) goto LAB_0c831122;
                    }
                  }
LAB_0c831122:
                  uVar22 = 0;
                  *(uint **)(iVar2 + 8) = puVar21;
                  puVar4 = (undefined4 *)(iVar14 + -4);
                  do {
                    puVar4 = puVar4 + 1;
                    uVar8 = *puVar4;
                    uVar19 = func_0x0c4c85b0(uVar8);
                    if (0xff < uVar19) goto LAB_0c8312f8;
LAB_0c831140:
                    if (uVar19 < 0xb) {
                      auStack_928[0] = (char)(uVar19 << 1);
                      puVar16 = (uint *)(auStack_928 + 1);
                      if (uVar19 != 0) goto LAB_0c831362;
                    }
                    else {
                      puVar20 = (uint *)(uVar19 + 0x10 & 0xfffffff0);
                      puVar16 = (uint *)FUN_0c689664(puVar20);
                      auStack_928 = (undefined1  [4])((uint)puVar20 | 1);
                      uStack_924 = uVar19;
                      puStack_920 = puVar16;
LAB_0c831362:
                      func_0x0c4c7d80(puVar16,uVar8,uVar19);
                    }
                    puVar17 = *(uint **)(iVar2 + 8);
                    puVar21 = *(uint **)(iVar2 + 0xc);
                    *(byte *)((int)puVar16 + uVar19) = 0;
                    if (puVar21 <= puVar17) {
                      puVar20 = *(uint **)(iVar2 + 4);
                      iVar14 = (int)puVar17 - (int)puVar20;
                      uVar19 = (iVar14 >> 2) * -0x55555555 + 1;
                      if (uVar19 < 0x15555556) {
                        uVar15 = (int)puVar21 - (int)puVar20;
                        iVar3 = (int)uVar15 >> 2;
                        if (uVar15 < 0x7fffffed) {
                          if ((uint)(iVar3 * 0x55555556) < uVar19) {
                            iVar3 = iVar14 + 0xc;
                          }
                          else {
                            if (iVar3 * 0x55555556 == 0) {
                              iVar5 = 0;
                              iVar3 = 0;
                              goto LAB_0c831214;
                            }
                            iVar3 = iVar3 * 8;
                          }
                        }
                        else {
                          iVar3 = -4;
                        }
                        iVar5 = FUN_0c689664(iVar3);
                        puVar20 = *(uint **)(iVar2 + 4);
                        puVar17 = *(uint **)(iVar2 + 8);
                        iVar3 = iVar5 + iVar3;
LAB_0c831214:
                        puVar16 = (uint *)(iVar5 + iVar14);
                        if (puVar16 != (uint *)0x0) {
                          *puVar16 = (uint)auStack_928;
                          puVar16[1] = uStack_924;
                          puVar16[2] = (uint)puStack_920;
                          auStack_928 = (undefined1  [4])0x0;
                          uStack_924 = 0;
                          puStack_920 = (uint *)0x0;
                        }
                        puVar21 = puVar17;
                        puVar23 = puVar16;
                        if (puVar17 == puVar20) {
                          *(uint **)(iVar2 + 4) = puVar16;
                          *(uint **)(iVar2 + 8) = puVar16 + 3;
                          iVar14 = *(int *)(iVar2 + 0xc);
                          *(int *)(iVar2 + 0xc) = iVar3;
                        }
                        else {
                          do {
                            puVar18 = puVar21 + -3;
                            uVar19 = *puVar18;
                            uVar15 = puVar21[-2];
                            uVar12 = puVar21[-1];
                            puVar21[-3] = 0;
                            puVar23[-3] = uVar19;
                            puVar23[-2] = uVar15;
                            puVar23[-1] = uVar12;
                            puVar21[-2] = 0;
                            puVar21[-1] = 0;
                            puVar21 = puVar18;
                            puVar23 = puVar23 + -3;
                          } while (puVar20 != puVar18);
                          iVar5 = -0xc - (int)puVar20;
                          puVar20 = *(uint **)(iVar2 + 4);
                          puVar21 = *(uint **)(iVar2 + 8);
                          iVar14 = *(int *)(iVar2 + 0xc);
                          *(uint **)(iVar2 + 4) =
                               puVar16 + ((((uint)((int)puVar17 + iVar5) >> 2) * 0x2aaaaaab &
                                          0x3fffffff) + 1) * -3;
                          *(uint **)(iVar2 + 8) = puVar16 + 3;
                          *(int *)(iVar2 + 0xc) = iVar3;
                          if (puVar20 != puVar21) goto LAB_0c8312ac;
                        }
                        if (puVar20 == (uint *)0x0) goto LAB_0c8312c2;
                        goto LAB_0c8312b8;
                      }
                      goto LAB_0c831464;
                    }
                    if (puVar17 == (uint *)0x0) goto LAB_0c831374;
                    *puVar17 = (uint)auStack_928;
                    puVar17[1] = uStack_924;
                    puVar17[2] = (uint)puStack_920;
                    *(uint **)(iVar2 + 8) = puVar17 + 3;
LAB_0c83117a:
                    uVar22 = uVar22 + 1;
                    if (uStack_8f0 == uVar22) {
LAB_0c831184:
                      auStack_928 = (undefined1  [4])0x1;
                      uStack_924 = 0x20000;
                      iVar14 = FUN_0c21cbdc(iVar2 + 0x74,auStack_928,&UNK_0c8f33a9,iVar2);
                      puVar4 = (undefined4 *)0x2cca19d0;
                      FUN_0c85475c(3,0x2cca1be8,0x2cca19d0,0x65f,0x2cca19d0,iVar14,
                                   *(undefined4 *)(iVar2 + 0x74));
                      if (iVar14 == 0) {
                        return 1;
                      }
                      goto LAB_0c83143a;
                    }
                  } while( true );
                }
                puVar4 = (undefined4 *)(uVar22 >> 0x12);
                if (cVar25 != '\0') {
                  if ((uVar22 >> 0x11 & 1) != 0 && uVar22 >> 0x12 != 0) {
                    /* WARNING: Does not return */
                    pcVar1 = (code *)software_udf(0x4d,0xc831008);
                    (*pcVar1)();
                  }
LAB_0c830f1a:
                  FUN_0c21df84((int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
                  return 1;
                }
LAB_0c830f4e:
                FUN_0c124180((int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
LAB_0c830f52:
                iVar14 = 0x2cca1848;
                FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x587,0x2cca18d0,0x2cca1848,0x2cb343d8,
                             0x2cc9f574);
                FUN_0c124180(0x2cca0438,0x587,0);
LAB_0c830f7c:
                FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x58a,0x2cca1910,0x2cca1848,0x2cb343d8,
                             0x2cc9f574);
                FUN_0c124180(0x2cca0438,0x58a,puVar4);
LAB_0c830fa6:
                FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x58d,0x2cca1950,0x2cca1848,0x2cb343d8,
                             0x2cc9f574);
                FUN_0c124180(0x2cca0438,0x58d,puVar20);
              } while( true );
            }
            uStack_728 = uStack_71c + 0x10 & 0xfffffff0;
            iStack_730 = iStack_718;
            uStack_72c = uStack_71c;
            iVar14 = FUN_0c689664(uStack_728);
            uStack_710 = uStack_72c;
            uStack_714 = uStack_728 | 1;
            iVar2 = iStack_730;
            uVar15 = uStack_72c;
            iStack_70c = iVar14;
          }
          func_0x0c4c7d80(iVar14,iVar2,uVar15 + 1);
        }
        else {
          uStack_714 = uStack_720;
          uStack_710 = uStack_71c;
          iStack_70c = iStack_718;
        }
        if (uVar19 == 0) {
LAB_0c830a44:
LAB_0c830a46:
          uVar19 = (uint)(byte)uStack_714;
        }
        else {
          uVar8 = FUN_0c15dc40(&uStack_714,0x2cb47aa8);
          uVar8 = FUN_0c15dc40(uVar8,uVar19);
          uVar8 = FUN_0c15dc40(uVar8,0x2cb47aa8);
          FUN_0c15dc40(uVar8,extraout_r1_02);
          iVar2 = iStack_70c;
          if (-1 < (int)(uStack_714 << 0x1f)) {
            iVar2 = (int)&uStack_714 + 1;
          }
          iVar2 = FUN_0c851c0c(iVar2);
          if (iVar2 == 0) {
            iStack_734 = iStack_70c;
            if (-1 < (int)((uStack_714 & 0xff) << 0x1f)) {
              iStack_734 = (int)&uStack_714 + 1;
            }
            uStack_738 = 0x2cca1624;
            FUN_0c85475c(1,0x2cca16b4,0x2cca1624,0x182);
            goto LAB_0c830a44;
          }
          iVar2 = iStack_70c;
          if (-1 < (int)((uStack_714 & 0xff) << 0x1f)) {
            iVar2 = (int)&uStack_714 + 1;
          }
          iVar2 = FUN_0c830128(iVar7,iVar2);
          uVar19 = uStack_714 & 0xff;
          if (iVar2 == 0) {
            iStack_734 = iStack_70c;
            if (-1 < (int)(uVar19 << 0x1f)) {
              iStack_734 = (int)&uStack_714 + 1;
            }
            uStack_738 = 0x2cca1624;
            FUN_0c85475c(3,0x2cca16f4,0x2cca1624,0x188);
            uStack_724 = 0;
            goto LAB_0c830a46;
          }
        }
        if ((int)(uVar19 << 0x1f) < 0) {
          FUN_0c688864(iStack_70c,uStack_714 & 0xfffffffe);
        }
        puVar16 = puVar21;
        if (puVar20 == puVar21) {
          if (uStack_724 == 0) {
            uStack_738 = 0x2cca1624;
            iStack_734 = extraout_r1_02;
            FUN_0c85475c(3,0x2cca1724,0x2cca1624,0x191);
          }
          if (-1 < (int)(uStack_720 << 0x1f)) {
            return uStack_724;
          }
          FUN_0c688864(iStack_718,uStack_720 & 0xfffffffe);
          return uStack_724;
        }
      } while( true );
    }
    FUN_0c12a83c(iVar6,0x2cca1468,iVar2);
    iVar2 = FUN_0c851c0c(iVar6);
    if ((iVar2 != 0) && (iVar2 = FUN_0c830128(iVar5,iVar6), iVar2 == 0)) {
      uStack_6c8 = 0x2cca1380;
      iStack_6c4 = iVar6;
      iStack_6c0 = iVar2;
      FUN_0c85475c(2,0x2cca1470,0x2cca1380,0x456);
    }
    uStack_6c8 = 0;
    iVar2 = FUN_0c2232d4(0,auStack_6a0,aiStack_6b8[0],iVar6);
    FUN_0c221d24(auStack_6a0);
    if (iVar2 == 0) {
      uStack_6c8 = 0x2cca1380;
      FUN_0c85475c(3,0x2cca14e0,0x2cca1380,0x466);
      if ((int)((uint)*(byte *)(iVar5 + 0x10) << 0x1f) < 0) {
        iVar2 = *(int *)(iVar5 + 0x18);
      }
      else {
        iVar2 = iVar5 + 0x11;
      }
      iVar2 = FUN_0c830374(iVar5,iVar2,aiStack_6b8[0]);
      if (iVar2 != 0) {
        uStack_6c8 = 0x2cca1380;
        iStack_6c4 = iVar6;
        FUN_0c85475c(3,0x2cca15b4,0x2cca1380,0x478);
        iVar2 = FUN_0c830128(iVar5,iVar6);
        if (iVar2 == 0) {
          uStack_6bc = FUN_0c21e1b4();
          uStack_6c8 = 0x2cca1380;
          iStack_6c4 = iVar6;
          iStack_6c0 = iVar2;
          FUN_0c85475c(2,0x2cca15e0,0x2cca1380,0x47c);
        }
        aod_alarm_cb(iVar6);
        goto LAB_0c830830;
      }
      if ((int)((uint)*(byte *)(iVar5 + 0x10) << 0x1f) < 0) {
        iStack_6c4 = *(int *)(iVar5 + 0x18);
      }
      else {
        iStack_6c4 = iVar5 + 0x11;
      }
      uStack_6c8 = 0x2cca1380;
      iStack_6c0 = aiStack_6b8[0];
      uStack_6bc = 0;
      FUN_0c85475c(3,0x2cca1504,0x2cca1380,0x469);
      uStack_6c8 = 0;
      iVar2 = FUN_0c2232d4(0,auStack_6a0,iVar6,aiStack_6b8[0]);
      FUN_0c221d24(auStack_6a0);
      if (iVar2 == 0) {
        uStack_6c8 = 0x2cca1380;
        iStack_6c4 = extraout_r1_01;
        FUN_0c85475c(2,0x2cca1588,0x2cca1380,0x473);
        aod_alarm_cb(iVar6);
      }
      else {
        uStack_6c8 = 0x2cca1380;
        iStack_6c4 = iVar2;
        FUN_0c85475c(3,0x2cca1558,0x2cca1380,0x46e);
        *(int *)(iVar5 + 0x20) = iVar2;
        aod_alarm_cb(iVar6);
      }
    }
    else {
      uStack_6bc = FUN_0c1306fc(iVar2);
      iStack_6c4 = aiStack_6b8[0];
      uStack_6c8 = 0x2cca1380;
      iStack_6c0 = iVar2;
      FUN_0c85475c(3,0x2cca14ac,0x2cca1380,0x460);
      *(int *)(iVar5 + 0x20) = iVar2;
      aod_alarm_cb(iVar6);
    }
  }
  uVar22 = 0;
LAB_0c830716:
  FUN_0c852078(aiStack_6b8);
  return uVar22;
LAB_0c830c04:
  iVar14 = FUN_0c223128(0,auStack_888,piStack_858);
  puVar4 = puStack_900;
  iVar2 = iStack_904;
  puVar20 = puStack_908;
  if (iVar14 < 0) {
    iStack_910 = FUN_0c1306fc();
    iStack_918 = 0x2cca0be4;
    iStack_914 = iVar14;
    FUN_0c85475c(3,0x2cca0d24,0x2cca0be4,0x4ca);
LAB_0c830df6:
    FUN_0c221d24(auStack_888);
    FUN_0c2231b0(0,auStack_888,piStack_858);
    FUN_0c221d24(auStack_888);
LAB_0c830d44:
    FUN_0c1315c8(&uStack_8d8,0);
    iStack_918 = 0x2cca17e8;
    uVar22 = iStack_8d0 / 1000;
    puVar9 = (undefined4 *)(uStack_8d8 * 1000 + uVar22);
    iStack_910 = (int)puVar9 - (int)puVar4;
    iStack_90c = ((((iStack_8d4 +
                    ((((iStack_8d4 << 5 | uStack_8d8 >> 0x1b) - iStack_8d4) -
                     (uint)(uStack_8d8 * 0x20 < uStack_8d8)) * 4 | uStack_8d8 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_8d8 * 0x7c,uStack_8d8)) * 8 | uStack_8d8 * 0x7d >> 0x1d) +
                  ((int)uVar22 >> 0x1f) + (uint)CARRY4(uStack_8d8 * 1000,uVar22)) - iVar2) -
                 (uint)(puVar9 < puVar4);
    FUN_0c85475c(1,0x2cca1800,0x2cca17e8,0x1ba);
    if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) {
      FUN_0c688864(puVar20[2],*puVar20 & 0xfffffffe);
    }
    FUN_0c852078(&uStack_8c8);
    return 1;
  }
  if (iVar14 == 0) goto LAB_0c830df6;
  iVar2 = 0;
  do {
    while( true ) {
      iVar3 = *piStack_858;
      if ((*(char *)(iVar3 + iVar2 * 8 + 4) == '\x02') &&
         (iVar5 = FUN_0c13083c(*(undefined4 *)(iVar3 + iVar2 * 8),0x2cca1790), iVar5 != 0)) break;
LAB_0c830c22:
      iVar2 = iVar2 + 1;
      if (iVar14 == iVar2) goto LAB_0c830cbe;
    }
    uVar22 = func_0x0c4c85b0(uStack_8f4);
    if (uVar22 < 0xb) {
      uStack_8e4 = CONCAT31(uStack_8e4._1_3_,(char)(uVar22 << 1));
      iVar5 = (int)&uStack_8e4 + 1;
      if (uVar22 != 0) goto LAB_0c830cea;
    }
    else {
      uVar19 = uVar22 + 0x10 & 0xfffffff0;
      uStack_8fc = uVar22;
      iVar5 = FUN_0c689664(uVar19);
      uStack_8e4 = uVar19 | 1;
      uStack_8e0 = uStack_8fc;
      uVar22 = uStack_8fc;
      iStack_8dc = iVar5;
LAB_0c830cea:
      uStack_8fc = uVar22;
      iVar5 = func_0x0c4c7d80(iVar5,uStack_8f4);
      uVar22 = uStack_8fc;
    }
    *(undefined1 *)(iVar5 + uVar22) = 0;
    uVar8 = FUN_0c15dc40(&uStack_8e4,0x2cb47aa8);
    FUN_0c15dc40(uVar8,*(undefined4 *)(iVar3 + iVar2 * 8));
    iStack_918 = iStack_8dc;
    if (-1 < (int)(uStack_8e4 << 0x1f)) {
      iStack_918 = (int)&uStack_8e4 + 1;
    }
    FUN_0c85475c(1,0x2cca17a0,0x2cb81714,0x1b4);
    iVar3 = iStack_8dc;
    if (-1 < (int)(uStack_8e4 << 0x1f)) {
      iVar3 = (int)&uStack_8e4 + 1;
    }
    FUN_0c830128(uStack_8f8,iVar3);
    if (-1 < (int)(uStack_8e4 << 0x1f)) goto LAB_0c830c22;
    iVar2 = iVar2 + 1;
    FUN_0c688864(iStack_8dc,uStack_8e4 & 0xfffffffe);
  } while (iVar14 != iVar2);
LAB_0c830cbe:
  FUN_0c221d24(auStack_888);
  goto LAB_0c830c04;
LAB_0c831374:
  *(undefined4 *)(iVar2 + 8) = 0xc;
  while( true ) {
    if ((auStack_928[0] & 1) == 0) goto LAB_0c83117a;
    FUN_0c688864(puStack_920,(uint)auStack_928 & 0xfffffffe);
    uVar22 = uVar22 + 1;
    if (uVar22 == uStack_8f0) goto LAB_0c831184;
    puVar4 = puVar4 + 1;
    uVar8 = *puVar4;
    uVar19 = func_0x0c4c85b0(uVar8);
    if (uVar19 < 0x100) break;
LAB_0c8312f8:
    iVar14 = 0x2cca19f4;
    puVar21 = (uint *)0x2cca1ba8;
    FUN_0c85475c(3,0x2cc960e0,0x2cca19d0,0x655,0x2cca1ba8,0x2cca19f4,0x2cb343d8,0x2cca1b88);
    FUN_0c124180(0x2cca0438,0x655,0);
    while (FUN_0c688864(puVar21[2],*puVar21 & 0xfffffffe), puVar21 != puVar20) {
LAB_0c8312ac:
      while (puVar21 = puVar21 + -3, -1 < (int)((uint)(byte)*puVar21 << 0x1f)) {
        if (puVar21 == puVar20) goto LAB_0c8312b8;
      }
    }
LAB_0c8312b8:
    FUN_0c688864(puVar20,iVar14 - (int)puVar20);
LAB_0c8312c2:
  }
  goto LAB_0c831140;
}


