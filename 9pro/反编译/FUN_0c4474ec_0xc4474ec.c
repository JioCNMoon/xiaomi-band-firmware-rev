// FUN_0c4474ec @ 0xc4474ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4474ec(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  short sVar5;
  short *psVar6;
  undefined4 uVar7;
  undefined4 unaff_r6;
  int iVar8;
  float *unaff_r8;
  float *unaff_r9;
  char cVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float in_s15;
  
  psVar6 = (short *)param_1[1];
  uVar7 = param_1[2];
  iVar8 = param_1[3];
  *(undefined4 *)(param_4 + 0x44) = *param_1;
  *(short *)(param_4 + 0x28) = (short)iVar8 + -0xb6;
  fVar10 = *(float *)(psVar6 + 0x2e);
  bVar4 = (byte)(((uint)(fVar10 == 30.0) << 0x1e) >> 0x18);
  cVar9 = -((char)((byte)(((uint)(fVar10 < 30.0) << 0x1f) >> 0x18) | bVar4) >> 7);
  fVar12 = *unaff_r8;
  if ((bool)(bVar4 >> 6) || (bool)cVar9 != NAN(fVar10)) {
    if ((cVar9 == '\0') || (fVar10 == 26.0 || fVar10 < 26.0 != NAN(fVar10))) {
      if (((int)((uint)(fVar10 < 26.0) << 0x1f) < 0) &&
         (fVar10 != 19.5 && fVar10 < 19.5 == NAN(fVar10))) {
        *unaff_r8 = fVar12 * fRam0c4474c8;
        fVar10 = 0.782;
      }
      else {
        *unaff_r8 = fVar12 * 0.973;
        fVar10 = 0.983;
      }
    }
    else {
      *unaff_r8 = fVar12 * _FUN_0c4474c4;
      fVar10 = 0.75;
    }
  }
  else {
    *unaff_r8 = fVar12 * 0.296;
    fVar10 = 0.15;
  }
  *unaff_r9 = in_s15 * fVar10;
  fVar11 = *unaff_r8;
  fVar10 = *unaff_r9;
  bVar1 = fVar10 < fVar11;
  bVar2 = fVar10 == fVar11;
  bVar3 = NAN(fVar10) || NAN(fVar11);
  fVar12 = *(float *)(psVar6 + 0x3c);
  if (!bVar2 && bVar1 == bVar3) {
    fVar12 = fVar11 + fVar12;
  }
  if (bVar2 || bVar1 != bVar3) {
    fVar12 = fVar10 + fVar12;
  }
  *(float *)(psVar6 + 0x3e) = fVar11 + *(float *)(psVar6 + 0x3e);
  if (!bVar2 && bVar1 == bVar3) {
    *(float *)(psVar6 + 0x3c) = fVar12;
  }
  if (!bVar2 && bVar1 == bVar3) {
    *(float *)(psVar6 + 0x42) = fVar11;
    fVar10 = fVar11;
  }
  if (bVar2 || bVar1 != bVar3) {
    *(float *)(psVar6 + 0x3c) = fVar12;
  }
  if (bVar2 || bVar1 != bVar3) {
    *(float *)(psVar6 + 0x42) = fVar11;
  }
  *(float *)(psVar6 + 0x40) = fVar10;
  sVar5 = *psVar6 + 1;
  if (sVar5 == -1) {
    sVar5 = 0x1f;
  }
  *(undefined4 *)(psVar6 + 8) = unaff_r6;
  *(int *)(psVar6 + 10) = iVar8 + -0x130;
  *psVar6 = sVar5;
  return uVar7;
}


