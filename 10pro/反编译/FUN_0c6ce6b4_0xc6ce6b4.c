// FUN_0c6ce6b4 @ 0xc6ce6b4  (thumb)

void FUN_0c6ce6b4(float param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  float *unaff_r5;
  float *in_r12;
  float *in_lr;
  float fVar3;
  float in_s13;
  float in_s14;
  float fVar4;
  float unaff_s16;
  
  while( true ) {
    *in_r12 = in_lr[0x1f] + ((in_s14 - unaff_s16) / param_1) * in_s13;
    in_r12 = in_r12 + 1;
    if (param_4 == in_r12) break;
    in_s14 = *in_r12;
    in_s13 = *in_lr;
    in_lr = in_lr + 1;
  }
  fVar3 = *(float *)(unaff_r4 + 0x948);
  iVar2 = 0;
  do {
    fVar4 = *unaff_r5;
    iVar1 = (uint)(fVar4 < 0.0) << 0x1f;
    if (iVar1 < 0) {
      fVar4 = fVar4 * fVar3;
    }
    iVar2 = iVar2 + 1;
    if (iVar1 < 0) {
      *unaff_r5 = fVar4;
    }
    unaff_r5 = unaff_r5 + 1;
  } while (iVar2 != 0x20);
  return;
}


