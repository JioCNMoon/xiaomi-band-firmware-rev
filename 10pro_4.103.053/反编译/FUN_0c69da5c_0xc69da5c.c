// FUN_0c69da5c @ 0xc69da5c  (thumb)

void FUN_0c69da5c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar1 = func_0x0c595bb0();
  func_0x0c596248(uVar1,0x120,0xb2);
  func_0x0c597290(uVar1,2,0,0x66);
  func_0x0c596f60(uVar1,0);
  func_0x0c597288(uVar1,0);
  func_0x0c5975c0(uVar1,0);
  func_0x0c595bc8(uVar1,0);
  func_0x0c596568(uVar1,0);
  func_0x0c595d88(uVar1,0);
  func_0x0c5964b8(uVar1,0x10);
  uVar2 = func_0x0c5965a8(uVar1);
  func_0x0c5963e8(uVar2,param_2);
  func_0x0c597290(uVar2,9,0);
  uVar2 = FUN_0c878a2c(uVar1);
  func_0x0c596248(uVar2,0x118,0x90);
  func_0x0c596f60(uVar2,0);
  func_0x0c597290(uVar2,2,0,4);
  func_0x0c596cf0(uVar2,0x100000);
  func_0x0c5975c0(uVar2,6,0);
  func_0x0c595bc8(uVar2,6,0);
  func_0x0c596568(uVar2,6,0);
  func_0x0c595d88(uVar2,6,0);
  iVar3 = func_0x0c597298(uVar2);
  if (iVar3 == 0) {
    func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdcf2f4,0x2cbda5e4);
  }
  else {
    iVar3 = func_0x0c596478();
    func_0x0c5973a8(uVar2,iVar3 + -1);
  }
  uVar4 = func_0x0c597170(uVar1);
  uVar5 = FUN_0c909348(0x2011a088);
  func_0x0c595d58(uVar4,uVar5,0);
  func_0x0c5966a0(uVar4,0xcccccc,0);
  func_0x0c597290(uVar4,3,0xfffffffe,2);
  uVar5 = func_0x0c597170(uVar1);
  uVar6 = FUN_0c909348(0x2011a088);
  func_0x0c595d58(uVar5,uVar6,0);
  func_0x0c5966a0(uVar5,0xcccccc,0);
  func_0x0c597290(uVar5,3,0xfffffffe,0x7d);
  *param_3 = uVar1;
  param_3[1] = uVar2;
  param_3[2] = uVar4;
  param_3[3] = uVar5;
  return;
}


