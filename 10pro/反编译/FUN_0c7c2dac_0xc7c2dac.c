// FUN_0c7c2dac @ 0xc7c2dac  (thumb)

void FUN_0c7c2dac(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined4 *in_stack_00000000;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = app_weather_get_local_icon();
  if (iVar1 == 0) {
    FUN_0c7c263c(3,0x2cc88208,0x2cc912c8,0xec,0x2cc91338,0x2cc912e0,0x2cb343d8,0x2cc90580);
  }
  pcVar4 = (char *)*in_stack_00000000;
  if (pcVar4 == (char *)0x0) {
LAB_0c7c2dd0:
    uVar3 = 0xca;
    iVar1 = 0x2cc912b0;
LAB_0c7c2dd4:
    iVar2 = in_stack_00000000[2];
joined_r0x0c7c2e96:
    if ((iVar2 != 0) && (iVar1 = FUN_0c7a20a0(param_1,iVar2,iVar1,uVar3), iVar1 == 0)) {
      FUN_0c7c263c(3,0x2cc8d594,0x2cc912c8,0x105);
    }
    if ((in_stack_00000000[3] != 0) && (iVar1 = FUN_0c7a20a0(param_1), iVar1 == 0))
    goto LAB_0c7c2ebc;
  }
  else {
    if (*pcVar4 == '\0') {
      pcVar4 = (char *)0x0;
      goto LAB_0c7c2dd0;
    }
    uVar3 = func_0x0c4c85b0(pcVar4);
    pcVar4 = (char *)FUN_0c7c0da4(0x2cc90e88,pcVar4,uVar3,0);
    if (pcVar4 == (char *)0x0) {
      if (iRam2013ce3c == 0) {
        iVar1 = 0x2cb31d9c;
        uVar3 = 0;
      }
      else {
        uVar3 = 200;
        iVar1 = iRam2013ce3c;
      }
      goto LAB_0c7c2dd4;
    }
    if (in_stack_00000000[1] == 0) {
      iVar2 = in_stack_00000000[2];
      iVar1 = 0x2cb31d9c;
      uVar3 = 0;
      goto joined_r0x0c7c2e96;
    }
    Ala_finalize(auStack_30,iVar1,pcVar4);
    BLE_DISABLE_TIMEOUT(&uStack_28,iVar1);
    BLE_DISABLE_PROFILE_TIMEOUT(iVar1,extraout_r1,uStack_28,uStack_24,0x2cc940dc);
    uVar5 = FUN_0c7a20a0(param_1,in_stack_00000000[1],&uStack_28);
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 == 0) {
      FUN_0c7c263c(3,0x2cc8d518,0x2cc912c8,0x102);
      uVar3 = extraout_r1_00;
    }
    BleTurningOff(iVar1,uVar3,uStack_28,uStack_24);
    if ((in_stack_00000000[3] == 0) || (iVar1 = FUN_0c7a20a0(param_1), iVar1 != 0)) {
      charger_chg_proc_algostop(param_1,in_stack_00000000[1]);
      charger_chg_proc_algostop(param_1,in_stack_00000000[2]);
      charger_chg_proc_algostop(param_1,in_stack_00000000[3]);
      goto LAB_0c7c2e64;
    }
LAB_0c7c2ebc:
    FUN_0c7c263c(3,0x2cc8d60c,0x2cc912c8,0x109);
  }
  charger_chg_proc_algostop(param_1,in_stack_00000000[1]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[2]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[3]);
  if (pcVar4 == (char *)0x0) {
    return;
  }
LAB_0c7c2e64:
  FUN_0c7a1cc4(pcVar4);
  return;
}


