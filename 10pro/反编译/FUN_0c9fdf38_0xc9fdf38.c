// FUN_0c9fdf38 @ 0xc9fdf38  (thumb)

undefined4
FUN_0c9fdf38(undefined1 param_1,undefined2 param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if ((((param_3 == 0) || (param_4 == 0)) || (param_5 == 0)) || (param_6 == 0)) {
    FUN_0c130d20(3,0x2ccbcdbc,0x2ccbd22c,0x2cdc31b4);
  }
  else {
    puVar1 = (undefined1 *)report_screen_on_count_power_event(0xa4);
    if (puVar1 == (undefined1 *)0x0) {
      FUN_0c130d20(3,0x2cba69e4,0x2ccbd22c,0x2cdc31b4);
    }
    else {
      *puVar1 = param_1;
      *(undefined2 *)(puVar1 + 2) = param_2;
      func_0x0ca01220(puVar1 + 4,param_3,param_4);
      FUN_0c70f540(&uStack_50,param_5,param_6);
      uStack_34 = uStack_50;
      uStack_30 = uStack_4c;
      uStack_2c = uStack_48;
      uStack_28 = uStack_44;
      iStack_24 = iStack_40;
      iVar2 = FUN_0c70fc74(&uStack_34,0x2cdc3e04,puVar1);
      if (iVar2 != 0) {
        FUN_0c70fcec(&uStack_38,0x2cdc3e04,puVar1);
        aod_alarm_cb(puVar1);
        return uStack_38;
      }
      aod_alarm_cb(puVar1);
      iVar2 = iStack_24;
      if (iStack_24 == 0) {
        iVar2 = 0x2cb77080;
      }
      FUN_0c130d20(3,0x2cc11a18,0x2ccbd22c,0x2cdc31b4,iVar2);
    }
  }
  return 0;
}


