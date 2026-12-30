// FUN_0c405930 @ 0xc405930  (thumb)

undefined8 FUN_0c405930(float param_1)

{
  char cVar1;
  int unaff_r4;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 unaff_d9;
  
  fVar6 = (float)((ulonglong)unaff_d9 >> 0x20);
  fVar6 = fVar6 + fVar6;
  if (-1 < (int)((uint)(param_1 < fVar6) << 0x1f)) {
    param_1 = fVar6;
  }
  fVar7 = param_1 + *(float *)(unaff_r4 + 0x198);
  fVar5 = fVar7 - *(float *)(unaff_r4 + 0x174);
  fVar6 = *(float *)(unaff_r4 + 0x174) * 0.05;
  if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
    fVar5 = -fVar5;
  }
  if (fVar6 != fVar5 && fVar6 < fVar5 == (NAN(fVar6) || NAN(fVar5))) {
    *(float *)(unaff_r4 + 0x174) = fVar7;
  }
  iVar4 = *(int *)(*(int *)(unaff_r4 + 0x98) + 4);
  if (*(int *)(unaff_r4 + 0x30) == 0 && *(int *)(unaff_r4 + 0x34) == 0) {
    param_1 = 0.0;
  }
  else {
    fVar6 = (float)FUN_0c4868f8();
    param_1 = param_1 / fVar6;
  }
  iVar3 = 1;
  for (iVar2 = iVar4 - *(int *)(unaff_r4 + 0x38); iVar2 < iVar4; iVar2 = iVar2 + 1) {
    if (param_1 != 0.0 && param_1 < 0.0 == NAN(param_1)) {
      media_data_array_cmp
                (*(float *)(unaff_r4 + 0x198) + param_1 * (float)(longlong)iVar3,
                 *(undefined4 *)(unaff_r4 + 0x98),iVar2);
      iVar3 = iVar3 + 1;
    }
  }
  if (*(char *)(unaff_r4 + 0xc) == '\0') {
    if (*(short *)(unaff_r4 + 0x90) == 0) {
      cVar1 = '\0';
      if ('\x02' < *(char *)(unaff_r4 + 0x48)) {
        cVar1 = *(char *)(unaff_r4 + 0x48) + -2;
      }
      *(char *)(unaff_r4 + 0x48) = cVar1;
    }
    if (*(char *)(unaff_r4 + 0x48) < '\t') {
      *(undefined1 *)(unaff_r4 + 0xc) = 0;
    }
  }
  FUN_0c404d08(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


