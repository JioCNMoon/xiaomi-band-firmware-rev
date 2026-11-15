// fill_param_by_phone_setting @ 0xc1e4100  (thumb)

void fill_param_by_phone_setting
               (int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
               int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_4 << 0x1d < 0) {
    get_downkey_appid();
  }
  if ((*(int *)(param_1 + 0x34) == 0) && (*(int *)(param_1 + 0x38) == 0)) {
    iVar2 = func_0x0c1e41bc(param_1,param_2);
    if (iVar2 == 1) {
      if ((*(int *)(param_1 + 0x28) != 0) && (**(char **)(*(int *)(param_1 + 0x24) + 0x24) == '\0'))
      {
        func_0x0c1bb38a(param_1);
      }
      set_quick_guesture_switch_state
                (*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x44),param_2);
      da_DK(param_1);
      if ((int)((uint)*(byte *)(param_1 + 0x60) << 0x1d) < 0) {
        iVar2 = func_0x0c434888(*(undefined4 *)(param_1 + 0x2c));
        iVar3 = func_0x0c434888(param_2);
        iVar2 = func_0x0c1d998c(*(undefined4 *)(param_1 + 0x2c),iVar3 + iVar2 + 1);
        *(int *)(param_1 + 0x2c) = iVar2;
        if (iVar2 == 0) {
          return;
        }
        FUN_0c1dbf18(iVar2,*(undefined4 *)(param_1 + 0x44),param_2);
        get_time_state(param_1);
      }
      iVar3 = *(int *)(param_1 + 0x44);
      iVar2 = func_0x0c1d7342(param_2);
      save_app_icon_file_bin(param_1,iVar2 + iVar3);
      func_0x0c1c0ad4(param_1,0x1d,0);
    }
  }
  else {
    param_6 = 0;
    while (*(char *)(param_2 + param_6) != '\0') {
      func_0x0c1d71dc(param_2,&param_6);
      uVar1 = func_0x0c1d715c();
      func_0x0c1e4204(param_1,uVar1);
    }
  }
  return;
}


