// k_yj @ 0xc40eafc  (thumb)

undefined4 * k_yj(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  city_list_create(2,0x2c7643b1,0x2c764398,0x49,0x2c7643b1,0x2c763d90,param_3);
  puVar1 = (undefined4 *)app_watchface_mass_data_handle(0x62f0);
  uVar2 = app_watchface_mass_data_handle(0x16);
  *puVar1 = uVar2;
  uVar2 = app_watchface_mass_data_handle(0x1d4);
  puVar1[1] = uVar2;
  uVar2 = app_watchface_mass_data_handle(0x24);
  puVar1[2] = uVar2;
  uVar2 = app_watchface_mass_data_handle(0x14);
  puVar1[3] = uVar2;
  puVar3 = (undefined4 *)app_watchface_mass_data_handle(0xc);
  puVar1[4] = puVar3;
  uVar2 = app_watchface_mass_data_handle(0xf4);
  *puVar3 = uVar2;
  iVar4 = puVar1[4];
  uVar2 = app_watchface_mass_data_handle(0xf4);
  *(undefined4 *)(iVar4 + 4) = uVar2;
  iVar4 = puVar1[4];
  uVar2 = app_watchface_mass_data_handle(0xf4);
  *(undefined4 *)(iVar4 + 8) = uVar2;
  FUN_0c40a790(puVar1);
  if (param_1 == 1) {
    puVar1[0x19] = 0x800000;
    uVar2 = 0x2c7643b5;
    *(char *)(puVar1 + 10) = (char)param_1;
  }
  else if (param_1 == 2) {
    *(char *)(puVar1 + 10) = (char)param_1;
    puVar1[0xb] = 0x41480000;
    uVar2 = 0x2c7643ca;
    puVar1[0x19] = 0;
  }
  else {
    uVar2 = 0x2c7643df;
  }
  city_list_create(2,0x2c7643b1,uVar2,0x49,0x2c7643b1);
  return puVar1;
}


