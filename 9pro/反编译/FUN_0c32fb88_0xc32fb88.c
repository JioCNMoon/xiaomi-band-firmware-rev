// FUN_0c32fb88 @ 0xc32fb88  (thumb)

void FUN_0c32fb88(void)

{
  short *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r10;
  char in_CY;
  
  while (in_CY != '\0') {
    if (*unaff_r5 < 0) {
      FUN_0c32e1a8();
    }
    else {
      parse2JsObj(*(undefined2 *)(unaff_r10 + 10),unaff_r8);
    }
    unaff_r5 = (short *)FUN_0c32e3bc(unaff_r5,*(undefined2 *)(unaff_r7 + 0x22));
    unaff_r8 = unaff_r8 + 1 & 0xffff;
    in_CY = unaff_r8 <= unaff_r6;
  }
  FUN_0c070790(*(undefined4 *)(unaff_r7 + 0xc));
  return;
}


