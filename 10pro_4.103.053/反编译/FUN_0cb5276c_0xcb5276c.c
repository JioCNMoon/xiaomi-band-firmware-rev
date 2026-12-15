// FUN_0cb5276c @ 0xcb5276c  (thumb)

void FUN_0cb5276c(short *param_1,short *param_2)

{
  int iVar1;
  short *psVar2;
  float fVar3;
  float extraout_s15;
  float fVar4;
  
  fVar3 = (float)FUN_0ca9f204((float)(longlong)((int)param_1[2] * (int)param_1[2]) +
                              (float)(longlong)((int)*param_1 * (int)*param_1) +
                              (float)(longlong)((int)param_1[1] * (int)param_1[1]));
  iVar1 = (uint)(fVar3 < 0.0) << 0x1f;
  fVar4 = extraout_s15;
  if (iVar1 < 0) {
    fVar4 = fVar3 - 0.5;
  }
  if (-1 < iVar1) {
    fVar4 = fVar3 + 0.5;
  }
  *param_2 = (ushort)(0.0 < fVar4) * (short)(int)fVar4;
  if (fVar3 != 1.1920929e-07 && fVar3 < 1.1920929e-07 == NAN(fVar3)) {
    psVar2 = param_1 + -1;
    do {
      psVar2 = psVar2 + 1;
      fVar4 = (float)(longlong)(int)*psVar2 * (2048.0 / fVar3);
      iVar1 = (uint)(fVar4 < 0.0) << 0x1f;
      if (iVar1 < 0) {
        fVar4 = fVar4 - 0.5;
      }
      if (-1 < iVar1) {
        fVar4 = fVar4 + 0.5;
      }
      *psVar2 = (short)(int)fVar4;
    } while (param_1 + 2 != psVar2);
  }
  return;
}


