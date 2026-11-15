/* get_debug_data @ 0xc92fb5c */

void get_debug_data(void)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr9;
  
  coprocessor_function2(6,10,1,in_cr4,in_cr9,in_cr0);
  return;
}

