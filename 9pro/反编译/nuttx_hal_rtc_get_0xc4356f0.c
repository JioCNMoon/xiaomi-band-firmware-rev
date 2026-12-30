// nuttx_hal_rtc_get @ 0xc4356f0  (thumb)

void nuttx_hal_rtc_get(void)

{
  if (iRam200b5c9c != 0) {
    FUN_0c3cc894(0x2c6ac7b4);
  }
  FUN_0c06b0e8(6,0x2c76e013,0x2c6eee02,0x2c76fd3b,0x2c6ac7b4,300);
  iRam200b5c9c = 300;
  uRam200b5c99 = 1;
  FUN_0c3cc6e8();
  bg_img_opa(0x14,4,0);
  return;
}


