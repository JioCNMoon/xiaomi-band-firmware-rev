// FUN_0ca968b8 @ 0xca968b8  (thumb)

int FUN_0ca968b8(int *param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  
  if (param_2 == 0) {
    return -1;
  }
  if ((param_4 < *(ushort *)(param_2 + 0xc)) || (*(ushort *)(param_2 + 0xe) < param_3)) {
    return -1;
  }
  iVar1 = FUN_0ca902bc();
  if (iVar1 != 0) {
    iVar1 = *param_1;
    if (*(int *)(iVar1 + 0xa8) == 0) {
      return -1;
    }
    if (*(int *)(iVar1 + 0xac) == 0) {
      return -1;
    }
    if (*(int *)(iVar1 + 0xa0) == 0) {
      return -1;
    }
    iVar1 = -(uint)(*(int *)(iVar1 + 0xa4) == 0);
  }
  return iVar1;
}


