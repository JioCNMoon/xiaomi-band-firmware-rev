// remove_all_anim @ 0xc3c2760  (thumb)

void remove_all_anim(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  int iVar7;
  uint uVar8;
  int iVar9;
  int unaff_r7;
  int unaff_r8;
  
  uVar1 = func_0x0c1ba18c();
  uVar2 = func_0x0c1ba2b8();
  uVar3 = func_0x0c1ba2b8();
  uVar4 = func_0x0c1ba2b8();
  func_0x0c1c2eea(*(undefined4 *)(unaff_r4 + 0x38),uVar1,0);
  func_0x0c1c2f0a(*(undefined4 *)(unaff_r4 + 0x38),uVar2,0);
  func_0x0c1c2f1a(*(undefined4 *)(unaff_r4 + 0x38),uVar3,0);
  func_0x0c1c2efa(*(undefined4 *)(unaff_r4 + 0x38),uVar4,0);
  iVar9 = unaff_r4 + 0x2c;
  *(uint *)(unaff_r7 + 4) = (*(byte *)(unaff_r4 + 0x40) & 1) + 4;
  func_0x0c1c1c88(iVar9);
  iVar5 = FUN_0c3bb6f4(*(undefined4 *)(unaff_r4 + 0x38),*(undefined4 *)(unaff_r7 + 4));
  iVar7 = iVar5;
  if (iVar5 != 0) {
    uVar1 = *(undefined4 *)(unaff_r4 + 0x34);
    func_0x0c1ba740(iVar9,iVar5,0xc);
    *(undefined4 *)(iVar5 + 8) = uVar1;
    iVar7 = 1;
    outline_width(iVar5);
    *(ushort *)(unaff_r4 + 0x24) = (ushort)((uint)(*(int *)(unaff_r4 + 0x2c) << 0xb) >> 0x15);
    *(ushort *)(unaff_r4 + 0x26) = *(ushort *)(unaff_r4 + 0x2e) >> 5;
  }
  func_0x0c1bba44(*(undefined4 *)(unaff_r4 + 0x38),1);
  if (iVar7 != 0) {
    if ((((*(int *)(unaff_r4 + 0x44) != 0) && (unaff_r8 != 0)) && (*(int *)(unaff_r4 + 0x34) != 0))
       && (((*(uint *)(unaff_r4 + 0x2c) & 0x1ffc00) != 0 &&
           ((*(ushort *)(unaff_r4 + 0x2e) & 0xffe0) != 0)))) {
      iVar7 = func_0x0c2e6e1c(iVar9);
      if (iVar7 == 0) {
        FUN_0c3bc982();
        iVar9 = *(int *)(unaff_r4 + 0x44);
      }
      else {
        func_0x0c06b0e8(3,0x2c74e328,0x2c759578,0x2c74e35d);
      }
    }
    uVar8 = 0;
    *(int *)(unaff_r4 + 0x28) = iVar9;
    while( true ) {
      uVar1 = *(undefined4 *)(unaff_r4 + 0x38);
      uVar6 = func_0x0c1c075e(uVar1);
      if (uVar6 <= uVar8) break;
      func_0x0c1c073c(uVar1,uVar8);
      func_0x0c1baf98();
      uVar8 = uVar8 + 1;
    }
    func_0x0c1bb0da();
    func_0x0c1bb38a();
  }
  return;
}


