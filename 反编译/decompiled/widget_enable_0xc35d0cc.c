/* widget_enable @ 0xc35d0cc */

void widget_enable(void)

{
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  
  coprocessor_function2(6,5,1,in_cr4,in_cr3,in_cr0);
  return;
}

