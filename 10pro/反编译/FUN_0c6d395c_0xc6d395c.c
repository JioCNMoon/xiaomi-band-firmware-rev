// FUN_0c6d395c @ 0xc6d395c  (thumb)

int * FUN_0c6d395c(int *param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    fVar8 = *param_2;
    iVar3 = *(int *)(iVar1 + 4);
    if (iVar3 == 0) {
      *(float *)(param_1[1] + 8) = fVar8;
      fVar7 = fVar8;
    }
    else {
      if (iVar3 < 6) {
        pfVar2 = (float *)param_1[1];
        fVar7 = pfVar2[2];
      }
      else {
        fVar7 = 0.0;
        iVar4 = iVar3 + -5;
        while( true ) {
          fVar5 = (float)FUN_0c6952cc(iVar1,iVar4);
          iVar4 = iVar4 + 1;
          fVar7 = fVar7 + fVar5;
          if (iVar4 == iVar3 + -1) break;
          iVar1 = *param_1;
        }
        pfVar2 = (float *)param_1[1];
        fVar7 = fVar7 * 0.125 + pfVar2[2] * 0.5;
      }
      fVar6 = pfVar2[3] + *pfVar2;
      fVar5 = fVar6 / (fVar6 + pfVar2[1]);
      fVar7 = fVar7 + fVar5 * (fVar8 - fVar7);
      pfVar2[2] = fVar7;
      *(float *)(param_1[1] + 0xc) = (1.0 - fVar5) * fVar6;
    }
    fVar7 = (float)FPRoundInt(fVar7,0x20,4,0);
    iVar1 = *param_1;
    param_1 = (int *)((uint)(0.0 < fVar7) * (int)fVar7 & 0xffff);
    FUN_0c6950e8(fVar8,iVar1);
  }
  return param_1;
}


