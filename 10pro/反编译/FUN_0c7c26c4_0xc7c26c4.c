// FUN_0c7c26c4 @ 0xc7c26c4  (thumb)

void FUN_0c7c26c4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined8 uVar8;
  undefined4 *in_stack_00000000;
  undefined1 auStack_40 [15];
  undefined1 uStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = app_weather_get_local_icon();
  if (iVar1 == 0) {
    FUN_0c7c263c(3,0x2cc88208,0x2cc90f34,0x43,0x2cc90fa4,0x2cc90f4c,0x2cb343d8,0x2cc90580);
  }
  pbVar6 = (byte *)*in_stack_00000000;
  pbVar3 = pbVar6;
  if (pbVar6 == (byte *)0x0) {
LAB_0c7c27e6:
    iVar2 = in_stack_00000000[5];
    uVar5 = 0xca;
    iVar1 = 0x2cc90ee4;
    pbVar4 = pbVar3;
joined_r0x0c7c27ee:
    if ((iVar2 != 0) && (iVar1 = FUN_0c7a20a0(param_1,iVar2,iVar1,uVar5), iVar1 == 0)) {
      FUN_0c7c263c(3,0x2cc8d594,0x2cc90f34,0x68);
    }
    if ((in_stack_00000000[6] != 0) && (iVar1 = FUN_0c7a20a0(param_1), iVar1 == 0))
    goto LAB_0c7c2816;
  }
  else {
    pbVar4 = (byte *)(uint)*pbVar6;
    if ((pbVar4 == (byte *)0x0) || (pbVar4 = (byte *)in_stack_00000000[1], pbVar4 == (byte *)0x0)) {
      uVar5 = 0xca;
      iVar1 = 0x2cc90ee4;
      goto LAB_0c7c26ee;
    }
    pbVar3 = (byte *)(uint)*pbVar4;
    if (pbVar3 == (byte *)0x0) goto LAB_0c7c27e6;
    pbVar7 = (byte *)in_stack_00000000[2];
    if (pbVar7 == (byte *)0x0) {
      uVar5 = 0xca;
      iVar1 = 0x2cc90ee4;
      pbVar4 = (byte *)0x0;
      goto LAB_0c7c26ee;
    }
    pbVar3 = (byte *)(uint)*pbVar7;
    if (pbVar3 == (byte *)0x0) goto LAB_0c7c27e6;
    uStack_30 = func_0x0c4c85b0(pbVar4);
    uStack_31 = 1;
    iVar2 = func_0x0c4c9518(pbVar6,0x2cc2584c);
    if (iVar2 != 0) {
      iVar2 = func_0x0c4c9518(pbVar6,0x2cc2494c);
      if (iVar2 == 0) {
        pbVar4 = (byte *)FUN_0c7c056c(pbVar7,pbVar4,&uStack_30,&uStack_31);
        if (pbVar4 != (byte *)0x0) goto LAB_0c7c2860;
        if (iRam2013ce3c == 0) {
          uVar5 = 200;
          pbVar4 = (byte *)0x0;
          iVar1 = 0x2cc90f10;
        }
        else {
          uVar5 = 200;
          iVar1 = iRam2013ce3c;
        }
      }
      else {
        pbVar4 = (byte *)0x0;
        uVar5 = 0xca;
        iVar1 = 0x2cc90f24;
      }
LAB_0c7c26ee:
      iVar2 = in_stack_00000000[5];
      goto joined_r0x0c7c27ee;
    }
    pbVar4 = (byte *)FUN_0c7c042c(pbVar7,pbVar4,&uStack_30,&uStack_31);
    if (pbVar4 == (byte *)0x0) {
      uVar5 = 200;
      iVar1 = iRam2013ce3c;
      if (iRam2013ce3c == 0) {
        iVar1 = 0x2cc90af0;
      }
      goto LAB_0c7c26ee;
    }
LAB_0c7c2860:
    if (in_stack_00000000[4] == 0) {
      uVar5 = 0;
      iVar1 = 0x2cb31d9c;
      goto LAB_0c7c26ee;
    }
    Ala_finalize(auStack_40,iVar1,pbVar4);
    BLE_DISABLE_TIMEOUT(&uStack_30,iVar1);
    BLE_DISABLE_PROFILE_TIMEOUT(iVar1,extraout_r1,uStack_30,uStack_2c,0x2cc940dc);
    uVar8 = FUN_0c7a20a0(param_1,in_stack_00000000[4],&uStack_30);
    uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 == 0) {
      FUN_0c7c263c(3,0x2cc8d518,0x2cc90f34,0x65);
      uVar5 = extraout_r1_00;
    }
    BleTurningOff(iVar1,uVar5,uStack_30,uStack_2c);
    if ((in_stack_00000000[6] == 0) || (iVar1 = FUN_0c7a20a0(param_1), iVar1 != 0)) {
      charger_chg_proc_algostop(param_1,in_stack_00000000[4]);
      charger_chg_proc_algostop(param_1,in_stack_00000000[5]);
      charger_chg_proc_algostop(param_1,in_stack_00000000[6]);
      goto LAB_0c7c27d6;
    }
LAB_0c7c2816:
    FUN_0c7c263c(3,0x2cc8d60c,0x2cc90f34,0x6c);
  }
  charger_chg_proc_algostop(param_1,in_stack_00000000[4]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[5]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[6]);
  if (pbVar4 == (byte *)0x0) {
    return;
  }
LAB_0c7c27d6:
  aod_alarm_cb(pbVar4);
  return;
}


