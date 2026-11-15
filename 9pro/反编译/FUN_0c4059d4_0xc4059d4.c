//  @ 0xc4059d4  (thumb)

undefined8 thunk_FUN_0c4058ec(void)

{
  float fVar1;
  char cVar2;
  int unaff_r4;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float in_s15;
  float fVar8;
  undefined8 unaff_d9;
  float unaff_s20;
  undefined8 uVar9;
  undefined8 uVar10;
  
  fVar8 = in_s15 * unaff_s20 * (float)((ulonglong)unaff_d9 >> 0x20);
  uVar9 = func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x1c));
  uVar10 = func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x18));
  func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x14));
  func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x10));
  func_0x0c401d18((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar9,
                  (int)((ulonglong)uVar9 >> 0x20));
  fVar1 = (float)func_0x0c4866c8();
  fVar8 = fVar8 + fVar8;
  if (-1 < (int)((uint)(fVar1 < fVar8) << 0x1f)) {
    fVar1 = fVar8;
  }
  fVar7 = fVar1 + *(float *)(unaff_r4 + 0x198);
  fVar6 = fVar7 - *(float *)(unaff_r4 + 0x174);
  fVar8 = *(float *)(unaff_r4 + 0x174) * 0.05;
  if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
    fVar6 = -fVar6;
  }
  if (fVar8 != fVar6 && fVar8 < fVar6 == (NAN(fVar8) || NAN(fVar6))) {
    *(float *)(unaff_r4 + 0x174) = fVar7;
  }
  iVar5 = *(int *)(*(int *)(unaff_r4 + 0x98) + 4);
  if (*(int *)(unaff_r4 + 0x30) == 0 && *(int *)(unaff_r4 + 0x34) == 0) {
    fVar1 = 0.0;
  }
  else {
    fVar8 = (float)func_0x0c4868f8();
    fVar1 = fVar1 / fVar8;
  }
  iVar4 = 1;
  for (iVar3 = iVar5 - *(int *)(unaff_r4 + 0x38); iVar3 < iVar5; iVar3 = iVar3 + 1) {
    if (fVar1 != 0.0 && fVar1 < 0.0 == NAN(fVar1)) {
      func_0x0c3f4594(*(float *)(unaff_r4 + 0x198) + fVar1 * (float)(longlong)iVar4,
                      *(undefined4 *)(unaff_r4 + 0x98),iVar3);
      iVar4 = iVar4 + 1;
    }
  }
  if (*(char *)(unaff_r4 + 0xc) == '\0') {
    if (*(short *)(unaff_r4 + 0x90) == 0) {
      cVar2 = '\0';
      if ('\x02' < *(char *)(unaff_r4 + 0x48)) {
        cVar2 = *(char *)(unaff_r4 + 0x48) + -2;
      }
      *(char *)(unaff_r4 + 0x48) = cVar2;
    }
    if (*(char *)(unaff_r4 + 0x48) < '\t') {
      *(undefined1 *)(unaff_r4 + 0xc) = 0;
    }
  }
  FUN_0c404d08(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


