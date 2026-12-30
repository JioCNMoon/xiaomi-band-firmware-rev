// FUN_0c1e4b5c @ 0xc1e4b5c  (thumb)

void FUN_0c1e4b5c(uint param_1)

{
  int unaff_r4;
  int iVar1;
  
  if (param_1 >> 0x11 == 0x7f) {
    iVar1 = *(int *)(unaff_r4 + 0x44);
    save_app_icon_file_bin();
    if (iVar1 != *(int *)(unaff_r4 + 0x44)) {
      factory_set_mode_cb();
    }
  }
  else {
    add_obj_event();
  }
  return;
}


