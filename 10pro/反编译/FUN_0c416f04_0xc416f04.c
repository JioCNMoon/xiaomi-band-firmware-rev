// FUN_0c416f04 @ 0xc416f04  (thumb)

void FUN_0c416f04(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0c130d20(4,0x2cb8f59c,0x2cb8e884,0x2cd1c70c);
  uVar4 = 6;
  uRam2010e3ac = 6;
  uRam2010e55d = 1;
  uRam2010e55e = 0;
  FUN_0c130d20(4,0x2cb8f48c,0x2cb8e884,0x2cd1c690,6);
  if (iRam2010e44c != 0) {
    FUN_0c130d20(3,0x2cb8f5c0,0x2cb8e884,0x2cd1c70c,uVar4);
    FUN_0c9b2e74(iRam2010e44c,2);
    FUN_0c9b2cbc(iRam2010e44c,2);
    FUN_0c9b2d10(iRam2010e44c,1);
  }
  if (iRam2010e448 != 0) {
    func_0x0c4c8c08();
    iRam2010e448 = 0;
  }
  if (iRam2010e444 != 0) {
    func_0x0c4c8c08();
    iRam2010e444 = 0;
  }
  if (iRam2010e440 != 0) {
    func_0x0c4c8c08();
    iRam2010e440 = 0;
  }
  FUN_0c9b39e0(0x2cb905e8);
  iVar1 = Slot();
  if (iVar1 != 1) {
    LOG10E(0x11);
  }
  FUN_0c415874();
  uVar4 = FUN_0c418cc0();
  func_0x0c4c8a30();
  uVar2 = func_0x0c4c8d58(uVar4,0);
  func_0x0c4c7fa0(uVar2,0x2cb8f5ec);
  func_0x0c4c9188(uVar2,2,0,0x8c);
  uVar2 = func_0x0c4c8f30(uVar4);
  Outlook(uVar2,0);
  func_0x0c4c8a70(uVar2,0xffffff,0);
  func_0x0c4c8da0(uVar2,0xff,0);
  func_0x0c4c9188(uVar2,2,0,0x120);
  uVar3 = Keyboard(0x2010d06c);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c8bf8(uVar2,0);
  func_0x0c4c8420(uVar2,0x140);
  func_0x0c4c8830(uVar2,2,0);
  uVar3 = FUN_0c125c38(0x2cb8f610);
  func_0x0c4c9490(uVar2,uVar3);
  iRam2010e440 = func_0x0c4c7ed0(&UNK_0c4d7c3d,8000,uVar4);
  return;
}


