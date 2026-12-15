// FUN_0c2dad44 @ 0xc2dad44  (thumb)

void FUN_0c2dad44(int *param_1,int *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  
  if ((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) {
    lVar1 = (longlong)*param_2 * (longlong)*param_1;
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    lVar2 = (longlong)param_2[2] * (longlong)param_1[1];
    lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
    lVar3 = (longlong)param_2[1] * (longlong)*param_1;
    lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
    lVar4 = (longlong)param_2[3] * (longlong)param_1[1];
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
    lVar5 = (longlong)*param_2 * (longlong)param_1[2];
    lVar5 = lVar5 + (ulonglong)((int)(lVar5 >> 0x3f) + 0x8000);
    lVar6 = (longlong)param_2[2] * (longlong)param_1[3];
    lVar6 = lVar6 + (ulonglong)((int)(lVar6 >> 0x3f) + 0x8000);
    lVar7 = (longlong)param_2[1] * (longlong)param_1[2];
    lVar7 = lVar7 + (ulonglong)((int)(lVar7 >> 0x3f) + 0x8000);
    lVar8 = (longlong)param_2[3] * (longlong)param_1[3];
    lVar9 = lVar8 + (ulonglong)((int)(lVar8 >> 0x3f) + 0x8000);
    param_2[1] = ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000) +
                 ((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000);
    param_2[2] = ((uint)lVar5 >> 0x10 | (int)((ulonglong)lVar5 >> 0x20) * 0x10000) +
                 ((uint)lVar6 >> 0x10 | (int)((ulonglong)lVar6 >> 0x20) * 0x10000);
    *param_2 = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) +
               ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
    param_2[3] = ((uint)lVar7 >> 0x10 | (int)((ulonglong)lVar7 >> 0x20) * 0x10000) +
                 ((uint)lVar9 >> 0x10 | (int)((ulonglong)lVar9 >> 0x20) * 0x10000);
    return;
  }
  return;
}


