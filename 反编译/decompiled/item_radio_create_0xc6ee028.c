/* item_radio_create @ 0xc6ee028 */

undefined4 item_radio_create(void)

{
  undefined4 in_r3;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr5;
  undefined4 in_cr15;
  
  coprocessor_function2(0,6,0,in_cr15,in_cr3,in_cr3);
  coprocessor_function2(3,0xe,0,in_cr2,in_cr5,in_cr0);
  return in_r3;
}

