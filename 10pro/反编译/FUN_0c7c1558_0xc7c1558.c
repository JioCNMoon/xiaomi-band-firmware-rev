// FUN_0c7c1558 @ 0xc7c1558  (thumb)

void FUN_0c7c1558(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  byte *pbVar3;
  undefined4 uVar4;
  byte *pbVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined4 *in_stack_00000000;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = app_weather_get_local_icon();
  if (iVar1 == 0) {
    FUN_0c7c1344(3,0x2cc88208,0x2cc90788,0xe3,0x2cc90810,0x2cc907a8,0x2cb343d8,0x2cc90580);
  }
  pcVar6 = (char *)in_stack_00000000[1];
  pcVar7 = pcRam200e8130;
  if (((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) &&
     (iVar2 = FUN_0c7c102c(0x200e8128,4,pcVar6), pcVar7 = pcVar6, iVar2 == 0)) {
    FUN_0c7c1344(3,0x2cc90640,0x2cc90788,0xee,0x2cc90518,pcVar6);
  }
  pbVar5 = (byte *)*in_stack_00000000;
  if (pbVar5 == (byte *)0x0) {
LAB_0c7c15d2:
    iVar2 = in_stack_00000000[4];
    uVar4 = 0xca;
    iVar1 = 0x2cc90764;
    pbVar3 = pbVar5;
joined_r0x0c7c15da:
    if ((iVar2 != 0) && (iVar1 = FUN_0c7a20a0(param_1,iVar2,iVar1,uVar4), iVar1 == 0)) {
      FUN_0c7c1344(3,0x2cc8d594,0x2cc90788,0x103);
    }
    if ((in_stack_00000000[5] != 0) && (iVar1 = FUN_0c7a20a0(param_1), iVar1 == 0))
    goto LAB_0c7c1694;
  }
  else {
    pbVar3 = (byte *)(uint)*pbVar5;
    if ((pbVar3 == (byte *)0x0) || (pbVar3 = (byte *)in_stack_00000000[2], pbVar3 == (byte *)0x0)) {
      uVar4 = 0xca;
      iVar1 = 0x2cc90764;
      goto LAB_0c7c1596;
    }
    if (*pbVar3 == 0) {
      pbVar5 = (byte *)0x0;
      goto LAB_0c7c15d2;
    }
    uVar4 = func_0x0c4c85b0(pbVar5);
    pbVar3 = (byte *)FUN_0c7c0da4(pcVar7,pbVar5,uVar4,pbVar3);
    if (pbVar3 == (byte *)0x0) {
      uVar4 = 200;
      iVar1 = iRam2013ce3c;
      if (iRam2013ce3c == 0) {
        iVar1 = 0x2cc90754;
      }
LAB_0c7c1596:
      iVar2 = in_stack_00000000[4];
      goto joined_r0x0c7c15da;
    }
    if (in_stack_00000000[3] == 0) {
      uVar4 = 0;
      iVar1 = 0x2cb31d9c;
      goto LAB_0c7c1596;
    }
    Ala_finalize(auStack_38,iVar1,pbVar3);
    BLE_DISABLE_TIMEOUT(&uStack_30,iVar1);
    BLE_DISABLE_PROFILE_TIMEOUT(iVar1,extraout_r1,uStack_30,uStack_2c,0x2cb47da8);
    uVar8 = FUN_0c7a20a0(param_1,in_stack_00000000[3],&uStack_30);
    uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 == 0) {
      FUN_0c7c1344(3,0x2cc8d518,0x2cc90788,0x100);
      uVar4 = extraout_r1_00;
    }
    BleTurningOff(iVar1,uVar4,uStack_30,uStack_2c);
    if ((in_stack_00000000[5] == 0) || (iVar1 = FUN_0c7a20a0(param_1), iVar1 != 0)) {
      charger_chg_proc_algostop(param_1,in_stack_00000000[3]);
      charger_chg_proc_algostop(param_1,in_stack_00000000[4]);
      charger_chg_proc_algostop(param_1,in_stack_00000000[5]);
      goto LAB_0c7c167c;
    }
LAB_0c7c1694:
    FUN_0c7c1344(3,0x2cc8d60c,0x2cc90788,0x107);
  }
  charger_chg_proc_algostop(param_1,in_stack_00000000[3]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[4]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[5]);
  if (pbVar3 == (byte *)0x0) {
    return;
  }
LAB_0c7c167c:
  FUN_0c7a1cc4(pbVar3);
  return;
}


