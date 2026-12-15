// FUN_0c5f0b30 @ 0xc5f0b30  (thumb)

int FUN_0c5f0b30(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(code **)(*param_1 + 0x28) != (code *)0xc5f0985) {
                    /* WARNING: Could not recover jumptable at 0x0c5f0b8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(*param_1 + 0x28))();
    return iVar1;
  }
  if (param_2 != 0) {
    if (param_1[2] == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0ca47ba0(param_1[2],0x2cbe8de4,param_2 + 10);
      if (-1 < iVar1) {
        iVar2 = func_0x0c5975d8(param_2 + 10);
        if (((iVar2 != 0) && (*(char *)(iVar2 + param_2 + 9) != '\n')) &&
           (iVar2 = FUN_0ca47a88(10,param_1[2]), iVar2 != -1)) {
          iVar1 = iVar1 + 1;
        }
        if (*(char *)(param_2 + 9) != '\0') {
          FUN_0ca47870(param_1[2]);
        }
      }
    }
    return iVar1;
  }
  return 0;
}


