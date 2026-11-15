//  @ 0xc0effec  (thumb)

void FUN_0c0effec(void)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r7;
  undefined2 unaff_r8;
  
  func_0x0c4349c0(unaff_r7 + 0x14);
  *(undefined2 *)(unaff_r7 + 0x16) = 0xc01;
  *(undefined1 *)(unaff_r7 + 0x9e) = 1;
  *(undefined4 *)(unaff_r7 + 0xa4) = unaff_r4;
  *(undefined2 *)(unaff_r7 + 0xa0) = unaff_r8;
  iVar1 = func_0x0c3b5020(9,0xb,unaff_r7 + 0x14,0xc4);
  if (iVar1 != 0) {
    func_0x0c454e8c();
  }
  func_0x0c070790();
  func_0x0c070790();
  return;
}


