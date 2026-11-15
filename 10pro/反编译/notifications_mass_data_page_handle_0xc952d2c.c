// notifications_mass_data_page_handle @ 0xc952d2c  (FUN_0c3a2658)

void notifications_mass_data_page_handle(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x28c) + param_3;
  big_after_work_cb(param_1,uVar1 - param_2 * (uVar1 / param_2));
  return;
}


