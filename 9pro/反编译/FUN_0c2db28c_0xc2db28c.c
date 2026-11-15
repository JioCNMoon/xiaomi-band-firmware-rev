//  @ 0xc2db28c  (thumb)

void FUN_0c2db28c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r5;
  undefined4 *unaff_r8;
  int unaff_r9;
  undefined4 *unaff_r10;
  
  func_0x0c1baf58();
  func_0x0c1c13ec();
  func_0x0c1c2f3a();
  func_0x0c1c2f4a();
  func_0x0c1f0074();
  func_0x0c1c2efa();
  func_0x0c1be9ee();
  func_0x0c1c2faa();
  iVar1 = func_0x0c434888(*unaff_r10);
  if (iVar1 != 0) {
    func_0x0c1c073c(*unaff_r8,unaff_r9 + -2);
  }
  func_0x0c1bc8b8();
  iVar1 = *(int *)(*(int *)(unaff_r5 + 0x74) + 0x10);
  if (iVar1 != 0) {
    iVar1 = func_0x0c1debbc();
    func_0x0c44f028();
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c303a(iVar1,uVar2,0);
    func_0x0c1c304a(iVar1,0x99,0);
    func_0x0c1e44d8(iVar1,0);
    func_0x0c1b913a(iVar1,0x130);
    func_0x0c1c308a(iVar1,1,0);
    func_0x0c1bafe2(iVar1,1,0x14);
    func_0x0c1e3e08(iVar1,*(undefined4 *)(*(int *)(unaff_r5 + 0x74) + 0x10));
    func_0x0c06b0e8(7,0x2c6e3a8b,*(undefined4 *)(*(int *)(unaff_r5 + 0x74) + 0x10));
  }
  if (**(int **)(unaff_r5 + 0x74) != 0) {
    uVar2 = func_0x0c1debbc();
    func_0x0c44f0b8();
    uVar3 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar2,uVar3,0);
    func_0x0c1c304a(uVar2,0xff,0);
    func_0x0c1e44d8(uVar2,0);
    func_0x0c1b913a(uVar2,0x130);
    func_0x0c1c308a(uVar2,1,0);
    if (iVar1 != 0) {
      func_0x0c1bc8b8(uVar2,iVar1,0xe,0);
    }
    func_0x0c1e3e08(uVar2,**(undefined4 **)(unaff_r5 + 0x74));
    func_0x0c06b0e8(7,0x2c6e2c24,**(undefined4 **)(unaff_r5 + 0x74));
  }
  FUN_0c2d858c(*unaff_r8);
  func_0x0c269448();
  func_0x0c269448();
  iVar1 = func_0x0c434888(*unaff_r10);
  if (iVar1 == 0) {
    FUN_0c2d85e8(*unaff_r8);
  }
  return;
}


