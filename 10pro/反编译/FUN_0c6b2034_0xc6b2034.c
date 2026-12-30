// FUN_0c6b2034 @ 0xc6b2034  (thumb)

void FUN_0c6b2034(void)

{
  short sVar1;
  int iVar2;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r9;
  uint unaff_r10;
  float extraout_s9;
  float extraout_s9_00;
  float extraout_s10;
  float extraout_s10_00;
  float extraout_s11;
  float fVar3;
  float extraout_s11_00;
  float fVar4;
  int in_stack_00000008;
  int in_stack_0000000c;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  
  FUN_0c6b0fa8();
  iVar2 = FUN_0c6b0f6c(in_stack_00000018,in_stack_0000001c);
  if (iVar2 == 0) {
    iVar2 = FUN_0c6b0f6c(in_stack_00000018 >> 1,in_stack_0000001c);
    if (iVar2 == 0) {
      iVar2 = FUN_0c6b0f6c(in_stack_00000018,in_stack_0000001c >> 1);
      if (iVar2 == 0) goto LAB_0c6b1fa6;
      *(undefined1 *)(unaff_r4 + 5) = 1;
      if ((in_stack_00000008 * 2 - 1U <= unaff_r9) &&
         ((0x14 < in_stack_00000018 || (-1 < (int)((uint)(in_stack_00000020 < 500.0) << 0x1f))))) {
        if ((-1 < (int)((uint)((float)in_stack_00000018 * in_stack_00000020 < 22167.14) << 0x1f)) ||
           ((-1 < (int)((uint)(in_stack_00000020 + in_stack_00000024 < 1500.0) << 0x1f) ||
            (fVar3 = (extraout_s11_00 + extraout_s9_00 + extraout_s10_00) * 0.4,
            fVar4 = *(float *)(unaff_r4 + unaff_r6 * 4 + 0x24),
            fVar3 < fVar4 != (NAN(fVar3) || NAN(fVar4)))))) goto LAB_0c6b2226;
        if ((unaff_r6 == 2) &&
           (in_stack_00000020 != 500.0 && in_stack_00000020 < 500.0 == NAN(in_stack_00000020))) {
          sVar1 = *(short *)(unaff_r4 + 0x20);
          goto joined_r0x0c6b2224;
        }
      }
LAB_0c6b2174:
      *(char *)(unaff_r4 + 4) = (char)unaff_r5;
    }
    else {
      *(undefined1 *)(unaff_r4 + 5) = 1;
      if ((in_stack_0000000c * 2 - 1U <= unaff_r10) &&
         ((0x14 < in_stack_0000001c || (-1 < (int)((uint)(in_stack_00000024 < 500.0) << 0x1f))))) {
        if ((-1 < (int)((uint)((float)in_stack_0000001c * in_stack_00000024 < 22167.14) << 0x1f)) ||
           ((-1 < (int)((uint)(in_stack_00000024 + in_stack_00000020 < 1500.0) << 0x1f) ||
            (fVar3 = (extraout_s11 + extraout_s9 + extraout_s10) * 0.4,
            fVar4 = *(float *)(unaff_r4 + unaff_r5 * 4 + 0x24),
            fVar3 < fVar4 != (NAN(fVar3) || NAN(fVar4)))))) goto LAB_0c6b2174;
        if ((unaff_r5 == 2) &&
           (in_stack_00000024 != 500.0 && in_stack_00000024 < 500.0 == NAN(in_stack_00000024))) {
          sVar1 = *(short *)(unaff_r4 + 0x20);
joined_r0x0c6b2224:
          if (0x1f2 < (ushort)(sVar1 - 0x321U)) goto LAB_0c6b2174;
        }
      }
LAB_0c6b2226:
      *(char *)(unaff_r4 + 4) = (char)unaff_r6;
    }
  }
  else {
    if (((((int)((uint)(in_stack_00000020 < 500.0) << 0x1f) < 0) &&
         ((int)((uint)(in_stack_00000024 < 500.0) << 0x1f) < 0)) && (in_stack_00000018 < 0x15)) &&
       (in_stack_0000001c < 0x15)) goto LAB_0c6b1fa6;
    *(undefined1 *)(unaff_r4 + 5) = 1;
    if ((unaff_r6 == *(byte *)(unaff_r4 + 3)) ||
       ((unaff_r5 != *(byte *)(unaff_r4 + 3) &&
        (in_stack_00000020 != in_stack_00000024 &&
         in_stack_00000020 < in_stack_00000024 == (NAN(in_stack_00000020) || NAN(in_stack_00000024))
        )))) {
      *(char *)(unaff_r4 + 4) = (char)unaff_r6;
    }
    else {
      *(char *)(unaff_r4 + 4) = (char)unaff_r5;
    }
  }
  FUN_0c6b1150();
LAB_0c6b1fa6:
  *(undefined1 *)(unaff_r4 + 2) = 0;
  return;
}


