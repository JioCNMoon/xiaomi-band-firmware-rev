// FUN_0c30734e @ 0xc30734e  (thumb)

int FUN_0c30734e(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x41) == '\0') {
      iVar1 = 0;
      if (*(int *)(param_1 + 0xe8) == 0) {
        if ((*(int *)(param_1 + 0xf8) + 1) - *(int *)(param_1 + 0xf4) < 0x3c) {
          iVar1 = 0;
        }
        else {
          iVar1 = 1;
        }
      }
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}


