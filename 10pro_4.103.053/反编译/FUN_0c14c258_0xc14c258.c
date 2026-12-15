// FUN_0c14c258 @ 0xc14c258  (thumb)

void FUN_0c14c258(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,int param_7)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar3 = *(int *)(param_7 + 0x6c);
  fVar8 = (float)(longlong)iVar3;
  fVar10 = *(float *)(param_7 + 100);
  fVar7 = *(float *)(param_7 + 0x60);
  iVar4 = param_7 + 0x40;
  fVar6 = (float)func_0x0c195ba4(fVar8 * param_4,fVar8 * param_3);
  fVar8 = (float)func_0x0c195ba4(fVar8 * param_6,fVar8 * param_5);
  fVar10 = (float)func_0x0c195c74(fVar10 / (fVar10 + 0.125));
  iVar1 = *(int *)(param_7 + 0x44);
  if (*(uint *)(param_7 + 0x48) < iVar1 + 1U) {
    FUN_0c1739f8(iVar4,*(uint *)(param_7 + 0x48) << 1);
    iVar1 = *(int *)(param_7 + 0x44);
  }
  pfVar2 = (float *)(*(int *)(param_7 + 0x40) + iVar1 * 8);
  *pfVar2 = param_3 + param_1;
  pfVar2[1] = param_4 + param_2;
  iVar1 = *(int *)(param_7 + 0x44) + 1;
  *(int *)(param_7 + 0x44) = iVar1;
  if (iVar3 < 1) {
    if (fVar6 < fVar8) {
      fVar8 = fVar8 - 6.2831855;
    }
    fVar8 = fVar6 - fVar8;
    fVar10 = (float)FPRoundInt(fVar8 / (fVar10 + fVar10),0x20,4,0);
    iVar3 = (int)fVar10;
    if (0 < iVar3) {
      iVar5 = 0;
      do {
        fVar6 = fVar6 - fVar8 / (float)(longlong)(iVar3 + 1);
        fVar10 = (float)func_0x0c195df4(fVar6);
        fVar9 = param_1 + fVar10 * fVar7;
        fVar10 = (float)func_0x0c1961cc(fVar6);
        fVar10 = param_2 + fVar10 * fVar7;
        if (*(uint *)(param_7 + 0x48) < iVar1 + 1U) {
          FUN_0c1739f8(iVar4,*(uint *)(param_7 + 0x48) << 1);
          pfVar2 = (float *)(*(int *)(param_7 + 0x40) + *(int *)(param_7 + 0x44) * 8);
          *pfVar2 = fVar9;
          pfVar2[1] = fVar10;
        }
        else {
          pfVar2 = (float *)(*(int *)(param_7 + 0x40) + iVar1 * 8);
          *pfVar2 = fVar9;
          pfVar2[1] = fVar10;
        }
        iVar5 = iVar5 + 1;
        iVar1 = *(int *)(param_7 + 0x44) + 1;
        *(int *)(param_7 + 0x44) = iVar1;
      } while (iVar3 != iVar5);
    }
  }
  else {
    if (fVar6 != fVar8 && fVar6 < fVar8 == (NAN(fVar6) || NAN(fVar8))) {
      fVar8 = fVar8 + 6.2831855;
    }
    fVar10 = (float)FPRoundInt((fVar8 - fVar6) / (fVar10 + fVar10),0x20,4,0);
    iVar3 = (int)fVar10;
    fVar8 = (fVar8 - fVar6) / (float)(longlong)(iVar3 + 1);
    fVar6 = fVar6 + fVar8;
    if (0 < iVar3) {
      iVar5 = 0;
      do {
        while( true ) {
          fVar10 = (float)func_0x0c195df4(fVar6);
          fVar9 = param_1 + fVar10 * fVar7;
          fVar10 = (float)func_0x0c1961cc(fVar6);
          fVar10 = param_2 + fVar10 * fVar7;
          if (iVar1 + 1U <= *(uint *)(param_7 + 0x48)) break;
          FUN_0c1739f8(iVar4,*(uint *)(param_7 + 0x48) << 1);
          pfVar2 = (float *)(*(int *)(param_7 + 0x40) + *(int *)(param_7 + 0x44) * 8);
          *pfVar2 = fVar9;
          pfVar2[1] = fVar10;
          iVar5 = iVar5 + 1;
          iVar1 = *(int *)(param_7 + 0x44) + 1;
          fVar6 = fVar6 + fVar8;
          *(int *)(param_7 + 0x44) = iVar1;
          if (iVar3 == iVar5) goto LAB_0c14c3ae;
        }
        iVar5 = iVar5 + 1;
        pfVar2 = (float *)(*(int *)(param_7 + 0x40) + iVar1 * 8);
        *pfVar2 = fVar9;
        pfVar2[1] = fVar10;
        iVar1 = *(int *)(param_7 + 0x44) + 1;
        fVar6 = fVar6 + fVar8;
        *(int *)(param_7 + 0x44) = iVar1;
      } while (iVar3 != iVar5);
    }
  }
LAB_0c14c3ae:
  if (*(uint *)(param_7 + 0x48) < iVar1 + 1U) {
    FUN_0c1739f8(iVar4,*(uint *)(param_7 + 0x48) << 1);
    iVar1 = *(int *)(param_7 + 0x44);
  }
  pfVar2 = (float *)(*(int *)(param_7 + 0x40) + iVar1 * 8);
  *pfVar2 = param_5 + param_1;
  pfVar2[1] = param_6 + param_2;
  *(int *)(param_7 + 0x44) = *(int *)(param_7 + 0x44) + 1;
  return;
}


