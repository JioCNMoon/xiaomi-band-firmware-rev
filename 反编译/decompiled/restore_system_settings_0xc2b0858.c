/* restore_system_settings @ 0xc2b0858 */

void restore_system_settings(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  int *unaff_r5;
  
  (**(code **)(*(int *)(param_1 + 0x1c4) + 0xc))(param_1,param_2,*param_3,param_4 + *unaff_r5 * 4);
  *unaff_r5 = *unaff_r5 + 1;
  *param_3 = *param_3 + 1;
  return;
}

