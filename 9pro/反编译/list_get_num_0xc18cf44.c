// list_get_num @ 0xc18cf44  (thumb)

void list_get_num(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  func_0x0c06b0e8(6,0x2c67255e,0x2c6710c2);
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_34 = 0;
  uStack_1c = 0;
  func_0x0c064744(&uStack_24);
  uStack_1c = 0x1000;
  uStack_24 = CONCAT31(uStack_24._1_3_,99);
  func_0x0c066a00(&uStack_34,&uStack_24,&UNK_0c208719,0);
  func_0x0c0401ac(uStack_34);
  uVar1 = refresh_cur_watchface();
  watchface_aod_set_data_manager_status(uVar1,uRam200be408);
  uRam200be3b0 = 0;
  uStack_30 = widget_day22_enable();
  uStack_2c = 0;
  FUN_0c187aaa(0x2c673054,*(undefined4 *)(param_1 + 0x14),&uStack_30);
  func_0x0c06b0e8(6,0x2c672568,0x2c6710c2);
  binary_search_dst_data_index(param_1,4);
  return;
}


