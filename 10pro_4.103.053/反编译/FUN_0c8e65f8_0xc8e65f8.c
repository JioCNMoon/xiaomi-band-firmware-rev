// FUN_0c8e65f8 @ 0xc8e65f8  (thumb)

undefined4 FUN_0c8e65f8(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c19d8b0(param_1,1);
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = FUN_0c19dd60(param_1,1,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c1a0be4(param_1,1,0x2cbbc8cc);
    if ((iVar1 != 0) && (iVar1 = FUN_0c19d6c0(param_1,0xffffffff), iVar1 == 4)) {
      return 1;
    }
    uVar3 = FUN_0c19d6c0(param_1,1);
    uVar3 = FUN_0c19d740(param_1,uVar3);
    iVar1 = FUN_0c19e1b0(param_1,0x2cbbc8d8,uVar3);
  }
  FUN_0c1a058c(param_1,param_1,iVar1,1);
  piVar2 = (int *)FUN_0c8e611c(param_1);
  if (*piVar2 == 0) {
    func_0x0c5974a8();
    func_0x0c597228();
  }
  uVar3 = func_0x0c595bb0();
  func_0x0c596248(uVar3,0x20000050);
  func_0x0c597290(uVar3,9,0);
  uStack_20 = uStack_20 & 0xff000000;
  func_0x0c5964d0(uVar3,uStack_20,0);
  func_0x0c596f60(uVar3,0xb2,0);
  func_0x0c597288(uVar3,1,0);
  uVar3 = func_0x0c597170(uVar3);
  func_0x0c596ca0(uVar3,0);
  func_0x0c595d58(uVar3,0x2cd82454,0);
  uVar4 = func_0x0c596c88(10);
  uStack_1c = CONCAT22(CONCAT11(uStack_1c._3_1_,(char)((uint)uVar4 >> 0x10)),(short)uVar4);
  func_0x0c5966a0(uVar3,uStack_1c,0);
  func_0x0c5964c0(uVar3,0x20000050);
  func_0x0c597290(uVar3,9,0,0);
  uVar4 = FUN_0c19dd60(param_1,0xffffffff,0);
  func_0x0c595c20(uVar3,uVar4);
  return 1;
}


