// start_ota_cb @ 0xc5a8470  (FUN_0c3a2658)

void start_ota_cb(void)

{
  uRam2011fa10 = 0;
  uRam2011fa0c = 0;
  func_0x0c98151c(uRam2011f9b8);
  if (iRam2011fa08 != 0) {
    func_0x0c4c7aa8();
  }
  iRam2011fa08 = 0;
  func_0x0c99f498(uRam2011fa14);
  uRam2011fa14 = 0;
  return;
}


