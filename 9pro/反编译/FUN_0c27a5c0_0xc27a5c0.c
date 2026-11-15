//  @ 0xc27a5c0  (thumb)

void FUN_0c27a5c0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *unaff_r4;
  int *unaff_r5;
  
  func_0x0c1d289e();
  func_0x0c1d9eea(unaff_r4 + 4,0xffffffff);
  *unaff_r4 = 1;
  iVar2 = *unaff_r5;
  if (iVar2 == 0x2c6c07c0) {
    func_0x0c1c2d28();
    uVar1 = func_0x0c1d1eb0();
    func_0x0c2eee14(uVar1,0x200cdec0,0xff,0);
    uVar1 = func_0x0c1c073c();
    func_0x0c2eee14(uVar1,0x200c90a0,0xff,0);
  }
  else if ((iVar2 == 0x2c6c0820) || (iVar2 == 0x2c6c0800)) {
    FUN_0c279648();
  }
  return;
}


