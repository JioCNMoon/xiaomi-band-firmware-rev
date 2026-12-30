// destroy_reminder_page_wake_up @ 0xc7d6400  (thumb)

void destroy_reminder_page_wake_up
               (undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = param_4;
  FUN_0c2147f8();
  iVar1 = *param_3;
  *param_3 = iVar1 + -1;
  if (0 < iVar1 + -1) {
    return;
  }
  FUN_0c1bad94(param_1,extraout_r1,param_3,param_4,uVar2);
  return;
}


