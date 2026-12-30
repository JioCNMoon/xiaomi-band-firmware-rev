// city_list_data_refresh_cb @ 0xc7fa140  (FUN_0c3a2658)

undefined4 * city_list_data_refresh_cb(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -2;
  param_1[-2] = 0x2cda73cc;
  *param_1 = 0x2cda741c;
  get_obj_count(puVar1);
  get_focused(puVar1);
  return puVar1;
}


