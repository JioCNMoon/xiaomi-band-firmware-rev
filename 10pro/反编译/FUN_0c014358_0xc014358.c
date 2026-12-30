// FUN_0c014358 @ 0xc014358  (thumb)

float FUN_0c014358(float *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  
  iVar1 = (*pcRam200e0dac)(param_2 << 2);
  if (iVar1 != 0) {
    iVar2 = func_0x0c02940c(iVar1,0,param_2 << 2);
    pfVar3 = param_1;
    for (iVar5 = 0; iVar4 = iVar5, pfVar6 = pfVar3, iVar5 < param_2; iVar5 = iVar5 + 1) {
      do {
        if (*pfVar3 == *pfVar6) {
          iVar2 = *(int *)(iVar1 + iVar5 * 4);
        }
        iVar4 = iVar4 + 1;
        if (*pfVar3 == *pfVar6) {
          iVar2 = iVar2 + 1;
          *(int *)(iVar1 + iVar5 * 4) = iVar2;
        }
        pfVar6 = pfVar6 + 1;
      } while (param_2 != iVar4);
      pfVar3 = pfVar3 + 1;
    }
    iVar2 = 0;
    iVar5 = 0;
    while( true ) {
      iVar4 = *(int *)(iVar1 + iVar2 * 4);
      if (param_2 <= iVar5) break;
      if (iVar4 < *(int *)(iVar1 + iVar5 * 4)) {
        iVar2 = iVar5;
      }
      iVar5 = iVar5 + 1;
    }
    *param_3 = iVar4;
    (*pcRam200e0da4)(iVar1);
    param_1 = param_1 + iVar2;
  }
  return *param_1;
}


