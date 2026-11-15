/* reminder_rtc_alarm_cb @ 0xc9238e4 */

void reminder_rtc_alarm_cb(void)

{
  int unaff_r4;
  
  if (*(char *)(unaff_r4 + 0x260) != '\x02') {
    return;
  }
  func_0x0ca00404(*(undefined4 *)(unaff_r4 + 0x14));
  func_0x0ca0013c(*(undefined4 *)(unaff_r4 + 0x14),9,0);
  return;
}

