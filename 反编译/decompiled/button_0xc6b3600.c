/* button @ 0xc6b3600 */

void button(void)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr5;
  
  coprocessor_function2(0,3,0,in_cr2,in_cr5,in_cr0);
  return;
}

