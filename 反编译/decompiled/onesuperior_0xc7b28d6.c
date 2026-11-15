/* onesuperior @ 0xc7b28d6 */

int onesuperior(int param_1)

{
  undefined4 in_pc;
  undefined4 in_cr0;
  undefined4 in_cr10;
  
  coprocessor_moveto(10,2,5,in_pc,in_cr10,in_cr0);
  return param_1 << 2;
}

