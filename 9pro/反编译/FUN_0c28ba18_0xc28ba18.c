// FUN_0c28ba18 @ 0xc28ba18  (thumb)

void FUN_0c28ba18(void)

{
  undefined1 in_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined1 *unaff_r7;
  
  *unaff_r7 = in_r3;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r4;
  bg_img_opa();
  FUN_0c3d2f40();
  FUN_0c3d9b40();
  FUN_0c46f83c();
  if (unaff_r5 != 0) {
    FUN_0c28b874();
    FUN_0c28b8bc(0);
    *unaff_r7 = 7;
    *(undefined4 *)(unaff_r7 + 4) = 0;
    bg_img_opa(0x20001);
  }
  FUN_0c2929e8(1);
  return;
}


