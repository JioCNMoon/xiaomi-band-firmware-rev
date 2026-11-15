// find_device_by_id @ 0xc16d8dc  (thumb)

undefined8 find_device_by_id(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int extraout_r1;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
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
  uVar5 = (undefined4)uVar8;
  uVar8 = sport_record_notify_handler(param_1,&uStack_30,uVar5,uVar4);
  iVar6 = (int)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 != 0) {
LAB_0c16d9cc:
    FUN_0c14c0d0(param_1,iVar6,uVar5,uVar4);
    uVar7 = 0;
    uVar5 = 6;
    goto LAB_0c16d920;
  }
  if ((int)(uint)(uStack_30 == 0) <= iStack_2c) {
    uStack_38 = 0;
    iStack_34 = 0;
    if ((1 < in_stack_00000000) &&
       (uVar8 = page_setting_ephemeris_title
                          (param_1,&uStack_38,in_stack_00000004[2],in_stack_00000004[3],0,0,
                           uStack_30,iStack_2c,uStack_30,iStack_2c),
       iVar6 = (int)((ulonglong)uVar8 >> 0x20), (int)uVar8 != 0)) goto LAB_0c16d9cc;
    uVar8 = func_0x0c442bbe(uVar5,uVar4,&iStack_3c,&uStack_40);
    iVar6 = (int)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 != 0) {
      while (iVar2 = iStack_34, uVar1 = uStack_38, iStack_34 < (int)(uint)(uStack_38 < uStack_40)) {
        if (0xfffffff4 < (uint)in_stack_00000004[1]) {
          *(int *)*in_stack_00000004 = *(int *)*in_stack_00000004 + 1;
        }
        piVar3 = *(int **)(iStack_3c + uStack_38 * 8);
        if (0xfffffff4 < *(uint *)(iStack_3c + uStack_38 * 8 + 4)) {
          *piVar3 = *piVar3 + 1;
        }
        uVar8 = reset_setting(param_1);
        iVar6 = (int)((ulonglong)uVar8 >> 0x20);
        if ((int)uVar8 != 0) goto LAB_0c16da18;
        uStack_38 = uVar1 + 1;
        iStack_34 = iVar2 + (uint)(0xfffffffe < uVar1);
      }
    }
    while (iVar2 = iStack_34, uVar1 = uStack_38,
          (int)((iStack_34 - iStack_2c) - (uint)(uStack_38 < uStack_30)) < 0 !=
          (SBORROW4(iStack_34,iStack_2c) !=
          SBORROW4(iStack_34 - iStack_2c,(uint)(uStack_38 < uStack_30)))) {
      on_language_changed(param_1,iVar6,uVar5,uVar4,uStack_38,iStack_34);
      iVar6 = extraout_r1;
      if (extraout_r1 == 6) goto LAB_0c16d9cc;
      if (0xfffffff4 < (uint)in_stack_00000004[1]) {
        *(int *)*in_stack_00000004 = *(int *)*in_stack_00000004 + 1;
      }
      uVar8 = reset_setting(param_1);
      iVar6 = (int)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 != 0) goto LAB_0c16da18;
      uStack_38 = uVar1 + 1;
      iStack_34 = iVar2 + (uint)(0xfffffffe < uVar1);
    }
  }
  uVar7 = 0;
  goto LAB_0c16d912;
LAB_0c16da18:
  uVar7 = 1;
LAB_0c16d912:
  FUN_0c14c0d0(param_1,iVar6,uVar5,uVar4);
  uVar5 = 1;
LAB_0c16d920:
  return CONCAT44(uVar5,uVar7);
}


