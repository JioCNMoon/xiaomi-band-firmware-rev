// check_rtc_time_diff @ 0xc41b08c  (thumb)

void check_rtc_time_diff(void)

{
  undefined4 in_r3;
  
  FUN_0c130d20(4,0x2cb90bdc,0x2cb8e884,0x2cd1ca9c,in_r3);
  if (iRam2010e748 != 0) {
    FUN_0c41aa88();
  }
  if (iRam2010e740 != 0) {
    FUN_0c41acc0();
  }
  if (iRam2010e744 != 0) {
    FUN_0c41aa88();
  }
  if (iRam2010e70c != 0) {
    func_0x0c4c8c08();
    iRam2010e70c = 0;
  }
  return;
}


