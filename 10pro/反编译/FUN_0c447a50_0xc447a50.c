// FUN_0c447a50 @ 0xc447a50  (thumb)

undefined4 FUN_0c447a50(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_20;
  
  FUN_0c130d20(6,0x2cb97874,0x2cb9786c,0x2cd1f154);
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb8d794,0x2cb9786c,0x2cd1f154);
    uVar1 = 0;
  }
  else {
    func_0x0c4c8a30(param_1);
    func_0x0c4c89c0(param_1,0);
    func_0x0c4c7c60(param_1,0);
    func_0x0c4c80a0(param_1,0);
    func_0x0c4c93c0(param_1,0);
    func_0x0c4c83f8(param_1,0);
    uVar1 = func_0x0c4c81e0(param_1,0);
    func_0x0c4c7eb8();
    chartDataSetsParse(uVar1);
    func_0x0c4c8628(uVar1,0x150,0x1e0);
    func_0x0c4c8248(uVar1,10,0);
    uVar2 = func_0x0c4c8d58(uVar1,0);
    func_0x0c4c7fa0(uVar2,0x2cb97894);
    func_0x0c4c9188(uVar2,2,0,0x3c);
    func_0x0c4c8628(uVar2,0x200007d1);
    uVar2 = func_0x0c4c8f30(uVar1);
    EsdRegAddr(uVar2,0);
    uVar3 = Keyboard(0x2010d06c);
    func_0x0c4c8e78(uVar2,uVar3,0);
    func_0x0c4c8a70(uVar2,0xffffff,0);
    func_0x0c4c8bf8(uVar2,0);
    func_0x0c4c8420(uVar2,0x144);
    uVar3 = FUN_0c125c38(0x2cb978bc);
    func_0x0c4c9490(uVar2,uVar3);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c9188(uVar2,2,0,0xcc);
    uVar3 = func_0x0c4c8f30(uVar1);
    uVar4 = Keyboard(0x2010ce2c);
    func_0x0c4c8e78(uVar3,uVar4,0);
    uStack_20 = CONCAT13(uStack_20._3_1_,0xe50000);
    uStack_20 = CONCAT22(uStack_20._2_2_,0xe5e5);
    func_0x0c4c8a70(uVar3,uStack_20,0);
    func_0x0c4c8bf8(uVar3,0);
    func_0x0c4c8420(uVar3,0x144);
    uVar4 = FUN_0c125c38(0x2cb978d0);
    func_0x0c4c9490(uVar3,uVar4);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c8ef0(uVar3,uVar2,0xe,0,8);
    uVar1 = FUN_0c988474(uVar1);
    func_0x0c4c8628(uVar1,0x144,0x50);
    uVar2 = FUN_0c125c38(0x2cb9753c);
    FUN_0c988688(uVar1,0x2cb417c4,uVar2);
    uVar2 = Keyboard(0x2010cf10);
    analyze_vigor_detail(uVar1,uVar2);
    FUN_0c988510(uVar1,0x222222);
    func_0x0c4c8ef0(uVar1,uVar3,0xe,0,0x18);
  }
  return uVar1;
}


