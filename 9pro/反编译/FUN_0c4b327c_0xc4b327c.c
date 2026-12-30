// FUN_0c4b327c @ 0xc4b327c  (thumb)

void FUN_0c4b327c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  
  city_list_create(2,0x2c75e40c,0x2c7adcc1,0x200aed5c,param_4);
  iVar1 = app_watchface_mass_data_handle(0xfc8);
  iRam200ec1e8 = iVar1;
  if (iVar1 != 0) {
    func_0x0c4349c0(iVar1,0,0xfc8);
    if (param_1 != 0) {
      *(int *)(iVar1 + 0x424) = param_1;
    }
    puVar2 = (undefined2 *)app_watchface_mass_data_handle(3);
    puRam200ec1e4 = puVar2;
    if (puVar2 != (undefined2 *)0x0) {
      *puVar2 = 0;
      *(undefined1 *)(puVar2 + 1) = 0;
    }
  }
  return;
}


