// FUN_0c6118dc @ 0xc6118dc  (thumb)

int FUN_0c6118dc(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_2;
  if (-1 < (int)((uint)*(ushort *)((int)param_2 + 0x22) << 0x1e)) {
    iVar1 = *(int *)(*piVar2 + 0xc);
    if (param_3 < 0) {
      if (*(char *)(iVar1 + 7) == '\0') {
        return 0;
      }
      iVar1 = param_2[6];
      if (-iVar1 == param_3 || -param_3 < iVar1) {
        *param_4 = piVar2 + ((0xfffffff - param_3) - iVar1) * 4;
        return 0x2cc04cd4;
      }
      return 0;
    }
    iVar1 = FUN_0c614894(iVar1,param_3,(param_2[4] - *(int *)(iVar1 + 0x34) >> 2) + -1,
                         *(int *)(iVar1 + 0x34),param_4);
    if (iVar1 != 0) goto LAB_0c611910;
  }
  if (*(undefined4 **)(param_1 + 0x14) == param_2) {
    iVar1 = *(int *)(param_1 + 0xc);
  }
  else {
    iVar1 = *(int *)param_2[3];
  }
  if ((iVar1 - (int)(piVar2 + 4) >> 4 < param_3) || (param_3 < 1)) {
    return 0;
  }
  iVar1 = 0x2cc04cb8;
  if ((*(ushort *)((int)param_2 + 0x22) & 2) == 0) {
    iVar1 = 0x2cc04cc8;
  }
LAB_0c611910:
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = piVar2 + 4 + (param_3 + 0xfffffff) * 4;
  }
  return iVar1;
}


