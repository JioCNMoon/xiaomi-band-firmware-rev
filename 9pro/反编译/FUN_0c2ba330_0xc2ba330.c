//  @ 0xc2ba330  (thumb)

void FUN_0c2ba330(void)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int unaff_r7;
  undefined4 uVar11;
  int unaff_r9;
  undefined4 uVar12;
  
  iVar3 = func_0x0c1c073c();
  iVar4 = func_0x0c1c073c();
  iVar5 = func_0x0c1c073c();
  iVar6 = FUN_0c2ac7dc();
  if (iVar6 == 0) {
    iVar6 = 0x200cf6f1;
    puVar9 = (undefined1 *)0x0;
  }
  else {
    puVar9 = (undefined1 *)FUN_0c2af518(*(undefined4 *)(iVar6 + 8),0,*(undefined4 *)(iVar6 + 0xc));
  }
  cVar2 = '\0';
  *(undefined2 *)(unaff_r7 + 0x14) = 0;
  *(undefined1 *)(unaff_r7 + 0x16) = 0;
  if (puVar9 == (undefined1 *)0x0) {
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    cVar2 = '\0';
  }
  else {
    *(int *)(unaff_r7 + 4) = iVar6;
    func_0x0c46f098(unaff_r7 + 0x14,puVar9);
    iVar6 = *(int *)(puVar9 + 0x5a0);
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    for (puVar10 = puVar9; puVar9 + iVar6 * 0xc != puVar10; puVar10 = puVar10 + 0xc) {
      switch(*puVar10) {
      case 0:
        cVar2 = cVar2 + '\x01';
        break;
      case 1:
        *(int *)(unaff_r7 + 8) =
             (*(int *)(unaff_r7 + 8) + *(int *)(puVar10 + 8)) - *(int *)(puVar10 + 4);
        break;
      case 2:
        break;
      case 3:
        *(int *)(unaff_r7 + 0xc) =
             (*(int *)(unaff_r7 + 0xc) + *(int *)(puVar10 + 8)) - *(int *)(puVar10 + 4);
      }
    }
  }
  puVar10 = puVar9;
  if (puVar9 != (undefined1 *)0x0) {
    puVar10 = (undefined1 *)0x1;
  }
  *(undefined1 **)(unaff_r7 + 4) = puVar10;
  FUN_0c2b936c();
  func_0x0c0645e0(0x2c6d697c);
  FUN_0c2b7c2c();
  func_0x0c1b913a();
  func_0x0c1bafe2();
  if (unaff_r9 != 0) {
    FUN_0c2b9e80();
  }
  func_0x0c1b913a(iVar3,0x90);
  func_0x0c1bafe2(iVar3,1,0xb2,0x2f);
  if (iVar3 != 0) {
    FUN_0c2b9e80(iVar3,*(undefined1 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0xc),1);
  }
  func_0x0c1b913a(iVar4,0x90);
  func_0x0c1bafe2(iVar4,1,6,0x69);
  if (iVar4 != 0) {
    FUN_0c2b9e80(iVar4,*(undefined1 *)(unaff_r7 + 0x15),*(undefined4 *)(unaff_r7 + 8),2);
  }
  func_0x0c1b913a(iVar5,0x90);
  func_0x0c1bafe2(iVar5,1,0xb2,0x69);
  if (iVar5 == 0) {
    return;
  }
  iVar3 = func_0x0c1c075e(iVar5);
  if (iVar3 != 0) {
    if (iVar3 == 2) goto LAB_0c2ba462;
    func_0x0c06b0e8(4,0x2c6d686b,0x2c6d561e,0x2c6d7730);
    func_0x0c1c2cf2(iVar5);
    iVar3 = func_0x0c1c075e(iVar5);
    if (iVar3 != 0) goto LAB_0c2ba462;
  }
  func_0x0c1bf09c(iVar5);
  func_0x0c1f0224(iVar5);
