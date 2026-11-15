// run_course_get_sort_result @ 0xc161830  (thumb)

void run_course_get_sort_result(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = 0;
  for (piVar5 = *(int **)(*(int *)(param_1 + 0x40) + 0x130); piVar5 != (int *)0x0;
      piVar5 = (int *)*piVar5) {
    if (piVar5[7] != 0) {
      if (param_2 == 0) {
        FUN_0c1584be(param_1,6);
      }
      FUN_0c1584be(param_1,0x84);
      if (*(char *)(*(int *)(param_1 + 0x40) + 0x6c) == '\x03') {
        FUN_0c1584be(param_1,0xe);
        FUN_0c1584be(param_1,0xe);
        FUN_0c1584be(param_1,0x42);
        repeat_end_tc_alarm_callback(param_1,6);
        FUN_0c1584be(param_1,0x11);
        FUN_0c1584be(param_1,0xb0);
        uVar2 = data_cb(param_1,0x6a,0xffffffff);
        FUN_0c1584be(param_1,0x24);
        update_row_from_list(param_1,0);
        FUN_0c1584be(param_1,0x81);
        FUN_0c1584be(param_1,0x8b);
        uVar3 = data_cb(param_1,0x6b,0xffffffff);
        main_list_item_click_cb(param_1,uVar2);
        FUN_0c1584be(param_1,0xe);
        main_list_item_click_cb(param_1,uVar3);
        uVar2 = 0xe;
      }
      else {
        uVar2 = 0x83;
      }
      FUN_0c1584be(param_1,uVar2);
      iVar6 = -3;
      param_2 = 1;
    }
    iVar6 = iVar6 + piVar5[4];
    if (piVar5[5] != -1) {
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        FUN_0c1584be(param_1,param_2 + 0xeU & 0xff);
      }
      if (param_2 == 0) {
        FUN_0c1584be(param_1,6);
      }
      data_cb(param_1,0x6d,piVar5[5]);
      param_2 = 1;
      iVar6 = 0;
    }
  }
  iVar6 = *(int *)(param_1 + 0x40);
  if (*(int *)(iVar6 + 0x60) != 0) {
    if (param_2 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      FUN_0c1584be(param_1,0x2a,*(int *)(iVar6 + 0x60),iVar6,param_4);
      uVar2 = data_cb(param_1,0x69,0xffffffff);
      FUN_0c1584be(param_1,0xe);
    }
    FUN_0c1584be(param_1,0xb6);
    repeat_end_tc_alarm_callback(param_1,8);
    update_row_from_list(param_1,0);
    main_list_item_click_cb(param_1,uVar2);
    uVar4 = 0x28;
    goto LAB_0c161896;
  }
  cVar1 = *(char *)(iVar6 + 0x6c);
  if (cVar1 == '\0') {
    uVar4 = 0x29U - param_2 & 0xff;
    goto LAB_0c161896;
  }
  if (param_2 == 0) {
    uVar2 = 6;
LAB_0c1619a8:
    FUN_0c1584be(param_1,uVar2,0,cVar1,param_4);
  }
  else if (cVar1 == '\x03') {
    uVar2 = 0x8b;
    goto LAB_0c1619a8;
  }
  uVar4 = 0x2e;
LAB_0c161896:
  FUN_0c1584be(param_1,uVar4);
  return;
}


