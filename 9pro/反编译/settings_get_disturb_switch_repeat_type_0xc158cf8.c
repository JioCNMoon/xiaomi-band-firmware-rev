// settings_get_disturb_switch_repeat_type @ 0xc158cf8  (thumb)

undefined4
settings_get_disturb_switch_repeat_type
          (undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined8 unaff_d8;
  undefined8 uVar6;
  int iStack00000000;
  int *piStack00000008;
  uint uStack0000000c;
  undefined4 uStack00000010;
  
  do {
    if (0xfffffff4 < param_4) {
      *param_3 = *param_3 + 1;
    }
    uStack00000010 = 0x4004;
    iStack00000000 = unaff_r5;
    piStack00000008 = param_3;
    uStack0000000c = param_4;
    iVar1 = setting_page_item_state();
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    iStack00000000 = unaff_r7 + 0x20;
    iVar1 = reset_setting();
    if (iVar1 != 0) {
      *(undefined8 *)(unaff_r7 + 0x30) = unaff_d8;
    }
    uStack00000010 = 0x4004;
    piStack00000008 = *(int **)(unaff_r7 + 0x30);
    uStack0000000c = *(undefined4 *)(unaff_r7 + 0x34);
    iStack00000000 = unaff_r5;
    iVar2 = setting_page_item_state();
    iVar1 = unaff_r5;
    if (iVar2 < 0) {
      return 0xffffffff;
    }
LAB_0c158d5e:
    if (unaff_r4[10] == 0x60) {
      if (*(int *)(unaff_r7 + 0x14) == 0) {
        FUN_0c1584be();
        update_row_from_list();
      }
      else {
        OptionalSwitcher_to_bool();
        OptionalSwitcher_to_bool();
        **(int **)(unaff_r7 + 0xc) = iVar1 + 1;
      }
LAB_0c158e6c:
      uVar3 = on_create();
      return uVar3;
    }
    iVar2 = on_create();
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    iVar2 = func_0x0c162954();
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    unaff_r5 = iVar1 + 1;
    if (unaff_r4[4] != 0x7d) {
      uVar3 = common_ecb();
      return uVar3;
    }
    creat_row_to_list();
    unaff_r4[0xc] = 0;
    unaff_r4[1] = unaff_r4[5];
    iVar2 = set_fast_dnd_status();
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    if (unaff_r4[4] != -0x7e) {
      uVar3 = on_create();
      return uVar3;
    }
    iVar2 = unaff_r4[6];
    uVar3 = unaff_r4[5];
    uVar4 = unaff_r4[6];
    uVar5 = unaff_r4[7];
    *(undefined4 *)(unaff_r7 + 0x20) = unaff_r4[4];
    *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar5;
    uVar3 = unaff_r4[9];
    uVar4 = unaff_r4[10];
    uVar5 = unaff_r4[0xb];
    *(undefined4 *)(unaff_r7 + 0x30) = unaff_r4[8];
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar5;
    param_3 = (int *)unaff_r4[8];
    param_4 = unaff_r4[9];
    *(int *)(unaff_r7 + 0x1c) = iVar2 + 1;
  } while (*(int *)(unaff_r7 + 0x14) != 0);
  FUN_0c14c0d0();
  iStack00000000 = unaff_r7 + 0x20;
  *(undefined8 *)(unaff_r4 + 8) = unaff_d8;
  iVar2 = reset_setting();
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  if (((*(uint *)(*(int *)(unaff_r7 + 0x30) + 4) & 0x7fffffff) == 0) && (unaff_r5 != 0)) {
    FUN_0c14c0d0(*unaff_r4);
    iVar1 = unaff_r5;
  }
  else {
    iStack00000000 = 1;
    *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x30);
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x34);
    uVar6 = on_resume();
    FUN_0c14c0d0(*unaff_r4,(int)((ulonglong)uVar6 >> 0x20),*(undefined4 *)(unaff_r7 + 4),
                 *(undefined4 *)(unaff_r7 + 8));
    if ((int)uVar6 != 0) {
      return 0xffffffff;
    }
    if (unaff_r5 == 0) {
      if (unaff_r4[10] == 0x60) goto LAB_0c158e6c;
      FUN_0c1584be();
      repeat_end_tc_alarm_callback();
    }
    iVar1 = iVar1 + 2;
  }
  goto LAB_0c158d5e;
}


