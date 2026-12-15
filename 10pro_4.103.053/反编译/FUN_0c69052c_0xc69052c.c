// FUN_0c69052c @ 0xc69052c  (thumb)

void FUN_0c69052c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46b5c,0x2cc61a9c,0x2cdce680);
    return;
  }
  uVar1 = FUN_0ca41974(0x2cc61a8c);
  FUN_0c5f96d8(param_1,uVar1,0,0,0);
  iVar2 = func_0x0c5965a8(param_1);
  if (iVar2 == 0) {
    iVar3 = func_0x0c597170(param_1);
    if (iVar3 == 0) {
      return;
    }
    uVar1 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(iVar3,uVar1,0);
    func_0x0c595b38(iVar3,2,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
    func_0x0c5966a0(iVar3,uStack_1c,0);
    func_0x0c5964c0(iVar3,0x144);
  }
  else {
    func_0x0c5963e8(iVar2,0x2cc62614);
    func_0x0c597290(iVar2,2,0,0xaa);
    iVar3 = func_0x0c597170(param_1);
    if (iVar3 == 0) {
      return;
    }
    uVar1 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(iVar3,uVar1,0);
    func_0x0c595b38(iVar3,2,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
    func_0x0c5966a0(iVar3,uStack_1c,0);
    func_0x0c5964c0(iVar3,0x144);
    func_0x0c596ac8(iVar3,iVar2,0xe,0,8);
  }
  uVar1 = FUN_0ca41974(0x2cc6263c);
  (*(code *)0x1c075625)(iVar3,uVar1);
  return;
}


