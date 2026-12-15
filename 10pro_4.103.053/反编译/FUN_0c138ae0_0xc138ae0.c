// FUN_0c138ae0 @ 0xc138ae0  (thumb)

void FUN_0c138ae0(int *param_1,int *param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  
  if ((0 < param_3) && (*param_1 = *param_2 * -0x100, param_3 != 1)) {
    iVar8 = 1;
    piVar4 = param_1 + 1;
    do {
      iVar8 = iVar8 + 1;
      param_2 = param_2 + 1;
      iVar3 = *param_2;
      piVar6 = piVar4;
      piVar7 = param_1 + -1;
      do {
        piVar7 = piVar7 + 1;
        piVar6 = piVar6 + -1;
        iVar5 = *piVar6;
        lVar1 = (longlong)iVar5 * (longlong)iVar3;
        lVar2 = (longlong)*piVar7 * (longlong)iVar3;
        *piVar7 = *piVar7 + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10);
        *piVar6 = iVar5 + (int)((ulonglong)lVar2 >> 0x20) * 0x10000 + ((uint)lVar2 >> 0x10);
      } while (param_1 + -1 + (iVar8 >> 1) != piVar7);
      *piVar4 = iVar3 * -0x100;
      piVar4 = piVar4 + 1;
    } while (param_3 != iVar8);
  }
  return;
}


