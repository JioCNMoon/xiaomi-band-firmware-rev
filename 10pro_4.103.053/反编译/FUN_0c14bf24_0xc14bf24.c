// FUN_0c14bf24 @ 0xc14bf24  (thumb)

void FUN_0c14bf24(int param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  
  uVar4 = *(uint *)(param_1 + 4);
  do {
    if (uVar4 < 2) {
LAB_0c14bf86:
      if (param_2 != 0) {
        uVar4 = *(uint *)(param_1 + 4);
        while (1 < uVar4) {
          pfVar1 = (float *)FUN_0c173b54(param_1,uVar4 - 1);
          pfVar2 = (float *)FUN_0c173b54(param_1,0);
          fVar5 = SQRT((pfVar2[1] - pfVar1[1]) * (pfVar2[1] - pfVar1[1]) +
                       (*pfVar2 - *pfVar1) * (*pfVar2 - *pfVar1));
          if (fVar5 != 1e-14 && fVar5 < 1e-14 == NAN(fVar5)) {
            pfVar1[2] = fVar5;
            return;
          }
          pfVar1[2] = 1e+14;
          if (*(int *)(param_1 + 4) == 0) {
            return;
          }
          uVar4 = *(int *)(param_1 + 4) - 1;
          *(uint *)(param_1 + 4) = uVar4;
        }
      }
      return;
    }
    pfVar1 = (float *)FUN_0c173b54(param_1,uVar4 - 2);
    pfVar2 = (float *)FUN_0c173b54(param_1,uVar4 - 1);
    fVar5 = SQRT((pfVar2[1] - pfVar1[1]) * (pfVar2[1] - pfVar1[1]) +
                 (*pfVar2 - *pfVar1) * (*pfVar2 - *pfVar1));
    if (fVar5 != 1e-14 && fVar5 < 1e-14 == NAN(fVar5)) {
      pfVar1[2] = fVar5;
      goto LAB_0c14bf86;
    }
    pfVar1[2] = 1e+14;
    iVar3 = *(int *)(param_1 + 4);
    if (iVar3 != 0) {
      if (iVar3 == 1) {
        iVar3 = 0;
      }
      else {
        iVar3 = iVar3 + -2;
      }
      *(int *)(param_1 + 4) = iVar3;
    }
    FUN_0c14be7c(param_1,pfVar2);
    uVar4 = *(uint *)(param_1 + 4);
  } while( true );
}


