// FUN_0c694eec @ 0xc694eec  (thumb)

float FUN_0c694eec(int param_1,undefined4 param_2,float *param_3)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  float *pfVar4;
  float *unaff_r7;
  float *in_r12;
  float in_s14;
  
code_r0x0c694eec:
  *param_3 = in_s14;
  do {
    param_1 = param_1 + 1;
    if (unaff_r6 == param_1) {
      uVar3 = unaff_r5 & 1;
      if ((int)unaff_r5 < 0) {
        uVar3 = -uVar3;
      }
      if (uVar3 != 1) {
        pfVar4 = (float *)(*(int *)(unaff_r4 + 0xc) + ((int)unaff_r5 / 2) * 4);
        return (pfVar4[-1] + *pfVar4) * 0.5;
      }
      return *(float *)(*(int *)(unaff_r4 + 0xc) + (unaff_r6 >> 1) * 4);
    }
    in_s14 = *in_r12;
    in_r12 = in_r12 + 1;
    iVar2 = param_1;
    pfVar4 = in_r12;
    while( true ) {
      pfVar1 = pfVar4 + -2;
      pfVar4 = pfVar4 + -1;
      iVar2 = iVar2 + -1;
      if (-1 < (int)((uint)(in_s14 < *pfVar1) << 0x1f)) break;
      *pfVar4 = *pfVar1;
      param_3 = unaff_r7;
      if (iVar2 == -1) goto code_r0x0c694eec;
    }
    *pfVar4 = in_s14;
  } while( true );
}


