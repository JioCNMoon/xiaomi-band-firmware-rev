// FUN_0c515ee0 @ 0xc515ee0  (thumb)

void FUN_0c515ee0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 unaff_r4;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  *(undefined2 *)(param_2 + 0x2c) = unaff_r4;
  FUN_0c130d20(6,0x2cbc3f14,0x2cb8858c,0x2cd2d0f8);
  uVar1 = FUN_0c9aeddc();
  uVar4 = (uint)bRam2011817f;
  uVar3 = (uint)bRam20118180;
  FUN_0c130d20(6,0x2cbc3f40,0x2cbc3b78,0x2cd2d0dc,uVar1,uVar3,uVar4);
  iVar2 = FUN_0c9aeddc();
  if (iVar2 == 0) {
    iVar2 = FUN_0c9dcf28();
    if (iVar2 != 0) {
      FUN_0c130d20(6,0x2cbc3fa4,0x2cb8858c,0x2cd2d0dc,uVar1,uVar3,uVar4);
      return;
    }
    iVar2 = FUN_0c3ff490();
    if (iVar2 != 0) {
      FUN_0c130d20(6,0x2cbc3fdc,0x2cb8858c,0x2cd2d0dc,uVar1,uVar3,uVar4);
      return;
    }
    iVar2 = FUN_0c98129c();
    if ((iVar2 == 1) || (iVar2 = FUN_0c98129c(), iVar2 == 2)) {
      FUN_0c130d20(6,0x2cbc4014,0x2cb8858c,0x2cd2d0dc);
    }
    else if (bRam20118180 == 0) {
      uRam20118181 = 1;
      if (iRam201181c0 - 0xbU < 10) {
        uRam201180b0 = FUN_0c125c38(0x2cbc404c);
        uRam201180ac = FUN_0c125c38(0x2cbc406c);
        uRam20118174 = 0x14;
        uRam201180a8 = 0x2cbc3dfc;
        uRam201180a4 = 0x2cbc3e30;
      }
      else if (iRam201181c0 - 6U < 5) {
        uRam201180b0 = FUN_0c125c38(0x2cbc4088);
        uRam201180ac = FUN_0c125c38(0x2cbc406c);
        uRam20118174 = 10;
        uRam201180a8 = 0x2cbc3e5c;
        uRam201180a4 = 0x2cbc3e90;
      }
      else {
        if (4 < iRam201181c0 - 1U) {
          uRam20118181 = 1;
          return;
        }
        uRam201180b0 = FUN_0c125c38(0x2cbc40a8);
        if (cRam2011809d == '\0') {
          uRam201180ac = FUN_0c125c38(0x2cbc406c);
        }
        else {
          uRam201180ac = FUN_0c125c38(0x2cbc40c4);
        }
        uRam20118174 = 5;
        uRam201180a8 = 0x2cbc3ebc;
        uRam201180a4 = 0x2cbc3eec;
      }
      cRam2011809c = cRam2011809d;
      FUN_0c9dabbc(uRam201180b8,uRam201180bc,uRam201180c0);
      func_0x0c4c9520(0x201180b8,0,0x58);
      uVar5 = FUN_0c9da774(0x22,0);
      uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
      FUN_0c9da790(0x201180b8,uVar1,(int)uVar5,uVar1);
      FUN_0c9da7d0(0x201180b8,uRam201180ac);
      FUN_0c9da7c0(0x201180b8,uRam201180b0);
      FUN_0c9da840(0x201180b8,0x999999);
      uVar1 = FUN_0c125c38(0x2cbc40d8);
      FUN_0c9da7b0(0x201180b8,uVar1);
      FUN_0c9da7f0(0x201180b8,uRam201180a4);
      FUN_0c9da810(0x201180b8,&UNK_0c5d681d);
      FUN_0c9da878(0x201180b8,&UNK_0c5d7d25);
      FUN_0c9da888(0x201180b8,&UNK_0c5d5829);
      FUN_0c9da7e0(0x201180b8,uRam201180a8);
      FUN_0c9da820(0x201180b8,1);
      FUN_0c9da898(0x201180b8);
      bRam2011817f = 1;
      FUN_0c130d20(6,0x2cbc40e8,0x2cb8858c,0x2cd2d0dc,uRam201180b0,uRam201180ac,uRam201180a8);
    }
  }
  return;
}


