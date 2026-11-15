/* Arg @ 0xc4035e0 */

/* WARNING: Instruction at (ram,0x0c4035e2) overlaps instruction at (ram,0x0c4035e0)
    */

undefined4 Arg(undefined8 *param_1,undefined8 *param_2)

{
  int unaff_r4;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 in_d22;
  
  while( true ) {
    *param_2 = in_d20;
    param_2[1] = in_d21;
    param_2[2] = in_d22;
    if (param_1 == (undefined8 *)0x0) {
      return 0;
    }
    if (unaff_r4 == *(int *)((int)param_2 * 2)) break;
    param_1 = (undefined8 *)func_0x0c4c8864();
    param_2 = param_1;
  }
  return 1;
}