LAB_0c2ba462:
  uVar7 = func_0x0c1c073c(iVar5,0);
  uVar8 = func_0x0c1c073c(iVar5,1);
  if (puVar9 == (undefined1 *)0x0) {
    uVar11 = 0x33333333;
    uVar12 = 0x3fd33333;
  }
  else {
    uVar11 = 0;
    uVar12 = 0x3ff00000;
  }
  uVar1 = func_0x0c1c13a8();
  func_0x0c4860d8(uVar11,uVar12,0,0x406fe000);
  func_0x0c486688();
  uVar11 = func_0x0c4747bc(0x3b,0x76,0xff,uVar1);
  if (puVar9 == (undefined1 *)0x0) {
    uVar12 = 0x7c;
  }
  else {
    uVar12 = 0x28;
  }
  func_0x0c1baf58(uVar7,uVar12,0x13);
  func_0x0c1c2f3a(uVar7,uVar11,0);
  func_0x0c1c2faa(uVar7,0);
  func_0x0c1c309a(uVar7,3,0);
  func_0x0c1f0074(uVar7,0);
  func_0x0c1bbaba(uVar7,0x10);
  func_0x0c1bafe2(uVar7,0,0);
  func_0x0c1bbaba(uVar7,2);
  iVar3 = func_0x0c1c075e(uVar7);
  if (iVar3 == 1) {
    uVar7 = func_0x0c1c073c(uVar7,0);
  }
  else {
    func_0x0c1c2cf2(uVar7);
    uVar7 = func_0x0c1debbc(uVar7);
  }
  uVar11 = func_0x0c2f3b20(0x200cf690);
  func_0x0c1c305a(uVar7,uVar11,0);
  uVar11 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar7,uVar11,0);
  if (puVar9 == (undefined1 *)0x0) {
    func_0x0c1bafe2(uVar7,7,8,0);
    func_0x0c1e3e08(uVar7,0x2c65575d);
  }
  else {
    func_0x0c1bafe2(uVar7,9,0);
    func_0x0c1e4450(uVar7,0x2c7af0ac,cVar2);
  }
  func_0x0c1b913a(uVar8,0x90);
  func_0x0c1f0240(uVar8,0xc);
  iVar3 = func_0x0c1f020a(uVar8);
  if (iVar3 != 2) {
    func_0x0c1f029c(uVar8);
    iVar3 = func_0x0c1f020a(uVar8);
    if (iVar3 == 0) {
      uVar7 = func_0x0c2f3b20(0x200cf388);
      func_0x0c1f1e9c(uVar8,uVar7,0xffcbcbcb,0x2c62996e);
      uVar7 = func_0x0c2f3b20(0x200cf388);
      func_0x0c1f1e9c(uVar8,uVar7,0xffcbcbcb,0x2c62996e);
    }
  }
  uVar7 = func_0x0c0645e0(0x2c6d699f);
  func_0x0c1f1f04(uVar8,0,uVar7);
  func_0x0c1bafe2(uVar8,2,0,0x15);
  if (puVar9 == (undefined1 *)0x0) {
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    func_0x0c4349c0(unaff_r7 + 0x1c,0);
    uVar7 = func_0x0c0645e0(0x2c6d69bc);
    func_0x0c068350(unaff_r7 + 0x18,0x20,uVar7,cVar2);
    *(undefined1 *)(unaff_r7 + 0x18) = 0x2d;
    func_0x0c1f1f04(uVar8,1,unaff_r7 + 0x18);
    func_0x0c474124(uVar8,0,0xff3d3d3d);
    uVar7 = 0xff3d3d3d;
  }
  else {
    uVar7 = func_0x0c0645e0(0x2c6d69bc);
    func_0x0c1f1f04(uVar8,1,uVar7,cVar2);
    func_0x0c474124(uVar8,0,0xffcbcbcb);
    uVar7 = 0xffcbcbcb;
  }
  func_0x0c474124(uVar8,1,uVar7);
  return;
}


