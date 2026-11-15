/* W1Y @ 0xc745b38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void W1Y(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 unaff_r4;
  undefined2 unaff_r5;
  undefined4 *in_lr;
  
  *param_1 = param_3;
  *(undefined2 *)(param_1 + 2) = unaff_r5;
  *(undefined1 *)((int)param_1 + 10) = unaff_r4;
  func_0x0c72b9dc(*in_lr,_DAT_0c745b58,_DAT_0c745b54,param_1 + 1);
  return;
}

