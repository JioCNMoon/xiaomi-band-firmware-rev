// FUN_0c7c2f50 @ 0xc7c2f50  (thumb)

void FUN_0c7c2f50(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined8 uVar12;
  undefined4 *in_stack_00000000;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = app_weather_get_local_icon();
  if (iVar1 == 0) {
    FUN_0c7c263c(3,0x2cc88208,0x2cc913ac,0x114,0x2cc9141c,0x2cc913c4,0x2cb343d8,0x2cc90580);
  }
  pbVar8 = (byte *)*in_stack_00000000;
  pbVar4 = pbVar8;
  if ((pbVar8 == (byte *)0x0) || (pbVar4 = (byte *)(uint)*pbVar8, pbVar4 == (byte *)0x0)) {
LAB_0c7c2f74:
    uVar5 = 0xca;
    iVar1 = 0x2cc90ee4;
    goto LAB_0c7c2f78;
  }
  pbVar9 = (byte *)in_stack_00000000[1];
  if (pbVar9 == (byte *)0x0) {
    uVar5 = 0xca;
    iVar1 = 0x2cc90ee4;
    pbVar4 = (byte *)0x0;
    goto LAB_0c7c2f78;
  }
  pbVar4 = (byte *)(uint)*pbVar9;
  if (pbVar4 == (byte *)0x0) goto LAB_0c7c2f74;
  pbVar11 = (byte *)in_stack_00000000[2];
  if (pbVar11 == (byte *)0x0) {
    uVar5 = 0xca;
    iVar1 = 0x2cc90ee4;
    pbVar4 = (byte *)0x0;
    goto LAB_0c7c2f78;
  }
  pbVar4 = (byte *)(uint)*pbVar11;
  if (pbVar4 == (byte *)0x0) goto LAB_0c7c2f74;
  pbVar10 = (byte *)in_stack_00000000[3];
  pbVar4 = pbVar11;
  if ((pbVar10 != (byte *)0x0) && (pbVar4 = pbVar10, *pbVar10 == 0)) {
    pbVar4 = pbVar11;
  }
  iVar6 = in_stack_00000000[5];
  if (iVar6 == 0) {
    iVar6 = 0x10;
  }
  uVar7 = in_stack_00000000[4];
  uStack_30 = func_0x0c4c85b0(pbVar9);
  uStack_31 = 1;
  uVar2 = func_0x0c4c85b0(pbVar4);
  if (uVar2 < uVar7) {
    pbVar4 = (byte *)0x0;
    uVar5 = 0xca;
    iVar1 = 0x2cc91374;
LAB_0c7c2f78:
    if ((in_stack_00000000[7] != 0) &&
       (iVar1 = FUN_0c7a20a0(param_1,in_stack_00000000[7],iVar1,uVar5), iVar1 == 0)) {
      FUN_0c7c263c(3,0x2cc8d594,0x2cc913ac,0x141);
    }
    if ((in_stack_00000000[8] != 0) && (iVar1 = FUN_0c7a20a0(param_1), iVar1 == 0))
    goto LAB_0c7c30ac;
  }
  else {
    iVar3 = func_0x0c4c9518(pbVar8,0x2cc2584c);
    if (iVar3 != 0) {
      iVar3 = func_0x0c4c9518(pbVar8,0x2cc2494c);
      if (iVar3 == 0) {
        pbVar4 = (byte *)FUN_0c7c0274(5,0,pbVar11,pbVar4,uVar7,iVar6,pbVar9,&uStack_30,&uStack_31);
        if (pbVar4 != (byte *)0x0) goto LAB_0c7c313a;
        uVar5 = 200;
        iVar1 = iRam2013ce3c;
        if (iRam2013ce3c == 0) {
          iVar1 = 0x2cc90c10;
        }
      }
      else {
        pbVar4 = (byte *)0x0;
        uVar5 = 0xca;
        iVar1 = 0x2cc90f24;
      }
      goto LAB_0c7c2f78;
    }
    pbVar4 = (byte *)FUN_0c7c0090(5,0,pbVar11,pbVar4,uVar7,iVar6,pbVar9,&uStack_30,&uStack_31);
    if (pbVar4 == (byte *)0x0) {
      uVar5 = 200;
      iVar1 = iRam2013ce3c;
      if (iRam2013ce3c == 0) {
        iVar1 = 0x2cc90adc;
      }
      goto LAB_0c7c2f78;
    }
LAB_0c7c313a:
    if (in_stack_00000000[6] == 0) {
      uVar5 = 0;
      iVar1 = 0x2cb31d9c;
      goto LAB_0c7c2f78;
    }
    Ala_finalize(&uStack_40,iVar1,pbVar4);
    BLE_DISABLE_TIMEOUT(&uStack_30,iVar1);
    BLE_DISABLE_PROFILE_TIMEOUT
              (iVar1,extraout_r1,uStack_30,uStack_2c,0x2cc940dc,iVar6,uStack_40,uStack_3c);
    uVar12 = FUN_0c7a20a0(param_1,in_stack_00000000[6],&uStack_30);
    uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 == 0) {
      FUN_0c7c263c(3,0x2cc8d518,0x2cc913ac,0x13e);
      uVar5 = extraout_r1_00;
    }
    BleTurningOff(iVar1,uVar5,uStack_30,uStack_2c);
    if ((in_stack_00000000[8] == 0) || (iVar1 = FUN_0c7a20a0(param_1), iVar1 != 0)) {
      charger_chg_proc_algostop(param_1,in_stack_00000000[6]);
      charger_chg_proc_algostop(param_1,in_stack_00000000[7]);
      charger_chg_proc_algostop(param_1,in_stack_00000000[8]);
      goto LAB_0c7c300e;
    }
LAB_0c7c30ac:
    FUN_0c7c263c(3,0x2cc8d60c,0x2cc913ac,0x145);
  }
  charger_chg_proc_algostop(param_1,in_stack_00000000[6]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[7]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[8]);
  if (pbVar4 == (byte *)0x0) {
    return;
  }
LAB_0c7c300e:
  aod_alarm_cb(pbVar4);
  return;
}


