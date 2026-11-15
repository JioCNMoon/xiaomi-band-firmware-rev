// uorb_data_update_cb @ 0xc416adc  (FUN_0c3a2658)

void uorb_data_update_cb(uint param_1)

{
  uint uVar1;
  
  func_0x0c130d20(4,0x2cb8f2a4,0x2cb8e884,0x2cd1c548,param_1,bRam2010e39c);
  uVar1 = (uint)bRam2010e39c;
  bRam2010e39c = (char)param_1;
  if (uVar1 != param_1) {
    uRam2010e39d = 0;
  }
  return;
}


