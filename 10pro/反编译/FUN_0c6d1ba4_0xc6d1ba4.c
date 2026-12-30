// FUN_0c6d1ba4 @ 0xc6d1ba4  (thumb)

void FUN_0c6d1ba4(int param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar10 = 0.0;
  if (0 < param_7) {
    iVar2 = 0;
    fVar9 = fVar10;
    do {
      fVar8 = *param_4;
      param_4 = param_4 + 1;
      fVar6 = *param_3;
      param_3 = param_3 + 1;
      fVar7 = *param_5;
      param_5 = param_5 + 1;
      fVar6 = (float)FUN_0c36f0d8(fVar8 * fVar8 + fVar6 * fVar6 + fVar7 * fVar7);
      if (iVar2 != 0) {
        fVar9 = fVar6 - fVar9;
        if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
          fVar9 = -fVar9;
        }
        fVar10 = fVar10 + fVar9;
      }
      iVar2 = iVar2 + 1;
      fVar9 = fVar6;
    } while (param_7 != iVar2);
  }
  FUN_0c6950e8(fVar10 / (float)(longlong)(param_7 + -1),param_1);
  iVar2 = -(*(int *)(param_1 + 4) * 4 + 7U & 0xfffffff8);
  puVar4 = (undefined4 *)(&stack0xffffffd0 + iVar2);
  if (0 < *(int *)(param_1 + 4)) {
    iVar3 = 0;
    do {
      uVar5 = FUN_0c6952cc(param_1,iVar3);
      iVar1 = *(int *)(param_1 + 4);
      iVar3 = iVar3 + 1;
      *puVar4 = uVar5;
      puVar4 = puVar4 + 1;
    } while (iVar3 < iVar1);
  }
  fVar10 = (float)FUN_0c6d16a8(&stack0xffffffd0 + iVar2);
  FUN_0c6950e8(param_2);
  fVar9 = (float)FUN_0c695668(param_2);
  *param_6 = fVar9;
  param_6[1] = fVar10 - fVar9;
  return;
}


