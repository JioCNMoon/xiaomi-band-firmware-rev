// FUN_0c7fe1f8 @ 0xc7fe1f8  (thumb)

undefined4 FUN_0c7fe1f8(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != *(int *)(param_1 + 0x20)) {
    do {
      if (((*(int *)(iVar1 + 4) == *(int *)(param_2 + 4)) &&
          (*(int *)(iVar1 + 8) == *(int *)(param_2 + 8))) && (*(int *)(iVar1 + 0xc) == param_3)) {
        return 0;
      }
      iVar1 = iVar1 + 0x10;
    } while (iVar1 != *(int *)(param_1 + 0x20));
  }
  return 1;
}


