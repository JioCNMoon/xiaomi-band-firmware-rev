// end_reminder_timer_cb @ 0xc16da2c  (thumb)

undefined8 end_reminder_timer_cb(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined1 auStack_30 [12];
  
  uVar10 = sport_record_list_data_release();
  uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar1 = (undefined4)uVar10;
  uVar10 = sport_record_notify_handler(param_1,&uStack_38,uVar1,uVar3);
  iVar4 = (int)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar10 == 0) {
    if ((int)(uint)(uStack_38 == 0) <= iStack_34) {
      uStack_40 = 0;
      iStack_3c = 0;
      if (1 < in_stack_00000000) {
        uVar10 = page_setting_ephemeris_title
                           (param_1,&uStack_40,in_stack_00000004[2],in_stack_00000004[3],0,0,
                            uStack_38,iStack_34,uStack_38,iStack_34);
        iVar4 = (int)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 != 0) goto LAB_0c16db02;
      }
      uVar10 = func_0x0c442bbe(uVar1,uVar3,&iStack_44,&uStack_48);
      iVar4 = (int)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 != 0) {
        while (iVar9 = iStack_3c, uVar7 = uStack_40, iStack_3c < (int)(uint)(uStack_40 < uStack_48))
        {
          piVar5 = (int *)*in_stack_00000004;
          uVar6 = in_stack_00000004[1];
          if (0xfffffff4 < uVar6) {
            *piVar5 = *piVar5 + 1;
          }
          uVar8 = *(uint *)(iStack_44 + uStack_40 * 8 + 4);
          piVar2 = *(int **)(iStack_44 + uStack_40 * 8);
          if (0xfffffff4 < uVar8) {
            *piVar2 = *piVar2 + 1;
          }
          uVar10 = reset_setting(param_1,uVar8,piVar5,uVar6,piVar2,uVar8,0);
          iVar4 = (int)((ulonglong)uVar10 >> 0x20);
          if ((int)uVar10 != 0) goto LAB_0c16da64;
          uStack_40 = uVar7 + 1;
          iVar4 = iVar9 + (uint)(0xfffffffe < uVar7);
          iStack_3c = iVar4;
        }
      }
      while (iVar9 = iStack_3c, uVar7 = uStack_40,
            (int)((iStack_3c - iStack_34) - (uint)(uStack_40 < uStack_38)) < 0 !=
            (SBORROW4(iStack_3c,iStack_34) !=
            SBORROW4(iStack_3c - iStack_34,(uint)(uStack_40 < uStack_38)))) {
        uVar10 = heartrate_record(param_1,iVar4,uVar1,uVar3,uStack_40,iStack_3c,auStack_30);
        iVar4 = (int)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 < 0) goto LAB_0c16db02;
        if ((int)uVar10 != 0) {
          if (0xfffffff4 < (uint)in_stack_00000004[1]) {
            *(int *)*in_stack_00000004 = *(int *)*in_stack_00000004 + 1;
          }
          uVar10 = reset_setting(param_1);
          iVar4 = (int)((ulonglong)uVar10 >> 0x20);
          if ((int)uVar10 != 0) goto LAB_0c16da64;
        }
        uStack_40 = uVar7 + 1;
        iVar4 = iVar9 + (uint)(0xfffffffe < uVar7);
        iStack_3c = iVar4;
      }
    }
    uVar7 = 0xffffffff;
    iVar9 = -1;
LAB_0c16da64:
    FUN_0c14c0d0(param_1,iVar4,uVar1,uVar3);
    if (iVar9 == (int)uVar7 >> 0x1f) {
      iVar4 = 0;
    }
    else {
      uVar10 = func_0x0c48607c(uVar7,iVar9);
      uVar6 = (uint)((ulonglong)uVar10 >> 0x20);
      uVar7 = 0;
      uVar8 = uVar6 & 0x7fffffff;
      if (uVar8 < 0x7ff00000 || 0x7ff00000 - uVar8 < (uint)((uint)uVar10 == 0)) {
        iVar4 = uVar6 + 0x8007fff4;
        uVar7 = (uint)uVar10;
      }
      else {
        iVar4 = -0xc;
      }
    }
  }
  else {
LAB_0c16db02:
    FUN_0c14c0d0(param_1,iVar4,uVar1,uVar3);
    uVar7 = 0;
    iVar4 = 6;
  }
  return CONCAT44(iVar4,uVar7);
}


