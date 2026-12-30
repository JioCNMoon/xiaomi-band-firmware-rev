// FUN_0c6abb78 @ 0xc6abb78  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6abbc8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c6abb78(void)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  char cVar4;
  int unaff_r4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  undefined8 in_d0;
  float fVar8;
  float fVar9;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  fVar1 = (float)FUN_0c67e6cc();
  uVar10 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x14));
  uVar11 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x10));
  uVar12 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x1c));
  uVar2 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x18));
  uVar10 = FUN_0c6aef60(uVar2,(int)((ulonglong)in_d0 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20),(int)uVar11,
                        (int)((ulonglong)uVar11 >> 0x20),(int)uVar10,
                        (int)((ulonglong)uVar10 >> 0x20));
  fVar3 = (float)FUN_0c67e49c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  fVar1 = (fVar1 / (float)((ulonglong)unaff_d9 >> 0x20)) * (float)unaff_d9 *
          (float)((ulonglong)unaff_d8 >> 0x20);
  fVar1 = fVar1 + fVar1;
  if ((int)(in_fpscr & 0xfffffff | (uint)(fVar3 < fVar1) << 0x1f | (uint)(fVar3 == fVar1) << 0x1e |
           (uint)(fVar1 <= fVar3) << 0x1d) < 0) {
    fVar1 = fVar3;
  }
  fVar9 = fVar1 + *(float *)(unaff_r4 + 0x198);
  fVar8 = fVar9 - *(float *)(unaff_r4 + 0x174);
  fVar3 = *(float *)(unaff_r4 + 0x174) * 0.05;
  if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
    fVar8 = -fVar8;
  }
  if (fVar3 != fVar8 && fVar3 < fVar8 == (NAN(fVar3) || NAN(fVar8))) {
    *(float *)(unaff_r4 + 0x174) = fVar9;
  }
  iVar7 = *(int *)(*(int *)(unaff_r4 + 0x98) + 4);
  if (*(int *)(unaff_r4 + 0x30) == 0 && *(int *)(unaff_r4 + 0x34) == 0) {
    fVar1 = 0.0;
  }
  else {
    fVar3 = (float)FUN_0c67e6cc();
    fVar1 = fVar1 / fVar3;
  }
  iVar6 = 1;
  for (iVar5 = iVar7 - *(int *)(unaff_r4 + 0x38); iVar5 < iVar7; iVar5 = iVar5 + 1) {
    if (fVar1 != 0.0 && fVar1 < 0.0 == NAN(fVar1)) {
      FUN_0c695330(*(float *)(unaff_r4 + 0x198) + fVar1 * (float)(longlong)iVar6,
                   *(undefined4 *)(unaff_r4 + 0x98),iVar5);
      iVar6 = iVar6 + 1;
    }
  }
  if (*(char *)(unaff_r4 + 0xc) == '\0') {
    if (*(short *)(unaff_r4 + 0x90) == 0) {
      cVar4 = '\0';
      if ('\x02' < *(char *)(unaff_r4 + 0x48)) {
        cVar4 = *(char *)(unaff_r4 + 0x48) + -2;
      }
      *(char *)(unaff_r4 + 0x48) = cVar4;
    }
    if (*(char *)(unaff_r4 + 0x48) < '\t') {
      *(undefined1 *)(unaff_r4 + 0xc) = 0;
    }
  }
  FUN_0c6aaddc(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


