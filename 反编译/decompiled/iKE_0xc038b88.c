/* iKE @ 0xc038b88 */

undefined4 iKE(undefined4 param_1)

{
  int unaff_r5;
  undefined4 in_stack_00000000;
  
  *(undefined4 *)(unaff_r5 + 0x10) = param_1;
  software_bkpt(0x86);
  return in_stack_00000000;
}

