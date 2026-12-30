// FUN_0c5cc444 @ 0xc5cc444  (thumb)

void FUN_0c5cc444(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    return;
  }
  func_0x0c4c8090();
  iVar1 = FUN_0c99fb18(param_1,0xe);
  if (iVar1 != 0) {
    iRam20121f00 = iRam20121f00 + 1;
    FUN_0c130d20(6,0x2cbf3ad8);
    uVar2 = func_0x0c4c9578(param_1);
    uVar3 = func_0x0c4c8790(param_1);
    uVar4 = func_0x0c4c79a8(param_1);
    uVar2 = func_0x0c4c8d58(uVar2,0);
    func_0x0c4c7fa0(uVar2,iVar1);
    func_0x0c4c7c08(uVar2,uVar3,uVar4);
    uVar3 = func_0x0c4c8100(param_1);
    uVar4 = func_0x0c4c79b0(param_1);
    func_0x0c4c8628(uVar2,uVar3,uVar4);
    func_0x0c4c83f0(uVar2,&UNK_0c68c335,0x24,iVar1);
    return;
  }
  func_0x0c4c88b8(3,0x2cbf3a74,0x123,0x2cd411d0,0x2cbf3abc);
  return;
}


