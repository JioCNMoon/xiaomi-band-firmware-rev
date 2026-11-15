// sport_record_txt_size @ 0xc16dea4  (thumb)

undefined4 sport_record_txt_size(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  int iVar3;
  uint uVar4;
  uint extraout_r1_02;
  int iVar5;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined1 auStack_40 [28];
  
  uVar11 = sport_record_list_data_release();
  uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar1 = (undefined4)uVar11;
  uVar11 = sport_record_notify_handler(param_1,&uStack_48,uVar1,uVar2);
  iVar6 = (int)((ulonglong)uVar11 >> 0x20);
  if ((int)uVar11 == 0) {
    if (((in_stack_00000008 == 0) && (0 < in_stack_00000000)) && (in_stack_00000004[1] != 3)) {
      uVar11 = update_row_from_list(param_1,iVar6,*in_stack_00000004);
      iVar6 = (int)((ulonglong)uVar11 >> 0x20);
      if (iVar6 == 6) goto LAB_0c16dfda;
      if (*(int *)((int)uVar11 + 4) == 1) {
        uVar9 = (uint)*(byte *)((int)uVar11 + 0x10);
      }
      else {
        uVar9 = 0xffffffff;
      }
    }
    else {
      uVar9 = 0x2c;
      uVar11 = 0x300000000;
    }
    uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar8 = (int)uVar11;
    FUN_0c14e910(param_1,auStack_40,0);
    uStack_4c = 0;
    uVar4 = extraout_r1;
    for (iVar6 = 0;
        (int)((iVar6 - iStack_44) - (uint)(uStack_4c < uStack_48)) < 0 !=
        (SBORROW4(iVar6,iStack_44) != SBORROW4(iVar6 - iStack_44,(uint)(uStack_4c < uStack_48)));
        iVar6 = iVar6 + (uint)bVar10) {
      if (uStack_4c != 0 || iVar6 != 0) {
        if (uVar9 == 0xffffffff) {
          FUN_0c14e708(auStack_40,iVar8,0,*(uint *)(iVar8 + 4) & 0x7fffffff);
          uVar4 = extraout_r1_02;
        }
        else {
          FUN_0c14e63a(auStack_40,uVar9);
          uVar4 = extraout_r1_01;
        }
      }
      uVar11 = on_language_changed(param_1,uVar4,uVar1,uVar2,uStack_4c);
      iVar3 = (int)((ulonglong)uVar11 >> 0x20);
      if (iVar3 == 6) {
LAB_0c16dfc8:
        FUN_0c14b038(auStack_40);
        FUN_0c14c0d0(param_1,extraout_r1_03,iVar8,uVar7);
        iVar6 = extraout_r1_04;
        goto LAB_0c16dfda;
      }
      uVar4 = iVar3 - 2;
      if (1 < uVar4) {
        iVar5 = in_stack_00000008;
        if (in_stack_00000008 != 0) {
          uVar11 = update_pwd_set_row_from_list(param_1,in_stack_00000008,(int)uVar11,iVar3);
          iVar5 = (int)((ulonglong)uVar11 >> 0x20);
        }
        uVar11 = FUN_0c14e810(auStack_40,iVar5,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
        uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
        if ((int)uVar11 != 0) goto LAB_0c16dfc8;
      }
      bVar10 = 0xfffffffe < uStack_4c;
      uStack_4c = uStack_4c + 1;
    }
    FUN_0c14c0d0(param_1,uVar4,iVar8,uVar7);
    FUN_0c14c0d0(param_1,extraout_r1_00,uVar1,uVar2);
    uVar1 = FUN_0c14efb0(auStack_40);
  }
  else {
LAB_0c16dfda:
    FUN_0c14c0d0(param_1,iVar6,uVar1,uVar2);
    uVar1 = 0;
  }
  return uVar1;
}


