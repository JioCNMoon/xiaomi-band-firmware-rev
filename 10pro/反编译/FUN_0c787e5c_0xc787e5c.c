// FUN_0c787e5c @ 0xc787e5c  (thumb)

void FUN_0c787e5c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  
  uVar6 = *param_1;
  FUN_0c130d20(6,0x2cc8600c,0x2cda1610,0x25a,uVar6);
  iVar1 = FUN_0c789464();
  if (iVar1 != 0) {
    iVar1 = iVar1 + 0x1810;
    FUN_0c21ce44(iVar1);
    iVar2 = FUN_0c788e68(uVar6);
    if (iVar2 == 0) {
      FUN_0c130d20(6,0x2cc86040,0x2cda1610,0x265,uVar6);
      font_manager_check_font_file(iVar1);
    }
    else {
      if (*(int *)(iVar2 + 0x4c) != 1) {
        FUN_0c130d20(6,0x2cc8607c,0x2cda1610,0x26b,*(int *)(iVar2 + 0x4c));
        font_manager_check_font_file(iVar1);
        return;
      }
      *(undefined4 *)(iVar2 + 0x4c) = 3;
      font_manager_check_font_file(iVar1);
      _wearinput_lyra_service_offline(iVar1);
      iVar3 = FUN_0c1306b4(*(undefined4 *)(iVar2 + 0x14));
      if (iVar3 == 0) {
        AlgoHIGHLVL(iVar1);
      }
      else {
        iVar4 = FUN_0c1306b4(*(undefined4 *)(iVar2 + 0x18));
        if (iVar4 == 0) {
          AlgoHIGHLVL(iVar1);
          aod_alarm_cb(iVar3);
        }
        else {
          pcVar5 = *(code **)(iVar2 + 0x28);
          AlgoHIGHLVL(iVar1);
          (*pcVar5)(0,iVar3,iVar4,uVar6,0x36b1);
          aod_alarm_cb(iVar4);
          aod_alarm_cb(iVar3);
        }
      }
    }
  }
  return;
}


