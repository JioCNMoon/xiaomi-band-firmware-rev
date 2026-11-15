/* periodic_alarm_cb @ 0xc432f54 */

void periodic_alarm_cb(void)

{
  int in_r3;
  undefined8 in_d6;
  undefined8 unaff_d15;
  undefined8 in_d27;
  
  VectorComplexMultiplyAccumulate(in_d6,unaff_d15,in_d27,0xb4,2);
  func_0x0c4c9204(*(undefined4 *)(in_r3 + 0x40),1);
  func_0x0c130d74(6,uRam0c432f84,uRam0c432f80,uRam0c432f7c);
  func_0x0c4322b0();
  return;
}

