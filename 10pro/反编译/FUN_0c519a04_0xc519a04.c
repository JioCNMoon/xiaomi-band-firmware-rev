// FUN_0c519a04 @ 0xc519a04  (thumb)

void FUN_0c519a04(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (iRam201180a0 == 0) {
    iRam201180a0 = FUN_0c9e5048(0x2cdc3088,&UNK_0c5d5801);
  }
  if (iRam201181a8 == 0) {
    iRam201181a8 = FUN_0c9e5048(0x2ccdb920,&UNK_0c5d88f1);
  }
  if (cRam20117a95 != '\0') {
    iVar2 = FUN_0c9ae658();
    if (iVar2 != 0) {
      FUN_0c9ae674(0x201181bc);
      iVar2 = iRam201181c0;
      FUN_0c130d20(6,0x2cbc4868,0x2cbc4854,0x2cd2d2a4,iRam201181c0);
      uRam201181c8 = 1;
      iVar3 = FUN_0c9ae658();
      if (iVar3 == 0) {
        FUN_0c130d20(6,0x2cbc49e8,0x2cbc48a0,0x2cd2cfc8,iVar2);
      }
      else {
        FUN_0c9ae674(0x201181bc);
        FUN_0c130d20(6,0x2cbc48ac,0x2cbc48a0,0x2cd2cfc8,iRam201181c0);
        iVar3 = FUN_0c9ae658();
        iVar2 = iRam201181c0;
        if (iVar3 == 0) {
          uVar4 = FUN_0c9ae658();
          FUN_0c130d20(4,0x2cbc4904,0x2cbc48e8,0x2cd2cf94,uVar4);
        }
        else if ((cRam201181bc == '\0') || (cRam2011817c != '\0')) {
          if (iRam201181c0 < 1) {
            uVar4 = FUN_0c9aeddc();
            FUN_0c130d20(6,0x2cbc3bb0,0x2cbc3b78,0x2cd2cf94,uVar4);
            FUN_0c9aeddc();
            uStack_28 = 0;
            uStack_24 = 0;
            uStack_2c = 0xf;
            FUN_0c9e0aac(&uStack_2c);
            FUN_0c515e18();
            uVar4 = func_0x0c4c7ed0(&UNK_0c5d619d,500,0);
            func_0x0c4c7a28(uVar4,1);
          }
          else if (iRam201181c0 < 0x15) {
            uVar7 = (uint)bRam20118110;
            iVar3 = iRam201181c0;
            FUN_0c130d20(6,0x2cbc494c,0x2cb8858c,0x2cd2cf54,iRam201181c0,uVar7);
            if (iVar2 - 0xbU < 10) {
              bVar1 = bRam20118110 == 1;
            }
            else {
              if (iVar2 - 6U < 5) {
                iVar2 = bRam20118110 - 2;
              }
              else {
                iVar2 = bRam20118110 - 4;
              }
              bVar1 = iVar2 == 0;
            }
            if (bVar1) {
              FUN_0c130d20(6,0x2cbc497c,0x2cb8858c,0x2cd2cf94,iVar3,uVar7);
            }
            else {
              FUN_0c130d20(6,0x2cbc49ac,0x2cb8858c,0x2cd2cf94,iVar3,uVar7);
              FUN_0c21bd0c(uRam20125700);
              FUN_0c223b84(0x20117cb0,&UNK_0c5d5efd,500,0,0,0);
            }
          }
        }
        else {
          FUN_0c5189ac(1);
          FUN_0c21bd0c(uRam20125700);
          FUN_0c223b84(0x20117ba0,&UNK_0c5d9999,1000,0,1000,0);
          FUN_0c130d20(6,0x2cbc4930,0x2cbc41bc,0x2cd2cf94);
        }
      }
      FUN_0c21bd0c(uRam20125700);
      FUN_0c223b84(0x20117f58,&UNK_0c5d8835,800,0,800,0);
      FUN_0c130d20(6,0x2cbc4a04,0x2cbc4584,0x2cd2cfc8);
    }
    if (iRam20118148 == 0) {
      iRam20118148 = FUN_0c9e5048(0x2ccdb920,&UNK_0c5da495);
    }
    if (iRam20118144 == 0) {
      iRam20118144 = FUN_0c9e5078(0x2ccf2ffc,1,&UNK_0c5d66a9);
    }
    FUN_0c981450(10,&UNK_0c5d6515,0);
    FUN_0c981450(0xf,&UNK_0c5d64dd,0);
    FUN_0c981450(4,&UNK_0c5d64a5,0);
  }
  cRam20117a95 = 0;
  if (cRam20117a94 != '\0') {
    iVar2 = FUN_0c98129c();
    if ((iVar2 != 1) && (iVar2 = FUN_0c98129c(), iVar2 != 2)) {
      iVar3 = FUN_0c9ae658();
      iVar2 = iRam201181c0;
      if (iVar3 == 0) {
        uVar4 = FUN_0c9ae658();
        FUN_0c130d20(4,0x2cbc4904,0x2cbc4a28,0x2cd2cf30,uVar4);
      }
      else if (iRam20118150 == 1) {
        if ((cRam201181bc == '\0') || (cRam2011817c != '\0')) {
          if (iRam201181c0 < 1) {
            uStack_28 = 0;
            uStack_24 = 0;
            uStack_2c = 0xf;
            FUN_0c9e0aac(&uStack_2c);
            FUN_0c515e18();
            uVar4 = func_0x0c4c7ed0(&UNK_0c5d619d,500,0);
            func_0x0c4c7a28(uVar4,1);
          }
          else if (iRam201181c0 < 0xb) {
            uVar7 = (uint)bRam20118110;
            iVar3 = iRam201181c0;
            FUN_0c130d20(6,0x2cbc494c,0x2cb8858c,0x2cd2cf54,iRam201181c0,uVar7);
            if (iVar2 - 6U < 5) {
              iVar2 = bRam20118110 - 2;
            }
            else {
              iVar2 = bRam20118110 - 4;
            }
            if (iVar2 == 0) {
              FUN_0c130d20(6,0x2cbc497c,0x2cb8858c,0x2cd2cf30,iVar3,uVar7);
            }
            else {
              FUN_0c130d20(6,0x2cbc4a84,0x2cb8858c,0x2cd2cf30,iVar3,uVar7);
              FUN_0c21bd0c(uRam20125700);
              FUN_0c223b84(0x20117cb0,&UNK_0c5d5efd,500,0,0,0);
            }
          }
        }
        else {
          FUN_0c5189ac();
          FUN_0c130d20(6,0x2cbc4930,0x2cbc41bc,0x2cd2cf30);
        }
      }
      else {
        FUN_0c130d20(6,0x2cbc4a60,0x2cbc4a4c,0x2cd2cf30);
      }
    }
    cRam20117a94 = '\0';
  }
  if (cRam20117a93 != '\0') {
    iVar2 = FUN_0c9dcf28();
    if (iVar2 == 0) {
      if (iRam201181c0 < 0x15) {
        uVar7 = (uint)bRam20118110;
        iVar2 = iRam201181c0;
        if (iRam201181c0 - 0xbU < 10) {
          FUN_0c130d20(6,0x2cbc494c,0x2cb8858c,0x2cd2cf54,iRam201181c0,uVar7);
          if (bRam20118110 != 1) {
            iVar3 = 0x14;
            goto LAB_0c519f7a;
          }
        }
        else if (iRam201181c0 - 6U < 5) {
          FUN_0c130d20(6,0x2cbc494c,0x2cb8858c,0x2cd2cf54,iRam201181c0,uVar7);
          if (bRam20118110 != 2) {
            iVar3 = 10;
            goto LAB_0c519f7a;
          }
        }
        else {
          uVar5 = iRam201181c0 - 1;
          if (uVar5 < 5) {
            iVar3 = 5;
          }
          else {
            iVar3 = 0;
          }
          FUN_0c130d20(6,0x2cbc494c,0x2cb8858c,0x2cd2cf54,iRam201181c0,uVar7);
          if ((uVar5 < 5) && (bRam20118110 != 4)) {
LAB_0c519f7a:
            if ((cRam201181bc == '\0') && ((bRam2011817f == 0 || (iVar3 != iRam20118174)))) {
              FUN_0c130d20(6,0x2cbc4a84,0x2cb8858c,0x2cd2cf14,iVar2,uVar7);
              FUN_0c21bd0c(uRam20125700);
              FUN_0c223b84(0x20117cb0,&UNK_0c5d5efd,500,0,0,0);
              goto LAB_0c519b28;
            }
          }
        }
        FUN_0c130d20(6,0x2cbc497c,0x2cb8858c,0x2cd2cf14,iVar2,uVar7);
      }
    }
    else if (bRam2011817f == 0) {
      bRam20118110 = bRam2011817f;
    }
LAB_0c519b28:
    cRam20117a93 = '\0';
  }
  if (cRam20117a92 == '\0') {
    return;
  }
  iVar2 = FUN_0c9b2f3c();
  if (iVar2 != 2) {
    cRam20117a92 = 0;
    return;
  }
  iVar3 = FUN_0c9aeddc();
  iVar2 = iRam201181c0;
  if (iVar3 != 0) {
    FUN_0c130d20(6,0x2cbc4524,0x2cb8858c,0x2cd2d018);
    if (bRam20118181 != 0) {
      bRam20118181 = 0;
    }
    uRam20118180 = 0;
    bRam2011817f = 0;
    FUN_0c9d9860(0x140000);
    FUN_0c9dabbc(uRam201180b8,uRam201180bc,uRam201180c0);
    cRam20117a92 = 0;
    return;
  }
  if (bRam20118181 == 0) {
    cRam20117a92 = 0;
    return;
  }
  uVar7 = (uint)bRam20118110;
  iVar3 = iRam201181c0;
  FUN_0c130d20(6,0x2cbc494c,0x2cb8858c,0x2cd2cf54,iRam201181c0,uVar7);
  if (iVar2 - 0xbU < 10) {
    bVar1 = bRam20118110 == 1;
LAB_0c519d7a:
    if (!bVar1) goto LAB_0c519d92;
  }
  else {
    if (iVar2 - 6U < 5) {
      bVar1 = bRam20118110 == 2;
      goto LAB_0c519d7a;
    }
    if (iVar2 - 1U < 5) {
      bVar1 = bRam20118110 == 4;
      goto LAB_0c519d7a;
    }
  }
  if (bRam2011809c == bRam2011809d) {
    cRam20117a92 = 0;
    return;
  }
LAB_0c519d92:
  FUN_0c130d20(6,0x2cbc4ab0,0x2cb8858c,0x2cd2cef4,iVar3,uVar7);
  uVar4 = FUN_0c98129c();
  uVar7 = (uint)bRam2011809d;
  uVar5 = (uint)bRam2011809c;
  uVar6 = (uint)bRam20118181;
  FUN_0c130d20(6,0x2cbc4ae0,0x2cb8858c,0x2cd2ced8,uVar4,uVar6,uVar5,uVar7);
  if ((bRam20118181 != 0) && (bRam2011809c != bRam2011809d)) {
    iVar2 = FUN_0c9dcf28();
    if (iVar2 == 0) {
      iVar2 = FUN_0c3ff490();
      if (iVar2 == 0) {
        bRam2011809c = bRam2011809d;
        iVar2 = FUN_0c98129c();
        if ((iVar2 == 1) || (iVar2 = FUN_0c98129c(), iVar2 == 2)) {
          FUN_0c130d20(6,0x2cbc4b64,0x2cb8858c,0x2cd2ced8);
        }
        else {
          if (iRam201181c0 - 0xbU < 10) {
            uRam201180b0 = FUN_0c125c38(0x2cbc404c);
            uRam201180ac = FUN_0c125c38(0x2cbc406c);
            iRam20118174 = 0x14;
            uRam201180a8 = 0x2cbc3dfc;
            uRam201180a4 = 0x2cbc3e30;
          }
          else if (iRam201181c0 - 6U < 5) {
            uRam201180b0 = FUN_0c125c38(0x2cbc4088);
            uRam201180ac = FUN_0c125c38(0x2cbc406c);
            iRam20118174 = 10;
            uRam201180a8 = 0x2cbc3e5c;
            uRam201180a4 = 0x2cbc3e90;
          }
          else {
            if (4 < iRam201181c0 - 1U) {
              cRam20117a92 = 0;
              return;
            }
            uRam201180b0 = FUN_0c125c38(0x2cbc40a8);
            if (bRam2011809d == 0) {
              uRam201180ac = FUN_0c125c38(0x2cbc406c);
            }
            else {
              uRam201180ac = FUN_0c125c38(0x2cbc40c4);
            }
            iRam20118174 = 5;
            uRam201180a8 = 0x2cbc3ebc;
            uRam201180a4 = 0x2cbc3eec;
          }
          FUN_0c9dabbc(uRam201180b8,uRam201180bc,uRam201180c0);
          func_0x0c4c9520(0x201180b8,0,0x58);
          uVar8 = FUN_0c9da774(0x22,0);
          uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
          FUN_0c9da790(0x201180b8,uVar4,(int)uVar8,uVar4);
          FUN_0c9da7d0(0x201180b8,uRam201180ac);
          FUN_0c9da7c0(0x201180b8,uRam201180b0);
          uStack_2c = CONCAT13(uStack_2c._3_1_,0x999999);
          FUN_0c9da840(0x201180b8,uStack_2c);
          uVar4 = FUN_0c125c38(0x2cbc40d8);
          FUN_0c9da7b0(0x201180b8,uVar4);
          FUN_0c9da7f0(0x201180b8,uRam201180a4);
          FUN_0c9da810(0x201180b8,&UNK_0c5d681d);
          FUN_0c9da878(0x201180b8,&UNK_0c5d7d25);
          FUN_0c9da888(0x201180b8,&UNK_0c5d5829);
          FUN_0c9da898(0x201180b8);
          FUN_0c130d20(6,0x2cbc4b9c,0x2cb8858c,0x2cd2ced8,uRam201180b0,uRam201180ac,uRam201180a8);
        }
      }
      else {
        FUN_0c130d20(6,0x2cbc3fdc,0x2cb8858c,0x2cd2ced8,uVar4,uVar6,uVar5,uVar7);
      }
    }
    else {
      FUN_0c130d20(6,0x2cbc3fa4,0x2cb8858c,0x2cd2ced8,uVar4,uVar6,uVar5,uVar7);
    }
  }
  cRam20117a92 = 0;
  return;
}


