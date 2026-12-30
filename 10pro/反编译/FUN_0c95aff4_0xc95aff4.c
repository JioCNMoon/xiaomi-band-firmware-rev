// FUN_0c95aff4 @ 0xc95aff4  (thumb)

void FUN_0c95aff4(void)

{
  int unaff_r4;
  
  func_0x0ca003b0(*(undefined4 *)(unaff_r4 + 0x25c));
  *(undefined4 *)(unaff_r4 + 0x2ec) = *(undefined4 *)(unaff_r4 + 0xbc);
  *(undefined4 *)(unaff_r4 + 0x2f0) = *(undefined4 *)(unaff_r4 + 0xc0);
  notifications_set_focus_v1_data();
  notifications_set_focus_v1_data();
  *(int *)(unaff_r4 + 0x2fc) =
       (*(int *)(unaff_r4 + 0x2ec) - *(int *)(unaff_r4 + 0x2f4)) - *(int *)(unaff_r4 + 0x2f8);
  *(int *)(unaff_r4 + 0x300) =
       (*(int *)(unaff_r4 + 0x2f0) - *(int *)(unaff_r4 + 0x2f4)) - *(int *)(unaff_r4 + 0x2f8);
  FUN_0c952038();
  *(undefined1 *)(unaff_r4 + 0x288) = 1;
  FUN_0c951cc8();
  if (*(char *)(unaff_r4 + 0x2c4) == '\0') {
    big_after_work_cb();
  }
  else {
    big_after_work_cb();
    *(undefined1 *)(unaff_r4 + 0x2c4) = 0;
  }
  if ((*(char *)(unaff_r4 + 0x2c7) != '\0') &&
     (8 < (uint)(*(int *)(unaff_r4 + 0x26c) - *(int *)(unaff_r4 + 0x268)))) {
    big_work_cb();
  }
  *(undefined1 *)(unaff_r4 + 0x288) = 0;
  FUN_0c8d18c8();
  return;
}


