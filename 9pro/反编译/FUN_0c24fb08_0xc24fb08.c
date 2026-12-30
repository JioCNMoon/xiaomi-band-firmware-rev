// FUN_0c24fb08 @ 0xc24fb08  (thumb)

void FUN_0c24fb08(void)

{
  int unaff_r4;
  undefined4 *unaff_r7;
  
  func_0x0c4349c0(unaff_r7 + 1);
  *unaff_r7 = &UNK_0c2d094d;
  unaff_r7[5] = &UNK_0c2d08fd;
  FUN_0c0645e0(0x2c6ae016);
  wrist_wear_status_init();
  if (cRam200c9008 == '\v') {
    FUN_0c1b913a(*(undefined4 *)(unaff_r4 + 0x44),0x144);
    FUN_0c1bc880(*(undefined4 *)(unaff_r4 + 0x44));
  }
  return;
}


