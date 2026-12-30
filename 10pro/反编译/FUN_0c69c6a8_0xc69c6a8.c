// FUN_0c69c6a8 @ 0xc69c6a8  (thumb)

void FUN_0c69c6a8(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined2 unaff_r9;
  int unaff_r10;
  float extraout_s8;
  float extraout_s9;
  float extraout_s10;
  float fVar5;
  float fVar6;
  undefined4 extraout_s12;
  float extraout_s13;
  float fVar7;
  float extraout_s13_00;
  float extraout_s14;
  float fVar8;
  float extraout_s14_00;
  float extraout_s15;
  float fVar9;
  undefined4 uVar10;
  char cStack00000034;
  
  iVar2 = FUN_0c69c608();
  iVar3 = *(int *)(unaff_r10 + 0x974);
  *(undefined4 *)(unaff_r10 + 0x914) = unaff_r8;
  *(undefined4 *)(unaff_r10 + 0x918) = unaff_r8;
  *(int *)(unaff_r10 + 0x974) = *(int *)(unaff_r10 + 0x930);
  fVar8 = extraout_s15 - extraout_s14;
  fVar6 = *(float *)(unaff_r4 + 0x34);
  iVar4 = (uint)(fVar6 < fVar8) << 0x1f;
  iVar3 = *(int *)(unaff_r10 + 0x930) - iVar3;
  fVar7 = extraout_s13;
  if (iVar4 < 0) {
    fVar7 = fVar8 - fVar6;
  }
  if (-1 < iVar4) {
    fVar7 = fVar8;
  }
  fVar5 = (float)(longlong)iVar3;
  fVar9 = fVar5;
  if ((*(float *)(unaff_r4 + 0x38) != 0.0) && (*(float *)(unaff_r4 + 0x3c) != 0.0)) {
    fVar7 = fVar7 * 0.1 + *(float *)(unaff_r4 + 0x38) * 0.9;
    fVar9 = fVar5 * 0.1 + *(float *)(unaff_r4 + 0x3c) * 0.9;
  }
  *(float *)(unaff_r4 + 0x38) = fVar7;
  *(float *)(unaff_r4 + 0x3c) = fVar9;
  if (((int)((uint)(fVar8 < 40.0) << 0x1f) < 0) && ((int)((uint)(fVar8 < fVar7) << 0x1f) < 0)) {
    fVar8 = fVar7;
  }
  if (((iVar3 < 5) && (fVar9 != 0.0 && fVar9 < 0.0 == NAN(fVar9))) &&
     ((int)((uint)(fVar6 < fVar8) << 0x1f) < 0)) {
    fVar7 = ((fVar8 - fVar6) * fVar9) / fVar7;
    if (fVar7 == fVar5 || fVar7 < fVar5 != (NAN(fVar7) || NAN(fVar5))) {
      iVar3 = (int)fVar5;
    }
    else {
      iVar3 = (int)fVar7;
    }
  }
  uVar10 = *(undefined4 *)(unaff_r4 + 0x2940);
  fVar8 = *(float *)(unaff_r10 + 0x97c);
  *(float *)(unaff_r10 + 0x97c) = *(float *)(unaff_r10 + 0x944);
  *(undefined4 *)(unaff_r10 + 0x978) = uVar10;
  iVar4 = unaff_r4 + iVar2 * 2;
  *(short *)(iVar4 + 0x2908) = *(short *)(iVar4 + 0x2908) + 1;
  uVar1 = FUN_0c69c626(unaff_r4 + 0x2908);
  **(undefined1 **)(unaff_r10 + 0x950) = uVar1;
  unaff_r5[1] = (uint)(0.0 < extraout_s14_00) * (int)extraout_s14_00;
  *(char *)(unaff_r5 + 2) = (char)iVar2;
  fVar7 = extraout_s10 * extraout_s8 + 0.5;
  cStack00000034 = (0.0 < fVar7) * (char)(int)fVar7;
  fVar8 = extraout_s9 - fVar8;
  *unaff_r5 = unaff_r7;
  unaff_r5[6] = extraout_s12;
  unaff_r5[5] = fVar8;
  *(undefined2 *)((int)unaff_r5 + 0xe) = unaff_r9;
  *(ushort *)((int)unaff_r5 + 10) = (ushort)(0.0 < extraout_s13_00) * (short)(int)extraout_s13_00;
  *(ushort *)(unaff_r5 + 3) =
       (ushort)(0.0 < extraout_s10 + extraout_s14_00) * (short)(int)(extraout_s10 + extraout_s14_00)
  ;
  *(short *)(unaff_r5 + 4) = (short)iVar3;
  *(char *)((int)unaff_r5 + 0x12) = cStack00000034;
  FUN_0c67ddfc(extraout_s12);
  FUN_0c67ddfc(fVar8);
  FUN_0c36f218(2,0x2ccd0686,0x2ccd06ce,(int)cRam2cd5489a);
  return;
}


