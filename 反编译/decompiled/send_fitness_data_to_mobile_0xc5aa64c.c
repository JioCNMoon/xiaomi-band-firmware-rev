/* send_fitness_data_to_mobile @ 0xc5aa64c */

void send_fitness_data_to_mobile(void)

{
  undefined4 unaff_r7;
  undefined4 in_cr2;
  
  coprocessor_store(0,in_cr2,unaff_r7);
  func_0x0c5aa01c();
  return;
}

