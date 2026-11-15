//  @ 0xc2db254  (thumb)

void FUN_0c2db254(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r5;
  undefined4 *unaff_r8;
  undefined4 *unaff_r10;
  
  func_0x0c1bafe2();
  func_0x0c1e3e08();
  uVar5 = *unaff_r8;
  iVar1 = func_0x0c1c075e(uVar5);
  uVar5 = func_0x0c1bf09c(uVar5);
  func_0x0c1c309a(uVar5,0x18,0);
  func_0x0c1baf58(uVar5,0x144,0x27d1);
  uVar2 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar5,uVar2,0);
  func_0x0c1c2f4a(uVar5,0x19,0);
  func_0x0c1f0074(uVar5,0);
  func_0x0c1c2efa(uVar5,0x14,0);
  func_0x0c1be9ee(uVar5,0);
  func_0x0c1c2faa(uVar5,0);
  iVar3 = func_0x0c434888(*unaff_r10);
  if (iVar3 != 0) {
    func_0x0c1c073c(*unaff_r8,iVar1 + -2);
  }
  func_0x0c1bc8b8(uVar5);
  iVar1 = *(int *)(*(int *)(unaff_r5 + 0x74) + 0x10);
  if (iVar1 != 0) {
    iVar1 = func_0x0c1debbc(uVar5);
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
    uVar2 = func_0x0c1debbc(uVar5);
    func_0x0c44f0b8();
    uVar4 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar2,uVar4,0);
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
  FUN_0c2d858c(*unaff_r8,uVar5);
  func_0x0c269448();
  func_0x0c269448(uVar5);
  iVar1 = func_0x0c434888(*unaff_r10);
  if (iVar1 == 0) {
    FUN_0c2d85e8(*unaff_r8);
  }
  return;
}


