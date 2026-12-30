// FUN_0c97a118 @ 0xc97a118  (thumb)

void FUN_0c97a118(undefined4 param_1)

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
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_44 [40];
  
  uVar1 = app_weather_get_local_icon();
  func_0x0ca00c08(auStack_44,0,0x21);
  iVar2 = FUN_0c2245a0(auStack_44,0x21,0xe);
  if (iVar2 == 0) {
    BLE_DISABLE_TIMEOUT(&uStack_50,uVar1);
    Ala_finalize(auStack_58,uVar1,auStack_44);
    BLE_DISABLE_PROFILE_TIMEOUT(uVar1,0x2cb232f4,uStack_50,uStack_4c,0x2cb232f4);
    uVar3 = extraout_r1;
    if (in_stack_00000000 != (int *)0x0) {
      iVar2 = *in_stack_00000000;
      iVar5 = in_stack_00000000[1];
      iVar4 = in_stack_00000000[2];
      if (iVar2 == 0) {
        if (iVar5 != 0) {
          FUN_0c7a20a0(param_1,iVar5,0x2cca847c,0);
        }
      }
      else {
        FUN_0c7a20a0(param_1,iVar2,&uStack_50);
      }
      FUN_0c7a20a0(param_1,iVar4);
      charger_chg_proc_algostop(param_1,iVar2);
      charger_chg_proc_algostop(param_1,iVar5);
      charger_chg_proc_algostop(param_1,iVar4);
      uVar3 = extraout_r1_00;
    }
    BleTurningOff(uVar1,uVar3,uStack_50,uStack_4c);
  }
  else {
    FUN_0c979abc(3,0x2cca83e4,0x2cca8494,0xd9);
    if (in_stack_00000000 != (int *)0x0) {
      iVar6 = *in_stack_00000000;
      iVar4 = in_stack_00000000[1];
      iVar5 = in_stack_00000000[2];
      if (iVar4 != 0) {
        FUN_0c7a20a0(param_1,iVar4,0x2cca84b4,iVar2);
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


