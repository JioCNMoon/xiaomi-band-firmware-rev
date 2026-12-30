// FUN_0c0ae42e @ 0xc0ae42e  (thumb)

uint FUN_0c0ae42e(uint *param_1,int param_2,uint *param_3,uint param_4,uint param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar4 = 0;
  param_2 = param_2 - param_4;
  uVar5 = param_4 >> 3;
  param_4 = param_4 & 7;
  while (bVar6 = uVar5 != 0, uVar5 = uVar5 - 1, bVar6) {
    uVar1 = (ulonglong)param_5 * (ulonglong)*param_3 + (ulonglong)*param_1 + (ulonglong)uVar4;
    uVar2 = (ulonglong)param_5 * (ulonglong)param_3[1] + (ulonglong)param_1[1] + (uVar1 >> 0x20);
    *param_1 = (uint)uVar1;
    param_1[1] = (uint)uVar2;
    uVar1 = (ulonglong)param_5 * (ulonglong)param_3[2] + (ulonglong)param_1[2] + (uVar2 >> 0x20);
    uVar2 = (ulonglong)param_5 * (ulonglong)param_3[3] + (ulonglong)param_1[3] + (uVar1 >> 0x20);
    param_1[2] = (uint)uVar1;
    param_1[3] = (uint)uVar2;
    uVar1 = (ulonglong)param_5 * (ulonglong)param_3[4] + (ulonglong)param_1[4] + (uVar2 >> 0x20);
    uVar2 = (ulonglong)param_5 * (ulonglong)param_3[5] + (ulonglong)param_1[5] + (uVar1 >> 0x20);
    param_1[4] = (uint)uVar1;
    param_1[5] = (uint)uVar2;
    uVar1 = (ulonglong)param_5 * (ulonglong)param_3[6] + (ulonglong)param_1[6] + (uVar2 >> 0x20);
    lVar3 = (ulonglong)param_5 * (ulonglong)param_3[7] + (ulonglong)param_1[7] + (uVar1 >> 0x20);
    uVar4 = (uint)((ulonglong)lVar3 >> 0x20);
    param_1[6] = (uint)uVar1;
    param_1[7] = (uint)lVar3;
    param_1 = param_1 + 8;
    param_3 = param_3 + 8;
  }
  while (bVar6 = param_4 != 0, param_4 = param_4 - 1, bVar6) {
    lVar3 = (ulonglong)param_5 * (ulonglong)*param_3 + (ulonglong)*param_1 + (ulonglong)uVar4;
    uVar4 = (uint)((ulonglong)lVar3 >> 0x20);
    *param_1 = (uint)lVar3;
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  }
  while (bVar6 = param_2 != 0, param_2 = param_2 + -1, bVar6) {
    uVar5 = *param_1 + uVar4;
    uVar4 = (uint)CARRY4(*param_1,uVar4);
    *param_1 = uVar5;
    param_1 = param_1 + 1;
  }
  return uVar4;
}


