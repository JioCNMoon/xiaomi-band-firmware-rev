// FUN_0c7e6aa4 @ 0xc7e6aa4  (thumb)

void FUN_0c7e6aa4(undefined4 param_1,int param_2,code *param_3,code *param_4)

{
  int unaff_r4;
  int *piVar1;
  
  if (*(code **)(param_2 + 0x14) == param_4) {
    piVar1 = *(int **)(unaff_r4 + 0x20);
    if (piVar1 == (int *)(unaff_r4 + 0x10)) {
      if (*(code **)(*piVar1 + 0x10) == param_3) {
        check_update_snap_remaining(unaff_r4 + 0x18);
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
    (**(code **)(param_2 + 0x14))();
  }
  FUN_0c688864();
  FUN_0c688864();
  return;
}


