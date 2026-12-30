// FUN_0c3ed730 @ 0xc3ed730  (thumb)

uint FUN_0c3ed730(ushort *param_1)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  
  uVar3 = 2;
  uVar4 = (uint)(param_1[1] >= *param_1);
  uVar6 = (uint)(param_1[1] < *param_1);
  do {
    uVar5 = uVar3;
    uVar7 = uVar4;
    if ((param_1[uVar3] <= param_1[uVar4]) &&
       (uVar5 = uVar4, uVar7 = uVar6, param_1[uVar6] < param_1[uVar3])) {
      uVar7 = uVar3;
    }
    uVar3 = uVar3 + 1;
    uVar4 = uVar5;
    uVar6 = uVar7;
  } while (uVar3 != 5);
  iVar2 = 0;
  puVar1 = param_1 + -1;
  do {
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + (uint)*puVar1;
  } while (param_1 + 4 != puVar1);
  fVar8 = (float)(longlong)(int)(uint)param_1[uVar5];
  fVar9 = (float)(longlong)iVar2 * 0.4;
  if (fVar8 != fVar9 && fVar8 < fVar9 == (NAN(fVar8) || NAN(fVar9))) {
    fVar9 = (float)(longlong)iVar2 * 0.1;
    fVar8 = (float)(longlong)(int)((uint)param_1[uVar5] - (uint)param_1[uVar7]);
    if (fVar8 != fVar9 && fVar8 < fVar9 == (NAN(fVar8) || NAN(fVar9))) {
      uVar3 = uVar5;
    }
  }
  return uVar3;
}


