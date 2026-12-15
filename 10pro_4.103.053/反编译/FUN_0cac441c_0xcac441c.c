// FUN_0cac441c @ 0xcac441c  (thumb)

undefined4 FUN_0cac441c(undefined4 param_1,int *param_2,int *param_3)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  
  iVar5 = *param_2;
  pfVar2 = *(float **)(*param_3 + 0x10);
  iVar7 = *(int *)(iVar5 + 0x10);
  iVar4 = *(int *)(iVar5 + 8);
  iVar6 = *(int *)(iVar5 + 0xc);
  fVar9 = **(float **)(param_2[1] + 0x10);
  fVar8 = (float)FPMaxNum(0x38d1b717,(*(float **)(param_2[1] + 0x10))[1] - fVar9);
  fVar9 = -fVar9 / (fVar8 / 255.0);
  bVar1 = fVar9 < 0.0 == NAN(fVar9);
  iVar5 = (int)(fVar9 + (float)((uint)(fVar9 != 0.0 && bVar1) * 0x3f000000 +
                               (uint)(fVar9 == 0.0 || !bVar1) * -0x41000000));
  if (iVar5 < 0) {
    iVar5 = -0x80;
  }
  else {
    if (0xfe < iVar5) {
      iVar5 = 0xff;
    }
    iVar5 = (int)(char)((char)iVar5 + -0x80);
  }
  for (iVar3 = 0; iVar3 < iVar4 * iVar6; iVar3 = iVar3 + 1) {
    *pfVar2 = (float)(longlong)(*(char *)(iVar7 + iVar3) - iVar5) * (fVar8 / 255.0);
    pfVar2 = pfVar2 + 1;
  }
  return 0;
}


