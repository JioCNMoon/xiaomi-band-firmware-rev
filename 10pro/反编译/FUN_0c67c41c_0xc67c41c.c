// FUN_0c67c41c @ 0xc67c41c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c67c41c(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iStack_64;
  int iStack_60;
  uint uStack_5c;
  uint auStack_58 [5];
  undefined1 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  FUN_0c130d20(6,0x2cc19dcc,0x2cd52a60);
  auStack_58[4] = 0x4a401;
  uStack_38 = uRam2cd52cb4;
  uStack_34 = uRam2cd52cb8;
  uStack_30 = uRam2cd52cbc;
  uStack_2c = (undefined2)uRam2cd52cc0;
  uStack_2a = (undefined1)((uint)uRam2cd52cc0 >> 0x10);
  auStack_58[1] = 0x101f081;
  auStack_58[2] = 0x1f081;
  iStack_60 = 0;
  uStack_5c = 0;
  auStack_58[0] = 0;
  uStack_44 = 0;
  auStack_58[3] = 0x1807000;
  uStack_40 = uRam2cd52cc4;
  uStack_3c = (undefined1)uRam2cd52cc8;
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cc1db54,0x2cd52a60);
    FUN_0c675358(iRam200e0bac);
    return;
  }
  iVar8 = *param_1;
  if (iVar8 == 0) {
    FUN_0c130d20(3,0x2cc1db70,0x2cd52a60);
    FUN_0c675358(iRam200e0bac);
    return;
  }
  iVar2 = FUN_0c5b18c8(&iStack_60);
  if (iVar2 != -1) {
    iVar2 = iStack_60;
    if (iStack_60 == 0) {
      iVar2 = 0x2cb88ea8;
    }
    FUN_0c130d20(6,0x2cc1db98,0x2cd52a60,iVar2,iVar8,*(undefined1 *)((int)param_1 + 5));
    iVar2 = func_0x0c4c9518(iVar8,0x2cbe9d88);
    if (((iVar2 == 0) || (iVar2 = FUN_0c5bbf2c(iVar8,0), iVar2 != 0)) ||
       (iVar2 = func_0x0c4c9518(iVar8,0x2cbec3e4), iVar2 == 0)) {
      iVar2 = iStack_60;
      if ((iStack_60 != 0) && (iVar3 = FUN_0c130c48(iStack_60,0x2cbe9d74,0x12), iVar3 == 0)) {
        bVar1 = true;
        goto LAB_0c67c4d4;
      }
      FUN_0c130d20(6,0x2cc1dbe0,0x2cd52a60);
LAB_0c67c606:
      iVar2 = 0;
      iVar3 = 0;
      iStack_64 = 0;
      goto LAB_0c67c610;
    }
    bVar1 = false;
    iVar2 = iStack_60;
    if (iStack_60 != 0) {
LAB_0c67c4d4:
      iVar2 = func_0x0c4c9518(iVar2,iVar8);
      if (iVar2 == 0) {
        FUN_0c130d20(6,0x2cc1dc18,0x2cd52a60);
        goto LAB_0c67c606;
      }
    }
    iStack_64 = async_complete_screen_state_change(0xff,1);
    if (iStack_64 != 0) {
      FUN_0c65e1d0(0);
      iVar2 = FUN_0c65ee24(1);
      if ((iVar2 == 0) || (iVar2 == 0xe5)) {
        FUN_0c65e7e8(&uStack_40,5,iStack_64,0xff,&uStack_5c,10000);
        FUN_0c674cf8(iStack_64,uStack_5c & 0xffff);
        iVar2 = FUN_0c65e7e8(&uStack_38,0xf,iStack_64,0xff,&uStack_5c,10000);
        if (iVar2 == 0) {
          uRam20128b30 = 1;
          iVar2 = iStack_60;
          if (iStack_60 == 0) goto LAB_0c67c818;
          FUN_0c130d20(6,0x2cc1dcb8,0x2cd52a60);
          iVar2 = FUN_0c676b78(auStack_58 + 2,iStack_60,0,auStack_58);
          if (iVar2 == 0) {
LAB_0c67c8ac:
            iVar2 = 0;
            iVar3 = -1;
          }
          else {
            func_0x0c4c8980(iStack_64,0,0xff);
            iVar3 = FUN_0c65e7e8(iVar2,auStack_58[0] & 0xffff,iStack_64,0xff,&uStack_5c,10000);
            FUN_0c674cf8(iStack_64,uStack_5c & 0xffff);
            if (iVar3 != 0) {
              FUN_0c130d20(3,0x2cc1dcec,0x2cd52a60);
              goto LAB_0c67c5f6;
            }
            if ((int)uStack_5c < 2) {
              FUN_0c130d20(3,0x2cc1dd28,0x2cd52a60);
              iVar3 = -1;
              goto LAB_0c67c73e;
            }
            if ((*(char *)(uStack_5c + iStack_64 + -1) == '\0') &&
               (*(char *)(uStack_5c + iStack_64 + -2) == -0x70)) {
              if ((cRam20128d64 != '\0') && (iRam20128d24 != 0)) {
                func_0x0c4c8980(iRam20128d24,0,0x40);
              }
              iVar3 = FUN_0c5b196c();
              if (iVar3 < 0) {
                FUN_0c130d20(3,0x2cc1a57c,0x2cd52a60,0x2cc1dd74);
              }
              else {
LAB_0c67c818:
                if (!bVar1) {
                  FUN_0c130d20(6,0x2cc1dddc,0x2cd52a60);
                  iVar2 = FUN_0c676b78(auStack_58 + 1,iVar8,iVar2,auStack_58);
                  if (iVar2 == 0) goto LAB_0c67c8ac;
                  func_0x0c4c8980(iStack_64,0,0xff);
                  iVar3 = FUN_0c65e7e8(iVar2,auStack_58[0] & 0xffff,iStack_64,0xff,&uStack_5c,10000)
                  ;
                  FUN_0c674cf8(iStack_64,uStack_5c & 0xffff);
                  if (iVar3 == 0) {
                    if ((int)uStack_5c < 2) {
                      FUN_0c130d20(3,0x2cc1de44,0x2cd52a60);
                      iVar3 = -1;
                      goto LAB_0c67c73e;
                    }
                    if ((*(char *)(uStack_5c + iStack_64 + -1) == '\0') &&
                       (*(char *)(uStack_5c + iStack_64 + -2) == -0x70)) {
                      iVar5 = FUN_0c5b185c(iVar8);
                      iVar3 = iRam20128d24;
                      if (-1 < iVar5) {
                        if ((cRam20128d64 != '\0') && (iRam20128d24 != 0)) {
                          func_0x0c4c8980(iRam20128d24,0,0x40);
                          uVar7 = func_0x0c4c85b0(iVar8);
                          func_0x0c4c8db0(iVar3,iVar8,uVar7);
                        }
LAB_0c67c8a6:
                        iVar3 = 0;
                        goto LAB_0c67c73e;
                      }
                      FUN_0c130d20(3,0x2cc1a57c,0x2cd52a60,0x2cc1de90);
                    }
                    else {
                      YUV_TILED_INPUT(0x393936d8,0x2cc1dd90);
                      iVar3 = FUN_0c679630(iStack_64,uStack_5c,iVar8);
                      if (-1 < iVar3) goto LAB_0c67c8a6;
                      FUN_0c130d20(3,0x2cc1a57c,0x2cd52a60,0x2cc1deb4);
                    }
                  }
                  else {
                    FUN_0c130d20(3,0x2cc1de08,0x2cd52a60);
                  }
                }
              }
            }
            else {
              YUV_TILED_INPUT(0x393936d7,0x2cc1dd90);
              iVar3 = FUN_0c679630(iStack_64,uStack_5c,iStack_60);
              if (-1 < iVar3) goto LAB_0c67c818;
              FUN_0c130d20(3,0x2cc1a57c,0x2cd52a60,0x2cc1dda0);
            }
LAB_0c67c5f6:
            iVar3 = -1;
          }
        }
        else {
          FUN_0c130d20(3,0x2cc1dc7c,0x2cd52a60,iVar2);
          YUV_TILED_INPUT(0x393936d6,0x2cc1b2dc,iVar2);
          iVar2 = 0;
          iVar3 = -1;
        }
      }
      else {
        FUN_0c130d20(3,0x2cc1dc48,0x2cd52a60,iVar2);
        YUV_TILED_INPUT(0x393936d5,0x2cc1b2dc,iVar2);
        iVar2 = 0;
        iVar3 = -1;
      }
LAB_0c67c73e:
      if (iRam200e0ba0 == 0x502) {
        FUN_0c130d20(6,0x2cc1a85c,0x2cd52a60);
        FUN_0c65e7e8(auStack_58 + 4,5,iStack_64,0xff,&uStack_5c,10000);
      }
      FUN_0c65e7e8(auStack_58 + 3,4,iStack_64,0xff,&uStack_5c,10000);
      FUN_0c674cf8(iStack_64,uStack_5c & 0xffff);
      iVar5 = FUN_0c65f38c();
      if (iVar5 == 1) {
        FUN_0c65e3bc();
      }
      FUN_0c130d20(6,0x2cc1def0,0x2cd52a60,bRam20128d65);
      if ((bRam20128d65 & 0xf) == 0) {
        FUN_0c65ee24();
      }
      iVar5 = iVar8;
      FUN_0c130d20(6,0x2cc1df18,0x2cd52a60,0x2cd52a3c,iVar8);
      FUN_0c130d20(6,0x2cc1df3c,0x2cd52578,0x2cd52560);
      FUN_0c130d20(6,0x2cc1df54,0x2cd52578,iVar8);
      iVar6 = FUN_0c67c280(iVar8);
      if (iVar6 != 0) {
        FUN_0c130d20(6,0x2cc1df84,0x2cd52a60,iVar3,iVar5);
      }
      FUN_0c65e1d0(0x4c0);
      uRam20128b30 = 0;
      goto LAB_0c67c610;
    }
  }
  iVar2 = 0;
  iVar3 = -1;
  iStack_64 = 0;
LAB_0c67c610:
  piVar4 = (int *)async_complete_screen_state_change(1,0xc);
  iVar8 = FUN_0c1306b4(iVar8);
  *piVar4 = iVar8;
  piVar4[1] = iVar3;
  iVar8 = iRam200e0bac + 0xa8;
  *(ushort *)(piVar4 + 2) = (ushort)*(byte *)((int)param_1 + 5);
  iVar8 = FUN_0c6751c4(iVar8,5,piVar4);
  if (iVar8 < 0) {
    FUN_0c130d20(3,0x2cc1d3f4,0x2cd52a60);
    if (*piVar4 != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(piVar4);
  }
  if (*param_1 != 0) {
    aod_alarm_cb();
    *param_1 = 0;
  }
  if (iStack_60 != 0) {
    aod_alarm_cb();
    iStack_60 = 0;
  }
  if (iStack_64 != 0) {
    aod_alarm_cb(iStack_64);
  }
  if (iVar2 != 0) {
    aod_alarm_cb(iVar2);
  }
  FUN_0c675358(iRam200e0bac);
  FUN_0c130d20(6,0x2cc1dfc8,0x2cd52a60);
  FUN_0c130d20(6,0x2cc19f90,0x2cd52a60);
  return;
}


