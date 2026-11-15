/* stats_charge_event @ 0xc41c050 */

void stats_charge_event(void)

{
  undefined4 unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r5 + 0x812) = unaff_r4;
  func_0x0c125c8c();
  func_0x0c99c748();
  func_0x0c4c9414();
  return;
}

