// FUN_0c7ed00c @ 0xc7ed00c  (thumb)

void FUN_0c7ed00c(void)

{
  code *in_r3;
  int *unaff_r6;
  
  if (unaff_r6 != (int *)0x0) {
    if (*(code **)(*unaff_r6 + 0x14) == in_r3) {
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


