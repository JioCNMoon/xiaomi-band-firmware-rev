// FUN_0c620e0c @ 0xc620e0c  (thumb)

void FUN_0c620e0c(void)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_58;
  undefined1 uStack_49;
  
  iVar2 = func_0x0c597408();
  if ((iVar2 == 0) || (*(char *)(iVar2 + 0xad) == '\0')) {
    return;
  }
  bVar3 = *(char *)(iVar2 + 0xad) - 1;
  *(byte *)(iVar2 + 0xad) = bVar3;
  iVar4 = (uint)bVar3 + iVar2;
  if (*(char *)(iVar4 + 0x98) == '.') {
    *(undefined1 *)(iVar2 + 0xae) = 0;
  }
  *(undefined1 *)(iVar4 + 0x98) = 0;
  iVar4 = *(int *)(iVar2 + 8);
  if (iVar4 == 0) {
    return;
  }
  if (*(char *)(iVar2 + 0xad) == '\0') {
    uStack_58 = CONCAT13(uStack_58._3_1_,0xaa0000);
    uStack_58 = CONCAT22(uStack_58._2_2_,0xaaaa);
    func_0x0c5966a0(iVar4,uStack_58,0);
    uVar5 = *(undefined4 *)(iVar2 + 8);
    uVar1 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar5,uVar1,0);
    uVar5 = *(undefined4 *)(iVar2 + 8);
    uVar1 = FUN_0ca41974(0x2cc4d0c0);
    func_0x0c595c20(uVar5,uVar1);
    func_0x0c5964c0(*(undefined4 *)(iVar2 + 8),0xe6);
    func_0x0c595b38(*(undefined4 *)(iVar2 + 8),2,0);
    func_0x0c597290(*(undefined4 *)(iVar2 + 8),2,0,0x26);
    if (*(int *)(iVar2 + 0xc) == 0) {
      return;
    }
    (*(code *)0x1c029299)(*(int *)(iVar2 + 0xc),1);
    return;
  }
  func_0x0c5966a0(iVar4,0xffffff,0);
  func_0x0c596e18(&uStack_58,0,0x40);
  if (*(byte *)(iVar2 + 0xad) < 0xc) {
    uVar1 = 0x2011a340;
    uVar5 = *(undefined4 *)(iVar2 + 8);
  }
  else {
    uVar5 = *(undefined4 *)(iVar2 + 8);
    uVar1 = 0x2011a31c;
    if (0xe < *(byte *)(iVar2 + 0xad)) {
      uVar1 = FUN_0c909348(0x2011a31c);
      func_0x0c595d58(uVar5,uVar1,0);
      uStack_58 = CONCAT13(uStack_58._3_1_,0x2e2e2e);
      FUN_0ca4ee20((int)&uStack_58 + 3,*(byte *)(iVar2 + 0xad) + 0x8c + iVar2,0xc);
      uStack_49 = 0;
      goto LAB_0c620904;
    }
  }
  uVar1 = FUN_0c909348(uVar1);
  func_0x0c595d58(uVar5,uVar1,0);
  func_0x0c596378(&uStack_58,iVar2 + 0x98);
LAB_0c620904:
  func_0x0c595c20(*(undefined4 *)(iVar2 + 8),&uStack_58);
  func_0x0c5964c0(*(undefined4 *)(iVar2 + 8),0xe6);
  func_0x0c595b38(*(undefined4 *)(iVar2 + 8),2,0);
  func_0x0c597290(*(undefined4 *)(iVar2 + 8),1,0x62,0x26);
  if (*(int *)(iVar2 + 0xc) != 0) {
    func_0x0c5964b8(*(int *)(iVar2 + 0xc),1);
  }
  return;
}


