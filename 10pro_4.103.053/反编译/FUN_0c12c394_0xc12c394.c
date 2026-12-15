// FUN_0c12c394 @ 0xc12c394  (thumb)

void FUN_0c12c394(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (0 < param_2 + -1) {
    iVar4 = 0;
    iVar2 = param_3 + -0x10000;
    piVar3 = (int *)(param_1 + -4);
    do {
      piVar3 = piVar3 + 1;
      iVar4 = iVar4 + 1;
      *piVar3 = ((uint)((longlong)param_3 * (longlong)*piVar3) >> 0x10) +
                (int)((ulonglong)((longlong)param_3 * (longlong)*piVar3) >> 0x20) * 0x10000;
      param_3 = param_3 + ((param_3 * iVar2 >> 0xf) + 1 >> 1);
    } while (iVar4 != param_2 + -1);
  }
  lVar1 = (longlong)param_3 * (longlong)*(int *)(param_1 + (param_2 + 0x3fffffff) * 4);
  *(uint *)(param_1 + (param_2 + 0x3fffffff) * 4) =
       ((uint)lVar1 >> 0x10) + (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  return;
}


