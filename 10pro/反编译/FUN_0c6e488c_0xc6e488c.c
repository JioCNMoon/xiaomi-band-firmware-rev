// FUN_0c6e488c @ 0xc6e488c  (thumb)

void FUN_0c6e488c(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *unaff_r4;
  undefined1 *unaff_r5;
  undefined4 uVar5;
  uint uVar6;
  char in_NG;
  bool bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 in_s15;
  undefined8 unaff_d8;
  float fVar11;
  
  fVar11 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (in_NG != '\0') {
    *(float *)(unaff_r4 + 0xb4) = fVar11;
    unaff_r4[0x8d] = 1;
    if (unaff_r4[0x24] != 0) {
      FUN_0c6950e8(*(undefined4 *)(unaff_r4 + 0xb8),*(undefined4 *)(unaff_r4 + 0xc4));
      fVar10 = (float)FUN_0c695668(*(undefined4 *)(unaff_r4 + 0xc4));
      fVar8 = 0.5;
      if (-1 < (int)((uint)(fVar10 * 0.3 < 0.5) << 0x1f)) {
        fVar8 = (float)FUN_0c695668(*(undefined4 *)(unaff_r4 + 0xc4));
        fVar8 = fVar8 * 0.3;
      }
      *(float *)(unaff_r4 + 0x9c) = fVar8;
      param_2 = (uint)*unaff_r4;
      in_s15 = *(undefined4 *)(unaff_r4 + 0xa0);
    }
  }
  uVar6 = *(uint *)(unaff_r4 + 0x34);
  uVar1 = *(uint *)(unaff_r4 + 0x38);
  fVar10 = *(float *)(unaff_r4 + 0xa8);
  if ((fVar10 <= *(float *)(unaff_r4 + 0xac)) &&
     (fVar11 != fVar10 && fVar11 < fVar10 == (NAN(fVar11) || NAN(fVar10)))) {
    fVar8 = *(float *)(unaff_r4 + 0xb8);
    fVar9 = *(float *)(unaff_r4 + 0xa4) - fVar10;
    if (fVar9 != fVar8 && fVar9 < fVar8 == (NAN(fVar9) || NAN(fVar8))) {
      *(float *)(unaff_r4 + 0xb8) = fVar9;
    }
  }
  *(float *)(unaff_r4 + 0xac) = fVar10;
  *(float *)(unaff_r4 + 0xa8) = fVar11;
  *(undefined4 *)(unaff_r4 + 0xa4) = in_s15;
  iVar3 = *(int *)(unaff_r4 + 0x1c);
  iVar2 = *(int *)(unaff_r4 + 0x28);
  bVar7 = iVar3 < 0;
  if (bVar7) {
    iVar3 = 0;
  }
  if (bVar7) {
    *(int *)(unaff_r4 + 0x1c) = iVar3;
  }
  iVar4 = iVar3;
  if (iVar3 < iVar2) {
    iVar4 = iVar2;
  }
  if (iVar3 < iVar2) {
    *(int *)(unaff_r4 + 0x1c) = iVar2;
  }
  uVar5 = *(undefined4 *)(unaff_r4 + 0x2c);
  if (param_2 == 2) {
    iVar4 = iVar4 << 1;
    iVar2 = iVar2 << 1;
    uVar1 = uVar1 << 1;
  }
  *(int *)(unaff_r5 + 4) = iVar4;
  *(int *)(unaff_r5 + 8) = iVar2;
  *(undefined4 *)(unaff_r5 + 0xc) = uVar5;
  *(uint *)(unaff_r5 + 0x10) = uVar1;
  if (uVar6 < uVar1) {
    *(uint *)(unaff_r4 + 0x34) = uVar1;
  }
  *unaff_r5 = (char)param_2;
  return;
}


