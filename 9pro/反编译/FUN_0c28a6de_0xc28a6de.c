// FUN_0c28a6de @ 0xc28a6de  (thumb)

int FUN_0c28a6de(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    for (iVar1 = *(int *)(param_1 + 4); iVar1 != param_1; iVar1 = *(int *)(iVar1 + 4)) {
      if (((iVar1 != 0) && (*(int *)(iVar1 + 0x28) != 0)) && (1 < *(uint *)(iVar1 + 0x10))) {
        return 1;
      }
    }
    param_1 = 0;
  }
  return param_1;
}


