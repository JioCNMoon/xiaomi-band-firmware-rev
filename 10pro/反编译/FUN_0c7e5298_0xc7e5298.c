// FUN_0c7e5298 @ 0xc7e5298  (thumb)

void FUN_0c7e5298(void)

{
  code *in_r3;
  int *unaff_r6;
  char in_ZR;
  
  if (in_ZR == '\0') {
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


