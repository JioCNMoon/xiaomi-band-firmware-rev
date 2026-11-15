// report_usage_stats_file_cb @ 0xc433790  (FUN_0c3a2658)

void report_usage_stats_file_cb(void)

{
  undefined4 in_r3;
  
  func_0x0c130d20(6,0x2cb93788,0x2cb93db8,0x2cd1e458,in_r3);
  if (iRam2010f2b0 != 0) {
    func_0x0c4c7aa8();
    iRam2010f2b0 = 0;
  }
  func_0x0c4c8a30(uRam2010f2bc);
  uRam2010f2b4 = 0;
  uRam2010f2b8 = 0;
  uRam2010f2bc = 0;
  func_0x0c4c8980(0x2010f110,0,400);
  uRam2010f2a0 = 0;
  uRam2010f2a4 = 0;
  uRam2010f2a8 = 0;
  return;
}


