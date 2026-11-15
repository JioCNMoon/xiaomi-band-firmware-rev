//  @ 0xc2c1858  (thumb)

void FUN_0c2c1858(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r7;
  
  func_0x0c2f3b20();
  func_0x0c1c305a();
  func_0x0c1c308a();
  func_0x0c1bafe2();
  uVar1 = func_0x0c1debbc();
  uVar2 = func_0x0c2f3b20(0x200cba9c);
  func_0x0c1c305a(uVar1,uVar2);
  func_0x0c1c308a(uVar1,3);
  func_0x0c1bafe2(uVar1,1,0x15,0x9b);
  uVar2 = func_0x0c1debbc();
  uVar3 = func_0x0c2f3b20(0x200cba9c);
  func_0x0c1c305a(uVar2,uVar3);
  func_0x0c1c308a(uVar2,3);
  func_0x0c1bafe2(uVar2,1,0xa0,0x9b);
  iVar4 = FUN_0c2bd968();
  *(undefined4 *)(unaff_r7 + 4) = uRam200ab840;
  func_0x0c0645e0(0x2c6d888b);
  func_0x0c1e3e08();
  func_0x0c0645e0(0x2c6d889d);
  func_0x0c1e3e08();
  func_0x0c0645e0(0x2c6d88ae);
  func_0x0c1e3e08();
  func_0x0c0645e0(0x2c6d88be);
  func_0x0c1e3e08();
  func_0x0c0645e0(0x2c6d88ce);
  func_0x0c1e3e08();
  FUN_0c2a5a48();
  FUN_0c2a5a48();
  FUN_0c2a5a48();
  FUN_0c2a5a48();
  if (*(int *)(unaff_r7 + 4) < 1) {
    func_0x0c1e4450();
    func_0x0c1e4450(uVar1,0x2c65575d);
  }
  else {
    func_0x0c0645e0(0x2c6b63d1);
    func_0x0c1e4450();
    uVar3 = func_0x0c0645e0(0x2c6b63d1);
    func_0x0c1e4450(uVar1,uVar3,*(undefined1 *)(iVar4 + 0x11));
  }
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  iVar4 = func_0x0c4537f0(unaff_r7 + 0xc);
  if (0 < iVar4) {
    if (*(char *)(*(int *)(unaff_r7 + 0xc) + iVar4 * 0x14 + -10) != '\0') {
      func_0x0c06b0e8(6,0x2c6d88e8,0x2c6d88de,0x2c6d9779);
      func_0x0c0645e0(0x2c6b63d1);
      func_0x0c1e4450();
      goto LAB_0c2c19c0;
    }
  }
  func_0x0c1e4450();
LAB_0c2c19c0:
  if (iRam200cf8bc == 0) {
    func_0x0c1e3e08(uVar2,0x2c65575d);
  }
  else {
    uVar1 = func_0x0c0645e0(0x2c6b63d1);
    func_0x0c1e4450(uVar2,uVar1,iRam200cf8bc);
  }
  return;
}


