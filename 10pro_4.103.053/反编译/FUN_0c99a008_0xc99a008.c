// FUN_0c99a008 @ 0xc99a008  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_0c99a008(undefined4 param_1)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  uint uVar7;
  ushort uStack_30;
  undefined1 uStack_2e;
  uint auStack_2c [2];
  
  if (cRam2011e530 == '\x01') {
    return 0;
  }
  uRam2011e470 = param_1;
  uRam2011e40c = FUN_0c99d09c();
  uRam2011e408 = FUN_0c99d09c();
  uRam2011e404 = FUN_0c99d09c();
  uRam2011e400 = FUN_0c99d09c();
  uRam2011e3fc = FUN_0c99d09c();
  bRam2011e4c3 = 0;
  uRam2011e4c2 = 0;
  uRam2011e4c0 = 0;
  uRam2011e444 = 0;
  func_0x0cbbb510(0x2011e41c,0,0x28);
  FUN_0c99d6c4();
  cRam200ec1ca = '\x01';
  iRam2011e520 = FUN_0c99d8f8();
  FUN_0c99e6e8();
  uRam2011e3f8 = 0;
  uVar3 = FUN_0c99e73c(0xc997601,0xc9984f1);
  if (uVar3 == 0) {
    FUN_0c99d0f8(uRam2011e40c,50000);
    uVar3 = (uint)bRam2011e4c4;
    if (uVar3 == 0) {
      uRam2011e3f8 = (ushort)bRam2011e4c4;
      cRam2011e525 = '\x01';
      uVar3 = FUN_0c9a3c64(0x2ccf265c,0xc997375,1);
      if (uVar3 == 0) {
        FUN_0c99d0f8(uRam2011e400,10000);
        uVar3 = (uint)bRam2011e4c4;
        if (uVar3 == 0) {
          bRam2011e51e = bRam2011e4c4;
          auStack_2c[0] = CONCAT31(auStack_2c[0]._1_3_,3);
          uVar3 = FUN_0c9a1810(auStack_2c,&uRam2011e4d0);
          if (uVar3 != 0) {
            FUN_0ca4ef40(3,0,0x2ccf26b0);
LAB_0c998064:
            FUN_0ca4ef40(3,0,0x2ccf28bc,uVar3);
            goto LAB_0c997ec4;
          }
          uVar3 = auStack_2c[0] & 0xff;
          if (uVar3 != 0) {
            uVar7 = (uint)bRam2011e51e;
            if (cRam2011e4d4 == '\x01') {
              if (uVar3 != 1) {
                if (cRam2011e4ee != '\x01') goto LAB_0c997f96;
                if (uVar3 != 2) {
                  bVar1 = false;
                  goto LAB_0c9980a6;
                }
              }
            }
            else {
              (&sRam2011e4c8)[uVar7] = uRam2011e4d0;
              uVar7 = uVar7 + 1 & 0xff;
              if (uVar3 != 1) {
                if (cRam2011e4ee == '\x01') {
                  if (uVar3 != 2) {
                    bVar1 = true;
LAB_0c9980a6:
                    if (cRam2011e508 != '\x01') goto LAB_0c997fb0;
                    if (!bVar1) goto LAB_0c997fc0;
                  }
                }
                else {
LAB_0c997f96:
                  (&sRam2011e4c8)[uVar7] = uRam2011e4ea;
                  uVar7 = uVar7 + 1 & 0xff;
                  if ((2 < uVar3) && (cRam2011e508 != '\x01')) {
LAB_0c997fb0:
                    (&sRam2011e4c8)[uVar7] = uRam2011e504;
                    uVar7 = uVar7 + 1 & 0xff;
                  }
                }
              }
              bRam2011e51e = (byte)uVar7;
            }
          }
LAB_0c997fc0:
          bVar2 = bRam2011e4c3;
          if (bRam2011e4c3 == 0) {
            uRam2011e3f8 = 0xf;
            uVar3 = FUN_0c9a199c(0xc9972e9);
            if (uVar3 != 0) goto LAB_0c998064;
            FUN_0c99d0f8(uRam2011e404,10000);
            if (bRam2011e51e != 0) {
              if (sRam2011e4c8 == 0x4c0) {
LAB_0c99834a:
                uRam2011e3f8 = 0x28;
                uVar3 = FUN_0c99ddbc(0x4c0,7);
                if (uVar3 == 0) {
                  FUN_0c99d0f8(uRam2011e408,10000);
                  uVar3 = (uint)bRam2011e4c4;
                  if (uVar3 != 0) {
                    FUN_0ca4ef40(3,0,0x2ccf26dc,uVar3);
                    goto LAB_0c9983fe;
                  }
                  if (bRam2011e51e == 0) goto LAB_0c9982c4;
LAB_0c99837c:
                  if (sRam2011e4c8 != 0x410) {
                    if (bRam2011e51e != 1) {
LAB_0c99825c:
                      if (sRam2011e4ca == 0x410) goto LAB_0c998396;
                      sVar6 = sRam2011e4cc;
                      if (2 < bRam2011e51e) goto LAB_0c99826e;
                    }
LAB_0c998276:
                    bRam2011e4c3 = 1;
                    bVar2 = bRam2011e4c3;
                    if (uVar3 != 0) goto LAB_0c998064;
                    goto LAB_0c997fc8;
                  }
                  goto LAB_0c998396;
                }
                FUN_0ca4ef40(3,0,0x2ccf270c,uVar3);
LAB_0c9983fe:
                if (bRam2011e51e != 0) goto LAB_0c99837c;
              }
              else {
                if (bRam2011e51e == 1) {
                  bVar2 = bRam2011e51e;
                  if (sRam2011e4c8 != 0x410) goto LAB_0c997fc8;
                }
                else {
                  if (sRam2011e4ca == 0x4c0) goto LAB_0c99834a;
                  if (bRam2011e51e != 2) {
                    if (sRam2011e4cc == 0x4c0) goto LAB_0c99834a;
                    if (sRam2011e4c8 == 0x410) goto LAB_0c998396;
                    goto LAB_0c99825c;
                  }
                  sVar6 = sRam2011e4ca;
                  if (sRam2011e4c8 == 0x410) goto LAB_0c998396;
LAB_0c99826e:
                  if (sVar6 != 0x410) goto LAB_0c998276;
                }
LAB_0c998396:
                uRam2011e3f8 = 0xf;
                uVar3 = FUN_0c9a19c4(0x410,1);
                if (uVar3 == 0) {
                  FUN_0c99d0f8(uRam2011e404,10000);
                  uVar3 = (uint)bRam2011e4c4;
                  if (uVar3 == 0) goto LAB_0c9982c4;
                  uVar5 = 0x2ccf2740;
                }
                else {
                  uVar5 = 0x2ccf276c;
                }
                FUN_0ca4ef40(3,0,uVar5,uVar3);
              }
              bRam2011e4c3 = 1;
              goto LAB_0c998064;
            }
LAB_0c9982c4:
            bRam2011e4c3 = 1;
            bVar2 = bRam2011e4c3;
          }
LAB_0c997fc8:
          bRam2011e4c3 = bVar2;
          uStack_30 = uStack_30 & 0xff00;
          uRam2011e3f8 = 0x18;
          iVar4 = FUN_0c9a3dd4();
          if (iVar4 == 0) {
            iVar4 = FUN_0c99d0f8(uRam2011e400,4000);
            if (iVar4 != 0) {
              FUN_0ca4ef40(3,0,0x2ccf279c,3);
              goto LAB_0c99808c;
            }
            uVar3 = (uint)bRam2011e4c4;
            if (uVar3 == 0) {
              auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,0x14a0);
              iRam2011e418 = FUN_0c9917ac(0x28);
              if (iRam2011e418 == 0) {
                FUN_0ca4ef40(3,0,0x2ccf2814);
                goto LAB_0c99808c;
              }
              uRam2011e3f8 = 3;
              uVar3 = FUN_0c99e7e0(1,auStack_2c);
              if (uVar3 == 0) {
                FUN_0c99d0f8(uRam2011e40c,10000);
                uVar3 = (uint)bRam2011e4c4;
                if (uVar3 == 0) {
                  (**(code **)(iRam2011e520 + 0x2c))(1,iRam2011e418 + 7,&uStack_30);
                  if (iRam2011e418 != 0) {
                    FUN_0c9917bc();
                  }
                  if ((char)uStack_30 != '\x03') {
                    cRam2011e530 = 1;
                    return 0xf2;
                  }
                  iVar4 = FUN_0c99d92c();
                  uRam2011e3f8 = 0x14;
                  if (iVar4 == 1) {
                    iVar4 = FUN_0c9a1a1c(0xc0,0);
                  }
                  else {
                    iVar4 = FUN_0c9a1a1c(0xc0,1);
                  }
                  if (iVar4 == 0) {
                    FUN_0c99d0f8(uRam2011e404,10000);
                    uVar3 = (uint)bRam2011e4c4;
                    if (uVar3 == 0) {
                      uVar3 = 1;
                      uStack_30 = (ushort)uRam2ccf1b8c;
                      uStack_2e = (undefined1)((uint)uRam2ccf1b8c >> 0x10);
                      cRam2011e530 = 1;
                      auStack_2c[0] = 0;
                      if (cRam200ec1ca == '\x01') {
                        puRam2011e498 = auStack_2c;
                        uRam2011e494 = 4;
                        uVar3 = FUN_0c99e9a4(3,&uStack_30,0xc9975c1);
                        if (uVar3 == 0) {
                          FUN_0c99d0f8(uRam2011e3fc,10000);
                        }
                      }
                      FUN_0c99e930(1,0xc9977f5);
                      FUN_0c9a7824();
                      return uVar3;
                    }
                    FUN_0ca4ef40(3,0,0x2ccf286c,uVar3);
                    FUN_0ca4ef40(3,0,0x2ccf2838);
                    goto LAB_0c998000;
                  }
                  FUN_0ca4ef40(3,0,0x2ccf2838);
                  goto LAB_0c99808c;
                }
                uVar5 = 0x2ccf27d0;
              }
              else {
                uVar5 = 0x2ccf27f0;
              }
              FUN_0ca4ef40(3,0,uVar5,uVar3);
              if (iRam2011e418 != 0) {
                FUN_0c9917bc();
              }
              FUN_0ca4ef40(3,0,0x2ccf2814);
            }
            else {
              FUN_0ca4ef40(3,0,0x2ccf279c,uVar3);
            }
LAB_0c998000:
            if (uVar3 == 0xf2) {
              cRam2011e530 = 1;
              return 0xf2;
            }
          }
          else {
LAB_0c99808c:
            uVar3 = 3;
          }
          FUN_0ca4ef40(3,0,0x2ccf2894,uVar3);
          goto LAB_0c997ec4;
        }
        FUN_0ca4ef40(3,0,0x2ccf2664,uVar3);
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccf2688,uVar3);
      }
      FUN_0ca4ef40(3,0,0x2ccf28e8,uVar3);
      goto LAB_0c997ec4;
    }
    if (uVar3 == 0xf0) {
      FUN_0ca4ef40(3,0,0x2ccf2918);
      cRam2011e530 = 1;
      return 0xf0;
    }
    if (uVar3 == 0xf1) {
      FUN_0ca4ef40(3,0,0x2ccf2934);
    }
    uVar5 = 0x2ccf296c;
  }
  else {
    uVar5 = 0x2ccf298c;
  }
  FUN_0ca4ef40(3,0,uVar5,uVar3);
LAB_0c997ec4:
  if (cRam2011e525 == '\x01') {
    uRam2011e3f8 = 1;
    FUN_0c99e76c();
    FUN_0c99d0f8(uRam2011e40c,10000);
  }
  else {
    FUN_0c99d90c();
    FUN_0c99d91c();
  }
  FUN_0c99d0b4(&uRam2011e40c);
  FUN_0c99d0b4(&uRam2011e408);
  FUN_0c99d0b4(&uRam2011e404);
  FUN_0c99d0b4(&uRam2011e400);
  FUN_0c99d0b4(&uRam2011e3fc);
  FUN_0c99d844();
  cRam2011e530 = 0;
  cRam2011e525 = 0;
  bRam2011e4c3 = 0;
  uRam2011e4c2 = 0;
  uRam2011e4c0 = 0;
  uRam2011e444 = 0;
  return uVar3;
}


