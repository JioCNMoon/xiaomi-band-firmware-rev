// FUN_0c160710 @ 0xc160710  (thumb)

undefined4 FUN_0c160710(void)

{
  int unaff_r4;
  uint unaff_r6;
  int *unaff_r9;
  
  do {
    FUN_0c175ce8(4);
    unaff_r6 = unaff_r6 + 1;
  } while (unaff_r6 < *(uint *)(unaff_r4 + 0xbc));
  FUN_0c164bd4(unaff_r4 + 0x100);
  FUN_0c164b08(unaff_r4 + 0x130);
  *unaff_r9 = unaff_r4;
  return 1;
}


