// screen_off_timeout_cb @ 0xc194950  (thumb)

void screen_off_timeout_cb(void)

{
  int unaff_r7;
  
  *(char *)(unaff_r7 + 0xe) = (char)*(undefined4 *)(unaff_r7 + 0x60);
  *(char *)(unaff_r7 + 0x10) = (char)*(undefined4 *)(unaff_r7 + 100);
  func_0x0c0e5ad0();
  func_0x0c06b0e8(6,0x2c67372a,0x2c670e35,0x2c6730f8);
  uRam200be44c = func_0x0c065a9c(0x2c6492ff,0,10);
  return;
}


