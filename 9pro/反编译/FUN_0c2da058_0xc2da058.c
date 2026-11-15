//  @ 0xc2da058  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2da058(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint in_r3;
  int unaff_r6;
  int iVar3;
  int iVar4;
  
  if (in_r3 < 2) {
    func_0x0c06b0e8(7,0x2c6e3626);
  }
  else {
    uVar1 = func_0x0c1debbc();
    func_0x0c433730();
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar1,uVar2,0);
    func_0x0c1c304a(uVar1,0x7f,0);
    func_0x0c1e44d8(uVar1,0);
    func_0x0c1b913a(uVar1,0x130);
    func_0x0c1bafe2(uVar1,1,0x14,0x41);
    func_0x0c1c308a(uVar1,1,0);
    func_0x0c1e3e08(uVar1,*(undefined4 *)(*(int *)(unaff_r6 + 0x1fd) + 0xc));
    func_0x0c06a09c(0x2c6e3640,*(undefined4 *)(*(int *)(unaff_r6 + 0x1fd) + 0xc));
    func_0x0c06a09c(0x2c6e3654,*(undefined4 *)(*(int *)(unaff_r6 + 0x1fd) + 0x10));
    func_0x0c06a09c(0x2c6e3669,*(undefined4 *)(*(int *)(unaff_r6 + 0x1fd) + 0x14));
    iVar3 = 0;
    while( true ) {
      func_0x0c1c075e();
      uVar1 = func_0x0c1debbc();
      if (iVar3 == 0) {
        func_0x0c2eebd0();
        func_0x0c1c0d2c(uVar1,0x200cafa0,0);
        func_0x0c1c2d28(uVar1,0x200cafa0,0);
        func_0x0c1c0d2c(uVar1,0x200c9090,0);
        func_0x0c1c2d28(uVar1,0x200c9090,0);
      }
      else {
        func_0x0c2eebd0();
        func_0x0c1c0d2c(uVar1,0x200cafa0,0);
        func_0x0c1c2d28(uVar1,0x200cafa0,0);
        func_0x0c1c0d2c(uVar1,0x200ca8d0,0);
        func_0x0c1c2d28(uVar1,0x200ca8d0,0);
        iVar4 = func_0x0c06683a(*(undefined4 *)(*(int *)(unaff_r6 + 0x205) + 0x10),0x2c6de710);
        if (iVar4 == 0) {
          uVar2 = 0xff34ff61;
        }
        else {
          uVar2 = 0xffff3434;
        }
        func_0x0c1c303a(uVar1,uVar2,0);
      }
      func_0x0c1c304a(uVar1,0xff,0);
      func_0x0c1e44d8(uVar1,0);
      func_0x0c1b913a(uVar1,0x130);
      func_0x0c1c308a(uVar1,1,0);
      uVar2 = func_0x0c1c073c();
      iVar4 = iVar3 * 0xc;
      func_0x0c1bc8b8(uVar1,uVar2,0xd,0);
      func_0x0c1e3e08(uVar1,*(undefined4 *)(*(int *)(unaff_r6 + 0x205) + iVar4));
      func_0x0c06a09c(_FUN_0c2da058,*(undefined4 *)(*(int *)(unaff_r6 + 0x205) + iVar4));
      func_0x0c06a09c(uRam0c2da05c,*(undefined4 *)(*(int *)(unaff_r6 + 0x205) + iVar4 + 4));
      func_0x0c06a09c(0x2c6e36a1,*(undefined4 *)(*(int *)(unaff_r6 + 0x205) + iVar4 + 8));
      if (iVar3 != 0) break;
      iVar3 = 1;
    }
  }
  return;
}


