/* CAPTURE_EVENT_UNKNOWN @ 0xc2ef806 */

uint CAPTURE_EVENT_UNKNOWN(uint param_1)

{
  uint unaff_r7;
  
  if ((unaff_r7 & 0x1fffffff) == 0) {
    param_1 = (uint)bRam00000010;
  }
  return param_1;
}

