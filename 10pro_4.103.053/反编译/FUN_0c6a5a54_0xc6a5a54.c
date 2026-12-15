// FUN_0c6a5a54 @ 0xc6a5a54  (thumb)

void FUN_0c6a5a54(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    iVar4 = func_0x0c596910(0x1c);
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc66554,0x2cc65e90,0x2cdcf90c);
      return;
    }
    *(int *)(param_1 + 0x48) = iVar4;
  }
  func_0x0c596248(param_2,0x150,0x9c);
  func_0x0c597238(param_2,0);
  func_0x0c596798(param_2,0x2cc66578,0);
  uVar1 = FUN_0c88ee44(param_2);
  uVar2 = FUN_0c909348(0x2011a100);
  FUN_0c88eedc(uVar1,uVar2,0x2cbe8de4,0x2cbd9654);
  uVar2 = FUN_0c909348(0x2011a0a0);
  uVar3 = FUN_0ca41974(0x2cc665ac);
  FUN_0c88eedc(uVar1,uVar2,0x2cbe8de4,uVar3);
  func_0x0c597290(uVar1,1,4,0xfffffff6);
  uVar2 = func_0x0c5965a8(param_2);
  func_0x0c5963e8(uVar2,0x2cc665c8);
  func_0x0c596ac8(uVar2,uVar1,0x14,4,5);
  uVar1 = func_0x0c597170(param_2);
  FUN_0c909364(uVar1,0x2011a088,0x99,0);
  func_0x0c595c20(uVar1,0x2ccef414);
  func_0x0c597290(uVar1,3,0xfffffffc,0xd);
  uVar1 = func_0x0c597170(param_2);
  FUN_0c909364(uVar1,0x2011a088,0xff,0);
  func_0x0c5966a0(uVar1,0x8e394a,0);
  func_0x0c595c20(uVar1,0x2cbd9654);
  func_0x0c597290(uVar1,1,4,0x6d);
  uVar1 = func_0x0c597170(param_2);
  FUN_0c909364(uVar1,0x2011a088,0xff,0);
  func_0x0c5966a0(uVar1,0x8e394a,0);
  func_0x0c595c20(uVar1,0x2cbd9654);
  func_0x0c597290(uVar1,1,4,0x36);
  uVar1 = FUN_0c878a2c(param_2);
  func_0x0c596cf0(uVar1,0x4000);
  FUN_0c878eac(uVar1,0x15);
  func_0x0c596248(uVar1,0x11d,0x46);
  func_0x0c596f60(uVar1,0);
  func_0x0c5964b8(uVar1,2);
  FUN_0c878a48(uVar1,5);
  FUN_0c878d7c(uVar1,0);
  FUN_0c878c2c(uVar1,2,0,0x2f);
  FUN_0c878c2c(uVar1,1,0x3c,200);
  func_0x0c596690(uVar1,3,0x50000);
  func_0x0c5975b8(uVar1,3,0x20000);
  func_0x0c5974d0(uVar1,3,0x20000);
  FUN_0c878b38(uVar1,0x3000);
  func_0x0c597290(uVar1,0,0x2e,0x3b);
  uVar1 = func_0x0c597170(param_2);
  uVar2 = FUN_0c909348(0x2011a088);
  func_0x0c595d58(uVar1,uVar2,0);
  func_0x0c5966a0(uVar1,0x8e394a,0);
  func_0x0c595c20(uVar1,0x2cc47d78);
  func_0x0c597290(uVar1,1,0x2a,0x84);
  uVar1 = func_0x0c597170(param_2);
  uVar2 = FUN_0c909348(0x2011a088);
  func_0x0c595d58(uVar1,uVar2,0);
  func_0x0c5966a0(uVar1,0x8e394a,0);
  func_0x0c595c20(uVar1,0x2cc48104);
  func_0x0c597290(uVar1,1,0xa2,0x84);
  uVar1 = func_0x0c597170(param_2);
  uVar2 = FUN_0c909348(0x2011a088);
  func_0x0c595d58(uVar1,uVar2,0);
  func_0x0c5966a0(uVar1,0x8e394a,0);
  func_0x0c595c20(uVar1,0x2cc47d80);
  func_0x0c597290(uVar1,1,0x114,0x84);
  piVar5 = *(int **)(param_1 + 0x48);
  if (piVar5 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc665f8,0x2cc65e90,0x2cdcf93c);
  }
  else {
    iVar4 = *piVar5;
    if (iVar4 == 0) {
      iVar4 = FUN_0c69b8c0();
      *piVar5 = iVar4;
      if ((iVar4 != 0) && (param_2 != 0)) {
        (**(code **)(iVar4 + 0xc))(iVar4,0xc6a5a15,param_2,piVar5);
        (**(code **)(*piVar5 + 0x14))(*piVar5,0xc6a5979,param_2,piVar5);
        iVar4 = *piVar5;
      }
    }
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    *(char *)(piVar5 + 1) = (char)iVar4;
  }
  return;
}


