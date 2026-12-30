// FUN_0c6b22f8 @ 0xc6b22f8  (thumb)

void FUN_0c6b22f8(float param_1,undefined4 param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  float *unaff_r6;
  float extraout_s0;
  float extraout_s10;
  float fVar3;
  float fVar4;
  
  iVar1 = FUN_0c6b2230(param_1 * param_1 + *param_3 * *param_3 + param_3[2] * param_3[2]);
  *(float *)(unaff_r5 + 0x2dc) = extraout_s10 / extraout_s0;
  iVar2 = unaff_r4 * 0x28 + iVar1;
  fVar4 = *unaff_r6;
  fVar3 = *(float *)(iVar2 + 0x2d0);
  if (fVar4 != fVar3 && fVar4 < fVar3 == (NAN(fVar4) || NAN(fVar3))) {
    *(float *)(iVar2 + 0x2d0) = fVar4;
    *(undefined4 *)(iVar2 + 0x2d8) = *(undefined4 *)(unaff_r4 * 0x14 + iVar1 + 0x108);
  }
  return;
}


