// on_pause @ 0xc1abadc  (thumb)

void on_pause(void)

{
  int unaff_r11;
  float in_s14;
  
  *(float *)(unaff_r11 + 0x2a0) = *(float *)(unaff_r11 + 0x2a0) + in_s14;
  FUN_0c1a668c(unaff_r11 + 0x1f0);
  func_0x0c4349c0(0x200be6c8,0,0x38);
  uRam200be6c8 = func_0x0c18c804();
  return;
}


