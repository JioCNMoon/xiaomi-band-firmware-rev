// update_row_from_list @ 0xc16ed28  (thumb)

longlong update_row_from_list(undefined4 param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar6 = sport_record_list_data_release();
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar2 = (undefined4)uVar6;
  uVar7 = sport_record_notify_handler(param_1,&uStack_38,uVar2,uVar3);
  uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 == 0) {
    uStack_3c = 1;
    if (in_stack_00000008 == 0) {
      if ((0 < in_stack_00000000) && (in_stack_00000004[1] != 3)) {
        uVar7 = create_timeout_wakelock(param_1,&uStack_3c,*in_stack_00000004);
        uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
        if ((int)uVar7 < 0) goto LAB_0c16ed80;
      }
    }
    else {
      uVar7 = on_create(param_1,uVar4,*in_stack_00000004,in_stack_00000004[1]);
      uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 != 0) goto LAB_0c16ed80;
    }
    lVar8 = render_real_time_data_view(param_1,uVar4,uVar2,uVar3,0);
    iVar5 = (int)((ulonglong)lVar8 >> 0x20);
    lVar1 = lVar8;
    if (iVar5 != 6) {
      handle_devices_list_data(param_1,iVar5,(int)lVar8,iVar5,uVar6,uStack_38,uStack_34,0,uStack_3c)
      ;
      lVar1 = CONCAT44(extraout_r1_00,(int)lVar8);
      if (-1 < extraout_r1_00) {
        FUN_0c14c0d0(param_1,extraout_r1_00,uVar2,uVar3);
        return lVar8;
      }
    }
  }
  else {
LAB_0c16ed80:
    iVar5 = 3;
    lVar1 = (ulonglong)uVar4 << 0x20;
  }
  FUN_0c14c0d0(param_1,(int)((ulonglong)lVar1 >> 0x20),uVar2,uVar3);
  FUN_0c14c0d0(param_1,extraout_r1,(int)lVar1,iVar5);
  return 0x600000000;
}


