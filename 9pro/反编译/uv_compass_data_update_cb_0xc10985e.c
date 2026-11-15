// uv_compass_data_update_cb @ 0xc10985e  (thumb)

void uv_compass_data_update_cb(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  
  FUN_0c1097dc(param_1,param_2,*(undefined4 *)(unaff_r4 + 0x18));
  if (-1 < *(int *)(unaff_r4 + 0x20)) {
    uVar1 = on_signal();
    control_btn_click_handler(uVar1,0xfffffffe,0x2c64c0ea);
  }
  return;
}


