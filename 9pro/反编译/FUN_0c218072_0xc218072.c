// FUN_0c218072 @ 0xc218072  (thumb)

void FUN_0c218072(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *unaff_r7;
  
  uVar1 = *(undefined4 *)(unaff_r4 + 0xc);
  *unaff_r7 = *(undefined4 *)(unaff_r4 + 8);
  unaff_r7[1] = uVar1;
  FUN_0c3e1a9c();
  if (cRam200cada0 != '\0') {
    FUN_0c3e2d54();
  }
  func_0x0c4349c0(0x200cae88,0,0x18);
  return;
}


