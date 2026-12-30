// FUN_0c6defa0 @ 0xc6defa0  (thumb)

undefined4 FUN_0c6defa0(uint *param_1,int *param_2,uint *param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  
  uVar14 = param_2[0x18];
  if (*param_1 == uVar14 * (*param_1 / uVar14)) {
    func_0x0c4c8980(param_3[2],0,*param_2 * 0x24,param_4,param_4);
    func_0x0c4c8980(param_3[6],0,0x24);
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
  }
  iVar15 = *param_2;
  for (iVar4 = 0; iVar4 != iVar15; iVar4 = iVar4 + 1) {
    iVar6 = param_1[2] + iVar4 * 0x24;
    iVar9 = param_3[2] + iVar4 * 0x24;
    *(float *)(iVar9 + 0xc) = *(float *)(iVar9 + 0xc) + *(float *)(iVar6 + 0xc);
    if (*(char *)(iVar9 + 0x14) == '\0') {
      cVar1 = *(char *)(iVar6 + 0x14);
      if (cVar1 != '\0') {
        cVar1 = '\x01';
      }
    }
    else {
      cVar1 = '\x01';
    }
    *(char *)(iVar9 + 0x14) = cVar1;
    fVar17 = *(float *)(iVar6 + 0x18);
    *(float *)(iVar9 + 0x10) = *(float *)(iVar9 + 0x10) + *(float *)(iVar6 + 0x10);
    *(float *)(iVar9 + 0x18) = *(float *)(iVar9 + 0x18) + fVar17;
    if (*(char *)(iVar9 + 0x20) == '\0') {
      cVar1 = *(char *)(iVar6 + 0x20);
      if (cVar1 != '\0') {
        cVar1 = '\x01';
      }
    }
    else {
      cVar1 = '\x01';
    }
    *(char *)(iVar9 + 0x20) = cVar1;
    *(float *)(iVar9 + 0x1c) = *(float *)(iVar9 + 0x1c) + *(float *)(iVar6 + 0x1c);
  }
  uVar10 = param_1[3];
  uVar7 = param_3[3];
  uVar2 = param_3[5];
  uVar11 = param_1[4];
  uVar8 = param_3[4];
  param_3[3] = uVar7 + uVar10;
  uVar12 = param_1[5];
  uVar13 = *param_1;
  param_3[4] = uVar8 + uVar11;
  uVar5 = uVar13 / uVar14;
  param_3[5] = uVar2 + uVar12;
  if (uVar14 - 1 == uVar13 - uVar14 * uVar5) {
    uVar13 = param_1[1];
    *param_3 = uVar5;
    *(char *)(param_3 + 1) = (char)uVar13;
    for (iVar4 = 0; iVar4 != iVar15; iVar4 = iVar4 + 1) {
      fVar17 = (float)(longlong)(int)uVar14;
      iVar6 = iVar4 * 0x24 + param_3[2];
      *(float *)(iVar6 + 0xc) = *(float *)(iVar6 + 0xc) / fVar17;
      *(float *)(iVar6 + 0x10) = *(float *)(iVar6 + 0x10) / fVar17;
      *(float *)(iVar6 + 0x18) = *(float *)(iVar6 + 0x18) / fVar17;
      *(float *)(iVar6 + 0x1c) = *(float *)(iVar6 + 0x1c) / fVar17;
    }
    iVar4 = 0;
    uVar5 = param_3[6];
    while( true ) {
      fVar17 = *(float *)(uVar5 + 0xc);
      if (iVar4 == iVar15) break;
      bVar16 = iVar4 == 1;
      iVar6 = iVar4 * 0x24 + param_3[2];
      fVar18 = *(float *)(iVar6 + 0xc) + fVar17;
      if (bVar16) {
        fVar17 = *(float *)(iVar6 + 0x10);
      }
      *(float *)(uVar5 + 0xc) = fVar18;
      if (bVar16) {
        fVar18 = *(float *)(uVar5 + 0x10) + fVar17;
      }
      if (bVar16) {
        *(float *)(uVar5 + 0x10) = fVar18;
      }
      fVar18 = *(float *)(iVar6 + 0x18);
      fVar17 = *(float *)(uVar5 + 0x18) + fVar18;
      bVar16 = iVar4 == 1;
      if (bVar16) {
        fVar18 = *(float *)(uVar5 + 0x1c);
      }
      *(float *)(uVar5 + 0x18) = fVar17;
      if (bVar16) {
        fVar18 = fVar18 + *(float *)(iVar6 + 0x1c);
      }
      iVar4 = iVar4 + 1;
      if (bVar16) {
        *(float *)(uVar5 + 0x1c) = fVar18;
      }
    }
    *(float *)(uVar5 + 0xc) = fVar17 / (float)(longlong)iVar4;
    *(float *)(uVar5 + 0x18) = *(float *)(uVar5 + 0x18) / (float)(longlong)iVar4;
    param_3[3] = (int)(uVar7 + uVar10) / (int)uVar14;
    uVar3 = 0;
    param_3[4] = (int)(uVar8 + uVar11) / (int)uVar14;
    param_3[5] = (int)(uVar2 + uVar12) / (int)uVar14;
  }
  else {
    uVar3 = 3;
  }
  return uVar3;
}


