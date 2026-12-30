// FUN_0c9f783c @ 0xc9f783c  (thumb)

undefined4 FUN_0c9f783c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2ccbcdbc,0x2cbf5f50,0x2cdc2ee4);
  }
  else {
    iVar2 = FUN_0c70fcec(&uStack_30,0x2cdc2e74,param_2);
    uVar1 = uStack_30;
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cc15e14,0x2cbf5f50,0x2cdc2ee4);
    }
    else {
      iVar2 = report_screen_on_count_power_event(uStack_30);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cb988bc,0x2cbf5f50,0x2cdc2ee4);
      }
      else {
        FUN_0c70f540(&uStack_48,iVar2,uVar1);
        uStack_2c = uStack_48;
        uStack_28 = uStack_44;
        uStack_24 = uStack_40;
        uStack_20 = uStack_3c;
        iStack_1c = iStack_38;
        iVar3 = FUN_0c70fc74(&uStack_2c,0x2cdc2e74,param_2);
        if (iVar3 != 0) {
          FUN_0c9f76c0(param_1,iVar2,uStack_30);
          aod_alarm_cb(iVar2);
          return 0;
        }
        iVar3 = iStack_1c;
        if (iStack_1c == 0) {
          iVar3 = 0x2cb77080;
        }
        FUN_0c130d20(3,0x2cc11a18,0x2cbf5f50,0x2cdc2ee4,iVar3);
        aod_alarm_cb(iVar2);
      }
    }
  }
  return 0xffffffff;
}


