/* appAlarmMinute @ 0xc2ef652 */

uint appAlarmMinute(uint param_1)

{
  uint unaff_r7;
  
  if ((unaff_r7 & 0x1fffffff) == 0) {
    param_1 = (uint)bRam00000010;
  }
  return param_1;
}

