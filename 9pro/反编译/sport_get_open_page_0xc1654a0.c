// sport_get_open_page @ 0xc1654a0  (thumb)

int sport_get_open_page(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r8;
  int unaff_r9;
  
  if (*(int *)(unaff_r4 + 0x10) == 0x2c) {
    iVar1 = FUN_0c157794();
    if (iVar1 != 0) {
      return -1;
    }
    if (*(int *)(unaff_r4 + 0x10) == 0x2a) {
      iVar1 = FUN_0c157794();
      if (iVar1 != 0) {
        return -1;
      }
      iVar1 = FUN_0c15761c();
      if (iVar1 == 0) {
        iVar1 = common_ecb();
        goto LAB_0c165048;
      }
      iVar1 = FUN_0c157794();
      if (iVar1 != 0) {
        return -1;
      }
      iVar1 = system_settings_data_write(*(undefined4 *)(unaff_r4 + 0x10));
      if (iVar1 == 0) {
LAB_0c165136:
        common_ecb();
        return -1;
      }
      FUN_0c14ae6c();
      iVar1 = FUN_0c157794();
      if ((iVar1 != 0) || (iVar1 = handle_start_sport_by_tv(), iVar1 != 0)) {
LAB_0c16559e:
        FUN_0c14ae90();
        FUN_0c14ae90();
        return -1;
      }
      FUN_0c14ae90();
    }
    else if (*(int *)(unaff_r4 + 0x10) == 0x7b) {
      do {
        iVar1 = FUN_0c157794();
        if (iVar1 != 0) {
          return -1;
        }
        if (*(int *)(unaff_r4 + 0x10) == 0x7d) break;
        iVar1 = system_settings_data_write();
        if (iVar1 == 0) goto LAB_0c165136;
        FUN_0c14ae6c();
        iVar1 = FUN_0c157794();
        if (iVar1 != 0) goto LAB_0c16559e;
        iVar1 = FUN_0c15761c();
        if (iVar1 == 0) {
          FUN_0c14ae6c();
        }
        else {
          iVar1 = FUN_0c157794();
          if (iVar1 != 0) goto LAB_0c16559e;
          iVar1 = system_settings_data_write(*(undefined4 *)(unaff_r4 + 0x10));
          if (iVar1 == 0) {
            common_ecb();
            goto LAB_0c16559e;
          }
          FUN_0c14ae6c();
          iVar1 = FUN_0c157794();
          if (iVar1 != 0) goto LAB_0c16559e;
        }
        iVar1 = handle_start_sport_by_tv();
        if (iVar1 != 0) goto LAB_0c16559e;
        FUN_0c14ae90();
        FUN_0c14ae90();
      } while (*(int *)(unaff_r4 + 0x10) == 0x2c);
      iVar1 = FUN_0c157f00();
      if (iVar1 != 0) {
        return -1;
      }
    }
  }
  iVar1 = handle_mobile_request();
  if (iVar1 != 0) {
    iVar1 = timeout_detect_cb();
    FUN_0c14ae90();
    if (-1 < iVar1) {
      for (; unaff_r9 < *(int *)(unaff_r8 + 0x38); unaff_r9 = unaff_r9 + 1) {
        *(int *)(unaff_r9 * 0xc + *(int *)(unaff_r8 + 0x34) + 8) = iVar1;
      }
      iVar1 = FUN_0c157f20();
LAB_0c165048:
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return -iVar1;
    }
  }
  return -1;
}


