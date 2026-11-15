// update_battery @ 0xc913ef0  (FUN_0c3a2658)

void update_battery(void)

{
  undefined4 in_r3;
  
  uRam2013d654 = 0;
  uRam2013d658 = 0;
  uRam2013d650 = 0;
  uRam2013d660 = 0x3f800000;
  uRam2013d65c = 0;
  func_0x0c68871c(0x2013d650,&UNK_0c9cf935,0x200c8944,in_r3,in_r3);
  uRam2013d63c = 0;
  uRam2013d640 = 0;
  uRam2013d644 = 0;
  uRam2013d648 = 0;
  uRam2013d64c = 0x3f800000;
  func_0x0c68871c(0x2013d63c,&UNK_0c9cf991,0x200c8944);
  func_0x0c15cef4(0x2013d630,0x2cb9adb8,5);
  func_0x0c68871c(0x2013d630,0xc21cead,0x200c8944);
  return;
}


