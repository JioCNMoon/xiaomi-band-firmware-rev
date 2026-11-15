//  @ 0xc2d9bbc  (thumb)

void FUN_0c2d9bbc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r5;
  int unaff_r6;
  
  func_0x0c1c2f4a();
  func_0x0c1be9ee();
  func_0x0c1c2faa();
  func_0x0c269448();
  func_0x0c1c073c(*unaff_r5,1);
  func_0x0c1bc8b8();
  if (*(int *)(unaff_r6 + 0x1c) != 0) {
    uVar1 = func_0x0c1debbc();
    func_0x0c44f0b8();
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar1,uVar2,0);
    func_0x0c1c304a(uVar1,0xff,0);
    func_0x0c1e44d8(uVar1,0);
    func_0x0c1b913a(uVar1,0x130);
    func_0x0c1c308a(uVar1,2,0);
    func_0x0c1bafe2(uVar1,1,0);
    func_0x0c1e3e08(uVar1,*(undefined4 *)(unaff_r6 + 0x1c));
  }
  if (*(int *)(unaff_r6 + 0x20) != 0) {
    iVar3 = func_0x0c1c075e();
    uVar1 = func_0x0c1debbc();
    func_0x0c433730();
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar1,uVar2,0);
    func_0x0c1c304a(uVar1,0x99,0);
    func_0x0c1e44d8(uVar1,0);
    func_0x0c1b913a(uVar1,0x130);
    if (iVar3 == 0) {
      func_0x0c1bafe2(uVar1,1,0,0);
    }
    else {
      uVar2 = func_0x0c1c073c();
      func_0x0c1bc8b8(uVar1,uVar2,0xd,0);
    }
    func_0x0c1c308a(uVar1,2,0);
    func_0x0c1e3e08(uVar1,*(undefined4 *)(unaff_r6 + 0x20));
  }
  if (*(int *)(unaff_r6 + 0x24) != 0) {
    iVar3 = func_0x0c1c075e();
    uVar1 = func_0x0c1debbc();
    func_0x0c433730();
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar1,uVar2,0);
    func_0x0c1c304a(uVar1,0x99,0);
    func_0x0c1e44d8(uVar1,0);
    func_0x0c1b913a(uVar1,0x130);
    func_0x0c1c308a(uVar1,2,0);
    if (iVar3 == 0) {
      func_0x0c1bafe2(uVar1,1,0,0);
    }
    else {
      uVar2 = func_0x0c1c073c();
      func_0x0c1bc8b8(uVar1,uVar2,0xd,0);
    }
    func_0x0c1e3e08(uVar1,*(undefined4 *)(unaff_r6 + 0x24));
  }
  return;
}


