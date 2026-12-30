// update_city_list_item_data @ 0xc7fa0b8  (thumb)

undefined4 *
update_city_list_item_data
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  *param_1 = 0x2cda756c;
  param_1[2] = 0x2cda75bc;
  if ((int)((uint)*(byte *)(param_1 + 0x13) << 0x1f) < 0) {
    FUN_0c688864(param_1[0x15],param_1[0x13] & 0xfffffffe,(uint)*(byte *)(param_1 + 0x13) << 0x1f,
                 0x2cda756c,param_4);
    bVar1 = *(byte *)(param_1 + 0x10);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x10);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(param_1[0x12],param_1[0x10] & 0xfffffffe);
  }
  *param_1 = 0x2cda73cc;
  param_1[2] = 0x2cda741c;
  FUN_0c7ef400(param_1);
  mifind_bluetooth_state_subscribe(param_1);
  return param_1;
}


