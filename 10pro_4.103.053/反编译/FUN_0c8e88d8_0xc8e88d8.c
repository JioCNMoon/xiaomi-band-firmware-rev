// FUN_0c8e88d8 @ 0xc8e88d8  (thumb)

undefined4 FUN_0c8e88d8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c19dd60(param_1,1,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c1a0be4(param_1,1,0x2cbbc8cc);
    if ((iVar1 != 0) && (iVar1 = FUN_0c19d6c0(param_1,0xffffffff), iVar1 == 4)) {
      return 1;
    }
    uVar2 = FUN_0c19d6c0(param_1,1);
    uVar2 = FUN_0c19d740(param_1,uVar2);
    iVar1 = FUN_0c19e1b0(param_1,0x2cbbc8d8,uVar2);
  }
  FUN_0c1a058c(param_1,param_1,iVar1,1);
  uVar2 = FUN_0c19dd60(param_1,0xffffffff,0);
  FUN_0c19d3c4(param_1,0xfffffffe);
  piVar3 = (int *)FUN_0c8e611c(param_1);
  if (*piVar3 == 0) {
    func_0x0c5974a8();
    func_0x0c597228();
  }
  uVar4 = func_0x0c597170();
  func_0x0c595c20(uVar4,uVar2);
  func_0x0c596ca0(uVar4,0);
  func_0x0c595d58(uVar4,0x2cd82454,0);
  func_0x0c5964c0(uVar4,0x20000050);
  func_0x0c597290(uVar4,9,0);
  FUN_0ca4ef40(3,0,0x2ccd07fc,0x2cbbcc08,0x2ce01df0,uVar2);
  return 0;
}


