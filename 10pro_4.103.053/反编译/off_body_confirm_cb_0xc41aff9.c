// off_body_confirm_cb @ 0xc41aff9  (thumb)

void off_body_confirm_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 == (int *)(param_1 + 0x10)) {
    (**(code **)(*piVar1 + 0x10))();
    param_3 = extraout_r2_00;
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
    param_3 = extraout_r2;
  }
  func_0x0c9c1e9c(param_1,0x28,param_3,param_4,unaff_r7,unaff_lr);
  return;
}


