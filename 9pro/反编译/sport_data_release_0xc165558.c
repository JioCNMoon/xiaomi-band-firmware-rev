// sport_data_release @ 0xc165558  (thumb)

int sport_data_release(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r8;
  int unaff_r9;
  
  do {
    iVar1 = system_settings_data_write();
    if (iVar1 == 0) {
      common_ecb();
      return -1;
    }
    FUN_0c14ae6c();
    iVar1 = on_create();
    if (iVar1 != 0) goto LAB_0c16559e;
    iVar1 = create_row_to_list();
    if (iVar1 == 0) {
      FUN_0c14ae6c();
    }
    else {
      iVar1 = on_create();
      if (iVar1 != 0) goto LAB_0c16559e;
      iVar1 = system_settings_data_write(*(undefined4 *)(unaff_r4 + 0x10));
      if (iVar1 == 0) {
        common_ecb();
        goto LAB_0c16559e;
      }
      FUN_0c14ae6c();
      iVar1 = on_create();
      if (iVar1 != 0) goto LAB_0c16559e;
    }
    iVar1 = handle_start_sport_by_tv();
    if (iVar1 != 0) {
LAB_0c16559e:
      FUN_0c14ae90();
      FUN_0c14ae90();
      return -1;
    }
    FUN_0c14ae90();
    FUN_0c14ae90();
    if (*(int *)(unaff_r4 + 0x10) != 0x2c) break;
    iVar1 = on_create();
    if (iVar1 != 0) {
      return -1;
    }
  } while (*(int *)(unaff_r4 + 0x10) != 0x7d);
  iVar1 = on_create();
  if ((iVar1 == 0) && (iVar1 = handle_mobile_request(), iVar1 != 0)) {
    iVar1 = timeout_detect_cb();
    FUN_0c14ae90();
    if (-1 < iVar1) {
      for (; unaff_r9 < *(int *)(unaff_r8 + 0x38); unaff_r9 = unaff_r9 + 1) {
        *(int *)(unaff_r9 * 0xc + *(int *)(unaff_r8 + 0x34) + 8) = iVar1;
      }
      iVar1 = settings_item_get_by_index();
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return -iVar1;
    }
  }
  return -1;
}


