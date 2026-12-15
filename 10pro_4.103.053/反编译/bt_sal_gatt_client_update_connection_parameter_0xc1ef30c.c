// bt_sal_gatt_client_update_connection_parameter @ 0xc1ef30c  (thumb)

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
  
  uStack_28 = FUN_0c347c5c(param_2);
  uStack_2c = 0x2cd7b464;
  uStack_30 = 0x2cbd2354;
  uStack_24 = param_3;
  uStack_20 = param_4;
  FUN_0ca4ef40(6,0,0x2cbd236c,0x2cbcb8a4);
  if (param_1 != 0) {
    uStack_2a8 = *param_2;
    uStack_2a4 = *(undefined2 *)(param_2 + 1);
    uStack_2a2 = 0;
    cVar1 = FUN_0c34ba98(param_1,auStack_2e4,0xd7);
    if (cVar1 == '\0') {
      cVar1 = cStack_2d8;
    }
    return cVar1;
  }
  return '\a';
}


