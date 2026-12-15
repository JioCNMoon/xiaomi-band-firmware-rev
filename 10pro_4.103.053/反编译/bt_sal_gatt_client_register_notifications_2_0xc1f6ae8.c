// bt_sal_gatt_client_register_notifications_2 @ 0xc1f6ae8  (thumb)

undefined4 bt_sal_gatt_client_register_notifications_2(undefined8 *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  fVar3 = *(float *)((int)param_1 + 0xc);
  fVar1 = *(float *)(param_1 + 1);
  fVar2 = *(float *)(param_1 + 2);
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_40 = 0;
  uStack_34 = 0;
  uStack_28 = 0;
  uStack_14 = 0;
  fStack_4c = fVar3 * 0.0305 + fVar1 * 1.1198 + fVar2 * 0.0003;
  fStack_48 = fVar3 * 1.1221 + fVar1 * -0.0132 + fVar2 * 0.0227;
  fStack_44 = fVar3 * 0.0237 + fVar1 * -0.1331 + fVar2 * 0.9994;
  FUN_0cb5ac9c(&fStack_4c,&uStack_40,&uStack_28,&uStack_54,*param_1,&uStack_54);
  FUN_0cb5b584(&uStack_34,&uStack_50);
  *param_2 = uStack_40;
  param_2[2] = uStack_38;
  param_2[1] = uStack_3c;
  param_2[3] = uStack_34;
  *(ushort *)(param_2 + 4) = CONCAT11((undefined1)uStack_50,(undefined1)uStack_50);
  return 0;
}


