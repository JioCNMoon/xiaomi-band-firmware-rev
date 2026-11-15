/* yi @ 0xc02fdf8 */

void yi(undefined4 param_1,int param_2,int param_3)

{
  int unaff_r6;
  undefined2 unaff_r7;
  
  *(undefined2 *)(param_2 + unaff_r6) = unaff_r7;
  software_bkpt(0xcc);
  software_bkpt(9);
  *(undefined2 *)(param_3 * 2) = 0x25;
  return;
}

