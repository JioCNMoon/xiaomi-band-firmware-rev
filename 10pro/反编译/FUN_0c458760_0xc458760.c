// FUN_0c458760 @ 0xc458760  (thumb)

void FUN_0c458760(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = func_0x0c4c81e0(param_1,0);
  chartDataSetsParse();
  func_0x0c4c8628(uVar1,0x150,0x15e);
  func_0x0c4c9188(uVar1,2,0,0xfffffff0);
  uVar2 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8628(uVar2,0x144,0x200007d1);
  func_0x0c4c8a70(uVar2,0xffffff,0);
  uVar3 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c8830(uVar2,2,0);
  uVar3 = FUN_0c125c38(0x2cb9a54c);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c8090(uVar1);
  iVar4 = func_0x0c4c79b0(uVar2);
  iVar5 = func_0x0c4c79b0(uVar1);
  if (iVar4 < iVar5) {
    func_0x0c4c9188(uVar2,9,0);
  }
  uVar1 = FUN_0c988474(param_1);
  FUN_0c9884ec(uVar1,0x2cb98ecc);
  func_0x0c4c8628(uVar1,0xa0,0x50);
  FUN_0c988510(uVar1,0x277af7);
  func_0x0c4c9188(uVar1,5,0,0xfffffff8);
  func_0x0c4c83f0(uVar1,&UNK_0c518b31,7,0);
  return;
}


