/* edieresis @ 0xc7be5d0 */

undefined4 edieresis(void)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr8;
  
  coprocessor_function(0xc,9,6,in_cr2,in_cr8,in_cr8);
  coprocessor_function(0xc,2,6,in_cr2,in_cr0,in_cr8);
  return 0xe;
}

