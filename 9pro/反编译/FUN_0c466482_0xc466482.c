// FUN_0c466482 @ 0xc466482  (thumb)

void FUN_0c466482(undefined4 param_1,float *param_2)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  float *unaff_r7;
  float fVar2;
  float fVar3;
  float unaff_s16;
  
  *(float *)(unaff_r6 + 0x34c) = unaff_s16;
  fVar2 = (float)FUN_0c401ed8(param_2[1] * param_2[1] + *param_2 * *param_2 +
                              param_2[2] * param_2[2]);
  *(float *)(unaff_r6 + 0x354) = unaff_s16 / fVar2;
  iVar1 = unaff_r5 * 0x28 + unaff_r4;
  fVar3 = *unaff_r7;
  fVar2 = *(float *)(iVar1 + 0x348);
  if (fVar3 != fVar2 && fVar3 < fVar2 == (NAN(fVar3) || NAN(fVar2))) {
    *(float *)(iVar1 + 0x348) = fVar3;
    *(undefined4 *)(iVar1 + 0x350) = *(undefined4 *)(unaff_r5 * 0x14 + unaff_r4 + 0x180);
  }
  return;
}


