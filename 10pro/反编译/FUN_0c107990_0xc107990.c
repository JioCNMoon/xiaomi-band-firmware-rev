// FUN_0c107990 @ 0xc107990  (thumb)

undefined4 FUN_0c107990(void)

{
  if (iRam200eefac == 0) {
    iRam200eefac = report_screen_on_count_power_event(0x108);
    if (iRam200eefac != 0) {
      func_0x0c4c8db0(iRam200eefac,0x2ccbf608,0x108);
      uRam200eefa8 = 0x16;
      return 0;
    }
  }
  return 0;
}


