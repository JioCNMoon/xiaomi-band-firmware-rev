/* CAPTURE_EVENT_CONFIRM @ 0xc2ef794 */

undefined1 CAPTURE_EVENT_CONFIRM(int param_1)

{
  int unaff_r7;
  
  if (param_1 == 0) {
    return *(undefined1 *)(unaff_r7 + 0x10);
  }
  return 0;
}

