// FUN_0c3173e0 @ 0xc3173e0  (thumb)

int FUN_0c3173e0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  char *pcVar12;
  undefined1 uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  bool bVar19;
  int iStack_100;
  undefined4 uStack_fc;
  uint uStack_f8;
  int iStack_f4;
  undefined1 auStack_e8 [64];
  undefined4 auStack_a8 [33];
  
  FUN_0c141fe0(0,&uStack_f8);
  uVar11 = *(uint *)(param_1 + 0x28);
  if (((int)(uint)(uVar11 == 0) <= *(int *)(param_1 + 0x2c)) &&
     ((int)((iStack_f4 - *(int *)(param_1 + 0x2c)) - (uint)(uStack_f8 < uVar11)) <
      (int)(uint)(uStack_f8 - uVar11 < 0xa8c0))) {
    return 0;
  }
  pcVar12 = (char *)(param_1 + 0x30);
  pcVar18 = (char *)(param_1 + 0x198);
  FUN_0c130d20(6,0x2cb5d928,0x2cd01248,0x1c2,pcVar12,pcVar18,param_1 + 0x218,param_1 + 0x298);
  uVar2 = FUN_0c176920();
  FUN_0c176490(uVar2,0x2cb328b8,0x2cb5d958);
  FUN_0c176490(uVar2,0x2cb5d980,param_1 + 0x618);
  FUN_0c176490(uVar2,0x2cb767f4,0x2cb5d988);
  FUN_0c176490(uVar2,0x2cb5d994,param_1 + 0x5f8);
  FUN_0c176490(uVar2,0x2cbe2560,param_1 + 0x5d8);
  uVar3 = FUN_0c175fbc(uVar2);
  uVar5 = uVar3;
  FUN_0c130d20(6,0x2cb5d998,0x2cd01248,0x1c9,uVar3);
  iVar4 = screen_init(0x200);
  if (iVar4 == 0) {
    FUN_0c130d20(3,0x2cb5d9bc,0x2cd01248,0x1cd,uVar5);
    FUN_0c176b20(uVar3);
    png_set_keep_unknown_chunks(uVar2);
    return -0xc;
  }
  iVar17 = param_1 + 0xf0;
  uVar5 = FUN_0c12a8bc(iVar4,0x200,0x2cb5d9e4,param_1 + 0xd0,uVar3,iVar17,iVar17);
  iVar6 = FUN_0c3172b8(iVar4,uVar5,&uStack_fc,auStack_a8);
  if (iVar6 == 0) {
    FUN_0c3170fc(uStack_fc,auStack_e8,auStack_a8[0],1);
  }
  aod_alarm_cb(uStack_fc);
  aod_alarm_cb(iVar4);
  uVar5 = FUN_0c176920();
  FUN_0c176490(uVar5,0x2cb5d9dc,auStack_e8);
  FUN_0c176148(uVar5,0x2cb5da1c,uVar2);
  FUN_0c176490(uVar5,0x2cc5a334,param_1 + 0xd0);
  FUN_0c176490(uVar5,0x2cb5da28,iVar17);
  FUN_0c1763a8(0,uVar5,0x2cb60d24);
  FUN_0c176490(uVar5,0x2cb5da34,0x2cb31d9c);
  uVar2 = FUN_0c175fbc(uVar5);
  FUN_0c130d20(6,0x2cb5da3c,0x2cd01248,0x1db,uVar2);
  iVar6 = param_1 + 0x6f8;
  FUN_0c195c2c(iVar6);
  iVar4 = FUN_0c195c40(iVar6,pcVar18,param_1 + 0x298,0);
  if (iVar4 == 0) {
    iVar17 = param_1 + 0x1050;
    func_0x0c4c8980(iVar17,0,0x400);
    uVar7 = func_0x0c4c85b0(uVar2);
    uVar11 = FUN_0c12a8bc(iVar17,0x400,0x2cb5da74,param_1 + 0x218,pcVar18,uVar7,uVar2);
    if (0x3ff < uVar11) {
      FUN_0c130d20(3,0x2cb5dadc,0x2cd0122c,0x16f);
      CAEV(iVar6);
LAB_0c3176ee:
      *(uint *)(param_1 + 0x28) = uStack_f8;
      *(int *)(param_1 + 0x2c) = iStack_f4;
      goto LAB_0c3176f6;
    }
    iVar4 = CAKC(iVar6,iVar17,uVar11);
    if (iVar4 < 0) {
      FUN_0c130d20(3,0x2cb5daf8,0x2cd0122c,0x175);
      CAEV(iVar6);
      goto LAB_0c317728;
    }
    iVar14 = param_1 + 0x1450;
    func_0x0c4c8980(iVar14,0,0x400);
    iVar17 = FUN_0c316e88(param_1,0x400);
    if (iVar17 < 0) {
      piVar10 = (int *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb5db14,0x2cd0122c,0x17c,-*piVar10);
      CAEV(iVar6);
      goto LAB_0c3176ee;
    }
    iVar17 = iVar14;
    FUN_0c130d20(6,0x2cb5db40,0x2cd0122c,0x17f,pcVar12,iVar14);
    iVar4 = FUN_0c13083c(iVar14,0x2cb63cb0);
    if (iVar4 == 0) {
      FUN_0c130d20(3,0x2cb5db5c,0x2cd01210,0x13f,pcVar12,iVar17);
LAB_0c317cb6:
      iVar4 = -0x16;
    }
    else {
      iVar14 = FUN_0c13083c(iVar14,0x2cb5d63c);
      if (iVar14 == 0) {
        FUN_0c130d20(3,0x2cb5db7c,0x2cd01210,0x145,pcVar12,iVar17);
        goto LAB_0c317cb6;
      }
      cVar1 = *(char *)(iVar4 + 4);
      for (iVar4 = iVar4 + 4;
          ((iStack_100 = iVar4, cVar1 != '\0' && (cVar1 != '\r')) && (*(char *)(iVar4 + 1) != '\n'))
          ; iVar4 = iVar4 + 2) {
        iVar17 = FUN_0c12c2f0(iVar4,&iStack_100,0x10);
        iVar4 = FUN_0c13083c(iStack_100,0x2cb66f84);
        iVar4 = iVar4 + 2;
        iStack_100 = iVar4;
        iVar14 = FUN_0c13083c(iVar4,0x2cb3c60c);
        if (iVar14 != 0) break;
        iStack_100 = iVar4 + iVar17;
        iVar4 = FUN_0c13083c(iVar4 + iVar17,0x2cb66f84);
        cVar1 = *(char *)(iVar4 + 2);
      }
      iVar17 = FUN_0c175e18(iVar4);
      if (iVar17 == 0) {
LAB_0c317690:
        iVar4 = -0x16;
      }
      else {
        iVar4 = FUN_0c1760c8(iVar17,0x2cb3c60c);
        if (*(int *)(iVar4 + 0x18) != 200 || *(int *)(iVar4 + 0x1c) != 0) {
          FUN_0c130d20(3,0x2cb5db9c,0x2cd011f4,0xdc);
          png_set_keep_unknown_chunks(iVar17);
          goto LAB_0c317690;
        }
        iVar4 = FUN_0c1760c8(iVar17,0x2cb47da8);
        if (iVar4 == 0) {
          FUN_0c130d20(3,0x2cb5dbcc,0x2cd011f4,0xe1);
          png_set_keep_unknown_chunks(iVar17);
          goto LAB_0c317690;
        }
        iVar14 = FUN_0c1760c8(iVar4,0x2cb5dc14);
        if (iVar14 == 0) {
          FUN_0c130d20(3,0x2cb5dbf4,0x2cd011f4,0xe6);
          png_set_keep_unknown_chunks(iVar17);
          goto LAB_0c317690;
        }
        iVar4 = -0x16;
        for (iVar16 = 0; iVar8 = FUN_0c17607c(iVar14), iVar16 < iVar8; iVar16 = iVar16 + 1) {
          iVar8 = FUN_0c17609c(iVar14,iVar16);
          if (iVar8 == 0) {
            FUN_0c130d20(3,0x2cb5dc1c,0x2cd011f4,0xed);
            break;
          }
          iVar9 = FUN_0c1760c8(iVar8,0x2cb5dc48);
          if (iVar9 == 0) {
            FUN_0c130d20(3,0x2cb5dc50,0x2cd011f4,0xf3);
            break;
          }
          iVar8 = FUN_0c1760c8(iVar8,0x2cca6168);
          if (iVar8 == 0) {
            FUN_0c130d20(3,0x2cb5dc78,0x2cd011f4,0xf9);
            break;
          }
          FUN_0c1757dc();
          iVar8 = FUN_0c175e18();
          if (iVar8 == 0) {
            FUN_0c130d20(3,0x2cb5dca8,0x2cd011f4,0xff);
            break;
          }
          iVar9 = FUN_0c1760c8(iVar8,0x2cb5dcd8);
          if (iVar9 == 0) {
            FUN_0c130d20(3,0x2cb5dce4,0x2cd011f4,0x105);
            break;
          }
          uVar7 = FUN_0c1757dc();
          iVar9 = func_0x0c4c9518(0x2cb5dd10,uVar7);
          if (iVar9 == 0) {
            uVar15 = *(uint *)(param_1 + 0xe10);
            iVar4 = FUN_0c1760c8(iVar8,0x2cb5dd18);
            uVar11 = uVar15;
            if ((iVar4 != 0) &&
               (uVar11 = *(uint *)(iVar4 + 0x18),
               -*(int *)(iVar4 + 0x1c) < (int)(uint)(uVar15 < *(uint *)(iVar4 + 0x18)))) {
              uVar11 = uVar15;
            }
            *(uint *)(param_1 + 0xe10) = uVar11;
            uVar15 = *(uint *)(param_1 + 0xe14);
            iVar4 = FUN_0c1760c8(iVar8,0x2cb5dd24);
            uVar11 = uVar15;
            if ((iVar4 != 0) &&
               (uVar11 = *(uint *)(iVar4 + 0x18),
               -*(int *)(iVar4 + 0x1c) < (int)(uint)(uVar15 < *(uint *)(iVar4 + 0x18)))) {
              uVar11 = uVar15;
            }
            *(uint *)(param_1 + 0xe14) = uVar11;
            uVar15 = *(uint *)(param_1 + 0xe18);
            iVar4 = FUN_0c1760c8(iVar8,0x2cb5dd30);
            uVar11 = uVar15;
            if ((iVar4 != 0) &&
               (uVar11 = *(uint *)(iVar4 + 0x18),
               -*(int *)(iVar4 + 0x1c) < (int)(uint)(uVar15 < *(uint *)(iVar4 + 0x18)))) {
              uVar11 = uVar15;
            }
            *(uint *)(param_1 + 0xe18) = uVar11;
            uVar15 = *(uint *)(param_1 + 0xe1c);
            iVar4 = FUN_0c1760c8(iVar8,0x2cb5dd44);
            uVar11 = uVar15;
            if ((iVar4 != 0) &&
               (uVar11 = *(uint *)(iVar4 + 0x18),
               -*(int *)(iVar4 + 0x1c) < (int)(uint)(uVar15 < *(uint *)(iVar4 + 0x18)))) {
              uVar11 = uVar15;
            }
            *(uint *)(param_1 + 0xe1c) = uVar11;
            uVar15 = *(uint *)(param_1 + 0xe20);
            iVar4 = FUN_0c1760c8(iVar8,0x2cb5dd50);
            uVar11 = uVar15;
            if ((iVar4 != 0) &&
               (uVar11 = *(uint *)(iVar4 + 0x18),
               -*(int *)(iVar4 + 0x1c) < (int)(uint)(uVar15 < *(uint *)(iVar4 + 0x18)))) {
              uVar11 = uVar15;
            }
            *(uint *)(param_1 + 0xe20) = uVar11;
            uVar15 = *(uint *)(param_1 + 0xe24);
            iVar4 = FUN_0c1760c8(iVar8,0x2cb5dd5c);
            uVar11 = uVar15;
            if ((iVar4 != 0) &&
               (uVar11 = *(uint *)(iVar4 + 0x18),
               -*(int *)(iVar4 + 0x1c) < (int)(uint)(uVar15 < *(uint *)(iVar4 + 0x18)))) {
              uVar11 = uVar15;
            }
            *(uint *)(param_1 + 0xe24) = uVar11;
            uVar15 = *(uint *)(param_1 + 0xe28);
            iVar4 = FUN_0c1760c8(iVar8,0x2cb5dd68);
            uVar11 = uVar15;
            if ((iVar4 != 0) &&
               (uVar11 = *(uint *)(iVar4 + 0x18),
               -*(int *)(iVar4 + 0x1c) < (int)(uint)(uVar15 < *(uint *)(iVar4 + 0x18)))) {
              uVar11 = uVar15;
            }
            *(uint *)(param_1 + 0xe28) = uVar11;
            uVar15 = *(uint *)(param_1 + 0xe2c);
            iVar4 = FUN_0c1760c8(iVar8,0x2cb5dd74);
            uVar11 = uVar15;
            if ((iVar4 != 0) &&
               (uVar11 = *(uint *)(iVar4 + 0x18),
               -*(int *)(iVar4 + 0x1c) < (int)(uint)(uVar15 < *(uint *)(iVar4 + 0x18)))) {
              uVar11 = uVar15;
            }
            *(uint *)(param_1 + 0xe2c) = uVar11;
            uVar15 = *(uint *)(param_1 + 0xe30);
            iVar4 = FUN_0c1760c8(iVar8,0x2cb5dd80);
            uVar11 = uVar15;
            if ((iVar4 != 0) &&
               (uVar11 = *(uint *)(iVar4 + 0x18),
               -*(int *)(iVar4 + 0x1c) < (int)(uint)(uVar15 < *(uint *)(iVar4 + 0x18)))) {
              uVar11 = uVar15;
            }
            *(uint *)(param_1 + 0xe30) = uVar11;
            uVar15 = *(uint *)(param_1 + 0xe34);
            iVar4 = FUN_0c1760c8(iVar8,0x2cb5dd8c);
            uVar11 = uVar15;
            if ((iVar4 != 0) &&
               (uVar11 = *(uint *)(iVar4 + 0x18),
               -*(int *)(iVar4 + 0x1c) < (int)(uint)(uVar15 < *(uint *)(iVar4 + 0x18)))) {
              uVar11 = uVar15;
            }
            *(uint *)(param_1 + 0xe34) = uVar11;
            iVar4 = FUN_0c1760c8(iVar8,0x2cb5dd98);
            if (iVar4 != 0) {
              iVar9 = FUN_0c176a6c();
              if (iVar9 == 0) {
                uVar11 = *(uint *)(iVar4 + 0x18) | *(uint *)(iVar4 + 0x1c);
                bVar19 = uVar11 != 0;
                if (bVar19) {
                  uVar11 = 1;
                }
                uVar13 = (undefined1)uVar11;
                if (!bVar19) {
                  uVar13 = 0;
                }
                *(undefined1 *)(param_1 + 0xe38) = uVar13;
              }
              else {
                iVar4 = FUN_0c176a50(iVar4);
                if (iVar4 != 0) {
                  iVar4 = 1;
                }
                *(char *)(param_1 + 0xe38) = (char)iVar4;
              }
            }
            FUN_0c1760c8(iVar8,0x2cb5dda8);
            pcVar18 = (char *)FUN_0c1757dc();
            if ((pcVar18 != (char *)0x0) && (*pcVar18 != '\0')) {
              uVar11 = FUN_0c130ab8(auStack_a8,pcVar18,0x40);
              if (uVar11 < 0x40) {
                iVar4 = FUN_0c13098c(auStack_a8,0x2cc2b850,&uStack_fc);
                while (iVar4 != 0) {
                  while( true ) {
                    iVar4 = FUN_0c12bcd8();
                    if (iVar4 - 0x3c0U < 2) break;
                    iVar4 = FUN_0c13098c(0,0x2cc2b850,&uStack_fc);
                    if (iVar4 == 0) goto LAB_0c317a70;
                  }
                  *(byte *)(param_1 + 0xe39) =
                       *(byte *)(param_1 + 0xe39) | (byte)(1 << (iVar4 - 0x3c0U & 0xff));
                  iVar4 = FUN_0c13098c(0,0x2cc2b850,&uStack_fc);
                }
              }
              else {
                FUN_0c130d20(4,0x2cb5ddb8,0x2cd011d8,0xa2,pcVar18);
                pcVar12 = pcVar18;
              }
            }
LAB_0c317a70:
            FUN_0c1760c8(iVar8,0x2cb5dde0);
            pcVar18 = (char *)FUN_0c1757dc();
            if ((pcVar18 != (char *)0x0) && (*pcVar18 != '\0')) {
              uVar11 = FUN_0c130ab8(auStack_a8,pcVar18,0x80);
              if (uVar11 < 0x80) {
                iVar4 = FUN_0c13098c(auStack_a8,0x2cc2b850,&uStack_fc);
                while (iVar4 != 0) {
                  iVar4 = FUN_0c12bcd8();
                  if (iVar4 / 100 - 0x3c0U < 2) {
                    uVar11 = iVar4 % 100;
                    iVar4 = param_1 + (iVar4 / 100) * 8;
                    if ((int)uVar11 < 0x40) {
                      *(uint *)(iVar4 + -0xfc0) = *(uint *)(iVar4 + -0xfc0) | 1 << (uVar11 & 0xff);
                      *(uint *)(iVar4 + -0xfbc) =
                           *(uint *)(iVar4 + -0xfbc) |
                           1 << (uVar11 - 0x20 & 0xff) | 1U >> (0x20 - uVar11 & 0xff);
                    }
                  }
                  iVar4 = FUN_0c13098c(0,0x2cc2b850,&uStack_fc);
                }
              }
              else {
                FUN_0c130d20(4,0x2cb5ddf0,0x2cd011bc,0xbe,pcVar18);
                pcVar12 = pcVar18;
              }
            }
            iVar4 = 0;
          }
        }
        png_set_keep_unknown_chunks(iVar17);
        if (-1 < iVar4) {
          CAEV(iVar6);
          goto LAB_0c3176ee;
        }
      }
      FUN_0c130d20(3,0x2cb5de1c,0x2cd01210,0x157);
    }
    FUN_0c130d20(3,0x2cb5de40,0x2cd0122c,0x183);
    CAEV(iVar6);
    pcVar18 = pcVar12;
  }
  else {
    FUN_0c130d20(3,0x2cb5da54,0x2cd0122c,0x169,pcVar18);
    CAEV(iVar6);
    if (-1 < iVar4) goto LAB_0c3176ee;
  }
LAB_0c317728:
  FUN_0c130d20(3,0x2cb5de64,0x2cd01248,0x1df,pcVar18);
LAB_0c3176f6:
  FUN_0c176b20(uVar3);
  FUN_0c176b20(uVar2);
  png_set_keep_unknown_chunks(uVar5);
  return iVar4;
}


