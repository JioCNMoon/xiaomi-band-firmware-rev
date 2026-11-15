// lfs_dir_splittingcompact @ 0xc7c4504  (FUN_0c3a2658)

void lfs_dir_splittingcompact(int param_1)

{
  int iVar1;
  int iVar2;
  
  touch_folder();
  iVar1 = init_database();
  iVar1 = *(int *)(iVar1 + 0xc);
  if ((iVar1 != 0) && (param_1 != 0)) {
    if (*(char *)(iVar1 + 0xbc) != '\0') {
      iVar2 = func_0x0c2266f8(iVar1);
      if (iVar2 < 0) {
        func_0x0c7c3440(3,0x2cc9192c,0x2cca9ed0,0x126,0x2cc916b4,0x2cca9ed0,iVar2);
      }
      else {
        iVar2 = func_0x0c226788(iVar1,0);
        if (iVar2 < 0) {
          func_0x0c7c3440(3,0x2cc91970,0x2cca9ed0,0x130,0x2cc916b4,0x2cca9ed0,iVar2);
        }
        else {
          *(undefined1 *)(iVar1 + 0xbc) = 0;
        }
      }
    }
    func_0x0c7c341c(1,0x2cc919a8,0x2cca9ed0,0x138,0x2cca9ed0);
    iVar2 = get_supply_voltage(param_1,*(undefined4 *)(iVar1 + 0xb0));
    if (iVar2 != 0) {
      get_weather_data_by_wcn(param_1,*(undefined4 *)(iVar1 + 0xb0));
    }
    iVar2 = get_supply_voltage(param_1,*(undefined4 *)(iVar1 + 0xb4));
    if (iVar2 != 0) {
      get_weather_data_by_wcn(param_1,*(undefined4 *)(iVar1 + 0xb4));
    }
  }
  return;
}


