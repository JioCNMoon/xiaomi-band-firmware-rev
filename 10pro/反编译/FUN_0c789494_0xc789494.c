// FUN_0c789494 @ 0xc789494  (thumb)

void FUN_0c789494(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 auStack_6c [19];
  
  iVar1 = async_complete_screen_state_change(1,0x14);
  if (iVar1 != 0) {
    FUN_0c7896a8(param_1);
    FUN_0c70ddb8(&uStack_7c,param_1 + 2,*param_1);
    iVar2 = FUN_0c70eb1c(&uStack_7c,0x2cda1534,iVar1);
    if (iVar2 != 0) {
      pcVar3 = (char *)async_complete_screen_state_change(1,0x24);
      if (pcVar3 == (char *)0x0) {
LAB_0c7895e0:
        FUN_0c70ec84(0x2cda1534,iVar1);
        aod_alarm_cb(iVar1);
        return;
      }
      FUN_0c70ddb8(&uStack_90,*(undefined2 **)(iVar1 + 0x10) + 1,**(undefined2 **)(iVar1 + 0x10));
      uStack_7c = uStack_90;
      uStack_78 = uStack_8c;
      uStack_74 = uStack_88;
      uStack_70 = uStack_84;
      iVar2 = FUN_0c70eb1c(&uStack_7c,0x2cda14d8,pcVar3);
      if (iVar2 == 0) {
        aod_alarm_cb(pcVar3);
        goto LAB_0c7895e0;
      }
      if ((*pcVar3 == '\x04') && (iVar2 = FUN_0c789464(), iVar2 != 0)) {
        iVar2 = iVar2 + 0x1810;
        FUN_0c21ce44(iVar2);
        iVar4 = FUN_0c788e68(*(undefined4 *)(iVar1 + 4));
        if (iVar4 == 0) {
          font_manager_check_font_file(iVar2);
          FUN_0c130d20(4,0x2cc863c8,0x2cda17e8,0xda,*(undefined4 *)(iVar1 + 4));
        }
        else {
          func_0x0c4c8980(auStack_6c,0,0x4c);
          auStack_6c[0] = *(undefined4 *)(iVar4 + 8);
          if ((*(int *)(iVar4 + 0x48) != 0) && (*(int *)(iVar4 + 0x4c) == 1)) {
            *(undefined4 *)(iVar4 + 0x4c) = 2;
            FUN_0c7824e0();
            *(undefined4 *)(iVar4 + 0x48) = 0;
          }
          font_manager_check_font_file(iVar2);
          _wearinput_lyra_service_offline(iVar2);
          FUN_0c130d20(6,0x2cc8640c,0x2cda17e8,0xee,*(undefined4 *)(iVar4 + 8),
                       *(undefined4 *)(pcVar3 + 4));
          pcVar6 = *(code **)(iVar4 + 0x2c);
          if (pcVar6 == (code *)0x0) {
            pcVar6 = *(code **)(iVar4 + 0x40);
          }
          iVar5 = FUN_0c1306b4(*(undefined4 *)(iVar4 + 0x14));
          if (iVar5 == 0) {
            AlgoHIGHLVL(iVar2);
          }
          else {
            iVar4 = FUN_0c1306b4(*(undefined4 *)(iVar4 + 0x18));
            if (iVar4 == 0) {
              AlgoHIGHLVL(iVar2);
              aod_alarm_cb(iVar5);
            }
            else {
              AlgoHIGHLVL(iVar2);
              (*pcVar6)(0,iVar5,iVar4,auStack_6c,*(undefined4 *)(pcVar3 + 4));
              aod_alarm_cb(iVar4);
              aod_alarm_cb(iVar5);
            }
          }
        }
      }
      FUN_0c70ec84(0x2cda14d8,pcVar3);
      FUN_0c70ec84(0x2cda1534,iVar1);
      aod_alarm_cb(pcVar3);
    }
    aod_alarm_cb(iVar1);
  }
  return;
}


