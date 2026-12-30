// FUN_0c1b8114 @ 0xc1b8114  (thumb)

int FUN_0c1b8114(int param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 < *(uint *)(param_1 + 0x40)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x44) + param_2 * 0x18);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return iVar1;
  }
  return 0;
}


