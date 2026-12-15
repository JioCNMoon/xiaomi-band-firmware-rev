// FUN_0c14c5ac @ 0xc14c5ac  (thumb)

void FUN_0c14c5ac(float param_1,int param_2,float *param_3,float *param_4)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  iVar3 = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  fVar10 = param_3[1];
  fVar11 = *param_3;
  fVar12 = *(float *)(param_2 + 0x60);
  cVar1 = *(char *)(*(int *)(param_2 + 0xc) + 0x20);
  fVar14 = fVar12 * ((param_4[1] - fVar10) / param_1);
  fVar15 = fVar12 * ((*param_4 - fVar11) / param_1);
  iVar5 = *(int *)(param_2 + 0x6c);
  iVar4 = param_2 + 0x40;
  if (cVar1 != '\x02') {
    if (cVar1 == '\x01') {
      fVar13 = (float)(longlong)iVar5;
      fVar12 = fVar13 * fVar15;
      fVar13 = fVar13 * fVar14;
    }
    else {
      fVar13 = 0.0;
      fVar12 = fVar13;
    }
    if (*(int *)(param_2 + 0x48) == 0) {
      FUN_0c1739f8(iVar4);
      iVar3 = *(int *)(param_2 + 0x44) << 3;
    }
    else {
      iVar3 = 0;
    }
    pfVar2 = (float *)(*(int *)(param_2 + 0x40) + iVar3);
    *pfVar2 = (fVar11 - fVar14) - fVar12;
    pfVar2[1] = (fVar10 + fVar15) - fVar13;
    iVar5 = *(int *)(param_2 + 0x44);
    iVar3 = iVar5 + 1;
    *(int *)(param_2 + 0x44) = iVar3;
    fVar11 = *param_3;
    fVar10 = param_3[1];
    if (*(uint *)(param_2 + 0x48) < iVar5 + 2U) {
      FUN_0c1739f8(iVar4,*(uint *)(param_2 + 0x48) << 1);
      iVar3 = *(int *)(param_2 + 0x44);
    }
    pfVar2 = (float *)(*(int *)(param_2 + 0x40) + iVar3 * 8);
    *pfVar2 = (fVar14 + fVar11) - fVar12;
    pfVar2[1] = (fVar10 - fVar15) - fVar13;
    *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + 1;
    return;
  }
  fVar13 = (float)func_0x0c195c74(*(float *)(param_2 + 100) / (*(float *)(param_2 + 100) + 0.125));
  fVar13 = (float)FPRoundInt(3.1415927 / (fVar13 + fVar13),0x20,4,0);
  iVar7 = (int)fVar13;
  fVar13 = 3.1415927 / (float)(longlong)(iVar7 + 1);
  if (*(int *)(param_2 + 0x48) == 0) {
    FUN_0c1739f8(iVar4);
    iVar3 = *(int *)(param_2 + 0x44) << 3;
  }
  pfVar2 = (float *)(*(int *)(param_2 + 0x40) + iVar3);
  *pfVar2 = fVar11 - fVar14;
  pfVar2[1] = fVar10 + fVar15;
  iVar3 = *(int *)(param_2 + 0x44) + 1;
  *(int *)(param_2 + 0x44) = iVar3;
  if (iVar5 < 1) {
    fVar10 = (float)func_0x0c195ba4(-fVar15,fVar14);
    if (0 < iVar7) {
      iVar5 = 0;
      do {
        fVar10 = fVar10 - fVar13;
        fVar11 = (float)func_0x0c195df4(fVar10);
        fVar9 = *param_3;
        fVar6 = (float)func_0x0c1961cc(fVar10);
        fVar8 = param_3[1];
        if (*(uint *)(param_2 + 0x48) < iVar3 + 1U) {
          FUN_0c1739f8(iVar4,*(uint *)(param_2 + 0x48) << 1);
          pfVar2 = (float *)(*(int *)(param_2 + 0x40) + *(int *)(param_2 + 0x44) * 8);
        }
        else {
          pfVar2 = (float *)(*(int *)(param_2 + 0x40) + iVar3 * 8);
        }
        iVar5 = iVar5 + 1;
        *pfVar2 = fVar9 + fVar11 * fVar12;
        pfVar2[1] = fVar8 + fVar6 * fVar12;
        iVar3 = *(int *)(param_2 + 0x44) + 1;
        *(int *)(param_2 + 0x44) = iVar3;
      } while (iVar7 != iVar5);
    }
  }
  else {
    fVar10 = (float)func_0x0c195ba4(fVar15,-fVar14);
    if (0 < iVar7) {
      iVar5 = 0;
      do {
        fVar10 = fVar13 + fVar10;
        fVar11 = (float)func_0x0c195df4(fVar10);
        fVar8 = *param_3;
        fVar6 = (float)func_0x0c1961cc(fVar10);
        fVar9 = param_3[1];
        if (*(uint *)(param_2 + 0x48) < iVar3 + 1U) {
          FUN_0c1739f8(iVar4,*(uint *)(param_2 + 0x48) << 1);
          pfVar2 = (float *)(*(int *)(param_2 + 0x40) + *(int *)(param_2 + 0x44) * 8);
        }
        else {
          pfVar2 = (float *)(*(int *)(param_2 + 0x40) + iVar3 * 8);
        }
        iVar5 = iVar5 + 1;
        *pfVar2 = fVar8 + fVar11 * fVar12;
        pfVar2[1] = fVar9 + fVar6 * fVar12;
        iVar3 = *(int *)(param_2 + 0x44) + 1;
        *(int *)(param_2 + 0x44) = iVar3;
      } while (iVar7 != iVar5);
    }
  }
  fVar10 = *param_3;
  fVar11 = param_3[1];
  if (*(uint *)(param_2 + 0x48) < iVar3 + 1U) {
    FUN_0c1739f8(iVar4,*(uint *)(param_2 + 0x48) << 1);
    iVar3 = *(int *)(param_2 + 0x44);
  }
  pfVar2 = (float *)(*(int *)(param_2 + 0x40) + iVar3 * 8);
  *pfVar2 = fVar14 + fVar10;
  pfVar2[1] = fVar11 - fVar15;
  *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + 1;
  return;
}


