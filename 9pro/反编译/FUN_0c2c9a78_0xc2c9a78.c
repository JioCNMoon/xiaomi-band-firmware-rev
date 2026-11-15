//  @ 0xc2c9a78  (thumb)

void FUN_0c2c9a78(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *unaff_r6;
  int *unaff_r7;
  int unaff_r10;
  
  func_0x0c434d58();
  func_0x0c1def2c();
  uVar1 = func_0x0c1deba0();
  func_0x0c434d58();
  func_0x0c1def2c(uVar1,0x8c);
  uVar1 = func_0x0c1deba0();
  func_0x0c434d58();
  func_0x0c1def2c(uVar1,0xa7);
  uVar1 = func_0x0c3bda64();
  func_0x0c1baf58(uVar1,0x5a,0x30);
  func_0x0c3bdaba(uVar1,0xff2e3338);
  func_0x0c433cf8(uVar1);
  func_0x0c2eee14(uVar1,0x200cb7a4,0xff);
  uVar2 = func_0x0c0645e0(0x2c6b0f02);
  func_0x0c3bdb78(uVar1,uVar2);
  func_0x0c3bdb30(uVar1,0xffffffff);
  func_0x0c1bba44(uVar1,2);
  func_0x0c1c1158(uVar1,&UNK_0c349591,7);
  func_0x0c1bafe2(uVar1,3,0xffffffec,0x14);
  uVar1 = func_0x0c1c073c();
  iVar3 = func_0x0c1c073c();
  iVar4 = func_0x0c1c073c();
  iVar5 = func_0x0c1c073c();
  uVar2 = func_0x0c1c073c();
  iVar6 = func_0x0c1c073c();
  iVar11 = *unaff_r6;
  if (iVar11 <= iRam200d0058) {
    iRam200d0058 = 0;
  }
  iVar10 = iRam200d0058;
  if (iRam200d0058 < iVar11) {
    unaff_r10 = iRam200d0058;
  }
  iVar8 = iRam200d0058 + 1;
  if (iVar11 <= iRam200d0058) {
    unaff_r10 = iRam200d0058 - iVar11;
  }
  unaff_r7[1] = iVar8;
  iVar9 = iVar8;
  if (iVar11 <= iVar8) {
    iVar9 = iVar8 - iVar11;
  }
  if (iVar11 <= iVar8) {
    unaff_r7[1] = iVar9;
  }
  iVar10 = iVar10 + 2;
  iVar8 = iVar11;
  if (iVar11 <= iVar10) {
    iVar8 = iVar10 - iVar11;
  }
  *unaff_r7 = iVar10;
  if (iVar11 <= iVar10) {
    *unaff_r7 = iVar8;
  }
  func_0x0c06b0e8(6,0x2c6db1fb,0x2c6526b4,0x2c6dce15);
  func_0x0c1b913a(uVar1,0xbe);
  func_0x0c1e44d8(uVar1,1);
  func_0x0c1e4450(uVar1,0x2c64bb12,*(undefined4 *)(*(int *)(unaff_r10 * 4 + 0x200d00f8) + 8));
  if (*(int *)(*(int *)(unaff_r10 * 4 + 0x200d00f8) + 0x24) - 0xbU < 0x31) {
    if (*(int *)(iVar3 + 0x1c) << 0x1f < 0) {
      func_0x0c1bbaba(iVar3,1);
    }
    uVar7 = func_0x0c0645e0(0x2c6dac12);
    func_0x0c1e4450(iVar3,0x2c6db238,uVar7);
    func_0x0c1bc8b8(iVar3,uVar1,0xd,0);
  }
  else {
    func_0x0c1bba44(iVar3,1);
  }
  FUN_0c2c8094(uVar2,*(undefined4 *)(*(int *)(unaff_r10 * 4 + 0x200d00f8) + 0x24));
  if (iRam200cffb0 < 2) {
    func_0x0c1bafe2(uVar2,2,0,0x52);
    func_0x0c1bba44(iVar5,1);
    func_0x0c1bba44(iVar4,1);
    iVar4 = iVar6;
  }
  else {
    if (iVar6 != 0) {
      uVar1 = func_0x0c0645e0(0x2c6b0f02);
      func_0x0c3bdb78(iVar6,uVar1);
    }
    func_0x0c1bafe2(uVar2,1,0x1e,0x52);
    FUN_0c2c8094(iVar5,*(undefined4 *)(*(int *)(unaff_r7[1] * 4 + 0x200d00f8) + 0x24));
    func_0x0c1bafe2(iVar5,1,0x78,100);
    if (*(int *)(iVar5 + 0x1c) << 0x1f < 0) {
      func_0x0c1bbaba(iVar5,1);
    }
    if (*(int *)(iVar6 + 0x1c) << 0x1f < 0) {
      func_0x0c1bbaba(iVar6,1);
    }
    if (2 < iRam200cffb0) {
      FUN_0c2c8094(iVar4,*(undefined4 *)(*(int *)(*unaff_r7 * 4 + 0x200d00f8) + 0x24));
      func_0x0c1bafe2(iVar4,1,0xa0,0x71);
      if (*(int *)(iVar4 + 0x1c) << 0x1f < 0) {
        func_0x0c1bbaba(iVar4,1);
      }
      goto LAB_0c2c97f8;
    }
  }
  func_0x0c1bba44(iVar4,1);
LAB_0c2c97f8:
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6dce15);
  func_0x0c1f0008();
  return;
}


