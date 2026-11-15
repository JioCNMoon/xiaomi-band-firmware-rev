// dfx_uploader_check_upload_interval_ok @ 0xc432398  (FUN_0c3a2658)

void dfx_uploader_check_upload_interval_ok(void)

{
  int aiStack_28 [5];
  
  func_0x0c130d20(6,0x2cb93788,0x2cb93db8,0x2cd1e2dc);
  dfx_uploader_check_charging_interval_ok();
  uRam2010f0da = 0;
  uRam2010f0e0 = 0;
  uRam2010f0d9 = 0;
  uRam2010f0d8 = 0;
  if (iRam2010f0f0 != 0) {
    func_0x0c4c7aa8();
    iRam2010f0f0 = 0;
  }
  uRam2010f0ec = 0;
  uRam2010f0a8 = 0;
  uRam2010f0b0 = 0;
  uRam2010f0e8 = 0;
  func_0x0c7a063c(&UNK_0c4f2755,0);
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  aiStack_28[3] = 0;
  func_0x0c141fe0(1,aiStack_28);
  func_0x0c9e447c(0x31,aiStack_28[0] - iRam2010f090,uRam2010f0a0,uRam2010f0a4,
                  aiStack_28[0] - iRam2010f090,0,0);
  return;
}


