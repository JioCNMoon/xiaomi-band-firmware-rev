// widget_event_report @ 0xc16ea10  (thumb)

undefined8 widget_event_report(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar9 = sport_record_list_data_release();
  uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar1 = (undefined4)uVar9;
  uVar10 = sport_record_notify_handler(param_1,&uStack_30,uVar1,uVar2);
  uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar10 == 0) {
    uVar10 = page_setting_ephemeris_title
                       (param_1,&uStack_40,*in_stack_00000004,in_stack_00000004[1],0,uStack_30,
                        iStack_2c,uStack_30,iStack_2c);
    uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if ((int)uVar10 == 0) {
      uVar10 = page_setting_ephemeris_title
                         (param_1,&uStack_38,in_stack_00000004[2],in_stack_00000004[3],0,uStack_30,
                          iStack_2c,uStack_30,iStack_2c);
      uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 == 0) {
        uStack_48 = uStack_30;
        iStack_44 = iStack_2c;
        if (2 < in_stack_00000000) {
          if (in_stack_00000004[5] != 3) {
            uVar10 = page_setting_ephemeris_title
                               (param_1,&uStack_48,in_stack_00000004[4],in_stack_00000004[5],0,
                                uStack_30,iStack_2c,uStack_30,iStack_2c);
            uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
            if ((int)uVar10 != 0) goto LAB_0c16ea38;
          }
        }
        uVar7 = uStack_48 - uStack_38;
        iVar5 = (iStack_44 - iStack_34) - (uint)(uStack_48 < uStack_38);
        uVar3 = uStack_30 - uStack_40;
        iVar6 = (iStack_2c - iStack_3c) - (uint)(uStack_30 < uStack_40);
        if ((int)((iVar6 - iVar5) - (uint)(uVar3 < uVar7)) < 0 !=
            (SBORROW4(iVar6,iVar5) != SBORROW4(iVar6 - iVar5,(uint)(uVar3 < uVar7)))) {
          iVar5 = iVar6;
          uVar7 = uVar3;
        }
        if (((int)((iStack_34 - iStack_3c) - (uint)(uStack_38 < uStack_40)) < 0 ==
             (SBORROW4(iStack_34,iStack_3c) !=
             SBORROW4(iStack_34 - iStack_3c,(uint)(uStack_38 < uStack_40)))) ||
           (iVar6 = iStack_34 + iVar5 + (uint)CARRY4(uStack_38,uVar7),
           bVar8 = uStack_40 < uStack_38 + uVar7,
           (int)((iStack_3c - iVar6) - (uint)bVar8) < 0 ==
           (SBORROW4(iStack_3c,iVar6) != SBORROW4(iStack_3c - iVar6,(uint)bVar8)))) {
          uVar4 = 1;
        }
        else {
          uVar4 = 0xffffffff;
        }
        uVar10 = real_time_screen_main_one
                           (param_1,uStack_40,uVar1,uVar2,uStack_40,iStack_3c,uStack_38,iStack_34,
                            uVar7,iVar5,uVar4);
        uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 == 0) {
          return uVar9;
        }
      }
    }
  }
LAB_0c16ea38:
  FUN_0c14c0d0(param_1,uVar4,uVar1,uVar2);
  return 0x600000000;
}


