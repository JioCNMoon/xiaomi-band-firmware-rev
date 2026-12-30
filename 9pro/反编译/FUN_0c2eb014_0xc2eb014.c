// FUN_0c2eb014 @ 0xc2eb014  (thumb)

void FUN_0c2eb014(void)

{
  undefined4 in_r3;
  undefined4 *unaff_r7;
  
  *unaff_r7 = in_r3;
  *(undefined2 *)(unaff_r7 + 1) = 0x301;
  *(undefined2 *)((int)unaff_r7 + 10) = 0x101;
  *(undefined1 *)(unaff_r7 + 3) = 1;
  func_0x0c4349f0((int)unaff_r7 + 0xd);
  FUN_0c433d4c();
  return;
}


