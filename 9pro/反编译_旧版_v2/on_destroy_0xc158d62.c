// on_destroy @ 0xc158d62  (thumb)

undefined4 on_destroy(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  char in_ZR;
  undefined8 unaff_d8;
  undefined8 uVar8;
  
  while (in_ZR == '\0') {
    iVar1 = on_create();
    if ((iVar1 != 0) || (iVar1 = func_0x0c162954(), iVar1 != 0)) {
      return 0xffffffff;
    }
    iVar1 = unaff_r5 + 1;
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
    uVar6 = unaff_r4[7];
    *(undefined4 *)(unaff_r7 + 0x20) = unaff_r4[4];
    *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar6;
    uVar3 = unaff_r4[9];
    uVar4 = unaff_r4[10];
    uVar6 = unaff_r4[0xb];
    *(undefined4 *)(unaff_r7 + 0x30) = unaff_r4[8];
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar6;
    piVar5 = (int *)unaff_r4[8];
    uVar7 = unaff_r4[9];
    *(int *)(unaff_r7 + 0x1c) = iVar2 + 1;
    if (*(int *)(unaff_r7 + 0x14) == 0) {
      FUN_0c14c0d0();
      *(undefined8 *)(unaff_r4 + 8) = unaff_d8;
      iVar2 = reset_setting();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      if (((*(uint *)(*(int *)(unaff_r7 + 0x30) + 4) & 0x7fffffff) == 0) && (iVar1 != 0)) {
        FUN_0c14c0d0(*unaff_r4);
      }
      else {
        *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x30);
        *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x34);
        uVar8 = on_resume();
        FUN_0c14c0d0(*unaff_r4,(int)((ulonglong)uVar8 >> 0x20),*(undefined4 *)(unaff_r7 + 4),
                     *(undefined4 *)(unaff_r7 + 8));
        if ((int)uVar8 != 0) {
          return 0xffffffff;
        }
        if (iVar1 == 0) {
          if (unaff_r4[10] == 0x60) goto LAB_0c158e6c;
          FUN_0c1584be();
          repeat_end_tc_alarm_callback();
        }
        iVar1 = unaff_r5 + 2;
      }
    }
    else {
      if (0xfffffff4 < uVar7) {
        *piVar5 = *piVar5 + 1;
      }
      iVar2 = setting_page_item_state();
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      iVar2 = reset_setting();
      if (iVar2 != 0) {
        *(undefined8 *)(unaff_r7 + 0x30) = unaff_d8;
      }
      iVar2 = setting_page_item_state();
      if (iVar2 < 0) {
        return 0xffffffff;
      }
    }
    unaff_r5 = iVar1;
    in_ZR = unaff_r4[10] == 0x60;
  }
  if (*(int *)(unaff_r7 + 0x14) == 0) {
    FUN_0c1584be();
    update_row_from_list();
  }
  else {
    OptionalSwitcher_to_bool();
    OptionalSwitcher_to_bool();
    **(int **)(unaff_r7 + 0xc) = unaff_r5 + 1;
  }
LAB_0c158e6c:
  uVar3 = on_create();
  return uVar3;
}


