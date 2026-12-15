// FUN_0c620d70 @ 0xc620d70  (thumb)

void FUN_0c620d70(undefined4 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uStack_58;
  undefined1 uStack_49;
  
  iVar3 = func_0x0c597408();
  if (iVar3 == 0) {
    return;
  }
  iVar4 = func_0x0c5976f0(param_1);
  bVar1 = *(byte *)(iVar4 + 0x18);
  if (bVar1 == 0x2e) {
    uVar5 = (uint)*(byte *)(iVar3 + 0xad);
    if (0x13 < uVar5) {
      return;
    }
    if (*(char *)(iVar3 + 0xae) != '\0') {
      return;
    }
    *(char *)(iVar3 + 0xad) = (char)(uVar5 + 1);
    *(undefined1 *)(iVar3 + 0xae) = 1;
    *(byte *)(uVar5 + iVar3 + 0x98) = bVar1;
    *(undefined1 *)((uVar5 + 1 & 0xff) + iVar3 + 0x98) = 0;
  }
  else if (bVar1 - 0x30 < 10) {
    uVar5 = (uint)*(byte *)(iVar3 + 0xad);
    if (0x13 < uVar5) {
      return;
    }
    if (*(char *)(iVar3 + 0x98) == '0') {
      if (*(char *)(iVar3 + 0x99) != '.') {
        return;
      }
      if (3 < uVar5) {
        return;
      }
    }
    *(char *)(iVar3 + 0xad) = (char)(uVar5 + 1);
    *(byte *)(uVar5 + iVar3 + 0x98) = bVar1;
    *(undefined1 *)((uVar5 + 1 & 0xff) + iVar3 + 0x98) = 0;
  }
  iVar4 = *(int *)(iVar3 + 8);
  if (iVar4 == 0) {
    return;
  }
  if (*(char *)(iVar3 + 0xad) == '\0') {
    uStack_58 = CONCAT13(uStack_58._3_1_,0xaa0000);
    uStack_58 = CONCAT22(uStack_58._2_2_,0xaaaa);
    func_0x0c5966a0(iVar4,uStack_58,0);
    uVar6 = *(undefined4 *)(iVar3 + 8);
    uVar2 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar6,uVar2,0);
    uVar6 = *(undefined4 *)(iVar3 + 8);
    uVar2 = FUN_0ca41974(0x2cc4d0c0);
    func_0x0c595c20(uVar6,uVar2);
    func_0x0c5964c0(*(undefined4 *)(iVar3 + 8),0xe6);
    func_0x0c595b38(*(undefined4 *)(iVar3 + 8),2,0);
    func_0x0c597290(*(undefined4 *)(iVar3 + 8),2,0,0x26);
    if (*(int *)(iVar3 + 0xc) == 0) {
      return;
    }
    (*(code *)0x1c029299)(*(int *)(iVar3 + 0xc),1);
    return;
  }
  func_0x0c5966a0(iVar4,0xffffff,0);
  func_0x0c596e18(&uStack_58,0,0x40);
  if (*(byte *)(iVar3 + 0xad) < 0xc) {
    uVar2 = 0x2011a340;
    uVar6 = *(undefined4 *)(iVar3 + 8);
  }
  else {
    uVar6 = *(undefined4 *)(iVar3 + 8);
    uVar2 = 0x2011a31c;
    if (0xe < *(byte *)(iVar3 + 0xad)) {
      uVar2 = FUN_0c909348(0x2011a31c);
      func_0x0c595d58(uVar6,uVar2,0);
      uStack_58 = CONCAT13(uStack_58._3_1_,0x2e2e2e);
      FUN_0ca4ee20((int)&uStack_58 + 3,*(byte *)(iVar3 + 0xad) + 0x8c + iVar3,0xc);
      uStack_49 = 0;
      goto LAB_0c620904;
    }
  }
  uVar2 = FUN_0c909348(uVar2);
  func_0x0c595d58(uVar6,uVar2,0);
  func_0x0c596378(&uStack_58,iVar3 + 0x98);
LAB_0c620904:
  func_0x0c595c20(*(undefined4 *)(iVar3 + 8),&uStack_58);
  func_0x0c5964c0(*(undefined4 *)(iVar3 + 8),0xe6);
  func_0x0c595b38(*(undefined4 *)(iVar3 + 8),2,0);
  func_0x0c597290(*(undefined4 *)(iVar3 + 8),1,0x62,0x26);
  if (*(int *)(iVar3 + 0xc) != 0) {
    func_0x0c5964b8(*(int *)(iVar3 + 0xc),1);
  }
  return;
}


