// FUN_0c319cb4 @ 0xc319cb4  (thumb)

int FUN_0c319cb4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  char *pcVar16;
  int iVar17;
  int iVar18;
  char cVar19;
  int iVar20;
  char *pcVar21;
  longlong lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  int iStack_1b8;
  undefined4 uStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  undefined1 auStack_1a8 [14];
  undefined1 uStack_19a;
  int aiStack_198 [8];
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined1 auStack_130 [260];
  
  iVar1 = FUN_0c1306b4(param_2);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb5f14c,0x2cd04ecc,0x1ce,param_2);
    return -0xc;
  }
  iVar2 = FUN_0c130c74(iVar1,0x2f);
  FUN_0c130bd8(auStack_1a8,iVar2 + 1,0xe);
  uStack_19a = 0;
  iVar2 = FUN_0c125344(iVar1);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb5f16c,0x2cd04ecc,0x1db,iVar1);
  }
  else {
    FUN_0c12a8bc(auStack_130,0x100,0x2cb5f190,iVar2,param_1 + 0x618,auStack_1a8);
    iVar2 = FUN_0c130c74(auStack_130,0x2f);
    FUN_0c12a8bc(aiStack_198,0x40,0x2cb5f1a0,0x2cb99bb8);
    lVar22 = FUN_0c131664(0);
    uVar3 = FUN_0c176920();
    uVar4 = PhJfKmI();
    uVar5 = FUN_0c1768a4(0x2cb99b74);
    FUN_0c176110(uVar4,uVar5);
    uVar5 = FUN_0c1768a4(0x2cb5f1b4);
    FUN_0c176110(uVar4,uVar5);
    FUN_0c176148(uVar3,0x2cb5f1b8,uVar4);
    uVar4 = FUN_0c67de50((int)lVar22,(int)((ulonglong)lVar22 >> 0x20));
    FUN_0c1763a8(uVar4,uVar3,0x2cb5f1bc);
    FUN_0c176490(uVar3,0x2cb47da8,aiStack_198);
    FUN_0c176490(uVar3,0x2cb5f1c4,0x2cb5f1c0);
    uVar5 = FUN_0c67de50((int)(lVar22 + 3000),(int)((ulonglong)(lVar22 + 3000) >> 0x20));
    FUN_0c1763a8(uVar5,uVar3,0x2cb3d4d0);
    FUN_0c1763a8(uVar4,uVar3,0x2cb5f1c8);
    FUN_0c176490(uVar3,0x2cb5f1f4,0x2cb5f1cc);
    uVar4 = FUN_0c175fbc(uVar3);
    uVar5 = func_0x0c4c85b0();
    iStack_1b8 = 0;
    uStack_1b4 = 0;
    iStack_1b0 = 0;
    uStack_1ac = 0;
    iVar6 = FUN_0c319bf0(0x2cb5f1f8,0x1b,&uStack_1b4,&iStack_1b8);
    if (iVar6 < 0) {
      FUN_0c130d20(3,0x2cb5f214,0x2cd04e80,0x8f);
LAB_0c31a2c8:
      FUN_0c130d20(3,0x2cb5f328,0x2cd04e98,0xd7);
      FUN_0c176b20(uVar4);
      png_set_keep_unknown_chunks(uVar3);
      FUN_0c130d20(3,0x2cb5f354,0x2cd04eb4,0x1b7);
    }
    else {
      iVar6 = FUN_0c319bf0(uVar4,uVar5,&iStack_1b0,&iStack_1b8);
      uVar5 = uStack_1b4;
      if (iVar6 < 0) {
        FUN_0c130d20(3,0x2cb5f240,0x2cd04e80,0x96);
        aod_alarm_cb(uVar5);
        goto LAB_0c31a2c8;
      }
      iVar7 = screen_init(0x400);
      iVar6 = iStack_1b0;
      if (iVar7 == 0) {
        FUN_0c130d20(3,0x2cb5f26c,0x2cd04e80,0x9c);
        aod_alarm_cb(iVar6);
        aod_alarm_cb(uVar5);
        goto LAB_0c31a2c8;
      }
      iVar20 = iVar7 + 0x200;
      iVar11 = iStack_1b0;
      FUN_0c12a8bc(iVar20,0x200,0x2cb5f298,uVar5,iStack_1b0);
      iVar8 = func_0x0c4c85b0(iVar20);
      iVar9 = FUN_0c194c1c(0x2cc90e9c);
      if (iVar9 == 0) {
LAB_0c31a370:
        FUN_0c130d20(3,0x2cb5f2a0,0x2cd04e80,0xa4,iVar11);
LAB_0c31a37c:
        aod_alarm_cb(iVar7);
        aod_alarm_cb(iVar6);
        aod_alarm_cb(uVar5);
        goto LAB_0c31a2c8;
      }
      uVar10 = FUN_0c194bfc();
      iVar9 = FUN_0c1950b0(iVar9,0x2cb5f2cc,6,iVar20,iVar8,iVar7);
      iVar11 = iVar8;
      if ((iVar9 != 0) &&
         (iVar11 = iVar9, FUN_0c130d20(3,0x2cb5f2d4,0x2cd04e68,0x7a,iVar9), iVar9 < 0))
      goto LAB_0c31a370;
      iVar8 = FUN_0c319bf0(iVar7,uVar10,&uStack_1ac,&iStack_1b8);
      if (iVar8 < 0) {
        FUN_0c130d20(3,0x2cb5f2f4,0x2cd04e80,0xaa,iVar11);
        goto LAB_0c31a37c;
      }
      iVar11 = func_0x0c4c85b0(uVar5);
      iVar8 = func_0x0c4c85b0(iVar6);
      uVar10 = uStack_1ac;
      iStack_1b8 = func_0x0c4c85b0(uStack_1ac);
      iStack_1b8 = iStack_1b8 + iVar11 + iVar8 + 3;
      uVar12 = screen_init();
      FUN_0c12a83c(uVar12,0x2cb5f31c,uVar5,iVar6,uVar10);
      aod_alarm_cb(uVar10);
      aod_alarm_cb(iVar7);
      aod_alarm_cb(iVar6);
      aod_alarm_cb(uVar5);
      FUN_0c176b20(uVar4);
      png_set_keep_unknown_chunks(uVar3);
      uVar3 = FUN_0c176920();
      FUN_0c176490(uVar3,0x2cb3ca28,uVar12);
      FUN_0c176490(uVar3,0x2cb3d838,iVar2 + 1);
      iVar6 = FUN_0c175fbc(uVar3);
      aod_alarm_cb(uVar12);
      png_set_keep_unknown_chunks(uVar3);
      if (iVar6 != 0) {
        iVar2 = param_1 + 0x4b0;
        iVar7 = FUN_0c316b94(param_1,iVar2,param_1 + 0x5b0);
        if (iVar7 < 0) {
          FUN_0c130d20(3,0x2cb5d560,0x2cd04e34,0x11e,iVar2,iVar7);
          FUN_0c316b64(param_1);
LAB_0c31a288:
          FUN_0c130d20(3,0x2cb5f4b0,0x2cd04ecc,0x1f0,iVar2,iVar7);
          iVar2 = -0x16;
        }
        else {
          iVar8 = param_1 + 0x1050;
          func_0x0c4c8980(iVar8,0,0x400);
          iVar7 = func_0x0c4c85b0(iVar6);
          iVar11 = iVar6;
          uVar13 = FUN_0c12a8bc(iVar8,0x400,0x2cb5f39c,param_1 + 0x530,iVar2,iVar7,iVar6);
          if (0x3ff < uVar13) {
            FUN_0c130d20(3,0x2cb5dadc,0x2cd04e34,0x124);
            FUN_0c316b64(param_1);
            goto LAB_0c31a288;
          }
          if (uVar13 != 0) {
            iVar9 = 0;
            do {
              uVar14 = FUN_0c1a5198(param_1 + 0x700,iVar8 + iVar9,uVar13 - iVar9);
              if ((int)uVar14 < 1) {
                if ((uVar14 & 0xffffff7f) != 0xffff9700) {
                  iVar2 = -uVar14;
                  FUN_0c130d20(3,0x2cb5f404,0x2cd04e34,300,iVar2);
                  FUN_0c316b64(param_1);
                  goto LAB_0c31a288;
                }
              }
              else {
                iVar9 = iVar9 + uVar14;
              }
            } while (iVar9 < (int)uVar13);
          }
          iVar9 = FUN_0c316fc0(param_1,0x400);
          if (iVar9 < 0) {
            FUN_0c130d20(3,0x2cb5f424,0x2cd04e34,0x136);
            FUN_0c316b64(param_1);
            goto LAB_0c31a288;
          }
          pcVar15 = (char *)screen_init(0x400);
          if (pcVar15 == (char *)0x0) goto LAB_0c31a288;
          iVar7 = param_1 + 0x1450;
          iVar2 = FUN_0c13083c(iVar7,0x2cb63cb0);
          if (iVar2 == 0) {
            FUN_0c130d20(3,0x2cb5db5c,0x2cd04e14,0xe9);
LAB_0c31a5b0:
            aod_alarm_cb(pcVar15);
            FUN_0c316b64(param_1);
          }
          else {
            cVar19 = *(char *)(iVar2 + 4);
            for (iVar2 = iVar2 + 4;
                ((aiStack_198[0] = iVar2, cVar19 != '\0' && (cVar19 != '\r')) &&
                (*(char *)(iVar2 + 1) != '\n')); iVar2 = iVar2 + 2) {
              iVar9 = FUN_0c12c2f0(iVar2,aiStack_198,0x10);
              iVar2 = FUN_0c13083c(aiStack_198[0],0x2cb66f84);
              iVar2 = iVar2 + 2;
              aiStack_198[0] = iVar2;
              iVar20 = FUN_0c13083c(iVar2,0x2cb5f484);
              if (iVar20 != 0) break;
              aiStack_198[0] = iVar2 + iVar9;
              iVar2 = FUN_0c13083c(iVar2 + iVar9,0x2cb66f84);
              cVar19 = *(char *)(iVar2 + 2);
            }
            iVar2 = FUN_0c175e18(iVar2);
            if (iVar2 == 0) {
              FUN_0c130d20(3,0x2cb5f44c,0x2cd04e14,0xfa);
              goto LAB_0c31a5b0;
            }
            iVar9 = FUN_0c1760c8(iVar2,0x2cb5f484);
            if (iVar9 == 0) {
              FUN_0c130d20(3,0x2cb5f470,0x2cd04e14,0xff);
              png_set_keep_unknown_chunks(iVar2);
              goto LAB_0c31a5b0;
            }
            pcVar16 = (char *)FUN_0c1757dc();
            if ((*pcVar16 == '0') && (pcVar16[1] == '\0')) {
              uVar3 = FUN_0c1760c8(iVar2,0x2cc8e62c);
              iVar9 = FUN_0c1760c8(uVar3,0x2cb5f48c);
              if (*(int *)(iVar9 + 0x10) == 0) {
                FUN_0c130d20(3,0x2cb5f494,0x2cd04e14,0x108);
                png_set_keep_unknown_chunks(iVar2);
                goto LAB_0c31a5b0;
              }
              FUN_0c12a8bc(pcVar15,0x400,0x2cb417c4);
            }
            png_set_keep_unknown_chunks(iVar2);
            FUN_0c316b64(param_1);
          }
          iVar2 = FUN_0c1112e8(param_2,auStack_130);
          if (iVar2 < 0) {
            FUN_0c130d20(3,0x2cb5f4d4,0x2cd04ecc,0x1f5,param_2);
            iVar2 = -0x16;
          }
          else {
            iVar2 = FUN_0c130c48(pcVar15,0x2cb4bea0,8);
            pcVar16 = pcVar15;
            if (iVar2 == 0) {
              pcVar16 = pcVar15 + 8;
            }
            cVar19 = *pcVar16;
            iVar2 = 1;
            pcVar21 = pcVar16;
            if (cVar19 == '\0') {
              iVar9 = 0;
            }
            else {
              do {
                if (cVar19 == '/') break;
                pcVar21 = pcVar21 + 1;
                cVar19 = *pcVar21;
              } while (cVar19 != '\0');
              iVar9 = (int)pcVar21 - (int)pcVar16;
              iVar2 = iVar9 + 1;
            }
            iVar20 = report_screen_on_count_power_event(iVar2);
            FUN_0c130bd8(iVar20,pcVar16,iVar9);
            *(undefined1 *)(iVar20 + iVar9) = 0;
            if (*pcVar21 == '\0') {
              iVar9 = 0x2cb47aa8;
LAB_0c31a130:
              iVar9 = FUN_0c1306b4(iVar9);
            }
            else {
              iVar9 = FUN_0c130bb0(pcVar21,0x2f);
              if (iVar9 != 0) goto LAB_0c31a130;
            }
            iVar2 = FUN_0c316b94(param_1,iVar20,0x2cb5f4f4);
            if (iVar2 < 0) {
              FUN_0c130d20(3,0x2cb5d560,0x2cd04df8,0x17a,iVar20,iVar2);
LAB_0c31a452:
              aod_alarm_cb(iVar20);
              aod_alarm_cb(iVar9);
              FUN_0c316b64(param_1);
LAB_0c31a464:
              FUN_0c130d20(3,0x2cb5f65c,0x2cd04ecc,0x1fb,param_2);
              FUN_0c1112e8(auStack_130,param_2);
            }
            else {
              iVar17 = FUN_0c110a98(auStack_130,1);
              if (iVar17 < 0) {
                FUN_0c130d20(3,0x2cb5f4f8,0x2cd04df8,0x180,auStack_130);
              }
              else {
                iVar18 = FUN_0c10ff2c(iVar17,aiStack_198);
                uVar3 = uStack_178;
                if (iVar18 < 0) {
                  FUN_0c130d20(3,0x2cb5f518,0x2cd04df8,0x184,auStack_130);
                }
                else {
                  func_0x0c4c8980(iVar8,0,0x400);
                  uVar13 = FUN_0c12a8bc(iVar8,0x400,0x2cb5f538,iVar9,iVar20,uVar3);
                  if (uVar13 < 0x400) {
                    iVar2 = FUN_0c1a5198(param_1 + 0x700,iVar8,uVar13);
                    if (iVar2 < 1) {
                      FUN_0c130d20(3,0x2cb5f5cc,0x2cd04df8,400);
LAB_0c31a528:
                      FUN_0c0f9e48(iVar17);
                      aod_alarm_cb(iVar20);
                      aod_alarm_cb(iVar9);
                      FUN_0c316b64(param_1);
                      if (iVar2 == 0) goto LAB_0c31a34a;
                      goto LAB_0c31a464;
                    }
                    func_0x0c4c8980(iVar7,0,0x400);
                    iVar8 = 0;
                    while (iVar18 = FUN_0c11129c(iVar17,iVar7,0x400), 0 < iVar18) {
                      iVar2 = FUN_0c1a5198(param_1 + 0x700,iVar7,iVar18);
                      uVar5 = uStack_174;
                      uVar4 = uStack_178;
                      iVar8 = iVar8 + iVar18;
                      if (iVar2 < 1) {
                        FUN_0c130d20(3,0x2cb5f5f0,0x2cd04df8,0x199,iVar2,uVar3,iVar11);
                        goto LAB_0c31a528;
                      }
                      uVar23 = FUN_0c67ddb8(iVar8);
                      uVar23 = _fusion_async_cb((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,
                                                0x40590000);
                      uVar24 = FUN_0c67de50(uVar4,uVar5);
                      uVar23 = _fusion_center_update_image
                                         ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar24,
                                          (int)((ulonglong)uVar24 >> 0x20));
                      iVar11 = (int)uVar23;
                      FUN_0c130d20(6,0x2cb5f618,0x2cd04df8,0x19d,iVar8,uVar4,uVar23);
                      uVar3 = uVar4;
                    }
                    iVar2 = FUN_0c316fc0(param_1,0x400);
                    if (iVar2 < 0) {
                      FUN_0c130d20(3,0x2cb5f640,0x2cd04df8,0x1a4,iVar2,uVar3,iVar11);
                      FUN_0c0f9e48(iVar17);
                      goto LAB_0c31a452;
                    }
                    hostname(auStack_130);
                  }
                  else {
                    FUN_0c130d20(3,0x2cb5f5a0,0x2cd04df8,0x18a);
                  }
                }
                FUN_0c0f9e48(iVar17);
              }
              aod_alarm_cb(iVar20);
              aod_alarm_cb(iVar9);
              FUN_0c316b64(param_1);
            }
          }
LAB_0c31a34a:
          aod_alarm_cb(pcVar15);
        }
        aod_alarm_cb(iVar6);
        goto LAB_0c31a2a0;
      }
    }
    FUN_0c130d20(3,0x2cb5f378,0x2cd04ecc,0x1ea,iVar2 + 1);
  }
  iVar2 = -0x16;
LAB_0c31a2a0:
  aod_alarm_cb(iVar1);
  return iVar2;
}


