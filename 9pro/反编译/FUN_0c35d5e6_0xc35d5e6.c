// FUN_0c35d5e6 @ 0xc35d5e6  (thumb)

int FUN_0c35d5e6(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    for (iVar1 = *(int *)(param_1 + 0x14); iVar1 != param_1 + 0x10; iVar1 = *(int *)(iVar1 + 4)) {
      if ((param_2 == *(int *)(iVar1 + 8)) && (*(int *)(iVar1 + 0xc) == param_3)) {
        return iVar1;
      }
    }
  }
  return 0;
}


