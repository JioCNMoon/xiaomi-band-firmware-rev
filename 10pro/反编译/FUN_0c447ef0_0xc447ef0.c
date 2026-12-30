// FUN_0c447ef0 @ 0xc447ef0  (thumb)

undefined4 FUN_0c447ef0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0c130d20(6,0x2cb97944,0x2cb9786c,0x2cd1f0fc);
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb8d794,0x2cb9786c,0x2cd1f0fc);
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
    func_0x0c4c7fa0(uVar2,0x2cb974dc);
    func_0x0c4c9188(uVar2,2,0,0x58);
    func_0x0c4c8628(uVar2,0x200007d1);
    uVar3 = func_0x0c4c8f30(uVar1);
    EsdRegAddr(uVar3,0);
    func_0x0c4c8a70(uVar3,0xffffff,0);
    func_0x0c4c8bf8(uVar3,0);
    func_0x0c4c8420(uVar3,0x144);
    uVar4 = FUN_0c125c38(0x2cb97964);
    func_0x0c4c9490(uVar3,uVar4);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x18);
    uVar1 = FUN_0c988474(uVar1);
    func_0x0c4c8628(uVar1,0x144,0x50);
    uVar2 = FUN_0c125c38(0x2cb97978);
    FUN_0c988688(uVar1,0x2cb417c4,uVar2);
    func_0x0c4c8ef0(uVar1,uVar3,0xe,0,0x18);
    uVar2 = Keyboard(0x2010cf10);
    analyze_vigor_detail(uVar1,uVar2);
    FUN_0c988510(uVar1,0x222222);
  }
  return uVar1;
}


