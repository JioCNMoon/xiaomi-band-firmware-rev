// FUN_0c9f7254 @ 0xc9f7254  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9f7254(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined1 uStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccbcdbc,0x2cbf5f50,0x2cdc2754);
  }
  else {
    iVar1 = FUN_0c70fcec(&uStack_30,0x2cdc2dbc,param_1);
    uVar3 = uStack_30;
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cc15e14,0x2cbf5f50,0x2cdc2754);
    }
    else {
      iVar1 = report_screen_on_count_power_event(uStack_30);
      if (iVar1 == 0) {
        FUN_0c130d20(3,0x2cb988bc,0x2cbf5f50,0x2cdc2754);
      }
      else {
        FUN_0c70f540(&uStack_50,iVar1,uVar3);
        uStack_2c = uStack_50;
        uStack_28 = uStack_4c;
        uStack_24 = uStack_48;
        uStack_20 = uStack_44;
        iStack_1c = iStack_40;
        iVar2 = FUN_0c70fc74(&uStack_2c,0x2cdc2dbc,param_1);
        if (iVar2 != 0) {
          uStack_31 = 0;
          if (cRam20141184 == '\0') {
            FUN_0c130d20(3,0x2cbfa7b0,0x2cbf5f50,_FUN_0c9f7388);
          }
          else {
            uVar3 = FUN_0c78b1c4(0,0,0,0,0,0x20141184,1,0);
            uVar4 = FUN_0c78b030(&uStack_31,1,iVar1,uStack_30);
            FUN_0c78b2e4(0x2ccbcda8,uVar3,uVar4,0);
            FUN_0c78b104(uVar3);
            FUN_0c78b00c(uVar4);
          }
          aod_alarm_cb(iVar1);
          return 0;
        }
        iVar2 = iStack_1c;
        if (iStack_1c == 0) {
          iVar2 = _FUN_0c9f7374;
        }
        FUN_0c130d20(3,0x2cc11a18,0x2cbf5f50,0x2cdc2754,iVar2);
        aod_alarm_cb(iVar1);
      }
    }
  }
  return 0xffffffff;
}


