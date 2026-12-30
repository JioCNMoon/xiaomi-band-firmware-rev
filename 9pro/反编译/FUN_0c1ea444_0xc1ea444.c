// FUN_0c1ea444 @ 0xc1ea444  (thumb)

short FUN_0c1ea444(undefined4 *param_1,undefined4 param_2,short *param_3,ushort *param_4)

{
  ushort uVar1;
  short sVar2;
  undefined4 *puVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  short sStack_20;
  short sStack_1e;
  short sStack_1c;
  short sStack_1a;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  switch(param_2) {
  case 0:
    fVar11 = (float)(longlong)(int)param_3[1];
    fVar10 = (float)(longlong)(int)param_3[3];
    fVar14 = (float)(longlong)(int)*param_3 + 0.5;
    fVar16 = (float)(longlong)(int)param_3[2] + 0.5;
    fVar13 = fVar10 - fVar11;
    fVar12 = fVar16 - fVar14;
    fVar9 = fVar13 * fVar13 + fVar12 * fVar12;
    fVar4 = (float)(0x5f3759df - ((int)fVar9 >> 1));
    fVar4 = (float)(longlong)(int)(short)param_4[2] * 0.5 *
            fVar4 * (-fVar4 * fVar9 * 0.5 * fVar4 + 1.5);
    fVar13 = fVar13 * fVar4;
    fVar12 = fVar12 * fVar4;
    param_1[1] = fVar14 - fVar13;
    param_1[2] = fVar11 + fVar12;
    *param_1 = 2;
    fVar4 = fVar13 * 0.55191505;
    fVar9 = fVar12 * 0.55191505;
    fVar7 = fVar14 + fVar13;
    fVar8 = fVar11 - fVar12;
    if ((int)((uint)*(byte *)((int)param_4 + 0xb) << 0x1d) < 0) {
      fVar15 = fVar14 - fVar12;
      param_1[8] = fVar15;
      param_1[5] = (fVar11 + fVar12) - fVar4;
      fVar11 = fVar11 - fVar13;
      param_1[0xb] = fVar4 + fVar15;
      param_1[6] = fVar15 - fVar4;
      param_1[9] = fVar11;
      param_1[0xd] = fVar7 - fVar9;
      param_1[4] = (fVar14 - fVar13) - fVar9;
      param_1[7] = fVar9 + fVar11;
      param_1[0xc] = fVar11 - fVar9;
      param_1[0xe] = fVar8 - fVar4;
      param_1[0xf] = fVar7;
      param_1[0x10] = fVar8;
      param_1[3] = 8;
      param_1[10] = 8;
      puVar3 = param_1 + 0x11;
    }
    else {
      param_1[4] = fVar7;
      param_1[5] = fVar8;
      param_1[3] = 4;
      puVar3 = param_1 + 6;
    }
    puVar3[1] = fVar16 + fVar13;
    puVar3[2] = fVar10 - fVar12;
    *puVar3 = 4;
    fVar7 = fVar16 - fVar13;
    fVar8 = fVar10 + fVar12;
    if ((int)((uint)*(byte *)((int)param_4 + 0xb) << 0x1c) < 0) {
      fVar14 = fVar16 + fVar12;
      fVar11 = fVar10 + fVar13;
      puVar3[8] = fVar14;
      puVar3[6] = fVar4 + fVar14;
      puVar3[7] = fVar11 - fVar9;
      puVar3[9] = fVar11;
      puVar3[0xb] = fVar14 - fVar4;
      puVar3[4] = fVar9 + fVar16 + fVar13;
      puVar3[5] = fVar4 + (fVar10 - fVar12);
      puVar3[0xc] = fVar9 + fVar11;
      puVar3[0xd] = fVar9 + fVar7;
      puVar3[0xe] = fVar4 + fVar8;
      puVar3[0xf] = fVar7;
      puVar3[0x10] = fVar8;
      puVar3[3] = 8;
      puVar3[10] = 8;
      puVar3 = puVar3 + 0x11;
    }
    else {
      puVar3[4] = fVar7;
      puVar3[5] = fVar8;
      puVar3[3] = 4;
      puVar3 = puVar3 + 6;
    }
    *puVar3 = 1;
    sVar2 = (short)((uint)(((int)puVar3 + (4 - (int)param_1)) * 0x4000) >> 0x10);
    break;
  case 1:
    iVar6 = (int)(short)((param_3[3] + 1) - param_3[1]);
    iVar5 = (int)(short)((param_3[2] + 1) - *param_3);
    if (iVar5 <= iVar6) {
      iVar6 = iVar5;
    }
    iVar5 = (int)(short)*param_4;
    if (iVar6 >> 1 <= (int)(short)*param_4) {
      iVar5 = iVar6 >> 1;
    }
    goto code_r0x0c1ea49c;
  case 2:
    sVar2 = FUN_0c1e9e40(param_1,param_3,param_4);
    break;
  case 3:
    uVar1 = *param_4;
    *param_1 = 2;
    param_1[1] = (float)(longlong)(int)*param_3;
    param_1[2] = (float)(longlong)(int)param_3[1];
    iVar5 = 0;
    puVar3 = param_1 + 3;
    while( true ) {
      iVar5 = iVar5 + 1;
      if ((short)uVar1 <= (short)iVar5) break;
      *puVar3 = 4;
      puVar3[1] = (float)(longlong)(int)param_3[iVar5 * 2];
      puVar3[2] = (float)(longlong)(int)(param_3 + 1)[iVar5 * 2];
      puVar3 = puVar3 + 3;
    }
    iVar5 = (uVar1 - 1 & 0xffff) * 0xc;
    if ((short)uVar1 < 1) {
      iVar5 = 0;
    }
    *(undefined4 *)((int)(param_1 + 3) + iVar5) = 1;
    sVar2 = uVar1 * 3 + 1;
    break;
  default:
    sVar2 = 0;
    break;
  case 5:
    sStack_20 = *param_3 - *param_4;
    sStack_1e = param_3[1] - param_4[1];
    iVar5 = (int)(short)param_4[1];
    if ((int)(short)*param_4 <= (int)(short)param_4[1]) {
      iVar5 = (int)(short)*param_4;
    }
    sStack_1a = param_4[1] + param_3[3] + 1;
    sStack_1c = *param_4 + param_3[2] + 1;
    param_3 = &sStack_20;
code_r0x0c1ea49c:
    sVar2 = FUN_0c1e6a18(param_1,param_3,iVar5);
  }
  return sVar2;
}


