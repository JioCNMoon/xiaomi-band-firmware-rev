// FUN_0c2eb3bc @ 0xc2eb3bc  (thumb)

void FUN_0c2eb3bc(void)

{
  int unaff_r4;
  undefined4 *unaff_r7;
  
  uRam200cc3b0 = 0;
  uRam200cc369 = 2;
  func_0x0c4349f0(0x200cc36a);
  FUN_0c068350(0x200cc370,0x40,0x2c64bb12,unaff_r4 + 0x14);
  if ((puRam200cc360 != (undefined4 *)0x0) && ((code *)*puRam200cc360 != (code *)0x0)) {
    (*(code *)*puRam200cc360)();
  }
  *(undefined1 *)unaff_r7 = 2;
  FUN_0c2eb050(3,*unaff_r7,unaff_r7[1]);
  return;
}


