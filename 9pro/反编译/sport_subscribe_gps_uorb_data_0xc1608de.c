// sport_subscribe_gps_uorb_data @ 0xc1608de  (thumb)

void sport_subscribe_gps_uorb_data(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_2 < 0) {
    iVar1 = setting_page_item_state();
    *param_2 = iVar1;
  }
  FUN_0c1584be(param_1,0x11);
  FUN_0c1584be(param_1,0xb0);
  uVar2 = data_cb(param_1,0x69,0xffffffff);
  FUN_0c1584be(param_1,0xe);
  if (param_3 == 2) {
    FUN_0c1584be(param_1,0xe);
  }
  FUN_0c1584be(param_1,6);
  data_cb(param_1,0x6b,*param_2);
  main_list_item_click_cb(param_1,uVar2);
  return;
}


