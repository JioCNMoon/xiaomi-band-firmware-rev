// FUN_0c7e1128 @ 0xc7e1128  (thumb)

undefined4 FUN_0c7e1128(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 *unaff_r4;
  undefined8 *unaff_r7;
  undefined8 uVar3;
  undefined8 uVar4;
  
  iVar1 = FUN_0c7d63b8();
  if (iVar1 == 0) {
    return 0;
  }
  heartrate_measure_cb(*unaff_r4);
  FUN_0c7d6b50(*unaff_r4);
  uVar3 = unsubscribe_hr_data(*unaff_r4);
  uVar2 = *unaff_r4;
  *unaff_r7 = uVar3;
  adjust_temp_by_spec(uVar2);
  adjust_temp_by_spec(*unaff_r4,extraout_r1,*(undefined4 *)unaff_r7,
                      *(undefined4 *)((int)unaff_r7 + 4));
  uVar3 = app_signal(*unaff_r4,extraout_r1_00,unaff_r4[4],unaff_r4[5]);
  uVar4 = FUN_0c7d6290();
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if ((int)uVar4 != 0) {
    goto_sport_waiting_page(*unaff_r4);
    uVar2 = extraout_r1_02;
  }
  FUN_0c7d63f8(*unaff_r4,uVar2,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  FUN_0c7d63f8(*unaff_r4,extraout_r1_01,*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
  return 1;
}


