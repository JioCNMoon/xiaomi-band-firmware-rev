// FUN_0c787f54 @ 0xc787f54  (thumb)

int FUN_0c787f54(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  int iStack_2c;
  
  iVar1 = FUN_0c789464();
  if (iVar1 == 0) {
    return 0x36b3;
  }
  iVar1 = iVar1 + 0x1810;
  _wearinput_lyra_service_offline(iVar1);
  iVar2 = FUN_0c788e68(param_1);
  if (iVar2 == 0) {
    AlgoHIGHLVL(iVar1);
    return 0x36b6;
  }
  if (param_2 == 0) {
    iVar3 = FUN_0c7888a0(iVar2,0,param_3);
    if (iVar3 != 0) {
      FUN_0c130d20(4,0x2cc860b8,0x2cda163c,0x307,iVar3);
      AlgoHIGHLVL(iVar1);
      return iVar3;
    }
    AlgoHIGHLVL(iVar1);
    FUN_0c21ce44(iVar1);
    if (*(int *)(iVar2 + 0x48) == 0) {
      font_manager_check_font_file(iVar1);
      _wearinput_lyra_service_offline(iVar1);
    }
    else {
      iVar3 = 0;
      iStack_2c = 0;
LAB_0c787fb4:
      if (*(int *)(iVar2 + 0x4c) == 1) {
        *(undefined4 *)(iVar2 + 0x4c) = 2;
        FUN_0c7824e0();
        *(undefined4 *)(iVar2 + 0x48) = 0;
      }
      font_manager_check_font_file(iVar1);
      _wearinput_lyra_service_offline(iVar1);
      if (param_2 != 0) goto LAB_0c78809e;
    }
    piVar6 = param_3;
    if (param_3 != (int *)0x0) {
      piVar6 = (int *)*param_3;
      param_3 = param_3 + 2;
    }
    uVar4 = FUN_0c788b80(iVar2,param_3,piVar6);
    (**(code **)(iVar2 + 0x24))(0,*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x18),uVar4)
    ;
    AlgoHIGHLVL(iVar1);
    FUN_0c788bd4(uVar4);
  }
  else {
    iStack_2c = FUN_0c1306b4(*(undefined4 *)(iVar2 + 0x14));
    iVar3 = FUN_0c1306b4(*(undefined4 *)(iVar2 + 0x18));
    iVar5 = FUN_0c7888a0(iVar2,param_2,param_3);
    if (iVar5 != 0) {
      FUN_0c130d20(4,0x2cc860b8,0x2cda163c,0x307,iVar5);
      AlgoHIGHLVL(iVar1);
      if (iStack_2c != 0) {
        aod_alarm_cb(iStack_2c);
      }
      if (iVar3 == 0) {
        return iVar5;
      }
      aod_alarm_cb(iVar3);
      return iVar5;
    }
    AlgoHIGHLVL(iVar1);
    FUN_0c21ce44(iVar1);
    if (*(int *)(iVar2 + 0x48) != 0) goto LAB_0c787fb4;
    font_manager_check_font_file(iVar1);
    _wearinput_lyra_service_offline(iVar1);
LAB_0c78809e:
    pcVar7 = *(code **)(iVar2 + 0x28);
    AlgoHIGHLVL(iVar1);
    (*pcVar7)(0,iStack_2c,iVar3,param_1,0x36b1);
    aod_alarm_cb(iVar3);
    aod_alarm_cb(iStack_2c);
  }
  return 0;
}


