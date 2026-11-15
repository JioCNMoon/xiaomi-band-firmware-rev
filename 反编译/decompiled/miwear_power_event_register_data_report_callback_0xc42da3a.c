/* miwear_power_event_register_data_report_callback @ 0xc42da3a */

void miwear_power_event_register_data_report_callback(void)

{
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr12;
  undefined2 auStack_158 [168];
  int iStack_8;
  
  iStack_8 = unaff_r7 + -0x20;
  coprocessor_movefromRt(0,6,0,in_cr12,in_cr0);
  func_0x0c130d74(6,uRam0c42da84,uRam0c42da80,uRam0c42da7c);
  func_0x0c4c89d4(auStack_158,0,0x150);
  auStack_158[0] = 0x711;
  func_0x0c9e5258(auStack_158,0);
  return;
}

