// FUN_0c41dc10 @ 0xc41dc10  (thumb)

void FUN_0c41dc10(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_1c;
  
  FUN_0c130d20(4,0x2cb85f48,0x2cb8e884,0x2cd1d05c);
  if (iRam2010e774 == 0) {
    FUN_0c130d20(3,0x2cb9131c,0x2cb8e884,0x2cd1d05c);
  }
  else {
    if (iRam2010e76c != 0) {
      func_0x0c4c8c08();
      iRam2010e76c = 0;
    }
    if (iRam2010e79c != 0) {
      func_0x0c4c8c08();
      iRam2010e79c = 0;
    }
    if (iRam2010e77c != 0) {
      func_0x0c4c8c08();
      iRam2010e77c = 0;
    }
    func_0x0c4c8a30(iRam2010e774);
    uVar1 = func_0x0c4c81e0(iRam2010e774,0);
    Dropdown();
    func_0x0c4c89c0(uVar1,0);
    func_0x0c4c7c60(uVar1,0);
    func_0x0c4c80a0(uVar1,0);
    func_0x0c4c93c0(uVar1,0);
    uVar2 = func_0x0c4c8100(iRam2010e774);
    func_0x0c4c91b0(uVar1,0x10);
    func_0x0c4c8628(uVar1,uVar2,0x200007d1);
    uVar2 = func_0x0c4c8d58(uVar1,0);
    func_0x0c4c7fa0(uVar2,0x2cb90cc4);
    func_0x0c4c9188(uVar2,2,0,0x2c);
    uVar3 = func_0x0c4c8f30(uVar1);
    func_0x0c4c8628(uVar3,0x144,0x200007d1);
    uVar4 = Keyboard(0x2010d054);
    func_0x0c4c8e78(uVar3,uVar4,0);
    func_0x0c4c8830(uVar3,2,0);
    uVar4 = FUN_0c125c38(0x2cb90cf0);
    func_0x0c4c9490(uVar3,uVar4);
    func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x18);
    uVar2 = func_0x0c4c8f30(uVar1);
    func_0x0c4c8628(uVar2,0x144,0x200007d1);
    uVar4 = Keyboard(0x2010ce74);
    func_0x0c4c8e78(uVar2,uVar4,0);
    func_0x0c4c8830(uVar2,2,0);
    uVar4 = FUN_0c125c38(0x2cb90d08);
    func_0x0c4c9490(uVar2,uVar4);
    func_0x0c4c8ef0(uVar2,uVar3,0xe,0,8);
    uVar3 = FUN_0c988474(uVar1);
    func_0x0c4c8628(uVar3,0x144,0x58);
    func_0x0c4c8500(uVar3,100,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x270000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x7af7);
    func_0x0c4c8cb8(uVar3,uStack_1c,0);
    uVar4 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar3,uVar4,0);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x18);
    uVar2 = FUN_0c125c38(0x2cb90d24);
    FUN_0c988688(uVar3,uVar2);
    func_0x0c4c83f0(uVar3,&UNK_0c4dc381,7,0);
    func_0x0c4c93c0(uVar1,0x30,0);
    FUN_0c130d20(4,0x2cb90c8c,0x2cb8e884,0x2cd1d05c);
    iVar5 = Slot();
    if (iVar5 != 1) {
      LOG10E(0x1d);
      return;
    }
  }
  return;
}


