// AlgoGoodixSpO2 @ 0xc0a38f4  (thumb)

void AlgoGoodixSpO2(uint *param_1,int param_2,int param_3,int param_4)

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
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iStack_2c;
  
  uVar15 = param_1[8];
  uVar19 = param_1[9];
  uVar17 = param_1[10];
  uVar16 = param_1[0xb];
  uVar8 = *param_1;
  uVar18 = param_1[0xc];
  uVar9 = param_1[1];
  uVar10 = param_1[2];
  uVar11 = param_1[3];
  uVar12 = uVar9 + (uVar9 >> 2);
  uVar13 = uVar10 + (uVar10 >> 2);
  uVar14 = uVar11 + (uVar11 >> 2);
  iStack_2c = param_3;
  do {
    uVar4 = func_0x0c083a68(iStack_2c);
    uVar5 = func_0x0c083a68(iStack_2c + 4);
    uVar6 = func_0x0c083a68(iStack_2c + 8);
    uVar7 = func_0x0c083a68(iStack_2c + 0xc);
    uVar21 = uVar15 + uVar4;
    uVar20 = (uint)CARRY4(uVar15,uVar4) + uVar19 + uVar5;
    uVar15 = (uint)CARRY4(uVar19,uVar5) + (uint)CARRY4((uint)CARRY4(uVar15,uVar4),uVar19 + uVar5);
    uVar19 = uVar15 + uVar17 + uVar6;
    uVar17 = (uint)CARRY4(uVar17,uVar6) + (uint)CARRY4(uVar15,uVar17 + uVar6);
    uVar15 = uVar17 + uVar16 + uVar7;
    uVar18 = param_4 + (uint)CARRY4(uVar16,uVar7) + (uint)CARRY4(uVar17,uVar16 + uVar7) + uVar18;
    uVar2 = (ulonglong)uVar21 * (ulonglong)uVar8 + (ulonglong)uVar20 * (ulonglong)uVar14 +
            (ulonglong)uVar19 * (ulonglong)uVar13 + (ulonglong)uVar12 * (ulonglong)uVar15;
    uVar16 = (uint)uVar2;
    lVar1 = (ulonglong)uVar18 * (ulonglong)uVar14 +
            (ulonglong)uVar21 * (ulonglong)uVar11 + (ulonglong)uVar10 * (ulonglong)uVar20 +
            (ulonglong)uVar19 * (ulonglong)uVar9 + (ulonglong)uVar8 * (ulonglong)uVar15;
    uVar17 = (uint)lVar1;
    uVar2 = (ulonglong)uVar18 * (ulonglong)uVar12 +
            (ulonglong)uVar20 * (ulonglong)uVar8 + (ulonglong)uVar21 * (ulonglong)uVar9 +
            (ulonglong)uVar19 * (ulonglong)uVar14 + (ulonglong)uVar13 * (ulonglong)uVar15 +
            (uVar2 >> 0x20);
    uVar4 = (uint)uVar2;
    lVar3 = (ulonglong)uVar18 * (ulonglong)uVar13 +
            (ulonglong)uVar21 * (ulonglong)uVar10 + (ulonglong)uVar20 * (ulonglong)uVar9 +
            (ulonglong)uVar19 * (ulonglong)uVar8 + (ulonglong)uVar14 * (ulonglong)uVar15 +
            (uVar2 >> 0x20);
    uVar6 = (uint)lVar3;
    uVar15 = (uint)((ulonglong)lVar3 >> 0x20);
    uVar5 = uVar15 + uVar17;
    uVar7 = uVar18 * uVar8 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4(uVar15,uVar17);
    uVar17 = (uVar7 >> 2) + (uVar7 & 0xfffffffc);
    uVar15 = uVar17 + uVar16;
    uVar16 = (uint)CARRY4(uVar7 >> 2,uVar7 & 0xfffffffc) + (uint)CARRY4(uVar17,uVar16);
    uVar19 = uVar4 + uVar16;
    uVar16 = (uint)CARRY4(uVar4,uVar16);
    uVar17 = uVar6 + uVar16;
    uVar18 = (uint)CARRY4(uVar6,uVar16);
    uVar16 = uVar5 + uVar18;
    iStack_2c = iStack_2c + 0x10;
    uVar18 = (uVar7 & 3) + (uint)CARRY4(uVar5,uVar18);
  } while (iStack_2c != param_3 + param_2 * 0x10);
  param_1[8] = uVar15;
  param_1[9] = uVar19;
  param_1[10] = uVar17;
  param_1[0xb] = uVar16;
  param_1[0xc] = uVar18;
  return;
}


