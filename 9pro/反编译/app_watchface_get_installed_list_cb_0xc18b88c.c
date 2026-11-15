// app_watchface_get_installed_list_cb @ 0xc18b88c  (thumb)

void app_watchface_get_installed_list_cb
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0xe) != '\0') {
    func_0x0c06b0e8(6,0x2c671365,0x2c671465,param_2,param_4);
    get_installed_watchface_literal(param_1,param_1 + 0x18);
    iVar1 = create_custom_label(param_1);
    if (iVar1 != 0) {
      update_language(param_1,1,0);
    }
    *(undefined1 *)(param_1 + 0xe) = 0;
  }
  return;
}


