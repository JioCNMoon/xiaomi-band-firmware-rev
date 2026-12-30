// FUN_0c4b9608 @ 0xc4b9608  (thumb)

undefined4 FUN_0c4b9608(uint *param_1,int *param_2,uint *param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  float fVar16;
  
  uVar13 = param_2[0x13];
  if (*param_1 == uVar13 * (*param_1 / uVar13)) {
    func_0x0c4349c0(param_3[2],0,*param_2 * 0x24);
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
  }
  iVar14 = *param_2;
  for (iVar4 = 0; iVar4 != iVar14; iVar4 = iVar4 + 1) {
    iVar12 = param_1[2] + iVar4 * 0x24;
    iVar7 = param_3[2] + iVar4 * 0x24;
    *(float *)(iVar7 + 0xc) = *(float *)(iVar7 + 0xc) + *(float *)(iVar12 + 0xc);
    if (*(char *)(iVar7 + 0x14) == '\0') {
      cVar1 = *(char *)(iVar12 + 0x14);
      if (cVar1 != '\0') {
        cVar1 = '\x01';
      }
    }
    else {
      cVar1 = '\x01';
    }
    *(char *)(iVar7 + 0x14) = cVar1;
    fVar16 = *(float *)(iVar12 + 0x18);
    *(float *)(iVar7 + 0x10) = *(float *)(iVar7 + 0x10) + *(float *)(iVar12 + 0x10);
    *(float *)(iVar7 + 0x18) = *(float *)(iVar7 + 0x18) + fVar16;
    if (*(char *)(iVar7 + 0x20) == '\0') {
      cVar1 = *(char *)(iVar12 + 0x20);
      if (cVar1 != '\0') {
        cVar1 = '\x01';
      }
    }
    else {
      cVar1 = '\x01';
    }
    *(char *)(iVar7 + 0x20) = cVar1;
    *(float *)(iVar7 + 0x1c) = *(float *)(iVar7 + 0x1c) + *(float *)(iVar12 + 0x1c);
  }
  uVar8 = param_1[3];
  uVar2 = param_3[3];
  uVar5 = param_3[4];
  uVar9 = param_1[4];
  uVar6 = param_3[5];
  uVar10 = param_1[5];
  uVar11 = *param_1;
  param_3[3] = uVar2 + uVar8;
  uVar15 = uVar11 / uVar13;
  param_3[4] = uVar5 + uVar9;
  param_3[5] = uVar6 + uVar10;
  if (uVar13 - 1 == uVar11 - uVar13 * uVar15) {
    *(char *)(param_3 + 1) = (char)param_1[1];
    *param_3 = uVar15;
    for (iVar4 = 0; iVar4 != iVar14; iVar4 = iVar4 + 1) {
      fVar16 = (float)(longlong)(int)uVar13;
      iVar12 = iVar4 * 0x24 + param_3[2];
      *(float *)(iVar12 + 0xc) = *(float *)(iVar12 + 0xc) / fVar16;
      *(float *)(iVar12 + 0x10) = *(float *)(iVar12 + 0x10) / fVar16;
      *(float *)(iVar12 + 0x18) = *(float *)(iVar12 + 0x18) / fVar16;
      *(float *)(iVar12 + 0x1c) = *(float *)(iVar12 + 0x1c) / fVar16;
    }
    param_3[3] = (int)(uVar2 + uVar8) / (int)uVar13;
    uVar3 = 0;
    param_3[4] = (int)(uVar5 + uVar9) / (int)uVar13;
    param_3[5] = (int)(uVar6 + uVar10) / (int)uVar13;
  }
  else {
    uVar3 = 3;
  }
  return uVar3;
}


