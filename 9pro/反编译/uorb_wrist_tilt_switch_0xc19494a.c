// uorb_wrist_tilt_switch @ 0xc19494a  (thumb)

void uorb_wrist_tilt_switch(void)

{
  undefined1 in_r3;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0xd) = in_r3;
  *(char *)(unaff_r7 + 0xf) = (char)*(undefined4 *)(unaff_r7 + 0x5c);
  *(char *)(unaff_r7 + 0xe) = (char)*(undefined4 *)(unaff_r7 + 0x60);
  *(char *)(unaff_r7 + 0x10) = (char)*(undefined4 *)(unaff_r7 + 100);
  func_0x0c0e5ad0();
  func_0x0c06b0e8(6,0x2c67372a,0x2c670e35,0x2c6730f8);
  uRam200be44c = func_0x0c065a9c(0x2c6492ff,0,10);
  return;
}


