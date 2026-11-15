/* on_call_reminder_keyevent @ 0xc95054c */

void on_call_reminder_keyevent
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *param_4 = param_3;
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  param_4[1] = *param_1;
  param_4[2] = uVar1;
  param_4[3] = uVar2;
  return;
}

