// FUN_0c2ae21c @ 0xc2ae21c  (thumb)

void FUN_0c2ae21c(void)

{
  FUN_0c06b0e8(6,0x2c6d31e7,0x2c6d2f15,0x2c6d4eea);
  uRam200cf419 = 0;
  if (iRam200cf5d4 != 0) {
    FUN_0c3cea2c();
    iRam200cf5d4 = 0;
  }
  if (iRam200cf580 != 0) {
    FUN_0c1d8698();
    iRam200cf580 = 0;
  }
  FUN_0c2ade14();
  FUN_0c06b0e8(6,0x2c6d2f1a,0x2c6d2f15,0x2c6d4eea,cRam200cf40c);
  if (cRam200cf40c == '\0') {
    FUN_0c2ad0d0();
  }
  else {
    FUN_0c1c2cf2(uRam200cf5d8);
    uRam200cf5d8 = get_appid_by_widgetid(uRam200cf5d8);
  }
  return;
}


