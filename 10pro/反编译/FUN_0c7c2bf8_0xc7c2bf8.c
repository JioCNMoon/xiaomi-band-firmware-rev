// FUN_0c7c2bf8 @ 0xc7c2bf8  (thumb)

void FUN_0c7c2bf8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  byte *pbVar3;
  undefined4 extraout_r1_00;
  byte *pbVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined8 uVar7;
  undefined4 *in_stack_00000000;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = app_weather_get_local_icon();
  if (iVar1 == 0) {
    FUN_0c7c263c(3,0x2cc88208,0x2cc911f8,0xc4,0x2cc91274,0x2cc91214,0x2cb343d8,0x2cc90580);
  }
  pbVar6 = (byte *)*in_stack_00000000;
  pbVar4 = pbVar6;
  if ((pbVar6 == (byte *)0x0) || (pbVar4 = (byte *)(uint)*pbVar6, pbVar4 == (byte *)0x0)) {
LAB_0c7c2c1c:
    uVar5 = 0xca;
    iVar1 = 0x2cc911d0;
LAB_0c7c2c20:
    iVar2 = in_stack_00000000[3];
joined_r0x0c7c2cf4:
    if ((iVar2 != 0) && (iVar1 = FUN_0c7a20a0(param_1,iVar2,iVar1,uVar5), iVar1 == 0)) {
      FUN_0c7c263c(3,0x2cc8d594,0x2cc911f8,0xdd);
    }
    if ((in_stack_00000000[4] != 0) && (iVar1 = FUN_0c7a20a0(param_1), iVar1 == 0))
    goto LAB_0c7c2d18;
  }
  else {
    pbVar3 = (byte *)in_stack_00000000[1];
    if (pbVar3 == (byte *)0x0) {
      uVar5 = 0xca;
      iVar1 = 0x2cc911d0;
      pbVar4 = (byte *)0x0;
      goto LAB_0c7c2c20;
    }
    pbVar4 = (byte *)(uint)*pbVar3;
    if (pbVar4 == (byte *)0x0) goto LAB_0c7c2c1c;
    uVar5 = func_0x0c4c85b0(pbVar3);
    pbVar4 = (byte *)FUN_0c7c0da4(pbVar6,pbVar3,uVar5,0);
    if (pbVar4 == (byte *)0x0) {
      if (iRam2013ce3c == 0) {
        iVar1 = 0x2cb31d9c;
        uVar5 = 0;
      }
      else {
        uVar5 = 200;
        iVar1 = iRam2013ce3c;
      }
      goto LAB_0c7c2c20;
    }
    if (in_stack_00000000[2] == 0) {
      iVar2 = in_stack_00000000[3];
      iVar1 = 0x2cb31d9c;
      uVar5 = 0;
      goto joined_r0x0c7c2cf4;
    }
    Ala_finalize(auStack_30,iVar1,pbVar4);
    BLE_DISABLE_TIMEOUT(&uStack_28,iVar1);
    BLE_DISABLE_PROFILE_TIMEOUT(iVar1,extraout_r1,uStack_28,uStack_24,0x2cc940dc);
    uVar7 = FUN_0c7a20a0(param_1,in_stack_00000000[2],&uStack_28);
    uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 == 0) {
      FUN_0c7c263c(3,0x2cc8d518,0x2cc911f8,0xda);
      uVar5 = extraout_r1_00;
    }
    BleTurningOff(iVar1,uVar5,uStack_28,uStack_24);
    if ((in_stack_00000000[4] == 0) || (iVar1 = FUN_0c7a20a0(param_1), iVar1 != 0)) {
      charger_chg_proc_algostop(param_1,in_stack_00000000[2]);
      charger_chg_proc_algostop(param_1,in_stack_00000000[3]);
      charger_chg_proc_algostop(param_1,in_stack_00000000[4]);
      goto LAB_0c7c2cb4;
    }
LAB_0c7c2d18:
    FUN_0c7c263c(3,0x2cc8d60c,0x2cc911f8,0xe1);
  }
  charger_chg_proc_algostop(param_1,in_stack_00000000[2]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[3]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[4]);
  if (pbVar4 == (byte *)0x0) {
    return;
  }
LAB_0c7c2cb4:
  FUN_0c7a1cc4(pbVar4);
  return;
}


