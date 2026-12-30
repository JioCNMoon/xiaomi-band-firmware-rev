// FUN_0c9d659c @ 0xc9d659c  (thumb)

void FUN_0c9d659c(int param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  
  if (param_1 != 0) {
    if (*(uint *)(param_1 + 0x34) == 0) {
      FUN_0c130d20(6,0x2ccb2644,0x2cb8991c,0x2cdbf014);
      ExportArr(*(undefined4 *)(unaff_r4 + 0x4c));
    }
    else if ((*(int *)(param_1 + 0x30) != 0) &&
            (*(uint *)(param_1 + 0x38) < *(uint *)(param_1 + 0x34))) {
      func_0x0ca00c08();
      FUN_0c9bb168();
      iVar1 = func_0x0ca00c88();
      FUN_0c12a83c(iVar1 + unaff_r7,0x2ccb4aac,
         *(undefined4 *)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x38) * 0x10 + 4));
      if (*(int *)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x38) * 0x10 + 8) == 0) {
        finish_runcourse_default_page(*(undefined4 *)(unaff_r4 + 0x4c));
      }
      else {
        func_0x0ca00c08(unaff_r7 + 0x100,0);
        FUN_0c9bb168();
        iVar1 = func_0x0ca00c88(unaff_r7 + 0x100);
        FUN_0c12a83c(iVar1 + unaff_r7 + 0x100,0x2ccb4aac,
           *(undefined4 *)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x38) * 0x10 + 8));
        finish_runcourse_default_page(*(undefined4 *)(unaff_r4 + 0x4c));
      }
    }
    FUN_0c9b91f0(param_1);
    return;
  }
  FUN_0c130d20(3,0x2ccb4980,0x2cb8991c,0x2cdbf014);
  return;
}


