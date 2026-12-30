// FUN_0c7c2a60 @ 0xc7c2a60  (thumb)

void FUN_0c7c2a60(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined4 *in_stack_00000000;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = app_weather_get_local_icon();
  if (iVar1 == 0) {
    FUN_0c7c263c(3,0x2cc88208,0x2cc91114,0x9a,0x2cc91194,0x2cc91130,0x2cb343d8,0x2cc90580);
  }
  pcVar6 = (char *)in_stack_00000000[2];
  if (((((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) ||
       (pcVar4 = (char *)in_stack_00000000[3], pcVar4 == (char *)0x0)) ||
      ((*pcVar4 == '\0' || (pcVar3 = (char *)*in_stack_00000000, pcVar3 == (char *)0x0)))) ||
     ((*pcVar3 == '\0' ||
      ((pcVar7 = (char *)in_stack_00000000[1], pcVar7 == (char *)0x0 || (*pcVar7 == '\0')))))) {
    uVar5 = 0xca;
    iVar1 = 0x2cc910dc;
  }
  else {
    uVar5 = func_0x0c4c85b0(pcVar3);
    uVar2 = func_0x0c4c85b0(pcVar4);
    uVar5 = FUN_0c7c06d4(pcVar6,pcVar7,pcVar3,uVar5,pcVar4,uVar2,1);
    if (iRam2013ce3c == 0) {
      if (in_stack_00000000[4] != 0) {
        BREDR_ENABLED(&uStack_30,iVar1,uVar5);
        BLE_DISABLE_TIMEOUT(&uStack_28,iVar1);
        BLE_DISABLE_PROFILE_TIMEOUT
                  (iVar1,extraout_r1,uStack_28,uStack_24,0x2cc5c5dc,uVar2,uStack_30,uStack_2c);
        uVar8 = FUN_0c7a20a0(param_1,in_stack_00000000[4],&uStack_28);
        uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
        if ((int)uVar8 == 0) {
          FUN_0c7c263c(3,0x2cc8d518,0x2cc91114,0xb5);
          uVar5 = extraout_r1_00;
        }
        BleTurningOff(iVar1,uVar5,uStack_28,uStack_24);
        goto LAB_0c7c2a90;
      }
      iVar1 = 0x2cb31d9c;
      uVar5 = 0;
    }
    else {
      uVar5 = 200;
      iVar1 = iRam2013ce3c;
    }
  }
  if ((in_stack_00000000[5] != 0) &&
     (iVar1 = FUN_0c7a20a0(param_1,in_stack_00000000[5],iVar1,uVar5), iVar1 == 0)) {
    FUN_0c7c263c(3,0x2cc8d594,0x2cc91114,0xb8);
  }
LAB_0c7c2a90:
  if ((in_stack_00000000[6] != 0) && (iVar1 = FUN_0c7a20a0(param_1), iVar1 == 0)) {
    FUN_0c7c263c(3,0x2cc8d60c,0x2cc91114,0xbc);
  }
  charger_chg_proc_algostop(param_1,in_stack_00000000[4]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[5]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[6]);
  return;
}


