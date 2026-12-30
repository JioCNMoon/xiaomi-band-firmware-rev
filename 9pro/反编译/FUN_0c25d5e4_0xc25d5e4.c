// FUN_0c25d5e4 @ 0xc25d5e4  (thumb)

void FUN_0c25d5e4(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined1 *unaff_r10;
  
  func_0x0c4349c0();
  *(undefined1 *)(unaff_r7 + 0x68) = 1;
  *(undefined2 *)(unaff_r7 + 0xca) = 0x201;
  *(char *)(unaff_r7 + 0x60) = (char)unaff_r5;
  FUN_0c25a7ae(unaff_r7 + 8);
  func_0x0c4349f0(unaff_r7 + 0x70,unaff_r7 + 8,0x58);
  FUN_0c25a2cc(0x1a,0x15);
  if ((unaff_r5 == 1) && (*(char *)(unaff_r4 + 0x22) == '\0')) {
    bg_img_opa(0x430003);
    FUN_0c25bc88(0);
  }
  *unaff_r10 = 1;
  return;
}


