// bt_sal_gatt_client_update_connection_parameter @ 0xc1ef30d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char bt_sal_gatt_client_update_connection_parameter
               (int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  undefined4 uStack_2a8;
  undefined2 uStack_2a4;
  undefined1 uStack_2a2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_28 = func_0x0c347c5c(param_2);
  uStack_2c = _DAT_0c1ef350;
  uStack_30 = _DAT_0c1ef354;
  uStack_24 = param_3;
  uStack_20 = param_4;
  func_0x0ca4ef40(6,0,_DAT_0c1ef35c,_DAT_0c1ef358);
  if (param_1 == 0) {
    return '\a';
  }
  uStack_2a8 = *param_2;
  uStack_2a4 = *(undefined2 *)(param_2 + 1);
  uStack_2a2 = 0;
  cVar1 = func_0x0c34ba98(param_1,auStack_2e4,0xd7);
  if (cVar1 == '\0') {
    cVar1 = cStack_2d8;
  }
  return cVar1;
}


