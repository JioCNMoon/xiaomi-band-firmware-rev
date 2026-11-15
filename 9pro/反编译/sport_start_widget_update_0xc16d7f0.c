// sport_start_widget_update @ 0xc16d7f0  (thumb)

undefined8 sport_start_widget_update(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar8 = sport_record_list_data_release();
  uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar3 = (undefined4)uVar8;
  uVar9 = sport_record_notify_handler(param_1,&uStack_30,uVar3,uVar4);
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  if ((int)uVar9 == 0) {
    uStack_38 = 0;
    iStack_34 = 0;
    if (1 < in_stack_00000000) {
      if (in_stack_00000004[3] != 3) {
        uVar9 = page_setting_ephemeris_title
                          (param_1,&uStack_38,in_stack_00000004[2],in_stack_00000004[3],0,0,
                           uStack_30,iStack_2c,uStack_30,iStack_2c);
        uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
        if ((int)uVar9 != 0) goto LAB_0c16d870;
      }
    }
    uStack_40 = uStack_30;
    iStack_3c = iStack_2c;
    if (2 < in_stack_00000000) {
      if (in_stack_00000004[5] != 3) {
        uVar9 = page_setting_ephemeris_title
                          (param_1,&uStack_40,in_stack_00000004[4],in_stack_00000004[5],0,0,
                           uStack_30,iStack_2c,uStack_30,iStack_2c);
        uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
        if ((int)uVar9 != 0) goto LAB_0c16d870;
      }
    }
    while (iVar2 = iStack_34, uVar1 = uStack_38,
          (int)((iStack_34 - iStack_3c) - (uint)(uStack_38 < uStack_40)) < 0 !=
          (SBORROW4(iStack_34,iStack_3c) !=
          SBORROW4(iStack_34 - iStack_3c,(uint)(uStack_38 < uStack_40)))) {
      piVar7 = (int *)*in_stack_00000004;
      uVar6 = in_stack_00000004[1];
      if (0xfffffff4 < uVar6) {
        *piVar7 = *piVar7 + 1;
      }
      uVar9 = on_language_changed(param_1,uVar6,uVar3,uVar4,uStack_38,iStack_34,piVar7,uVar6);
      uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 < 0) goto LAB_0c16d870;
      uStack_38 = uVar1 + 1;
      iStack_34 = iVar2 + (uint)(0xfffffffe < uVar1);
    }
  }
  else {
LAB_0c16d870:
    FUN_0c14c0d0(param_1,uVar5,uVar3,uVar4);
    uVar8 = 0x600000000;
  }
  return uVar8;
}


