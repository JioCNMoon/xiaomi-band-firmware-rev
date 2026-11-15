//  @ 0xc2d9c60  (thumb)

void FUN_0c2d9c60(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r8;
  
  func_0x0c433730();
  uVar1 = func_0x0c1c13ec();
  func_0x0c1c303a(param_1,uVar1,0);
  func_0x0c1c304a(param_1,0x99,0);
  func_0x0c1e44d8(param_1,0);
  func_0x0c1b913a(param_1,0x130);
  if (unaff_r8 == 0) {
    func_0x0c1bafe2(param_1,1);
  }
  else {
    uVar1 = func_0x0c1c073c();
    func_0x0c1bc8b8(param_1,uVar1,0xd,0);
  }
  func_0x0c1c308a(param_1,2,0);
  func_0x0c1e3e08(param_1,*(undefined4 *)(unaff_r6 + 0x20));
  if (*(int *)(unaff_r6 + 0x24) != 0) {
    iVar2 = func_0x0c1c075e();
    uVar1 = func_0x0c1debbc();
    func_0x0c433730();
    uVar3 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar1,uVar3,0);
    func_0x0c1c304a(uVar1,0x99,0);
    func_0x0c1e44d8(uVar1,0);
    func_0x0c1b913a(uVar1,0x130);
    func_0x0c1c308a(uVar1,2,0);
    if (iVar2 == 0) {
      func_0x0c1bafe2(uVar1,1,0,0);
    }
    else {
      uVar3 = func_0x0c1c073c();
      func_0x0c1bc8b8(uVar1,uVar3,0xd,0);
    }
    func_0x0c1e3e08(uVar1,*(undefined4 *)(unaff_r6 + 0x24));
  }
  return;
}


