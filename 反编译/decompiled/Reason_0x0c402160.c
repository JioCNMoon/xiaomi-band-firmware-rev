/* sensor_step_counter @ 0xc402160 */

void sensor_step_counter(void)

{
  undefined4 unaff_r4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x138) = unaff_r4;
  func_0x0c4c82f4();
  return;
}

