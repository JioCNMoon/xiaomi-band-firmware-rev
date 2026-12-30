// women_health_write_sections @ 0xc419a7c  (FUN_0c3a2658)

void women_health_write_sections(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  func_0x0c130d20(4,0x2cb9073c,0x2cb8e884,0x2cd1c9d4,param_2);
  if (param_2 != 0x12) {
    if (param_2 == 0x15) {
      uVar1 = (uint)bRam2010e731;
      func_0x0c130d20(4,0x2cb90364,0x2cb8e884,0x2cd1c9d4,uVar1);
      if (bRam2010e731 == 0) {
        bRam2010e731 = 1;
        func_0x0c5bda48();
      }
      func_0x0c130d20(4,0x2cb90754,0x2cb8e884,0x2cd1c9d4,uVar1);
    }
    return;
  }
  func_0x0c41e838();
  return;
}


