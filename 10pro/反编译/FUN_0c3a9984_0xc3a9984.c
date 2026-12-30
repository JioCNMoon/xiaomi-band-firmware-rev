// FUN_0c3a9984 @ 0xc3a9984  (thumb)

void FUN_0c3a9984(void)

{
  int iVar1;
  int in_r3;
  uint uVar2;
  int unaff_r4;
  char in_ZR;
  float in_s12;
  float in_s13;
  float in_s14;
  float fVar3;
  float fVar4;
  
  *(float *)(in_r3 + 100) = *(float *)(in_r3 + 100) + (in_s14 - in_s12);
  *(undefined4 *)(unaff_r4 + 0x40) = *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x54);
  fVar3 = *(float *)(*(int *)(unaff_r4 + 0x10) + 0x3c) * in_s13;
  *(ushort *)(*(int *)(unaff_r4 + 8) + 0x1c) = (ushort)(0.0 < fVar3) * (short)(int)fVar3;
  if (in_ZR != '\0') {
    uVar2 = (uint)(0.0 < *(float *)(unaff_r4 + 0x34)) * (int)*(float *)(unaff_r4 + 0x34) -
            *(int *)(unaff_r4 + 0x38);
    if (0xfe < uVar2) {
      uVar2 = 0xff;
    }
    iVar1 = *(int *)(unaff_r4 + 0x38) + uVar2;
    *(int *)(unaff_r4 + 0x38) = iVar1;
    *(int *)(*(int *)(unaff_r4 + 0xc) + 200) = iVar1;
    *(int *)(*(int *)(unaff_r4 + 0x10) + 0x30) = iVar1;
    *(uint *)(*(int *)(unaff_r4 + 0x10) + 0x54) = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x54) + uVar2
    ;
    *(char *)(*(int *)(unaff_r4 + 8) + 0x1b) = (char)uVar2;
    iVar1 = *(int *)(unaff_r4 + 0x10);
    fVar4 = *(float *)(iVar1 + 0x3c);
    fVar3 = *(float *)(*(int *)(unaff_r4 + 0xc) + 0x2c);
    if (fVar4 != fVar3 && fVar4 < fVar3 == (NAN(fVar4) || NAN(fVar3))) {
      *(float *)(*(int *)(unaff_r4 + 0xc) + 0x2c) = fVar4;
      *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x44) =
           *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x3c);
      iVar1 = *(int *)(unaff_r4 + 0x10);
      fVar4 = *(float *)(iVar1 + 0x3c);
    }
    if ((int)((uint)(*(float *)(iVar1 + 0x5c) < fVar4) << 0x1f) < 0) {
      *(float *)(iVar1 + 0x5c) = fVar4;
    }
    *(int *)(*(int *)(unaff_r4 + 0xc) + 0xd0) = *(int *)(*(int *)(unaff_r4 + 0xc) + 0xd0) + 1;
    *(int *)(*(int *)(unaff_r4 + 0x10) + 0xa4) = *(int *)(*(int *)(unaff_r4 + 0x10) + 0xa4) + 1;
    *(int *)(*(int *)(unaff_r4 + 0x10) + 0xa0) = *(int *)(*(int *)(unaff_r4 + 0x10) + 0xa0) + 1;
    *(float *)(*(int *)(unaff_r4 + 0xc) + 0x28) =
         ((float)*(uint *)(unaff_r4 + 0x38) / (float)*(uint *)(*(int *)(unaff_r4 + 0xc) + 0xd0)) *
         3.6;
  }
  *(undefined1 *)(unaff_r4 + 0x28) = *(undefined1 *)(unaff_r4 + 0x29);
  return;
}


