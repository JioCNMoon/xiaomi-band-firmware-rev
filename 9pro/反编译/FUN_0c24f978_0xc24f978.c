//  @ 0xc24f978  (thumb)

void FUN_0c24f978(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  
  uVar1 = func_0x0c1deba0();
  func_0x0c1e17d8(uVar1,0x2c6adfc6);
  func_0x0c1bc8b8(uVar1,*unaff_r5,2,0);
  uVar1 = func_0x0c1debbc(*unaff_r5);
  func_0x0c2eee14(uVar1,0x200c90a8,0xff,0);
  func_0x0c1baf58(uVar1,0x130,0x27d1);
  uVar2 = func_0x0c0645e0(0x2c6ae002);
  func_0x0c1e3e08(uVar1,uVar2);
  func_0x0c1c308a(uVar1,2,0);
  func_0x0c1e44d8(uVar1,0);
  func_0x0c1bc8b8(uVar1,*unaff_r5,2,0);
  if (iRam200cd31c != 0) {
    func_0x0c1d8698();
    iRam200cd31c = 0;
  }
  iRam200cd31c = func_0x0c1da288(&UNK_0c2d60dd,3000,0);
  return;
}


