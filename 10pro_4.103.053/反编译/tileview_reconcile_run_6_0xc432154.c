// tileview_reconcile_run_6 @ 0xc432154  (thumb)

void tileview_reconcile_run_6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x2c) = iVar1;
    FUN_0c9c1eac(iVar1,*(int *)(param_1 + 0x30) - iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x20) = iVar1;
    FUN_0c9c1eac(iVar1,*(int *)(param_1 + 0x24) - iVar1);
  }
  FUN_0c9c1e9c(param_1,0x38,param_3,param_4,unaff_r7,in_lr);
  return;
}


