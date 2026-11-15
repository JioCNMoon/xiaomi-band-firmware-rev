// app_watchface_prepare_install_cb @ 0xc18b8cc  (thumb)

void app_watchface_prepare_install_cb
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0xe) != '\0') {
    func_0x0c06b0e8(6,0x2c671365,0x2c671504,param_2,param_4);
    get_installed_watchface_literal(param_1,param_1 + 0x18);
    get_installed_watchface_literal(param_1,param_1 + 0x48);
    get_installed_watchface_literal(param_1,param_1 + 0x78);
    iVar1 = FUN_0c1894a0(param_1,0);
    if (iVar1 != 0) {
      FUN_0c187ac8(param_1,1,0);
    }
    *(undefined1 *)(param_1 + 0xe) = 0;
  }
  return;
}


