// FUN_0c3a98c8 @ 0xc3a98c8  (thumb)

void FUN_0c3a98c8(void)

{
  int iVar1;
  int iVar2;
  int in_r3;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  float fVar4;
  int iVar5;
  float fVar6;
  float unaff_s16;
  int iStack00000000;
  int iStack00000004;
  
  fVar4 = *(float *)(in_r3 + 0x60);
  if (fVar4 != unaff_s16 && fVar4 < unaff_s16 == (NAN(fVar4) || NAN(unaff_s16))) {
    *(float *)(in_r3 + 0x60) = unaff_s16;
    in_r3 = *(int *)(unaff_r4 + 0xc);
    unaff_s16 = *(float *)(*(int *)(unaff_r4 + 8) + 0x14);
  }
  *(float *)(in_r3 + 0x58) =
       (unaff_s16 + *(float *)(in_r3 + 0x58) * (float)(longlong)*(int *)(unaff_r4 + 0x24)) /
       (float)(longlong)(*(int *)(unaff_r4 + 0x24) + 1);
  iVar1 = *(int *)(unaff_r4 + 8);
  *(int *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + 1;
  iVar5 = (int)(*(float *)(iVar1 + 0x14) * 10.0);
  iVar2 = iVar5;
  if (*(int *)(unaff_r4 + 0x3c) != 0x7fffffff) {
    iStack00000000 = iVar5;
    if (iVar5 < *(int *)(unaff_r4 + 0x3c)) {
      *(undefined1 *)(iVar1 + 0x19) = 0;
      *(char *)(*(int *)(unaff_r4 + 8) + 0x18) =
           (char)*(undefined4 *)(unaff_r4 + 0x3c) - (char)iVar5;
      iStack00000004 = *(int *)(unaff_r4 + 0x3c);
      if (0x7f < iStack00000004 - iVar5) {
        FUN_0c130d20(3,0x2cb791f0,0x2cb78308,iVar5 - iStack00000004);
        iStack00000004 = *(int *)(unaff_r4 + 0x3c);
      }
      iVar2 = iStack00000004 - (uint)*(byte *)(*(int *)(unaff_r4 + 8) + 0x18);
    }
    else {
      *(undefined1 *)(iVar1 + 0x19) = 1;
      *(char *)(*(int *)(unaff_r4 + 8) + 0x18) =
           (char)iVar5 - (char)*(undefined4 *)(unaff_r4 + 0x3c);
      iStack00000004 = *(int *)(unaff_r4 + 0x3c);
      if (0x7f < iVar5 - iStack00000004) {
        FUN_0c130d20(3,0x2cb791f0,0x2cb78308);
        iStack00000004 = *(int *)(unaff_r4 + 0x3c);
      }
      iVar2 = (uint)*(byte *)(*(int *)(unaff_r4 + 8) + 0x18) + iStack00000004;
    }
  }
  *(int *)(unaff_r4 + 0x3c) = iVar2;
  *(float *)(*(int *)(unaff_r4 + 0x10) + 0x20) = (float)(longlong)iVar5 / 10.0;
  *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x34) =
       *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x50);
  *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x38) =
       *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x54);
  *(float *)(*(int *)(unaff_r4 + 0x10) + 100) =
       *(float *)(*(int *)(unaff_r4 + 0x10) + 100) +
       (*(float *)(*(int *)(unaff_r4 + 0xc) + 0x54) - *(float *)(unaff_r4 + 0x40));
  *(undefined4 *)(unaff_r4 + 0x40) = *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x54);
  fVar4 = *(float *)(*(int *)(unaff_r4 + 0x10) + 0x3c) * 10.0;
  *(ushort *)(*(int *)(unaff_r4 + 8) + 0x1c) = (ushort)(0.0 < fVar4) * (short)(int)fVar4;
  if (unaff_r5 == 1) {
    uVar3 = (uint)(0.0 < *(float *)(unaff_r4 + 0x34)) * (int)*(float *)(unaff_r4 + 0x34) -
            *(int *)(unaff_r4 + 0x38);
    if (0xfe < uVar3) {
      uVar3 = 0xff;
    }
    iVar2 = *(int *)(unaff_r4 + 0x38) + uVar3;
    *(int *)(unaff_r4 + 0x38) = iVar2;
    *(int *)(*(int *)(unaff_r4 + 0xc) + 200) = iVar2;
    *(int *)(*(int *)(unaff_r4 + 0x10) + 0x30) = iVar2;
    *(uint *)(*(int *)(unaff_r4 + 0x10) + 0x54) = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x54) + uVar3
    ;
    *(char *)(*(int *)(unaff_r4 + 8) + 0x1b) = (char)uVar3;
    iVar2 = *(int *)(unaff_r4 + 0x10);
    fVar6 = *(float *)(iVar2 + 0x3c);
    fVar4 = *(float *)(*(int *)(unaff_r4 + 0xc) + 0x2c);
    if (fVar6 != fVar4 && fVar6 < fVar4 == (NAN(fVar6) || NAN(fVar4))) {
      *(float *)(*(int *)(unaff_r4 + 0xc) + 0x2c) = fVar6;
      *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x44) =
           *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x3c);
      iVar2 = *(int *)(unaff_r4 + 0x10);
      fVar6 = *(float *)(iVar2 + 0x3c);
    }
    if ((int)((uint)(*(float *)(iVar2 + 0x5c) < fVar6) << 0x1f) < 0) {
      *(float *)(iVar2 + 0x5c) = fVar6;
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


