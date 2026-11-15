// create_sp_record_widget_list @ 0xc16b9f4  (thumb)

void create_sp_record_widget_list(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *unaff_r5;
  int unaff_r6;
  
  if (*(int *)(*(int *)(unaff_r6 + 0x8c) + 8) == param_3) {
    if (unaff_r5[1] - 2 < 2) {
      FUN_0c14dd80();
    }
    else {
      sport_record_list_data_release(param_2,param_2,*unaff_r5);
    }
  }
  else {
    item_list_create();
  }
  return;
}


