// on_reminder_create @ 0xc12c2dc  (thumb)

undefined4 on_reminder_create(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_2 + 0xc))();
  }
  return uVar1;
}


