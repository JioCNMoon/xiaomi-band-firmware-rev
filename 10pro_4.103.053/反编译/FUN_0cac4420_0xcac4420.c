// FUN_0cac4420 @ 0xcac4420  (thumb)

undefined4 FUN_0cac4420(undefined4 param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  
  pfVar2 = *(float **)(param_3 + 0x10);
  iVar7 = *(int *)(param_4 + 0x10);
  iVar4 = *(int *)(param_4 + 8);
  iVar6 = *(int *)(param_4 + 0xc);
  pfVar5 = *(float **)(*(int *)(param_2 + 4) + 0x10);
  fVar9 = *pfVar5;
  fVar8 = (float)FPMaxNum(0x38d1b717,pfVar5[1] - fVar9);
  fVar9 = -fVar9 / (fVar8 / 255.0);
  bVar1 = fVar9 < 0.0 == NAN(fVar9);
  iVar10 = (int)(fVar9 + (float)((uint)(fVar9 != 0.0 && bVar1) * 0x3f000000 +
                                (uint)(fVar9 == 0.0 || !bVar1) * -0x41000000));
  if (iVar10 < 0) {
    iVar10 = -0x80;
  }
  else {
    if (0xfe < iVar10) {
      iVar10 = 0xff;
    }
    iVar10 = (int)(char)((char)iVar10 + -0x80);
  }
  for (iVar3 = 0; iVar3 < iVar4 * iVar6; iVar3 = iVar3 + 1) {
    *pfVar2 = (float)(longlong)(*(char *)(iVar7 + iVar3) - iVar10) * (fVar8 / 255.0);
    pfVar2 = pfVar2 + 1;
  }
  return 0;
}


