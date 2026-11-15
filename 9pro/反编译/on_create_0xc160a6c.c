// on_create @ 0xc160a6c  (thumb)

undefined4 on_create(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r6;
  
  setting_page_item_state();
  while( true ) {
    iVar1 = on_create();
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    FUN_0c1584be();
    data_cb();
    FUN_0c1584be();
    if (unaff_r6 == -0x5f) {
      iVar1 = func_0x0c17e618();
    }
    else {
      iVar1 = insert_sort();
    }
    if (iVar1 != 0) break;
    if (*(int *)(unaff_r4 + 0x10) != unaff_r6) {
      if (*(int *)(unaff_r4 + 0x10) == -0x5a) {
        uVar2 = common_ecb();
      }
      else {
        main_list_item_click_cb();
        uVar2 = 0;
      }
      return uVar2;
    }
  }
  return 0xffffffff;
}


