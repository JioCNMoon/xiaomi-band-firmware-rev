// FUN_0c7ec47c @ 0xc7ec47c  (thumb)

void FUN_0c7ec47c(undefined4 param_1,undefined4 param_2,code *param_3,code *param_4)

{
  int *unaff_r8;
  int unaff_r9;
  int *piVar1;
  
  if (unaff_r8 == (int *)(unaff_r9 + 0x10)) {
    if (*(code **)(*unaff_r8 + 0x10) == param_3) {
      check_update_snap_remaining(unaff_r9 + 0x18);
    }
    else {
      (**(code **)(*unaff_r8 + 0x10))();
    }
  }
  else if (unaff_r8 != (int *)0x0) {
    if (*(code **)(*unaff_r8 + 0x14) == param_4) {
      piVar1 = (int *)unaff_r8[8];
      if (piVar1 == unaff_r8 + 4) {
        if (*(code **)(*piVar1 + 0x10) == param_3) {
          check_update_snap_remaining(unaff_r8 + 6);
        }
        else {
          (**(code **)(*piVar1 + 0x10))(piVar1);
        }
      }
      else if (piVar1 != (int *)0x0) {
        if (*(code **)(*piVar1 + 0x14) == param_4) {
          check_update_snap_remaining(piVar1 + 2);
          FUN_0c688864(piVar1,0x28);
        }
        else {
          (**(code **)(*piVar1 + 0x14))(piVar1);
        }
      }
      FUN_0c688864();
    }
    else {
      (**(code **)(*unaff_r8 + 0x14))();
    }
  }
  FUN_0c688864();
  FUN_0c688864();
  FUN_0c688864();
  return;
}


