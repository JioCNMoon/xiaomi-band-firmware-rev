// FUN_0c318024 @ 0xc318024  (thumb)

uint FUN_0c318024(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int extraout_r1;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined8 uVar15;
  uint uVar16;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [16];
  undefined1 uStack_150;
  int aiStack_14c [9];
  int aiStack_128 [4];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined2 uStack_ec;
  undefined1 uStack_ea;
  
  aiStack_128[0] = iRam2cb5e34c;
  aiStack_128[1] = iRam2cb5e350;
  aiStack_128[2] = uRam2cb5e354;
  aiStack_128[3] = uRam2cb5e358;
  uStack_118 = uRam2cb5e35c;
  uStack_114 = uRam2cb5e360;
  uStack_110 = uRam2cb5e364;
  uStack_10c = uRam2cb5e368;
  uStack_108 = uRam2cb5e36c;
  uStack_104 = uRam2cb5e370;
  uStack_100 = uRam2cb5e374;
  uStack_fc = uRam2cb5e378;
  uStack_f8 = uRam2cb5e37c;
  uStack_f4 = uRam2cb5e380;
  uStack_f0 = uRam2cb5e384;
  uStack_ec = (undefined2)uRam2cb5e388;
  uStack_ea = (undefined1)((uint)uRam2cb5e388 >> 0x10);
  FUN_0c131664(0);
  FUN_0c12c100();
  puVar10 = (undefined1 *)((int)&uStack_164 + 3);
  do {
    uVar15 = FUN_0c12c0e0();
    uVar6 = (uint)uVar15 >> 1;
    puVar10 = puVar10 + 1;
    *puVar10 = *(undefined1 *)((int)aiStack_128 + (uint)uVar15 + (uVar6 / 0x1f) * -0x3e);
  } while (puVar10 != auStack_160 + 0xf);
  uStack_150 = 0;
  uStack_168 = 0;
  aiStack_14c[0] = 0;
  if (param_1 == 0) {
LAB_0c3185dc:
    FUN_0c130d20(3,0x2cb5e02c,0x2cd01314,0x196);
    return 0xfffffff4;
  }
  iVar11 = param_1 + 0xa78;
  iVar9 = param_1 + 0x938;
  FUN_0c1924c4(iVar11,(int)((ulonglong)uVar15 >> 0x20),uVar6 * -0x7bdef7bd);
  ENOPROTOOPT(iVar9);
  piVar8 = (int *)(param_1 + 0xe08);
  FUN_0c18c230(iVar9,&UNK_0c252541,iVar11,0,0);
  FUN_0c197048(piVar8);
  iVar1 = FUN_0c317230(0x2cb5df08,&uStack_168,&uStack_164);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb5dfe4,0x2cd012f4,0x14f);
  }
  else {
    iVar1 = FUN_0c1992d0(piVar8,uStack_168,uStack_164);
    if (iVar1 == 0) {
      aiStack_128[0] = *piVar8;
      aiStack_128[1] = *(int *)(param_1 + 0xe0c);
      iVar2 = FUN_0c197464(aiStack_128);
      iVar1 = aiStack_128[1];
      if ((iVar2 == 1) && (aiStack_128[1] != 0)) {
        iVar2 = screen_init(0x200);
        if (iVar2 != 0) {
          FUN_0c19c7e4(iVar1,&UNK_0c24c439,iVar9,0x10,auStack_160,iVar2);
          uVar3 = FUN_0c19bec8(iVar1);
          iVar4 = FUN_0c3172b8(iVar2,uVar3,aiStack_14c,aiStack_128);
          if (iVar4 < 0) {
            FUN_0c130d20(3,0x2cb5e008,0x2cd012f4,0x166);
          }
          aod_alarm_cb(iVar2);
        }
        FUN_0c19d21c(iVar1);
      }
    }
    aod_alarm_cb(uStack_168);
  }
  FUN_0c19705c(piVar8);
  FUN_0c18c208(iVar9);
  FUN_0c192514(iVar11);
  iVar1 = aiStack_14c[0];
  if (aiStack_14c[0] == 0) goto LAB_0c3185dc;
  func_0x0c4c8980(aiStack_14c,0,0x21);
  iVar9 = screen_init(0x400);
  if (iVar9 != 0) {
    uVar15 = FUN_0c317fa0(0x2cb5e050);
    iVar11 = (int)((ulonglong)uVar15 >> 0x20);
    iVar2 = (int)uVar15;
    if (iVar2 != 0) {
      FUN_0c130a40(iVar9,iVar2,0x400);
      FUN_0c130a40(iVar9,0x2cb41580,0x400);
      aod_alarm_cb(iVar2);
      uVar15 = FUN_0c317fa0(iVar1);
      iVar11 = (int)((ulonglong)uVar15 >> 0x20);
      iVar2 = (int)uVar15;
      if (iVar2 != 0) {
        FUN_0c130a40(iVar9,iVar2,0x400);
        aod_alarm_cb(iVar2);
        FUN_0c130a40(iVar9,0x2cc1e7fc,0x400);
        FUN_0c130a40(iVar9,0x2cb5d9dc,0x400);
        FUN_0c130a40(iVar9,0x2cb41580,0x400);
        FUN_0c130a40(aiStack_128,0x2cb5e050,0x100);
        FUN_0c130a40(aiStack_128,iVar1,0x100);
        uVar3 = FUN_0c130a40(aiStack_128,0x2cb5e05c,0x100);
        iVar11 = FUN_0c3170fc(aiStack_128,aiStack_14c,uVar3,0);
        if (iVar11 < 0) {
          FUN_0c130d20(3,0x2cb5e07c,0x2cd012d8,0xe2);
          iVar11 = extraout_r1;
        }
        else {
          iVar11 = FUN_0c317fa0(aiStack_14c);
          if (iVar11 != 0) {
            uVar12 = param_1 + 0x2a0;
            FUN_0c130a40(iVar9,iVar11,0x400);
            uVar6 = FUN_0c316b94(param_1,uVar12,param_1 + 0x3a0);
            if ((int)uVar6 < 0) {
              uVar5 = uVar6;
              FUN_0c130d20(3,0x2cb5d560,0x2cd012bc,0x96,uVar12,uVar6);
              FUN_0c316b64(param_1);
LAB_0c318572:
              FUN_0c130d20(3,0x2cb5e328,0x2cd01314,0x1a3,uVar12,uVar5);
            }
            else {
              uVar14 = param_1 + 0x1050;
              func_0x0c4c8980(uVar14,0,0x400);
              uVar5 = func_0x0c4c85b0(iVar9);
              uVar12 = FUN_0c12a8bc(uVar14,0x400,0x2cb5e0d4,param_1 + 800,uVar12,uVar5,iVar9);
              if (uVar12 < 0x401) {
                uVar16 = uVar14;
                FUN_0c130d20(6,0x2cb5e15c,0x2cd012bc,0x9f,uVar14);
                if (uVar12 != 0) {
                  iVar11 = 0;
                  do {
                    uVar6 = FUN_0c1a5198(param_1 + 0x700,uVar14 + iVar11,uVar12 - iVar11);
                    if ((int)uVar6 < 1) {
                      if ((uVar6 & 0xffffff7f) != 0xffff9700) {
                        uVar16 = -uVar6;
                        FUN_0c130d20(3,0x2cb5e178,0x2cd012bc,0xa5,uVar16);
                        goto LAB_0c31853a;
                      }
                    }
                    else {
                      iVar11 = iVar11 + uVar6;
                    }
                  } while (iVar11 < (int)uVar12);
                }
                iStack_16c = param_1 + 0x700;
                iVar11 = 0;
                uVar12 = param_1 + 0x1450;
                do {
                  uVar6 = FUN_0c1a4ea8(iStack_16c,uVar12 + iVar11,1);
                  iVar11 = iVar11 + uVar6;
                  if ((int)uVar6 < 1) goto LAB_0c31853a;
                } while ((iVar11 < 4) ||
                        ((iVar2 = FUN_0c130c48(iVar11 + -4 + uVar12,0x2cb63cb0,4), iVar2 != 0 &&
                         (iVar11 < 0x3ff))));
                iVar11 = FUN_0c316d14(uVar12,iVar11);
                if (-1 < iVar11) {
                  uVar6 = FUN_0c316fc0(param_1);
                  if ((int)uVar6 < 0) {
                    uVar12 = -uVar6;
                    FUN_0c130d20(3,0x2cb5e1c0,0x2cd012bc,0xc0,uVar12);
                    FUN_0c316b64(param_1);
                    goto LAB_0c318572;
                  }
                  uVar6 = param_1 + 0x30;
                  uVar5 = uVar12;
                  FUN_0c130d20(6,0x2cb5e1ec,0x2cd012bc,0xc4,uVar6,uVar12);
                  iVar11 = FUN_0c175e18(uVar12);
                  if (iVar11 == 0) {
                    FUN_0c130d20(3,0x2cb5e208,0x2cd0129c,0x6c,uVar12,uVar5);
                  }
                  else {
                    iVar2 = FUN_0c1760c8(iVar11,0x2cb47da8);
                    if (iVar2 != 0) {
                      iVar4 = FUN_0c1760c8(iVar2,0x2cb2f858);
                      iVar2 = FUN_0c1760c8(iVar2,0x2cb5e2e0);
                      if ((iVar4 != 0) && (iVar2 != 0)) {
                        uVar3 = FUN_0c1757dc(iVar4);
                        aiStack_128[0] = 0;
                        aiStack_14c[0] = 0;
                        iVar4 = FUN_0c317230(uVar3,aiStack_14c,aiStack_128);
                        if (iVar4 < 0) {
                          FUN_0c130d20(3,0x2cb5e24c,0x2cd01280,0x4a);
                          FUN_0c1757dc(iVar2);
LAB_0c318610:
                          iVar4 = 0;
                        }
                        else {
                          FUN_0c130d20(6,0x2cb5e270,0x2cd01280,0x4d,auStack_160,aiStack_128[0]);
                          iVar4 = screen_init(aiStack_128[0]);
                          if (iVar4 == 0) {
                            aod_alarm_cb(aiStack_14c[0]);
                            FUN_0c1757dc(iVar2);
                            goto LAB_0c318610;
                          }
                          iVar7 = param_1 + 0xcf0;
                          FUN_0c180de8(iVar7);
                          FUN_0c181538(iVar7,auStack_160,0x80);
                          FUN_0c181f2c(iVar7,0,aiStack_14c[0],iVar4);
                          FUN_0c181f2c(iVar7,0,aiStack_14c[0] + 0x10,iVar4 + 0x10);
                          FUN_0c180df8(iVar7);
                          func_0x0c4c8980(aiStack_14c[0],0,aiStack_128[0]);
                          iVar7 = FUN_0c3172b8(iVar4,0x10,aiStack_14c,aiStack_128);
                          if (iVar7 < 0) {
                            FUN_0c130d20(3,0x2cb5e294,0x2cd01280,0x5f);
                          }
                          FUN_0c130d20(6,0x2cb5e2b8,0x2cd01280,0x62,aiStack_14c[0],aiStack_128[0]);
                          aod_alarm_cb(iVar4);
                          iVar4 = aiStack_14c[0];
                          iVar2 = FUN_0c1757dc(iVar2);
                          if (iVar4 == 0) goto LAB_0c318610;
                          if (iVar2 != 0) {
                            iVar13 = param_1 + 0xf50;
                            FUN_0c130ab8(iVar13,iVar4,0x100);
                            iVar7 = param_1 + 0xe50;
                            FUN_0c130ab8(iVar7,iVar2,0x100);
                            FLEXA_TIME_OUT(0x2cb5e2dc,iVar7);
                            FLEXA_TIME_OUT(0x2cb5e2e4,iVar13);
                            FUN_0c130d20(6,0x2cb5e2ec,0x2cd0129c,0x82,iVar7,iVar13);
                          }
                        }
                        aod_alarm_cb(iVar4);
                      }
                      png_set_keep_unknown_chunks(iVar11);
                      FUN_0c316b64(param_1);
                      goto LAB_0c318542;
                    }
                    FUN_0c130d20(3,0x2cb5e228,0x2cd0129c,0x72,uVar6,uVar5);
                    png_set_keep_unknown_chunks(iVar11);
                    uVar12 = uVar6;
                  }
                  FUN_0c130d20(3,0x2cb5e30c,0x2cd012bc,199,uVar12,uVar5);
                  FUN_0c316b64(param_1);
                  uVar6 = 0xffffffea;
                  goto LAB_0c318572;
                }
                FUN_0c130d20(3,0x2cb5e19c,0x2cd012bc,0xba);
                FUN_0c316b64(param_1);
              }
              else {
                FUN_0c130d20(3,0x2cb5e13c,0x2cd012bc,0x9c,uVar12);
                FUN_0c316b64(param_1);
              }
            }
LAB_0c318544:
            aod_alarm_cb(iVar9);
            goto LAB_0c31850e;
          }
        }
      }
    }
    aod_alarm_cb(iVar9,iVar11);
  }
  FUN_0c130d20(3,0x2cb5e0ac,0x2cd01314,0x19d);
  uVar6 = 0xffffffea;
LAB_0c31850e:
  aod_alarm_cb(iVar1);
  return uVar6;
LAB_0c31853a:
  uVar12 = uVar16;
  FUN_0c316b64(param_1);
  if (uVar6 != 0) goto LAB_0c318572;
LAB_0c318542:
  uVar6 = 0;
  goto LAB_0c318544;
}


