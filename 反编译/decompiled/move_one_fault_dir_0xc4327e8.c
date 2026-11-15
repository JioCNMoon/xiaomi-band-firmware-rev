/* move_one_fault_dir @ 0xc4327e8 */

void move_one_fault_dir(int param_1)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  undefined4 unaff_r8;
  
  while( true ) {
    unaff_r4 = unaff_r4 + 1;
    *(undefined4 *)(param_1 + 0xc) = unaff_r8;
    if (unaff_r5 == unaff_r4) break;
    param_1 = func_0x0c9a3968(*unaff_r6,unaff_r4);
  }
  return;
}

