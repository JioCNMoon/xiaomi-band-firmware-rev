// deinit_cache_data @ 0xc1830d4  (thumb)

undefined4 *
deinit_cache_data(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 uint param_5,undefined4 *param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uStack_24;
  
  uStack_24 = param_2;
  puVar1 = (undefined4 *)FUN_0c17fe9a(param_1 + 10,param_3,param_4);
  if ((puVar1 != (undefined4 *)0x0) ||
     (puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x44))(param_1), puVar1 != (undefined4 *)0x0))
  {
    puVar2 = (undefined4 *)func_0x0c187530(puVar1 + 0x20,&uStack_24);
    if ((puVar2 == puVar1 + 0x21) || (puVar2[6] == param_5)) {
      piVar3 = (int *)click_app_widget_item_cb(puVar1 + 0x20,&uStack_24);
      piVar3[1] = param_5;
      if (param_5 < (uint)puVar1[4]) {
        func_0x0c06b0e8(6,0x2c667697,0x2c667670,*(undefined4 *)*param_3,*piVar3,puVar1[4],param_5,
                        param_4);
        puVar1[4] = param_5;
        func_0x0c2fe1b4(*puVar1,0xa82,param_5);
      }
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = *puVar1;
      }
      puVar2 = (undefined4 *)(*piVar3 + 1);
      puVar1 = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x1;
      }
      *piVar3 = (int)puVar2;
    }
    else {
      func_0x0c06b0e8(3,0x2c667686,0x2c667670);
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}


