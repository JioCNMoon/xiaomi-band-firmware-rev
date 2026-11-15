// refresh_pay_code_page_for_language @ 0xc0ed1e8  (thumb)

void refresh_pay_code_page_for_language(void)

{
  undefined2 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined2 unaff_r8;
  undefined2 unaff_r9;
  undefined1 unaff_r10;
  
  *(undefined1 *)(unaff_r7 + 6) = unaff_r10;
  *(undefined2 *)(unaff_r7 + 8) = unaff_r4;
  *(undefined2 *)(unaff_r7 + 10) = unaff_r4;
  *(undefined2 *)(unaff_r7 + 0xc) = unaff_r8;
  *(undefined2 *)(unaff_r7 + 0xe) = unaff_r9;
  func_0x0c4cd65c(2);
  if (unaff_r5 == 0) {
    FUN_0c0ecc1c(5);
  }
  return;
}


