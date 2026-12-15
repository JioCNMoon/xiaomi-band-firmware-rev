// FUN_0c0ce52c @ 0xc0ce52c  (thumb)

void FUN_0c0ce52c(undefined4 param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  float fVar2;
  
  if (*(char *)(param_3 + 0xc) != '\0') {
    fVar1 = (float)FUN_0c0c84f4(*(int *)(param_3 + 0xeb0) + 0x2a8,*(int *)(param_3 + 0xeb0) + 0x2fc)
    ;
    *(float *)(*(int *)(param_3 + 0xeb0) + 8) = *(float *)(*(int *)(param_3 + 0xeb0) + 8) + fVar1;
    fVar2 = **(float **)(param_3 + 0xeb0);
    if (fVar1 != fVar2 && fVar1 < fVar2 == (NAN(fVar1) || NAN(fVar2))) {
      **(float **)(param_3 + 0xeb0) = fVar1;
    }
    if ((int)((uint)(fVar1 < *(float *)(*(int *)(param_3 + 0xeb0) + 4)) << 0x1f) < 0) {
      *(float *)(*(int *)(param_3 + 0xeb0) + 4) = fVar1;
    }
    fVar1 = (float)FUN_0c0c84f4(param_2,*(int *)(param_3 + 0xeb0) + 0x300,
                                *(int *)(param_3 + 0xeb0) + 0x354);
    *(float *)(*(int *)(param_3 + 0xeb0) + 0x14) =
         *(float *)(*(int *)(param_3 + 0xeb0) + 0x14) + fVar1;
    fVar2 = *(float *)(*(int *)(param_3 + 0xeb0) + 0xc);
    if (fVar1 != fVar2 && fVar1 < fVar2 == (NAN(fVar1) || NAN(fVar2))) {
      *(float *)(*(int *)(param_3 + 0xeb0) + 0xc) = fVar1;
    }
    if ((int)((uint)(fVar1 < *(float *)(*(int *)(param_3 + 0xeb0) + 0x10)) << 0x1f) < 0) {
      *(float *)(*(int *)(param_3 + 0xeb0) + 0x10) = fVar1;
    }
  }
  return;
}


