/* lv_obj_move_foreground @ 0xc130db8 */

undefined4 lv_obj_move_foreground(int param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  uint unaff_r5;
  uint *in_lr;
  
  while( true ) {
    uVar1 = param_2;
    if ((param_4[1] == param_2) || (uVar1 = param_4[1], param_2 == unaff_r5)) goto code_r0x0c130dc0;
    if (param_4 == in_lr) break;
    param_4 = param_4 + 2;
    unaff_r5 = *param_4;
  }
  uVar1 = 0x1000;
  unaff_r5 = param_2;
code_r0x0c130dc0:
  *(uint *)(param_1 + 0x1c) = unaff_r5;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffffeff0 | uVar1;
  return 0;
}

