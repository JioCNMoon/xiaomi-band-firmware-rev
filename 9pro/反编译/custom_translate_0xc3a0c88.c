// custom_translate @ 0xc3a0c88  (thumb)

undefined4 custom_translate(void)

{
  int in_r3;
  int unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  
  *(int *)(unaff_r7 + 0xc) = in_r3 + 4;
  func_0x0c187582(unaff_r4 + 0x24c,unaff_r7 + 4);
  func_0x0c18755e(unaff_r7 + 4);
  (**(code **)(*unaff_r6 + 0xbc))();
  func_0x0c1c2840(unaff_r6[5],*(undefined4 *)(unaff_r4 + 0x240));
  FUN_0c39ff80();
  FUN_0c39f970();
  return 0;
}


