//  @ 0xc2d7044  (thumb)

void FUN_0c2d7044(void)

{
  undefined4 uVar1;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  func_0x0c1e3e08();
  uVar1 = func_0x0c1deba0();
  func_0x0c1e17d8(uVar1,0x2c6e26fb);
  func_0x0c1bafe2(uVar1,1,6,0x84);
  uVar1 = func_0x0c1debbc(uVar1);
  func_0x0c1c308a(uVar1,1);
  func_0x0c42a2f4(uVar1);
  func_0x0c1c303a(uVar1,0xffffffff);
  func_0x0c1bafe2(uVar1,1,10,8);
  func_0x0c1e3e08(uVar1,*(undefined4 *)(unaff_r10 + (*unaff_r8 + 1) * 4));
  if (unaff_r9 == 0) {
    if (*unaff_r8 == 0x14) {
      *unaff_r8 = 0;
    }
    else {
      *unaff_r8 = *unaff_r8 + 2;
    }
  }
  uVar1 = func_0x0c1debbc();
  func_0x0c44f0b8();
  func_0x0c1c303a(uVar1,0xffffffff,0);
  func_0x0c1bafe2(uVar1,2,0,0x140);
  func_0x0c1e3e08(uVar1,0x2c6e2718);
  func_0x0c472454();
  return;
}


