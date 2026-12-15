// FUN_0cad3924 @ 0xcad3924  (thumb)

uint FUN_0cad3924(ushort *param_1)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  
  uVar1 = 2;
  uVar4 = (uint)(*param_1 <= param_1[1]);
  uVar6 = (uint)(*param_1 > param_1[1]);
  do {
    uVar5 = uVar1;
    uVar7 = uVar4;
    if ((param_1[uVar1] <= param_1[uVar4]) &&
       (uVar5 = uVar4, uVar7 = uVar6, param_1[uVar6] < param_1[uVar1])) {
      uVar7 = uVar1;
    }
    uVar1 = uVar1 + 1;
    uVar4 = uVar5;
    uVar6 = uVar7;
  } while (uVar1 != 5);
  iVar3 = 0;
  puVar2 = param_1 + -1;
  do {
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + (uint)*puVar2;
  } while (param_1 + 4 != puVar2);
  fVar8 = (float)(longlong)(int)(uint)param_1[uVar5];
  fVar9 = (float)(longlong)iVar3 * 0.4;
  if (fVar8 != fVar9 && fVar8 < fVar9 == (NAN(fVar8) || NAN(fVar9))) {
    fVar9 = (float)(longlong)iVar3 * 0.1;
    fVar8 = (float)(longlong)(int)((uint)param_1[uVar5] - (uint)param_1[uVar7]);
    if (fVar8 != fVar9 && fVar8 < fVar9 == (NAN(fVar8) || NAN(fVar9))) {
      uVar1 = uVar5;
    }
  }
  return uVar1;
}


