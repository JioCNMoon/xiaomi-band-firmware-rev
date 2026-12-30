// FUN_0c6e5a18 @ 0xc6e5a18  (thumb)

void FUN_0c6e5a18(float *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  *param_4 = 0;
  iVar2 = -0x14;
  iVar1 = 1;
  do {
    fVar3 = *param_1;
    fVar4 = param_1[1];
    if (fVar4 != fVar3 && fVar4 < fVar3 == (NAN(fVar4) || NAN(fVar3))) {
      fVar3 = param_1[2];
      if (((fVar4 != fVar3 && fVar4 < fVar3 == (NAN(fVar4) || NAN(fVar3))) &&
          (fVar4 < (float)(longlong)param_2 == (NAN(fVar4) || NAN((float)(longlong)param_2)))) &&
         (0x14 < iVar1 - iVar2)) {
        iVar2 = *param_4;
        *param_4 = iVar2 + 1;
        *(int *)(param_3 + iVar2 * 4) = iVar1;
        iVar2 = iVar1;
      }
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 1;
  } while (iVar1 != 199);
  return;
}


