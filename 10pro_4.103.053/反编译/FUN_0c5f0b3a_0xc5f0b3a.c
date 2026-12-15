// FUN_0c5f0b3a @ 0xc5f0b3a  (thumb)

int FUN_0c5f0b3a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    if (*(int *)(param_1 + 8) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0ca47ba0(*(int *)(param_1 + 8),0x2cbe8de4,param_2 + 10);
      if (-1 < iVar1) {
        iVar2 = func_0x0c5975d8(param_2 + 10);
        if (((iVar2 != 0) && (*(char *)(iVar2 + param_2 + 9) != '\n')) &&
           (iVar2 = FUN_0ca47a88(10,*(undefined4 *)(param_1 + 8)), iVar2 != -1)) {
          iVar1 = iVar1 + 1;
        }
        if (*(char *)(param_2 + 9) != '\0') {
          FUN_0ca47870(*(undefined4 *)(param_1 + 8));
        }
      }
    }
    return iVar1;
  }
  return 0;
}


