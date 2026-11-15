// reminder_register_delay @ 0xc105644  (thumb)

void reminder_register_delay(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_1[4] == 0) && (param_3 != 0)) {
    uVar1 = (*(code *)param_1[1])(*param_1,param_2,param_3,param_1[2]);
    param_1[4] = uVar1;
  }
  return;
}


