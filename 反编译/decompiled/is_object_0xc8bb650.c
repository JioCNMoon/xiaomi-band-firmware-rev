/* is_object @ 0xc8bb650 */

void is_object(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *in_r12;
  undefined4 *in_lr;
  
  *in_r12 = param_1;
  in_r12[1] = param_2;
  in_r12[2] = param_3;
  in_r12[3] = param_4;
  uVar1 = in_lr[1];
  in_r12[4] = *in_lr;
  in_r12[5] = uVar1;
  return;
}

