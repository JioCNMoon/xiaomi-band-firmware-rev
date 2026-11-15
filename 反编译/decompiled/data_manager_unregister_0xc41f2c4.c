/* data_manager_unregister @ 0xc41f2c4 */

void data_manager_unregister(void)

{
  undefined4 in_r3;
  undefined4 in_cr4;
  
  coprocessor_storelong(6,in_cr4,in_r3);
  func_0x0c4c94e4();
  return;
}

