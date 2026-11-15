/* hidd_virtual_unplug_cb @ 0xc5fb930 */

void hidd_virtual_unplug_cb(void)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr15;
  
  coprocessor_function2(6,2,2,in_cr4,in_cr15,in_cr0);
  func_0x0c13904c();
  return;
}

