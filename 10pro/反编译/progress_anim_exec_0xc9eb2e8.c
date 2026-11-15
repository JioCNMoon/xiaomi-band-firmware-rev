// progress_anim_exec @ 0xc9eb2e8  (FUN_0c3a2658)

undefined4 progress_anim_exec(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar1 = FUN_0c9e896c();
  iVar2 = func_0x0c6093a8(param_1,0xffffffff);
  if (iVar2 != 5) {
    func_0x0c60b8d8(param_1,0xffffffff,0x2ccb9860);
  }
  func_0x0c60a0e8(param_1,0xffffffff,0x2cb9e628);
  iVar2 = func_0x0c6093a8(param_1,0xffffffff);
  if (iVar2 == 1) {
    iVar2 = func_0x0c6099c8(param_1,0xffffffff);
  }
  else {
    iVar2 = func_0x0c6094b0();
    if (iVar2 == 0) {
      uVar5 = func_0x0c609890(param_1,0xffffffff,0);
      iVar2 = func_0x0c67e40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    }
    else {
      iVar2 = func_0x0c609928(param_1,0xffffffff,0);
    }
  }
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  func_0x0c6090bc(param_1,0xfffffffe);
  func_0x0c60a0e8(param_1,0xffffffff,0x2cb62c78);
  iVar3 = func_0x0c6093a8(param_1,0xffffffff);
  if (iVar3 != 0) {
    uVar4 = func_0x0c609928(param_1,0xffffffff,0);
    func_0x0ca00948(uVar1,uVar4,iVar2);
  }
  func_0x0c6090bc(param_1,0xfffffffe);
  func_0x0c60a0e8(param_1,0xffffffff,0x2cca5d90);
  iVar3 = func_0x0c6093a8(param_1,0xffffffff);
  if (iVar3 == 0) {
    func_0x0c6090bc(param_1,0xfffffffe);
    return 0;
  }
  uVar4 = func_0x0c609928(param_1,0xffffffff,0);
  func_0x0ca00948(uVar1,uVar4,iVar2);
  func_0x0c6090bc(param_1,0xfffffffe);
  return 0;
}


