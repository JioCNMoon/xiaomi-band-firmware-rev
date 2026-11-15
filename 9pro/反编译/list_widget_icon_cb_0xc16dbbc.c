// list_widget_icon_cb @ 0xc16dbbc  (thumb)

undefined8 list_widget_icon_cb(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined1 auStack_30 [12];
  
  uVar8 = sport_record_list_data_release();
  uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar1 = (undefined4)uVar8;
  uVar8 = sport_record_notify_handler(param_1,&iStack_38,uVar1,uVar2);
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 == 0) {
    iVar3 = iStack_34 - (uint)(iStack_38 == 0);
    if ((int)(uint)(iStack_38 == 0) <= iStack_34) {
      iStack_40 = iStack_38 + -1;
      iVar3 = iStack_34 + -1 + (uint)(iStack_38 != 0);
      iStack_3c = iVar3;
      if (1 < in_stack_00000000) {
        uVar8 = page_setting_ephemeris_title
                          (param_1,&iStack_40,in_stack_00000004[2],in_stack_00000004[3],0xffffffff,
                           0xffffffff,iStack_40,iVar3,iStack_38,iStack_34);
        iVar3 = (int)((ulonglong)uVar8 >> 0x20);
        if ((int)uVar8 != 0) goto LAB_0c16dc76;
      }
      while (iVar7 = iStack_3c, iVar5 = iStack_40, -1 < iStack_3c) {
        uVar8 = heartrate_record(param_1,iVar3,uVar1,uVar2,iStack_40,iStack_3c,auStack_30);
        iVar3 = (int)((ulonglong)uVar8 >> 0x20);
        if ((int)uVar8 < 0) goto LAB_0c16dc76;
        if ((int)uVar8 != 0) {
          if (0xfffffff4 < (uint)in_stack_00000004[1]) {
            *(int *)*in_stack_00000004 = *(int *)*in_stack_00000004 + 1;
          }
          uVar8 = reset_setting(param_1);
          iVar3 = (int)((ulonglong)uVar8 >> 0x20);
          if ((int)uVar8 != 0) goto LAB_0c16dbf2;
        }
        iStack_40 = iVar5 + -1;
        iVar3 = iVar7 + -1 + (uint)(iVar5 != 0);
        iStack_3c = iVar3;
      }
    }
    iVar5 = -1;
    iVar7 = -1;
LAB_0c16dbf2:
    FUN_0c14c0d0(param_1,iVar3,uVar1,uVar2);
    if (iVar7 == iVar5 >> 0x1f) {
      iVar3 = 0;
    }
    else {
      uVar8 = func_0x0c48607c(iVar5,iVar7);
      uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
      iVar5 = 0;
      uVar6 = uVar4 & 0x7fffffff;
      if (uVar6 < 0x7ff00000 || 0x7ff00000 - uVar6 < (uint)((int)uVar8 == 0)) {
        iVar3 = uVar4 + 0x8007fff4;
        iVar5 = (int)uVar8;
      }
      else {
        iVar3 = -0xc;
      }
    }
  }
  else {
LAB_0c16dc76:
    FUN_0c14c0d0(param_1,iVar3,uVar1,uVar2);
    iVar5 = 0;
    iVar3 = 6;
  }
  return CONCAT44(iVar3,iVar5);
}


