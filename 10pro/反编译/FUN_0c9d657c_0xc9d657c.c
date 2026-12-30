// FUN_0c9d657c @ 0xc9d657c  (thumb)

void FUN_0c9d657c(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r7;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb4588,0x2cb8991c,0x2cdbf014);
    return;
  }
  iVar1 = FUN_0c9b8990();
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x99) != '\0')) {
    iVar1 = FUN_0c9b8a34(param_1);
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0x34) == 0) {
        FUN_0c130d20(6,0x2ccb2644,0x2cb8991c,0x2cdbf014);
        ExportArr(*(undefined4 *)(param_1 + 0x4c));
      }
      else if ((*(int *)(iVar1 + 0x30) != 0) && (*(uint *)(iVar1 + 0x38) < *(uint *)(iVar1 + 0x34)))
      {
        func_0x0ca00c08();
        FUN_0c9bb168(param_1);
        iVar2 = func_0x0ca00c88();
        FUN_0c12a83c(iVar2 + unaff_r7,0x2ccb4aac,
           *(undefined4 *)(*(int *)(iVar1 + 0x30) + *(int *)(iVar1 + 0x38) * 0x10 + 4));
        if (*(int *)(*(int *)(iVar1 + 0x30) + *(int *)(iVar1 + 0x38) * 0x10 + 8) == 0) {
          finish_runcourse_default_page(*(undefined4 *)(param_1 + 0x4c));
        }
        else {
          func_0x0ca00c08(unaff_r7 + 0x100,0);
          FUN_0c9bb168(param_1,unaff_r7 + 0x100);
          iVar2 = func_0x0ca00c88(unaff_r7 + 0x100);
          FUN_0c12a83c(iVar2 + unaff_r7 + 0x100,0x2ccb4aac,
             *(undefined4 *)(*(int *)(iVar1 + 0x30) + *(int *)(iVar1 + 0x38) * 0x10 + 8));
          finish_runcourse_default_page(*(undefined4 *)(param_1 + 0x4c));
        }
      }
      FUN_0c9b91f0(iVar1);
      return;
    }
    FUN_0c130d20(3,0x2ccb4980,0x2cb8991c,0x2cdbf014);
  }
  return;
}


