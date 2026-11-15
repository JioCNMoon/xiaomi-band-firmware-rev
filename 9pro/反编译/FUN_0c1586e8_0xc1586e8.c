//  @ 0xc1586e8  (thumb)

void FUN_0c1586e8(undefined4 param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c1584be(param_1,0x26,param_3,param_4,param_4);
  update_row_from_list(param_1,0);
  FUN_0c1584be(param_1,1);
  create_pwd_set_row_to_list(param_1,0);
  uVar1 = setting_page_item_state(param_1);
  main_list_item_click_cb(param_1,uVar1);
  FUN_0c1584be(param_1,0x80);
  setting_page_item_state(param_1,param_2 + '\x02');
  uVar2 = data_cb(param_1,0x6a,0xffffffff);
  FUN_0c1584be(param_1,0x51);
  FUN_0c1584be(param_1,0x8f);
  data_cb(param_1,0x6b,uVar1);
  main_list_item_click_cb(param_1,uVar2);
  FUN_0c1584be(param_1,0xe);
  FUN_0c1584be(param_1,0xe);
  return;
}


