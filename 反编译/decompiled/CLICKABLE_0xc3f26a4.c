/* CLICKABLE @ 0xc3f26a4 */

void CLICKABLE(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int unaff_r4;
  int unaff_r5;
  uint uVar1;
  uint in_lr;
  
  *(int *)(param_1 + 0x20) = unaff_r5;
  uVar1 = (param_3 >> 0x12) - (unaff_r5 >> 0x1f);
  func_0x0c12ba00(param_1,uRam0c3f26f4,param_4 * 1000 + uVar1,
                  ((unaff_r4 +
                   ((((in_lr | param_4 >> 0x1b) - unaff_r4) - (uint)(param_4 * 0x20 < param_4)) * 4
                   | param_4 * 0x1f >> 0x1e) + (uint)CARRY4(param_4 * 0x7c,param_4)) * 8 |
                  param_4 * 0x7d >> 0x1d) +
                  ((int)uVar1 >> 0x1f) + (uint)CARRY4(param_4 * 1000,uVar1));
  return;
}

