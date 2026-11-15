/* update_alarm @ 0xc9855e4 */

void update_alarm(void)

{
  int unaff_r6;
  undefined4 unaff_r8;
  
  func_0x0ca00a84();
  if (unaff_r6 != 0) {
    *(undefined4 *)(unaff_r6 + 4) = unaff_r8;
  }
  return;
}

