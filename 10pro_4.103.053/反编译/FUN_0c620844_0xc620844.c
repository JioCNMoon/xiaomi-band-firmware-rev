// FUN_0c620844 @ 0xc620844  (thumb)

void FUN_0c620844(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_58;
  undefined1 uStack_49;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0xad) == '\0') {
    uStack_58 = CONCAT13(uStack_58._3_1_,0xaa0000);
    uStack_58 = CONCAT22(uStack_58._2_2_,0xaaaa);
    func_0x0c5966a0(iVar1,uStack_58,0);
    uVar3 = *(undefined4 *)(param_1 + 8);
    uVar2 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar3,uVar2,0);
    uVar3 = *(undefined4 *)(param_1 + 8);
    uVar2 = FUN_0ca41974(0x2cc4d0c0);
    func_0x0c595c20(uVar3,uVar2);
    func_0x0c5964c0(*(undefined4 *)(param_1 + 8),0xe6);
    func_0x0c595b38(*(undefined4 *)(param_1 + 8),2,0);
    func_0x0c597290(*(undefined4 *)(param_1 + 8),2,0,0x26);
    if (*(int *)(param_1 + 0xc) == 0) {
      return;
    }
    (*(code *)0x1c029299)(*(int *)(param_1 + 0xc),1);
    return;
  }
  func_0x0c5966a0(iVar1,0xffffff,0);
  func_0x0c596e18(&uStack_58,0,0x40);
  if (*(byte *)(param_1 + 0xad) < 0xc) {
    uVar2 = 0x2011a340;
    uVar3 = *(undefined4 *)(param_1 + 8);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 8);
    uVar2 = 0x2011a31c;
    if (0xe < *(byte *)(param_1 + 0xad)) {
      uVar2 = FUN_0c909348(0x2011a31c);
      func_0x0c595d58(uVar3,uVar2,0);
      uStack_58 = CONCAT13(uStack_58._3_1_,0x2e2e2e);
      FUN_0ca4ee20((int)&uStack_58 + 3,*(byte *)(param_1 + 0xad) + 0x8c + param_1,0xc);
      uStack_49 = 0;
      goto LAB_0c620904;
    }
  }
  uVar2 = FUN_0c909348(uVar2);
  func_0x0c595d58(uVar3,uVar2,0);
  func_0x0c596378(&uStack_58,param_1 + 0x98);
LAB_0c620904:
  func_0x0c595c20(*(undefined4 *)(param_1 + 8),&uStack_58);
  func_0x0c5964c0(*(undefined4 *)(param_1 + 8),0xe6);
  func_0x0c595b38(*(undefined4 *)(param_1 + 8),2,0);
  func_0x0c597290(*(undefined4 *)(param_1 + 8),1,0x62,0x26);
  if (*(int *)(param_1 + 0xc) != 0) {
    func_0x0c5964b8(*(int *)(param_1 + 0xc),1);
  }
  return;
}


