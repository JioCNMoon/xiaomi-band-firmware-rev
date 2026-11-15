// deal_add_album_request @ 0xc18b5e0  (thumb)

void deal_add_album_request(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  
  func_0x0c4349c0();
  uVar1 = func_0x0c06b470(0);
  *unaff_r4 = uVar1;
  *(char *)(unaff_r4 + 1) = (char)uRam200be260;
  uVar1 = widget_day22_enable();
  unaff_r4[3] = uVar1;
  func_0x0c06b0e8(3,0x2c671d30,0x2c671465,0x2c671d1d);
  return;
}


