// destroy_miwear_alarm @ 0xc41baec  (FUN_0c3a2658)

void destroy_miwear_alarm(void)

{
  undefined4 in_r3;
  
  func_0x0c130d20(4,0x2cb90e54,0x2cb8e884,0x2cd1ce08,in_r3);
  if (iRam2010e750 != 0) {
    func_0x0c130d20(4,0x2cb90df0,0x2cb8e884,0x2cd1ce08,in_r3);
    return;
  }
  iRam2010e750 = func_0x0c4c7ed0(&UNK_0c4db509,3000);
  func_0x0c4c7a28(iRam2010e750,1);
  func_0x0c4c8a30(uRam2010e75c);
  func_0x0c41b7e0(uRam2010e75c);
  return;
}


