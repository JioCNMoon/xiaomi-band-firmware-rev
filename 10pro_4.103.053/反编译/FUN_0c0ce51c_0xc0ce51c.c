// FUN_0c0ce51c @ 0xc0ce51c  (thumb)

void FUN_0c0ce51c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 *param_5,int param_6)

{
  ushort uVar1;
  undefined4 unaff_r6;
  float fVar2;
  float fVar3;
  
  uVar1 = *(ushort *)(param_6 + 0x3a);
  *param_5 = param_4;
  param_5[1] = param_5;
  param_5[2] = (uint)uVar1;
  param_5[3] = unaff_r6;
  if (*(char *)(param_3 + 0xc) != '\0') {
    fVar2 = (float)FUN_0c0c84f4(*(int *)(param_3 + 0xeb0) + 0x2a8,*(int *)(param_3 + 0xeb0) + 0x2fc)
    ;
    *(float *)(*(int *)(param_3 + 0xeb0) + 8) = *(float *)(*(int *)(param_3 + 0xeb0) + 8) + fVar2;
    fVar3 = **(float **)(param_3 + 0xeb0);
    if (fVar2 != fVar3 && fVar2 < fVar3 == (NAN(fVar2) || NAN(fVar3))) {
      **(float **)(param_3 + 0xeb0) = fVar2;
    }
    if ((int)((uint)(fVar2 < *(float *)(*(int *)(param_3 + 0xeb0) + 4)) << 0x1f) < 0) {
      *(float *)(*(int *)(param_3 + 0xeb0) + 4) = fVar2;
    }
    fVar2 = (float)FUN_0c0c84f4(param_2,*(int *)(param_3 + 0xeb0) + 0x300,
                                *(int *)(param_3 + 0xeb0) + 0x354);
    *(float *)(*(int *)(param_3 + 0xeb0) + 0x14) =
         *(float *)(*(int *)(param_3 + 0xeb0) + 0x14) + fVar2;
    fVar3 = *(float *)(*(int *)(param_3 + 0xeb0) + 0xc);
    if (fVar2 != fVar3 && fVar2 < fVar3 == (NAN(fVar2) || NAN(fVar3))) {
      *(float *)(*(int *)(param_3 + 0xeb0) + 0xc) = fVar2;
    }
    if ((int)((uint)(fVar2 < *(float *)(*(int *)(param_3 + 0xeb0) + 0x10)) << 0x1f) < 0) {
      *(float *)(*(int *)(param_3 + 0xeb0) + 0x10) = fVar2;
    }
  }
  return;
}


