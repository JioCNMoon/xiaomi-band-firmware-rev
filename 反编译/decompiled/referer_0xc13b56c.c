/* referer @ 0xc13b56c */

int referer(void)

{
  int unaff_r4;
  undefined2 unaff_r5;
  int unaff_r6;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    unaff_r4 = func_0x0c10ffdc(unaff_r6 + 0x30,0x1805);
    if (*(int *)(unaff_r6 + 0x40) != 0) {
      func_0x0c10eca8(unaff_r6 + 0x30);
    }
    if (unaff_r4 == 0) {
      unaff_r4 = 0;
      *(undefined2 *)(unaff_r6 + 0xe0) = unaff_r5;
    }
  }
  else if (*(int *)(unaff_r6 + 0x40) != 0) {
    func_0x0c10eca8(unaff_r6 + 0x30);
  }
  func_0x0c141ba4();
  return unaff_r4;
}

