// FUN_0c5b57b6 @ 0xc5b57b6  (thumb)

void FUN_0c5b57b6(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 != 0) {
    FUN_0c130d20(4,0x2cbeced0,0x2cbe9948,0x2cd3f988);
    uVar1 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar1,0x2cb974dc);
    func_0x0c4c9188(uVar1,2,0,0x14);
    iVar2 = func_0x0c4c8f30(param_2);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f988,0x2cbecefc);
      return;
    }
    func_0x0c4c8420(iVar2,0x144);
    FwErrCode(iVar2,0);
    uVar3 = Keyboard(0x2010d06c);
    func_0x0c4c8e78(iVar2,uVar3,0);
    func_0x0c4c8830(iVar2,2,0);
    if (*param_3 == 2) {
      uVar3 = 0x2cbecf08;
    }
    else {
      uVar3 = 0x2cbecf20;
    }
    uVar3 = FUN_0c125c38(uVar3);
    func_0x0c4c9490(iVar2,uVar3);
    func_0x0c4c8ef0(iVar2,uVar1,0xe,0,0x14);
    func_0x0c4c8a70(iVar2,0xffffff,0);
    uVar1 = FUN_0c988474(param_2);
    func_0x0c4c8628(uVar1,0x144,0x58);
    uVar3 = FUN_0c125c38(0x2cb8a798);
    FUN_0c988688(uVar1,0x2cb417c4,uVar3);
    uVar3 = Keyboard(0x2010d06c);
    analyze_vigor_detail(uVar1,uVar3);
    FUN_0c988510(uVar1,0x4788ff);
    FUN_0c9885b4(uVar1,0xffffff);
    func_0x0c4c8ef0(uVar1,iVar2,0xe,0,0x18);
    func_0x0c4c83f0(uVar1,&UNK_0c67591d,7,0);
  }
  return;
}


