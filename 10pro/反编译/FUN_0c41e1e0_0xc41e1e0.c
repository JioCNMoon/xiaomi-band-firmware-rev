// FUN_0c41e1e0 @ 0xc41e1e0  (thumb)

void FUN_0c41e1e0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  
  if (iRam2010e774 != 0) {
    uRam2010e768 = 4;
    FUN_0c130d20(4,0x2cb8f48c,0x2cb8e884,0x2cd1cf24,4);
    func_0x0c4c8a30(iRam2010e774);
    FUN_0c130d20(4,0x2cb90364,0x2cb8e884,0x2cd1cfd4,cRam2010e731);
    if (cRam2010e731 != '\0') {
      FUN_0c675220();
      cRam2010e731 = '\0';
    }
    if (iRam2010e76c != 0) {
      func_0x0c4c8c08();
      iRam2010e76c = 0;
    }
    uVar1 = func_0x0c4c81e0(iRam2010e774,0);
    Dropdown();
    func_0x0c4c89c0(uVar1,0);
    func_0x0c4c7c60(uVar1,0);
    func_0x0c4c80a0(uVar1,0);
    func_0x0c4c93c0(uVar1,0);
    func_0x0c4c8628(uVar1,0x150,0x1e0);
    func_0x0c4c8240(uVar1,0);
    uVar2 = func_0x0c4c8d58(uVar1,0);
    func_0x0c4c7fa0(uVar2,0x2cb90798);
    func_0x0c4c9188(uVar2,2,0,0x58);
    uVar3 = func_0x0c4c8f30(uVar1);
    func_0x0c4c8628(uVar3,0x144,0x200007d1);
    uVar4 = Keyboard(0x2010d06c);
    func_0x0c4c8e78(uVar3,uVar4,0);
    func_0x0c4c8830(uVar3,2,0);
    uVar4 = FUN_0c125c38(0x2cb91a8c);
    func_0x0c4c9490(uVar3,uVar4);
    func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x18);
    uVar1 = FUN_0c988474(uVar1);
    func_0x0c4c8628(uVar1,0x144,0x58);
    func_0x0c4c8500(uVar1,100,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x270000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x7af7);
    func_0x0c4c8cb8(uVar1,uStack_1c,0);
    uVar2 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar1,uVar2,0);
    func_0x0c4c8830(uVar1,2,0);
    func_0x0c4c8ef0(uVar1,uVar3,0xe,0,0x18);
    uVar2 = FUN_0c125c38(0x2cb90d24);
    FUN_0c988688(uVar1,uVar2);
    func_0x0c4c83f0(uVar1,&UNK_0c4dc5d5,7,0);
    FUN_0c130d20(4,0x2cb91a9c,0x2cb8e884,0x2cd1cf4c,0);
    LOG10E(0x15);
    return;
  }
  FUN_0c130d20(3,0x2cb9131c,0x2cb8e884,0x2cd1cfd4);
  SA2SCAN();
  return;
}


