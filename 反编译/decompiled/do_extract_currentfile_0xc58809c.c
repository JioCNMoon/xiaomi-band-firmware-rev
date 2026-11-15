/* do_extract_currentfile @ 0xc58809c */

void do_extract_currentfile(void)

{
  undefined2 in_r3;
  int *unaff_r7;
  
  *(undefined2 *)((int)unaff_r7 + 6) = in_r3;
  func_0x0c9815d8(0x4b,unaff_r7 + 1,1);
  func_0x0c130d74(6,uRam0c5880a8,uRam0c5880a4,uRam0c5880a0);
  if (*unaff_r7 != 0) {
    func_0x0c13904c();
  }
  return;
}

