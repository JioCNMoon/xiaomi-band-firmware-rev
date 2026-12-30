// FUN_0c97a368 @ 0xc97a368  (thumb)

void FUN_0c97a368(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *in_stack_00000000;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  uint uStack_58;
  uint uStack_40;
  int iStack_3c;
  
  uVar1 = app_weather_get_local_icon();
  iVar2 = FUN_0c112250(0x2cb5ad7c,auStack_60);
  if (iVar2 == 0) {
    BLE_DISABLE_TIMEOUT(&uStack_68,uVar1);
    TURN_ON_BLE(auStack_70,uVar1,(int)((ulonglong)uStack_40 * (ulonglong)uStack_58),
                uStack_58 * iStack_3c + (int)((ulonglong)uStack_40 * (ulonglong)uStack_58 >> 0x20));
    BLE_DISABLE_PROFILE_TIMEOUT(uVar1,0x2cca8574,uStack_68,uStack_64,0x2cca8574);
    uVar3 = extraout_r1;
    if (in_stack_00000000 != (int *)0x0) {
      iVar4 = *in_stack_00000000;
      iVar5 = in_stack_00000000[1];
      iVar2 = in_stack_00000000[2];
      if (iVar4 == 0) {
        if (iVar5 != 0) {
          FUN_0c7a20a0(param_1,iVar5,0x2cca8588,0);
        }
      }
      else {
        FUN_0c7a20a0(param_1,iVar4,&uStack_68);
      }
      FUN_0c7a20a0(param_1,iVar2);
      charger_chg_proc_algostop(param_1,iVar4);
      charger_chg_proc_algostop(param_1,iVar5);
      charger_chg_proc_algostop(param_1,iVar2);
      uVar3 = extraout_r1_00;
    }
    BleTurningOff(uVar1,uVar3,uStack_68,uStack_64);
  }
  else {
    FUN_0c979abc(3,0x2cca851c,0x2cca85ac,0x106);
    if (in_stack_00000000 != (int *)0x0) {
      iVar6 = *in_stack_00000000;
      iVar4 = in_stack_00000000[1];
      iVar5 = in_stack_00000000[2];
      if (iVar4 != 0) {
        FUN_0c7a20a0(param_1,iVar4,0x2cca85d4,iVar2);
      }
      FUN_0c7a20a0(param_1,iVar5);
      charger_chg_proc_algostop(param_1,iVar6);
      charger_chg_proc_algostop(param_1,iVar4);
      charger_chg_proc_algostop(param_1,iVar5);
      return;
    }
  }
  return;
}


