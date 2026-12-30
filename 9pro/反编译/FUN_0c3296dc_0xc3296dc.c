// FUN_0c3296dc @ 0xc3296dc  (thumb)

void FUN_0c3296dc(void)

{
  undefined1 in_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 uStack00000000;
  
  *(undefined1 *)(unaff_r6 + unaff_r10) = in_r3;
  *(int *)(unaff_r5 + 0x18) = *(int *)(unaff_r5 + 0x18) + 1;
  if (!in_ZR && in_NG == in_OV) {
    uStack00000000 = 8;
    FUN_0c3346cc(unaff_r7 + 0x10);
  }
  return;
}


