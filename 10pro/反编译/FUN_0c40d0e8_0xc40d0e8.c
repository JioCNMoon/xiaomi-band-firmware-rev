// FUN_0c40d0e8 @ 0xc40d0e8  (thumb)

void FUN_0c40d0e8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_30;
  
  iVar1 = func_0x0c4c81d8(param_2);
  if (iVar1 != 0) {
    iVar1 = func_0x0c4c86e0(param_2,1);
    goto LAB_0c40d13e;
  }
  uVar2 = func_0x0c4c8d58(param_2,0);
  iVar1 = func_0x0c4c8f30(param_2);
  if (*(int *)(param_1 + 4) == 0xc13) {
    uStack_30 = CONCAT13(uStack_30._3_1_,0x220000);
    uStack_30 = CONCAT22(uStack_30._2_2_,0x2224);
    func_0x0c4c8cb8(param_2,uStack_30,0);
    func_0x0c4c83f8(param_2,0xff,0);
    func_0x0c4c8770(param_2,0,0);
    func_0x0c4c8cb8(param_2,0x191919,0);
    uVar3 = 0x2cb8c81c;
LAB_0c40d1ae:
    func_0x0c4c7fa0(uVar2,uVar3);
    func_0x0c4c9188(uVar2,1,10);
  }
  else if (*(int *)(param_1 + 4) == 0xd13) {
    func_0x0c4c8cb8(param_2,0xff873d,0);
    func_0x0c4c8a50(param_2,0xf5640a,0);
    func_0x0c4c9430(param_2,1,0);
    func_0x0c4c83f8(param_2,0xff,0);
    func_0x0c4c8770(param_2,0,0);
    uVar3 = 0x2cb8c850;
    goto LAB_0c40d1ae;
  }
  FUN_0c3ff898(iVar1,0x2010cf34,0xff,0);
  func_0x0c4c9188(iVar1,4,0x16,0xfffffff8);
LAB_0c40d13e:
  if (iVar1 != 0) {
    if (iRam200ceda8 != 0) {
      func_0x0c4c8d60(iVar1,0x2cb75ab0);
      return;
    }
    func_0x0c4c9490(iVar1,0x2cb2de68);
  }
  return;
}


