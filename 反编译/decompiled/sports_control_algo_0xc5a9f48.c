/* sports_control_algo @ 0xc5a9f48 */

void sports_control_algo(undefined4 param_1,undefined4 *param_2,undefined4 param_3,
                        undefined4 param_4)

{
  undefined8 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined8 unaff_d8;
  undefined8 in_d29;
  undefined8 uVar1;
  
  FloatVectorMult(in_d29,unaff_d8,4,0x10);
  *param_2 = param_3;
  param_2[1] = param_4;
  param_2[2] = unaff_r6;
  param_2[3] = param_4;
  param_2[4] = unaff_r4;
  param_2[5] = unaff_r5;
  param_2[6] = unaff_r7;
  uVar1 = func_0x0c9803c4(0xd,param_2 + 7);
  *unaff_r4 = uVar1;
  return;
}

