// FUN_0c416ca0 @ 0xc416ca0  (thumb)

void FUN_0c416ca0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_1c;
  
  if (param_1 != 0) {
    uRam2010e3ac = 8;
    uRam2010e55d = 1;
    uRam2010e55e = 0;
    FUN_0c130d20(4,0x2cb8f48c,0x2cb8e884,0x2cd1c690,8);
    func_0x0c4c8a30(param_1);
    uVar2 = FUN_0c125c38(0x2cb8ef6c);
    uVar2 = FUN_0c9a7260(param_1,uVar2,0,0,0);
    FUN_0c40a9a4(uVar2,0xffffff);
    uVar2 = func_0x0c4c81e0(param_1,0);
    chartDataSetsParse();
    func_0x0c4c9188(uVar2,2,0,0x38);
    func_0x0c4c91b0(uVar2,0x10);
    func_0x0c4c8628(uVar2,0x150,0x200007d1);
    if (iRam2010e44c != 0) {
      FUN_0c130d20(3,0x2cb8f52c,0x2cb8e884,0x2cd1c6dc);
      FUN_0c9b2d64(iRam2010e44c,2);
      iVar1 = iRam2010e44c;
      uVar3 = FUN_0c9b22dc();
      FUN_0c9b2c70(iVar1,uVar3);
      FUN_0c9b2e74(iRam2010e44c,2);
      FUN_0c9b2cbc(iRam2010e44c,2);
      FUN_0c9b2d10(iRam2010e44c,2);
    }
    uVar3 = func_0x0c4c8f30(uVar2);
    func_0x0c4c8628(uVar3,0x144,0x200007d1);
    func_0x0c4c9188(uVar3,2,0,0x26);
    uVar4 = Keyboard(0x2010d06c);
    func_0x0c4c8e78(uVar3,uVar4,0);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c8da0(uVar3,0xff,0);
    uVar4 = FUN_0c125c38(0x2cb8f568);
    func_0x0c4c9490(uVar3,uVar4);
    uVar4 = func_0x0c4c8f30(uVar2);
    func_0x0c4c8628(uVar4,0x144,0x200007d1);
    uVar5 = Keyboard(0x2010ce2c);
    func_0x0c4c8e78(uVar4,uVar5,0);
    func_0x0c4c8830(uVar4,2,0);
    func_0x0c4c8da0(uVar4,0xff,0);
    uVar5 = FUN_0c125c38(0x2cb8f580);
    func_0x0c4c9490(uVar4,uVar5);
    func_0x0c4c8ef0(uVar4,uVar3,0xe,0,8);
    uVar3 = FUN_0c988474(uVar2);
    func_0x0c4c8628(uVar3,0x144,0x58);
    func_0x0c4c8500(uVar3,100,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0xd0000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x84ff);
    func_0x0c4c8cb8(uVar3,uStack_1c,0);
    uVar5 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar3,uVar5,0);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c8ef0(uVar3,uVar4,0xe,0,0x18);
    Outlook(uVar3,0);
    uVar4 = FUN_0c125c38(0x2cb916a8);
    FUN_0c988688(uVar3,uVar4);
    func_0x0c4c83f0(uVar3,&UNK_0c4d7c71,7,0);
    func_0x0c4c93c0(uVar2,0x1a,0);
    return;
  }
  FUN_0c130d20(3,0x2cb8d530,0x2cb8e884,0x2cd1c6dc);
  return;
}


