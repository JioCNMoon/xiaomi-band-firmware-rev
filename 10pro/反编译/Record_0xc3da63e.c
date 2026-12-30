// Record @ 0xc3da63e  (thumb)

undefined4 Record(undefined4 param_1)

{
  int iVar1;
  
  FUN_0c3da364(0xffffffff);
  uRam2010bca4 = param_1;
  if (cRam2010bca8 == '\0') {
    if ((iRam2010bcac == 0) &&
       (iRam2010bcac = report_screen_on_count_power_event(0x22c4), iRam2010bcac == 0)) {
      return 0xfffffffb;
    }
    iVar1 = FUN_0c6dc79c(iRam2010bcac,param_1);
    if (iVar1 != 0) {
      return 0xfffffffb;
    }
    cRam2010bca8 = '\x01';
  }
  return 0;
}


