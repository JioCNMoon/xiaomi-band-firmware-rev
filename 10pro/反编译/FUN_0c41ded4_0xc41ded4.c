// FUN_0c41ded4 @ 0xc41ded4  (thumb)

void FUN_0c41ded4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_0c130d20(4,0x2cb85f48,0x2cb8e884,0x2cd1d034);
  if (iRam2010e774 == 0) {
    FUN_0c130d20(3,0x2cb9131c,0x2cb8e884,0x2cd1d034);
    return;
  }
  FUN_0c130d20(4,0x2cb90d34,0x2cb8e884,0x2cd1d034,cRam2010e731);
  if (cRam2010e731 != '\0') {
    FUN_0c675220();
  }
  uRam2010e768 = 2;
  FUN_0c130d20(4,0x2cb8f48c,0x2cb8e884,0x2cd1cf24,2);
  if (cRam2010e769 != '\0') {
    bRam2010e76a = bRam2010e76a + 1;
    FUN_0c130d20(4,0x2cb91a30,0x2cb8e884,0x2cd1d034,bRam2010e76a);
    if (1 < bRam2010e76a) {
      bRam2010e76a = 0;
      cRam2010e769 = 0;
      return;
    }
  }
  if (iRam2010e76c != 0) {
    func_0x0c4c8c08();
    iRam2010e76c = 0;
  }
  if (iRam2010e79c != 0) {
    func_0x0c4c8c08();
    iRam2010e79c = 0;
  }
  func_0x0c4c8a30(iRam2010e774);
  uVar1 = func_0x0c4c81e0(iRam2010e774,0);
  Dropdown();
  func_0x0c4c89c0(uVar1,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  uVar2 = func_0x0c4c8100(iRam2010e774);
  func_0x0c4c91b0(uVar1,1);
  func_0x0c4c8628(uVar1,uVar2,0x200007d1);
  uVar2 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(uVar2,0x2cb90798);
  func_0x0c4c9188(uVar2,2,0,0x18);
  uVar3 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8628(uVar3,0x144,0x200007d1);
  uVar4 = Keyboard(0x2010d06c);
  func_0x0c4c8e78(uVar3,uVar4,0);
  func_0x0c4c8830(uVar3,2,0);
  uVar4 = FUN_0c125c38(0x2cb91a58);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x18);
  uVar2 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8628(uVar2,0x144,0x200007d1);
  uVar4 = Keyboard(0x2010d06c);
  func_0x0c4c8e78(uVar2,uVar4,0);
  func_0x0c4c8830(uVar2,2,0);
  uVar4 = FUN_0c125c38(0x2cb907c8);
  func_0x0c4c9490(uVar2,uVar4);
  func_0x0c4c8ef0(uVar2,uVar3,0xe,0,0);
  uVar3 = FUN_0c988474(uVar1);
  func_0x0c4c8628(uVar3,0x144,0x58);
  func_0x0c4c8500(uVar3,100,0);
  func_0x0c4c8cb8(uVar3,0x277af7,0);
  uVar4 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar3,uVar4,0);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x18);
  uVar2 = FUN_0c125c38(0x2cb907d8);
  FUN_0c988688(uVar3,uVar2);
  func_0x0c4c83f0(uVar3,&UNK_0c4dc5d5,7,0);
  iVar5 = Slot();
  if (iVar5 != 1) {
    LOG10E(0x1d);
  }
  func_0x0c4c93c0(uVar1,0x30,0);
  FUN_0c130d20(4,0x2cb902e0,0x2cb8e884,0x2cd1d034);
  return;
}


