// FUN_0c68b6e0 @ 0xc68b6e0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c68b468) */

void FUN_0c68b6e0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    iVar5 = func_0x0c596910(0x14);
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cc5aedc,0x2cc606bc,0x2cdce2f4);
      return;
    }
    *(int *)(param_1 + 0x48) = iVar5;
  }
  iVar5 = func_0x0c596478(param_2);
  if (iVar5 == 0) {
    func_0x0c596248(param_2,0x150,0x9c);
    func_0x0c597238(param_2,0);
    func_0x0c596798(param_2,0x2cc61888,0);
    uVar1 = FUN_0c88ee44(param_2);
    uVar2 = FUN_0c909348(0x2011a100);
    FUN_0c88eedc(uVar1,uVar2,0x2cbe8de4,0x2cc47d74);
    uVar2 = FUN_0c909348(0x2011a0a0);
    FUN_0c88eedc(uVar1,uVar2,0x2cbe8de4,0x2ccef414);
    func_0x0c597290(uVar1,1,4,0xfffffff8);
    uVar2 = func_0x0c5965a8(param_2);
    func_0x0c5963e8(uVar2,0x2cc618b4);
    func_0x0c596ac8(uVar2,uVar1,0x14,4,5);
    iVar5 = FUN_0c878a2c(param_2);
    func_0x0c596cf0(iVar5,0x4000);
    FUN_0c878eac(iVar5,0x15);
    func_0x0c596248(iVar5,0x157,0x46);
    func_0x0c596f60(iVar5,0);
    func_0x0c5964b8(iVar5,2);
    FUN_0c878a48(iVar5,5);
    FUN_0c878d7c(iVar5,0);
    FUN_0c878c2c(iVar5,2,0,0x2f);
    FUN_0c878c2c(iVar5,0,0x3c,100);
    func_0x0c596690(iVar5,3,0x50000);
    func_0x0c5975b8(iVar5,3,0x20000);
    func_0x0c5974d0(iVar5,3,0x20000);
    func_0x0c597180(iVar5,0xb,0);
    FUN_0c878b38(iVar5,0x1800);
    iVar3 = func_0x0c596910(8);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc618dc,0x2cc606bc,0x2cdce2dc);
    }
    else {
      if (iVar5 != 0) {
        *(int *)(iVar5 + 0x18) = iVar3;
      }
      func_0x0c595e50(iVar5,0xc68b351,0x27,0);
    }
    func_0x0c597290(iVar5,0,0,0x3b);
    uVar1 = func_0x0c597170(param_2);
    uVar2 = FUN_0c909348(0x2011a088);
    func_0x0c595d58(uVar1,uVar2,0);
    func_0x0c5966a0(uVar1,0x8e394a,0);
    func_0x0c595c20(uVar1,0x2cc47d78);
    func_0x0c597290(uVar1,1,4,0x84);
    uVar1 = func_0x0c597170(param_2);
    uVar2 = FUN_0c909348(0x2011a088);
    func_0x0c595d58(uVar1,uVar2,0);
    func_0x0c5966a0(uVar1,0x8e394a,0);
    func_0x0c595c20(uVar1,0x2cc48104);
    func_0x0c597290(uVar1,1,0x8f,0x84);
    uVar1 = func_0x0c597170(param_2);
    uVar2 = FUN_0c909348(0x2011a088);
    func_0x0c595d58(uVar1,uVar2,0);
    func_0x0c5966a0(uVar1,0x8e394a,0);
    func_0x0c595c20(uVar1,0x2cc47d80);
    func_0x0c597290(uVar1,1,0x117,0x84);
    piVar4 = *(int **)(param_1 + 0x48);
  }
  else {
    piVar4 = *(int **)(param_1 + 0x48);
  }
  if (piVar4 == (int *)0x0) {
    return;
  }
  iVar5 = *piVar4;
  if (iVar5 == 0) {
    iVar5 = FUN_0c685d2c();
    *piVar4 = iVar5;
    if (iVar5 == 0) {
      *(undefined1 *)(piVar4 + 1) = 0;
      return;
    }
  }
  if ((param_2 != 0) && (*(char *)((int)piVar4 + 5) == '\0')) {
    (**(code **)(iVar5 + 0x40))(iVar5,0xc68b3dd,param_2,piVar4,unaff_r4,unaff_r5,unaff_r7,in_lr);
    iVar5 = (**(code **)(*piVar4 + 0x48))();
    if (iVar5 != 0) {
      func_0x0c5977a8(iVar5,&UNK_0c68b73d,piVar4);
    }
    iVar5 = *piVar4;
    *(undefined1 *)((int)piVar4 + 5) = 1;
  }
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  *(char *)(piVar4 + 1) = (char)iVar5;
  return;
}


