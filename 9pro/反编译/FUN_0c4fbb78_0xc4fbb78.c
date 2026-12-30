// FUN_0c4fbb78 @ 0xc4fbb78  (thumb)

uint FUN_0c4fbb78(int param_1,uint param_2)

{
  int iVar1;
  
  if (-1 < (int)param_2) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    if ((int)param_2 >> 5 < iVar1) {
      return *(uint *)(*(int *)(param_1 + 8) + ((int)param_2 >> 5) * 4) >> (param_2 & 0x1f) & 1;
    }
  }
  return 0;
}


