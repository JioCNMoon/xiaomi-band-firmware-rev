// FUN_0c199714 @ 0xc199714  (thumb)

void FUN_0c199714(uint *param_1,uint *param_2,int param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  uVar8 = param_2[1] + param_1[9];
  uVar6 = param_1[8] + *param_2;
  uVar10 = param_1[2];
  uVar4 = param_1[3] + (param_1[3] >> 2);
  uVar11 = (uint)CARRY4(param_1[8],*param_2);
  uVar14 = uVar11 + uVar8;
  uVar7 = uVar10 + (uVar10 >> 2);
  uVar8 = (uint)CARRY4(param_2[1],param_1[9]) + (uint)CARRY4(uVar11,uVar8);
  uVar11 = param_2[2] + param_1[10];
  uVar13 = uVar8 + uVar11;
  uVar11 = (uint)CARRY4(param_2[2],param_1[10]) + (uint)CARRY4(uVar8,uVar11);
  uVar9 = param_2[3] + param_1[0xb];
  uVar5 = param_1[1] + (param_1[1] >> 2);
  uVar8 = uVar11 + uVar9;
  uVar12 = param_3 + param_1[0xc] +
           (uint)CARRY4(param_2[3],param_1[0xb]) + (uint)CARRY4(uVar11,uVar9);
  uVar2 = (ulonglong)uVar6 * (ulonglong)*param_1 + (ulonglong)uVar14 * (ulonglong)uVar4 +
          (ulonglong)uVar13 * (ulonglong)uVar7 + (ulonglong)uVar5 * (ulonglong)uVar8;
  uVar9 = (uint)uVar2;
  lVar1 = (ulonglong)uVar4 * (ulonglong)uVar12 +
          (ulonglong)*param_1 * (ulonglong)uVar8 +
          (ulonglong)uVar13 * (ulonglong)param_1[1] +
          (ulonglong)uVar6 * (ulonglong)param_1[3] + (ulonglong)uVar10 * (ulonglong)uVar14;
  uVar15 = (uint)lVar1;
  uVar2 = (ulonglong)uVar5 * (ulonglong)uVar12 +
          (ulonglong)uVar7 * (ulonglong)uVar8 +
          (ulonglong)uVar6 * (ulonglong)param_1[1] + (ulonglong)*param_1 * (ulonglong)uVar14 +
          (ulonglong)uVar4 * (ulonglong)uVar13 + (uVar2 >> 0x20);
  uVar11 = (uint)uVar2;
  lVar3 = (ulonglong)uVar7 * (ulonglong)uVar12 +
          (ulonglong)*param_1 * (ulonglong)uVar13 +
          (ulonglong)uVar6 * (ulonglong)uVar10 + (ulonglong)uVar14 * (ulonglong)param_1[1] +
          (ulonglong)uVar4 * (ulonglong)uVar8 + (uVar2 >> 0x20);
  uVar4 = (uint)lVar3;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar6 = uVar8 + uVar15;
  uVar5 = uVar12 * *param_1 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4(uVar8,uVar15);
  uVar8 = (uVar5 >> 2) + (uVar5 & 0xfffffffc);
  param_1[8] = uVar8 + uVar9;
  uVar8 = (uint)CARRY4(uVar5 >> 2,uVar5 & 0xfffffffc) + (uint)CARRY4(uVar8,uVar9);
  param_1[9] = uVar11 + uVar8;
  uVar11 = (uint)CARRY4(uVar11,uVar8);
  uVar8 = (uint)CARRY4(uVar4,uVar11);
  param_1[10] = uVar4 + uVar11;
  param_1[0xb] = uVar6 + uVar8;
  param_1[0xc] = (uVar5 & 3) + (uint)CARRY4(uVar6,uVar8);
  return;
}


