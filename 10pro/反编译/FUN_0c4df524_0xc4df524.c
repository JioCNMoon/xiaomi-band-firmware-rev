// FUN_0c4df524 @ 0xc4df524  (FUN_0c3a2658)

void FUN_0c4df524(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 != 0) {
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    func_0x0c12a8bc(&uStack_20,0x10,0x2cb75ab0,param_2);
    iVar1 = func_0x0c4c7bb0(param_1);
    if ((iVar1 == 0) || (iVar1 = func_0x0c4c9518(&uStack_20,iVar1), iVar1 != 0)) {
      func_0x0c4c9490(param_1,&uStack_20);
    }
    return;
  }
  func_0x0c4c9490(param_1,0x2cb2de68);
  return;
}


