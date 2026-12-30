// FUN_0c69c730 @ 0xc69c730  (thumb)

void FUN_0c69c730(void)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  undefined2 unaff_r9;
  int unaff_r10;
  char in_NG;
  float extraout_s8;
  float extraout_s9;
  float extraout_s10;
  float in_s11;
  float in_s12;
  undefined4 extraout_s12;
  float in_s13;
  float extraout_s13;
  float in_s14;
  float extraout_s14;
  float in_s15;
  undefined4 uVar3;
  int unaff_s16;
  float fVar4;
  float fVar5;
  char cStack00000034;
  
  *(float *)(unaff_r4 + 0x3c) = in_s15;
  if ((in_NG != '\0') && ((int)((uint)(in_s14 < in_s13) << 0x1f) < 0)) {
    in_s14 = in_s13;
  }
  if (((unaff_s16 < 5) && (in_s15 != 0.0 && in_s15 < 0.0 == NAN(in_s15))) &&
     ((int)((uint)(in_s12 < in_s14) << 0x1f) < 0)) {
    fVar4 = ((in_s14 - in_s12) * in_s15) / in_s13;
    if (fVar4 == in_s11 || fVar4 < in_s11 != (NAN(fVar4) || NAN(in_s11))) {
      unaff_s16 = (int)in_s11;
    }
    else {
      unaff_s16 = (int)fVar4;
    }
  }
  uVar3 = *(undefined4 *)(unaff_r4 + 0x2940);
  fVar5 = *(float *)(unaff_r10 + 0x97c);
  *(float *)(unaff_r10 + 0x97c) = *(float *)(unaff_r10 + 0x944);
  *(undefined4 *)(unaff_r10 + 0x978) = uVar3;
  iVar2 = unaff_r4 + unaff_r6 * 2;
  *(short *)(iVar2 + 0x2908) = *(short *)(iVar2 + 0x2908) + 1;
  uVar1 = FUN_0c69c626(unaff_r4 + 0x2908);
  **(undefined1 **)(unaff_r10 + 0x950) = uVar1;
  unaff_r5[1] = (uint)(0.0 < extraout_s14) * (int)extraout_s14;
  *(char *)(unaff_r5 + 2) = (char)unaff_r6;
  fVar4 = extraout_s10 * extraout_s8 + 0.5;
  cStack00000034 = (0.0 < fVar4) * (char)(int)fVar4;
  fVar5 = extraout_s9 - fVar5;
  *unaff_r5 = unaff_r7;
  unaff_r5[6] = extraout_s12;
  unaff_r5[5] = fVar5;
  *(undefined2 *)((int)unaff_r5 + 0xe) = unaff_r9;
  *(ushort *)((int)unaff_r5 + 10) = (ushort)(0.0 < extraout_s13) * (short)(int)extraout_s13;
  *(ushort *)(unaff_r5 + 3) =
       (ushort)(0.0 < extraout_s10 + extraout_s14) * (short)(int)(extraout_s10 + extraout_s14);
  *(short *)(unaff_r5 + 4) = (short)unaff_s16;
  *(char *)((int)unaff_r5 + 0x12) = cStack00000034;
  FUN_0c67ddfc(extraout_s12);
  FUN_0c67ddfc(fVar5);
  FUN_0c36f218(2,0x2ccd0686,0x2ccd06ce,(int)cRam2cd5489a);
  return;
}


