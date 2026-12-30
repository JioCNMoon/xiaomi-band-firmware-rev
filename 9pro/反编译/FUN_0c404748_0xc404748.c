// FUN_0c404748 @ 0xc404748  (thumb)

int FUN_0c404748(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x2c75e105;
  city_list_create(2,0x2c75e2b1,0x2c75e2a3,0x49,0x2c75e2b1,0x2c75e105,param_3);
  iVar1 = app_watchface_mass_data_handle(0x2df0);
  if (iVar1 == 0) {
    city_list_create(4,0x2c75e2b1,0x2c75e2b6,0x45,0x2c75e2b1,uVar2,param_3);
  }
  return iVar1;
}


