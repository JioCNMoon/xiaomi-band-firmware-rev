// FUN_0c417fd0 @ 0xc417fd0  (thumb)

void FUN_0c417fd0(void)

{
  undefined4 *unaff_r4;
  undefined4 *unaff_r7;
  
  func_0x0c4349c0();
  *unaff_r7 = *unaff_r4;
  *(undefined1 *)(unaff_r7 + 2) = 0x42;
  unaff_r7[3] = 0xffffffff;
  unaff_r7[7] = unaff_r4[6];
  FUN_0c472020(1);
  return;
}


