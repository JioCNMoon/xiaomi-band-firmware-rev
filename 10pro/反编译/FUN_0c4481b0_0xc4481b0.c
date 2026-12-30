// FUN_0c4481b0 @ 0xc4481b0  (thumb)

void FUN_0c4481b0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar1 = FUN_0c9aa6b0(0x3f);
  if (*(int *)(param_1 + 4) == 0x5c11) {
    iVar2 = func_0x0c4c81d8(param_2);
    if (iVar2 != 0) goto LAB_0c448284;
    uStack_28 = CONCAT13(uStack_28._3_1_,0x190000);
    uStack_28 = CONCAT22(uStack_28._2_2_,0x1919);
    func_0x0c4c8cb8(param_2,uStack_28,0);
    func_0x0c4c83f8(param_2,0xff,0);
    func_0x0c4c8770(param_2,0,0);
    uVar4 = 0x2cb97a2c;
  }
  else {
    iVar2 = func_0x0c4c81d8(param_2);
    if (iVar2 != 0) goto LAB_0c448284;
    uStack_24 = CONCAT13(uStack_24._3_1_,0x190000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0xca8b);
    func_0x0c4c8cb8(param_2,uStack_24,0);
    uStack_20 = CONCAT13(uStack_20._3_1_,0x1a0000);
    uStack_20 = CONCAT22(uStack_20._2_2_,0xc886);
    func_0x0c4c8a50(param_2,uStack_20,0);
    func_0x0c4c9430(param_2,1,0);
    func_0x0c4c83f8(param_2,0xff,0);
    func_0x0c4c8770(param_2,0,0);
    uVar4 = 0x2cb97a54;
  }
  uVar3 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c7fa0(uVar3,uVar4);
  func_0x0c4c9188(uVar3,1,0xd,10);
  uVar4 = func_0x0c4c8f30(param_2);
  func_0x0c4c8a70(uVar4,0xffffff,0);
  FUN_0c3ff898(uVar4,0x2010cf10,0xff,0);
  func_0x0c4c9188(uVar4,1,0x10,0x62);
  func_0x0c4c9490(uVar4,uVar1);
  func_0x0c4c8420(uVar4,0x7a);
  func_0x0c4c8bf8(uVar4,3);
LAB_0c448284:
  uVar4 = func_0x0c4c86e0(param_2,1);
  func_0x0c4c9490(uVar4,uVar1);
  return;
}


