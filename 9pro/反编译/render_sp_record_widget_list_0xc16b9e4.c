// render_sp_record_widget_list @ 0xc16b9e4  (thumb)

void render_sp_record_widget_list
               (int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
               undefined4 *param_6)

{
  if ((param_4 == 3) || (*(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x8c) + 8) == param_3)) {
    if (param_6[1] - 2 < 2) {
      FUN_0c14dd80();
    }
    else {
      sport_record_list_data_release(param_1,param_1,*param_6);
    }
  }
  else {
    item_list_create();
  }
  return;
}


