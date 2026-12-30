// FUN_0c45850c @ 0xc45850c  (thumb)

void FUN_0c45850c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uStack_1c;
  
  FUN_0c130d20(6,0x2cb9a4c8,0x2cb999d0,0x2cd20454);
  if ((param_1 != 0) && (param_2 != 0)) {
    (*(code *)*puRam200eb688)(param_1,1);
    (*(code *)puRam200eb688[1])(param_1,0);
    uRam20110304 = func_0x0c4c81e0(param_2,0);
    chartDataSetsParse();
    func_0x0c4c83f8(uRam20110304,0);
    func_0x0c4c91b0(uRam20110304,0x10);
    func_0x0c4c8628(uRam20110304,0x150,0x1e0);
    uVar1 = func_0x0c4c81e0(uRam20110304,0);
    chartDataSetsParse();
    func_0x0c4c8628(uVar1,0x144,0xf4);
    func_0x0c4c9188(uVar1,2,0,0x18);
    uVar2 = func_0x0c4c8f30(uVar1);
    func_0x0c4c8420(uVar2,0x144);
    func_0x0c4c8a70(uVar2,0xffffff,0);
    uVar3 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar2,uVar3,0);
    func_0x0c4c8830(uVar2,2,0);
    uVar3 = FUN_0c125c38(0x2cb9a514);
    func_0x0c4c9490(uVar2,uVar3);
    func_0x0c4c8090(uVar2);
    func_0x0c4c8090(uVar1);
    iVar4 = func_0x0c4c79b0(uVar2);
    iVar5 = func_0x0c4c79b0(uVar1);
    if (iVar4 < iVar5) {
      func_0x0c4c9188(uVar2,9,0);
    }
    uVar2 = FUN_0c988474(uRam20110304);
    uVar3 = FUN_0c125c38(0x2cb9a528);
    FUN_0c988688(uVar2,0x2cb417c4,uVar3);
    func_0x0c4c8628(uVar2,0x144,0x58);
    uVar3 = Keyboard(0x2010cf10);
    analyze_vigor_detail(uVar2,uVar3);
    FUN_0c988510(uVar2,0x277af7);
    func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x18);
    func_0x0c4c83f0(uVar2,&UNK_0c518b7d,7,0);
    uVar1 = FUN_0c988474(uRam20110304);
    uVar3 = FUN_0c125c38(0x2cb9a538);
    FUN_0c988688(uVar1,0x2cb417c4,uVar3);
    func_0x0c4c8628(uVar1,0x144,0x58);
    uVar3 = Keyboard(0x2010cf10);
    analyze_vigor_detail(uVar1,uVar3);
    FUN_0c988510(uVar1,0x222222);
    func_0x0c4c8ef0(uVar1,uVar2,0xe,0,8);
    func_0x0c4c83f0(uVar1,&UNK_0c518ae5,7,0);
    uVar2 = func_0x0c4c81e0(uRam20110304,0);
    func_0x0c4c80e8(uVar2,4);
    uStack_1c = uStack_1c & 0xff000000;
    func_0x0c4c8cb8(uVar2,uStack_1c,0);
    func_0x0c4c8770(uVar2,0,0);
    func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0);
    return;
  }
  FUN_0c130d20(3,0x2cb9a4ec,0x2cb999d0,0x2cd20454);
  return;
}


