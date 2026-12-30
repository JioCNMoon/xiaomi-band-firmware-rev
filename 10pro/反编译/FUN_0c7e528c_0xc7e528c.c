// FUN_0c7e528c @ 0xc7e528c  (thumb)

void FUN_0c7e528c(undefined4 param_1,code *param_2,undefined4 param_3,code *param_4)

{
  int unaff_r5;
  int *unaff_r6;
  
  if (unaff_r6 == (int *)(unaff_r5 + 0x10)) {
    if (*(code **)(*unaff_r6 + 0x10) == param_2) {
      check_update_snap_remaining(unaff_r5 + 0x18);
    }
    else {
      (**(code **)(*unaff_r6 + 0x10))();
    }
  }
  else if (unaff_r6 != (int *)0x0) {
    if (*(code **)(*unaff_r6 + 0x14) == param_4) {
      check_update_snap_remaining(unaff_r6 + 2);
      FUN_0c688864();
    }
    else {
      (**(code **)(*unaff_r6 + 0x14))();
    }
  }
  FUN_0c688864();
  FUN_0c688864();
  return;
}


