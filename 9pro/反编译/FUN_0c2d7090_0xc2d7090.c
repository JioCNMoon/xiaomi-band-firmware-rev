//  @ 0xc2d7090  (thumb)

void FUN_0c2d7090(void)

{
  undefined4 uVar1;
  int *unaff_r8;
  int unaff_r9;
  
  func_0x0c1bafe2();
  func_0x0c1e3e08();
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


