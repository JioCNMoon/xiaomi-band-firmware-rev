// FUN_0c8c414c @ 0xc8c414c  (thumb)

void FUN_0c8c414c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0c8d18c8();
  if (*(char *)(param_1 + 0x264) == '\x02') {
    if (*(char *)(param_1 + 0x288) == '\0') {
      FUN_0c8bd3c8(param_1);
      return;
    }
    if (*(char *)(param_1 + 0x288) == '\x01') {
      iVar1 = *(int *)(param_1 + 0x274) - *(int *)(param_1 + 0x270);
      if (0 < iVar1) {
        iVar1 = iVar1 >> 2;
        FUN_0c8bd3c8(param_1,iVar1 * -0x49249249 + -1,*(int *)(param_1 + 0x270),iVar1,param_4);
        return;
      }
    }
  }
  return;
}


