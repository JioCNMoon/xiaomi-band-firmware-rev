//  @ 0xc43aa56  (thumb)

void FUN_0c43aa56(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int unaff_r5;
  undefined4 *unaff_r7;
  
  uVar1 = func_0x0c3b48c4();
  func_0x0c229368(uVar1,*(undefined4 *)(unaff_r5 + 0x1c),0x50);
  func_0x0c1bafe2(uVar1,2,0,0x18);
  iVar2 = func_0x0c1bf09c();
  func_0x0c1baf58(iVar2,0x140,0x27d1);
  func_0x0c1c2faa(iVar2,0);
  func_0x0c1f0074(iVar2,0);
  func_0x0c1c2eea(iVar2,0);
  func_0x0c1c2efa(iVar2,0xc,0);
  uVar1 = func_0x0c1c13a8();
  func_0x0c1c2f3a(iVar2,uVar1,0);
  func_0x0c1bbaba(iVar2,0x10);
  func_0x0c1bafe2(iVar2,2,0,0x80);
  uVar1 = func_0x0c1debbc(iVar2);
  func_0x0c1c2eca(uVar1,0x120,0);
  func_0x0c1e3e08(uVar1,*(undefined4 *)(unaff_r5 + 0x10));
  uVar3 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(uVar1,uVar3,0);
  iVar4 = func_0x0c2273a8(uVar1,*(undefined4 *)(unaff_r5 + 0x10));
  if (iVar4 < 0x139) {
    uVar3 = 2;
  }
  else {
    func_0x0c1e44d8(uVar1,0);
    uVar3 = 1;
  }
  func_0x0c1c308a(uVar1,uVar3,0);
  func_0x0c1bafe2(uVar1,2,0);
  uVar3 = func_0x0c1debbc(iVar2);
  func_0x0c1c2eca(uVar3,0x120,0);
  uVar5 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(uVar3,uVar5,0);
  func_0x0c1e3e08(uVar3,*(undefined4 *)(unaff_r5 + 0x14));
  iVar4 = func_0x0c2273a8(uVar3,*(undefined4 *)(unaff_r5 + 0x14));
  if (iVar4 < 0x139) {
    uVar5 = 2;
  }
  else {
    func_0x0c1e44d8(uVar3,0);
    uVar5 = 1;
  }
  func_0x0c1c308a(uVar3,uVar5,0);
  func_0x0c1bc8b8(uVar3,uVar1,0xd,0);
  uVar1 = func_0x0c1debbc(iVar2);
  func_0x0c1c2eca(uVar1,0x120,0);
  FUN_0c437798(*(undefined4 *)(unaff_r5 + 0x2c),0,unaff_r7 + 2);
  func_0x0c1e3e08(uVar1,unaff_r7 + 2);
  func_0x0c2eee14(uVar1,0x200c90b8,0xff,0);
  func_0x0c1c303a(uVar1,0xff999999,0);
  iVar4 = func_0x0c2273a8(uVar1,unaff_r7 + 2);
  if (iVar4 < 0x139) {
    uVar5 = 2;
  }
  else {
    func_0x0c1e44d8(uVar1,0);
    uVar5 = 1;
  }
  func_0x0c1c308a(uVar1,uVar5,0);
  func_0x0c1bc8b8(uVar1,uVar3,0xd,0);
  uVar1 = func_0x0c0645e0(0x2c695c60);
  iVar6 = func_0x0c22735c(iVar2,uVar1);
  func_0x0c1c1158();
  iVar4 = *(int *)(unaff_r5 + 0x24);
  if (iVar4 != 0) {
    if (*(int *)(unaff_r5 + 0x3c) == 0) {
      iVar4 = 0;
    }
    else {
      uVar1 = func_0x0c0645e0(0x2c76f429);
      iVar4 = func_0x0c22735c(iVar2,uVar1);
      iVar7 = func_0x0c41d874(0x2c64853b,1);
      if ((iVar7 == 0) || (iVar7 = func_0x0c41d874(0x2c648662,1), iVar7 == 0)) {
        func_0x0c1bba44(iVar4,1);
      }
      func_0x0c1c1158(iVar4,unaff_r7[0x1c],7,unaff_r7[0x1d]);
    }
  }
  iVar7 = iVar2;
  if ((*(int *)(unaff_r5 + 0x24) != 0) && (*(int *)(unaff_r5 + 0x3c) != 0)) {
    if (*(char *)(unaff_r5 + 0x51) == '\0') {
      *unaff_r7 = 0;
      func_0x0c1bc8b8(iVar6,iVar2,0xe);
      uVar1 = *unaff_r7;
      goto LAB_0c43acb8;
    }
    func_0x0c1bc8b8(iVar4,iVar2,0xe,0);
    iVar7 = iVar4;
  }
  uVar1 = 0;
  iVar4 = iVar6;
  iVar6 = iVar7;
LAB_0c43acb8:
  func_0x0c1bc8b8(iVar4,iVar6,0xe,uVar1);
  if (unaff_r7[1] != 0) {
    if (iRam200cb8c4 != 0) {
      func_0x0c3b478a();
      iRam200cb8c4 = 0;
    }
    iRam200cb8c4 = func_0x0c3bb6f4(iVar2,5);
    if (iRam200cb8c4 == 0) {
      func_0x0c06b0e8(3,0x2c76f440,0x2c6b1b91,0x2c76fd78);
    }
    else {
      func_0x0c1bba44(iVar2,1);
      func_0x0c1bba44(iVar2,0x20000);
      uVar1 = func_0x0c1deba0();
      func_0x0c1f0074(uVar1,0);
      func_0x0c1c2faa(uVar1,0);
      func_0x0c1e17d8(uVar1,iRam200cb8c4);
    }
  }
  return;
}


