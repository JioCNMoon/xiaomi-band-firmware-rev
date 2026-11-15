//  @ 0xc2a62a8  (thumb)

void FUN_0c2a62a8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *unaff_r7;
  
  uVar1 = FUN_0c2a4afc();
  func_0x0c434fe4(uVar1,0xe0);
  func_0x0c1c96c0(uVar1,1);
  func_0x0c1c96dc(uVar1,0,2);
  func_0x0c434f40(uVar1,8);
  func_0x0c1bbaba(uVar1,2);
  func_0x0c1c1158(uVar1,&UNK_0c326061,7);
  FUN_0c2a6114(uVar1,&UNK_0c3236c9,0);
  uVar2 = FUN_0c2a5e48();
  *unaff_r7 = uVar2;
  uVar2 = func_0x0c2f3b20(0x200c90a8);
  unaff_r7[1] = uVar2;
  uVar2 = func_0x0c1c13ec();
  uVar2 = FUN_0c2a4b3e(uVar1,*unaff_r7,unaff_r7[1],uVar2);
  func_0x0c1c308a(uVar2,2,0);
  uVar2 = FUN_0c2a5e48();
  unaff_r7[1] = uVar2;
  uVar2 = func_0x0c2f3b20(0x200cd974);
  FUN_0c2a4b3e(uVar1,unaff_r7[1],uVar2,0xffff4074);
  uVar2 = FUN_0c2a5e48();
  *unaff_r7 = uVar2;
  uVar2 = func_0x0c2f3b20(0x200c90a8);
  unaff_r7[1] = uVar2;
  uVar2 = func_0x0c1c13ec();
  FUN_0c2a4b3e(uVar1,*unaff_r7,unaff_r7[1],uVar2);
  if (unaff_r4 == 0) {
    FUN_0c2a33a0(uVar1);
  }
  uVar1 = func_0x0c3bda64();
  func_0x0c1baf58(uVar1,0xf0,0x60);
  uVar2 = func_0x0c0645e0(0x2c6cbabe);
  func_0x0c3bdb78(uVar1,0x2c64bb12,uVar2);
  func_0x0c2eee14(uVar1,0x200ba28c,0xff,0);
  func_0x0c1c2f3a(uVar1,0xff222222,0);
  func_0x0c1c309a(uVar1,0x7fff,0);
  func_0x0c1c1158(uVar1,&UNK_0c3260d1,7);
  FUN_0c2a6114(uVar1,&UNK_0c323729,0);
  if (unaff_r4 == 0) {
    func_0x0c435086(uVar1);
  }
  if (iRam200cf26c != 0) {
    func_0x0c1d8698();
    iRam200cf26c = 0;
  }
  iRam200cf26c = func_0x0c1da288(&UNK_0c32380d,0x514,0);
  return;
}


