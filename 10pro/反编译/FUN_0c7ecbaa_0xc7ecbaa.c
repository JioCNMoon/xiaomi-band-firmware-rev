// FUN_0c7ecbaa @ 0xc7ecbaa  (thumb)

void FUN_0c7ecbaa(undefined4 param_1,code *param_2,code *param_3,code *param_4)

{
  int *unaff_r5;
  int unaff_r6;
  int *piVar1;
  
  if (unaff_r5 == (int *)(unaff_r6 + 0x10)) {
    if (*(code **)(*unaff_r5 + 0x10) == param_2) {
      check_update_snap_remaining(unaff_r6 + 0x18);
    }
    else {
      (**(code **)(*unaff_r5 + 0x10))();
    }
  }
  else if (unaff_r5 != (int *)0x0) {
    if (*(code **)(*unaff_r5 + 0x14) == param_4) {
      piVar1 = (int *)unaff_r5[8];
      if (piVar1 == unaff_r5 + 4) {
        if (*(code **)(*piVar1 + 0x10) == param_3) {
          check_update_snap_remaining(unaff_r5 + 6);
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
      (**(code **)(*unaff_r5 + 0x14))();
    }
  }
  FUN_0c688864();
  FUN_0c688864();
  return;
}


