// FUN_0c043b9c @ 0xc043b9c  (thumb)

undefined4
FUN_0c043b9c(float param_1,float param_2,float param_3,int param_4,undefined2 param_5,
            undefined2 param_6,float *param_7,uint param_8,undefined4 param_9)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  
  func_0x0c04cf84();
  if ((param_4 == 0) || (param_1 <= 0.0)) {
    return 1;
  }
  if ((int)((uint)(param_2 < 1.0) << 0x1f) < 0) {
    param_2 = 1.0;
  }
  if (*(int *)(param_4 + 0x34) == 0) {
    iVar1 = func_0x0c04cd94(0x90);
    *(int *)(param_4 + 0x34) = iVar1;
    if (iVar1 == 0) {
      return 5;
    }
    FUN_0c0005d8(iVar1,0,0x90);
  }
  else {
    if (*(int *)(*(int *)(param_4 + 0x34) + 0x4c) != 0) {
      while (piVar6 = *(int **)(*(int *)(param_4 + 0x34) + 0x4c), piVar6 != (int *)0x0) {
        iVar1 = piVar6[3];
        if (*piVar6 != 0) {
          while (iVar3 = **(int **)(*(int *)(param_4 + 0x34) + 0x4c), iVar3 != 0) {
            uVar8 = *(undefined4 *)(iVar3 + 0x18);
            func_0x0c04d06c();
            **(undefined4 **)(*(int *)(param_4 + 0x34) + 0x4c) = uVar8;
          }
        }
        func_0x0c04d06c(*(undefined4 *)(*(int *)(param_4 + 0x34) + 0x4c));
        *(int *)(*(int *)(param_4 + 0x34) + 0x4c) = iVar1;
      }
    }
    if (*(int *)(*(int *)(param_4 + 0x34) + 0x58) != 0) {
      while (puVar7 = *(undefined4 **)(*(int *)(param_4 + 0x34) + 0x58), puVar7 != (undefined4 *)0x0
            ) {
        uVar8 = *puVar7;
        if (puVar7[2] != 0) {
          while (iVar1 = *(int *)(*(int *)(*(int *)(param_4 + 0x34) + 0x58) + 8), iVar1 != 0) {
            uVar9 = *(undefined4 *)(iVar1 + 0x18);
            func_0x0c04d06c();
            *(undefined4 *)(*(int *)(*(int *)(param_4 + 0x34) + 0x58) + 8) = uVar9;
          }
        }
        func_0x0c04d06c(*(undefined4 *)(*(int *)(param_4 + 0x34) + 0x58));
        *(undefined4 *)(*(int *)(param_4 + 0x34) + 0x58) = uVar8;
      }
    }
    if (*(int *)(*(int *)(param_4 + 0x34) + 0xc) != 0) {
      func_0x0c04d06c();
    }
    FUN_0c0005d8(*(undefined4 *)(param_4 + 0x34),0,0x90);
    *(undefined4 *)(param_4 + 0x3c) = 0;
  }
  param_8 = param_8 & 0xfffffffe;
  if (param_8 == 0) {
    pfVar2 = (float *)0x0;
  }
  else {
    pfVar2 = (float *)func_0x0c04cd94(param_8 << 2);
  }
  if (*(int *)(param_4 + 0x34) == 0) {
    return 5;
  }
  pfVar4 = pfVar2;
  for (uVar5 = 0; uVar5 != param_8; uVar5 = uVar5 + 1) {
    fVar10 = *param_7;
    param_7 = param_7 + 1;
    *pfVar4 = (float)((uint)(fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) * (int)fVar10);
    pfVar4 = pfVar4 + 1;
  }
  if ((int)((uint)(param_3 < 0.0) << 0x1f) < 0) {
    fVar10 = 0.0;
    pfVar4 = pfVar2;
    for (uVar5 = 0; uVar5 != param_8; uVar5 = uVar5 + 1) {
      fVar11 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      fVar10 = fVar10 + fVar11;
    }
    if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
      param_3 = 0.0;
    }
    else {
      param_3 = param_3 + (float)(longlong)(int)(-param_3 / fVar10 + 1.0) * fVar10;
    }
  }
  **(undefined2 **)(param_4 + 0x34) = param_5;
  *(undefined2 *)(*(int *)(param_4 + 0x34) + 2) = param_6;
  *(float *)(*(int *)(param_4 + 0x34) + 4) = param_1;
  *(float *)(*(int *)(param_4 + 0x34) + 8) = param_2;
  *(float *)(*(int *)(param_4 + 0x34) + 0x20) = param_1 * 0.5;
  fVar10 = *(float *)(*(int *)(param_4 + 0x34) + 8);
  *(float *)(*(int *)(param_4 + 0x34) + 0x28) = fVar10 * fVar10;
  *(float **)(*(int *)(param_4 + 0x34) + 0xc) = pfVar2;
  *(uint *)(*(int *)(param_4 + 0x34) + 0x10) = param_8;
  *(float *)(*(int *)(param_4 + 0x34) + 0x14) = param_3;
  *(undefined4 *)(param_4 + 0x40) = param_9;
  return 0;
}


