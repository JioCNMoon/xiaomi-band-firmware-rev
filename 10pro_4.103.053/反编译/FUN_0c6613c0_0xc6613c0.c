// FUN_0c6613c0 @ 0xc6613c0  (thumb)

/* WARNING: Possible PIC construction at 0x0c661458: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6614cc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c66145c) */
/* WARNING: Removing unreachable block (ram,0x0c6614d0) */

void FUN_0c6613c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(param_1,iVar1,0);
  func_0x0c5964c0(param_1,0x130);
  func_0x0c595b38(param_1,2,0);
  func_0x0c596ca0(param_1,0);
  if (param_2 == 0) {
    if (param_3 == 0) {
      uVar2 = 0xffffffd8;
      uVar3 = 5;
    }
    else {
      uVar3 = 2;
      uVar2 = 0;
    }
  }
  else {
    uVar2 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(param_2,uVar2,0);
    func_0x0c5964c0(param_2,0x130);
    func_0x0c595b38(param_2,2,0);
    func_0x0c596ca0(param_2,0);
    func_0x0c5974f0(param_2);
    iVar4 = *(int *)(iVar1 + 0xc);
    iVar1 = func_0x0c596fa0(param_2);
    iVar4 = (iVar1 + iVar4 / 2) / iVar4;
    if (iVar4 == 1) {
      func_0x0c597290(param_2,5,0,0xffffffd8);
      func_0x0c5974f0(param_2);
      func_0x0c596ac8(param_1,param_2,10);
      return;
    }
    param_1 = param_2;
    if (iVar4 == 2) {
      uVar2 = 0xffffffea;
      uVar3 = 5;
    }
    else {
      uVar3 = 5;
      uVar2 = 0xfffffff0;
    }
  }
  (*(code *)0x1c02afdd)(param_1,uVar3,0,uVar2);
  return;
}


