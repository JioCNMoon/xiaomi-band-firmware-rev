// FUN_0c6b7394 @ 0xc6b7394  (thumb)

void FUN_0c6b7394(int param_1,int param_2,float *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  float *unaff_r4;
  float *pfVar3;
  float *unaff_r5;
  ushort unaff_r6;
  uint unaff_r7;
  float in_s10;
  float in_s11;
  float in_s14;
  float fVar4;
  float in_s15;
  
  do {
    unaff_r6 = unaff_r6 + 1;
    *param_3 = in_s15 + (*unaff_r5 - in_s15) * ((in_s14 - in_s10) / (*unaff_r4 - in_s10));
    param_3 = param_3 + 1;
    if (unaff_r7 <= unaff_r6) {
      return;
    }
    in_s14 = (float)unaff_r6 / in_s11;
    pfVar3 = (float *)(param_1 + 4);
    iVar2 = 0;
    do {
      iVar1 = iVar2;
      if (param_4 <= iVar1) break;
      fVar4 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      iVar2 = iVar1 + 1;
    } while ((int)((uint)(fVar4 < in_s14) << 0x1f) < 0);
    in_s10 = *(float *)(param_1 + iVar1 * 4);
    iVar2 = iVar1 * 4 + 4;
    in_s15 = *(float *)(iVar1 * 4 + param_2);
    unaff_r5 = (float *)(param_2 + iVar2);
    unaff_r4 = (float *)(iVar2 + param_1);
  } while( true );
}


