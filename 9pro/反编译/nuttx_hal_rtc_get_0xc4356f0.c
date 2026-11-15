// nuttx_hal_rtc_get @ 0xc4356f0  (thumb)

void nuttx_hal_rtc_get(void)

{
  if (iRam200b5c9c != 0) {
    func_0x0c3cc894(0x2c6ac7b4);
  }
  func_0x0c06b0e8(6,0x2c76e013,0x2c6eee02,0x2c76fd3b,0x2c6ac7b4,300);
  iRam200b5c9c = 300;
  uRam200b5c99 = 1;
  func_0x0c3cc6e8();
  func_0x0c3b466c(0x14,4,0);
  return;
}


