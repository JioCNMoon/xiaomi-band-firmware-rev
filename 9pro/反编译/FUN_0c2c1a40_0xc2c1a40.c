//  @ 0xc2c1a40  (thumb)

void FUN_0c2c1a40(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int unaff_r7;
  
  uVar3 = func_0x0c1c073c();
  uVar4 = func_0x0c1c073c();
  uVar5 = func_0x0c1c073c();
  uVar6 = func_0x0c1c073c();
  uVar7 = func_0x0c1c073c();
  uVar8 = func_0x0c1c073c();
  uVar9 = func_0x0c1c073c();
  iVar1 = FUN_0c2bd968();
  *(undefined4 *)(unaff_r7 + 4) = uRam200ab840;
  func_0x0c0645e0(0x2c6d888b);
  func_0x0c1e3e08();
  uVar2 = func_0x0c0645e0(0x2c6d889d);
  func_0x0c1e3e08(param_1,uVar2);
  uVar2 = func_0x0c0645e0(0x2c6d88ae);
  func_0x0c1e3e08(uVar3,uVar2);
  uVar2 = func_0x0c0645e0(0x2c6d88be);
  func_0x0c1e3e08(uVar4,uVar2);
  uVar2 = func_0x0c0645e0(0x2c6d88ce);
  func_0x0c1e3e08(uVar5,uVar2);
  FUN_0c2a5a48(param_1);
  FUN_0c2a5a48(uVar3);
  FUN_0c2a5a48(uVar4);
  FUN_0c2a5a48(uVar5);
  if (*(int *)(unaff_r7 + 4) < 1) {
    func_0x0c1e4450(uVar7,0x2c65575d);
    func_0x0c1e4450(uVar8,0x2c65575d);
  }
  else {
    uVar2 = func_0x0c0645e0(0x2c6b63d1);
    func_0x0c1e4450(uVar7,uVar2,*(undefined1 *)(iVar1 + 0x12));
    uVar2 = func_0x0c0645e0(0x2c6b63d1);
    func_0x0c1e4450(uVar8,uVar2,*(undefined1 *)(iVar1 + 0x11));
  }
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  iVar1 = func_0x0c4537f0(unaff_r7 + 0xc);
  if (0 < iVar1) {
    iVar1 = *(int *)(unaff_r7 + 0xc) + iVar1 * 0x14 + -0x14;
    if (*(char *)(iVar1 + 10) != '\0') {
      func_0x0c06b0e8(6,0x2c6d88e8,0x2c6d88de,0x2c6d9779);
      uVar2 = func_0x0c0645e0(0x2c6b63d1);
      func_0x0c1e4450(uVar6,uVar2,*(undefined1 *)(iVar1 + 10));
      goto LAB_0c2c19c0;
    }
  }
  func_0x0c1e4450(uVar6,0x2c65575d);
LAB_0c2c19c0:
  if (iRam200cf8bc == 0) {
    func_0x0c1e3e08(uVar9,0x2c65575d);
  }
  else {
    uVar2 = func_0x0c0645e0(0x2c6b63d1);
    func_0x0c1e4450(uVar9,uVar2,iRam200cf8bc);
  }
  return;
}


