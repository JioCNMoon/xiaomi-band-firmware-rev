// widget_update_report @ 0xc16dff0  (thumb)

undefined8 widget_update_report(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint extraout_r1;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 extraout_r1_00;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  longlong lVar13;
  int in_stack_00000008;
  undefined8 in_stack_ffffff98;
  int iVar15;
  undefined8 uVar14;
  int iStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  int iStack_34;
  
  iVar15 = (int)((ulonglong)in_stack_ffffff98 >> 0x20);
  uVar12 = sport_record_list_data_release();
  uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar2 = (int)uVar12;
  uVar12 = sport_record_notify_handler(param_1,&iStack_38,iVar2,uVar4);
  uVar6 = (uint)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 != 0) {
    lVar13 = (ulonglong)uVar6 << 0x20;
    iVar10 = 3;
    goto LAB_0c16e11c;
  }
  if (iStack_34 < (int)(uint)(iStack_38 == 0)) {
    iVar10 = 3;
    iVar8 = 0;
    iVar9 = 0;
    uVar11 = 0;
LAB_0c16e070:
    if (iVar9 != iVar8 >> 0x1f) {
      uVar12 = func_0x0c48607c(iVar8,iVar9);
      uVar5 = (uint)((ulonglong)uVar12 >> 0x20);
      iVar8 = (int)uVar12;
      uVar3 = uVar5 & 0x7fffffff;
      uVar6 = (0x7ff00000 - uVar3) - (uint)(iVar8 != 0);
      if (uVar3 < 0x7ff00000 || 0x7ff00000 - uVar3 < (uint)(iVar8 == 0)) {
        iVar9 = uVar5 + 0x8007fff4;
      }
      else {
        iVar9 = -0xc;
        iVar8 = 0;
      }
    }
    uVar14 = CONCAT44(iVar15,0x32);
    uVar12 = FUN_0c14ac8a(param_1,uVar6,iVar2,uVar4,0x32);
    uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
    lVar13 = CONCAT44(uVar7,uVar11);
    if (-1 < (int)uVar12) {
      FUN_0c14c0d0(param_1,uVar7,iVar2,uVar4,uVar14,iVar8,iVar9);
      goto LAB_0c16e0ba;
    }
  }
  else {
    iVar8 = iStack_38 + -1;
    iVar9 = iStack_34 + -1 + (uint)(iStack_38 != 0);
    uVar12 = func_0x0c442bbe(iVar2,uVar4,&puStack_3c,&iStack_40);
    uVar6 = (uint)((ulonglong)uVar12 >> 0x20);
    if (((int)uVar12 != 0) && (iStack_34 == 0 && iStack_38 == iStack_40)) {
      if (in_stack_00000008 == 0) {
        uVar11 = puStack_3c[(iStack_40 + 0x1fffffff) * 2];
        iVar10 = puStack_3c[(iStack_40 + 0x1fffffff) * 2 + 1];
      }
      else {
        uVar11 = *puStack_3c;
        iVar10 = puStack_3c[1];
        func_0x0c434b28(puStack_3c,puStack_3c + 2,(iStack_40 + -1) * 8);
        uVar6 = extraout_r1;
      }
      *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + -1;
      goto LAB_0c16e070;
    }
    if (in_stack_00000008 == 0) {
      lVar13 = on_language_changed(param_1,uVar6,iVar2,uVar4,iVar8,iVar9);
      iVar10 = (int)((ulonglong)lVar13 >> 0x20);
      lVar1 = lVar13;
      if (iVar10 != 6) {
LAB_0c16e150:
        uVar11 = (undefined4)lVar1;
        iVar15 = iVar9;
        uVar12 = func_0x0c441c2c(param_1,(int)((ulonglong)lVar1 >> 0x20),iVar2,uVar4,iVar8,iVar9);
        uVar6 = (uint)((ulonglong)uVar12 >> 0x20);
        lVar13 = CONCAT44(uVar6,uVar11);
        if (-1 < (int)uVar12) goto LAB_0c16e070;
      }
    }
    else {
      lVar13 = refresh_ui(param_1,uVar6,iVar2,uVar4,0);
      iVar10 = (int)((ulonglong)lVar13 >> 0x20);
      uVar11 = (undefined4)lVar13;
      if (iVar10 != 6) {
        uVar12 = real_time_screen_main_one(param_1,iVar10,iVar2,uVar4,0,1,0,iVar8,iVar9,1);
        uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
        lVar13 = CONCAT44(uVar7,uVar11);
        lVar1 = CONCAT44(uVar7,uVar11);
        if ((int)uVar12 == 0) goto LAB_0c16e150;
      }
    }
  }
LAB_0c16e11c:
  FUN_0c14c0d0(param_1,(int)((ulonglong)lVar13 >> 0x20),(int)lVar13,iVar10);
  FUN_0c14c0d0(param_1,extraout_r1_00,iVar2,uVar4);
  uVar11 = 0;
  iVar10 = 6;
LAB_0c16e0ba:
  return CONCAT44(iVar10,uVar11);
}


