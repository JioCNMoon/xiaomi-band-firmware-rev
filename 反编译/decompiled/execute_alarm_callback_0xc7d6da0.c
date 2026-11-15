/* execute_alarm_callback @ 0xc7d6da0 */

void execute_alarm_callback(void)

{
  int unaff_r7;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  uStack0000000c = *(undefined4 *)(unaff_r7 + 0x1c);
  uStack00000008 = *(undefined4 *)(unaff_r7 + 0x18);
  func_0x0c1ffd14();
  return;
}

