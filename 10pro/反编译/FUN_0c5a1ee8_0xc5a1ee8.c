// FUN_0c5a1ee8 @ 0xc5a1ee8  (thumb)

void FUN_0c5a1ee8(void)

{
  int iVar1;
  
  iVar1 = FUN_0c5a7370();
  if (iVar1 != 0) {
    user_changed_confirm_btn_cb();
    sport_run_attr_set(1);
    uRam2011f8d8 = 1;
    if (*(char *)(iVar1 + 0x10) == '\0') {
      FUN_0c5a7514();
    }
    else {
      FUN_0c5a74fc();
    }
    FUN_0c5a1e7c();
  }
  return;
}


