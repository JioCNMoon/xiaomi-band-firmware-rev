// off_body_confirm_cb_41 @ 0xc41aff8  (thumb)

void off_body_confirm_cb_41(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 == (int *)(param_1 + 0x10)) {
    (**(code **)(*piVar1 + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  FUN_0c9c1e9c(param_1,0x28,param_3,param_4,unaff_r7,in_lr);
  return;
}


