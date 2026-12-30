// FUN_0c19846c @ 0xc19846c  (thumb)

void FUN_0c19846c(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  short unaff_r5;
  int unaff_r7;
  float fVar3;
  float fVar4;
  int iVar5;
  
  FUN_0c449914();
  FUN_0c449914();
  if (*(int *)(unaff_r4 + 0x20) << 0x1f < 0) {
    *(undefined1 *)(*(int *)(unaff_r4 + 8) + 0x1b) = *(undefined1 *)(unaff_r7 + 6);
    *(undefined1 *)(*(int *)(unaff_r4 + 8) + 0x1a) = *(undefined1 *)(unaff_r7 + 7);
    *(uint *)(*(int *)(unaff_r4 + 0xc) + 0x18) =
         *(int *)(*(int *)(unaff_r4 + 0xc) + 0x18) + (uint)*(byte *)(*(int *)(unaff_r4 + 8) + 0x1b);
    *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x34) =
         *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x18);
    *(int *)(*(int *)(unaff_r4 + 0x10) + 0x5c) =
         *(int *)(*(int *)(unaff_r4 + 0x10) + 0x34) - *(int *)(unaff_r4 + 0x28);
    iVar1 = *(int *)(unaff_r4 + 0x10);
    if (1 < *(uint *)(iVar1 + 0x34)) {
      fVar4 = ((float)*(uint *)(iVar1 + 0x24) * 1000.0) /
              (float)*(uint *)(*(int *)(unaff_r4 + 0xc) + 0x18);
      unaff_r5 = (ushort)(0.0 < fVar4) * (short)(int)fVar4;
    }
    *(short *)(iVar1 + 6) = unaff_r5;
    uVar2 = *(uint *)(*(int *)(unaff_r4 + 0x10) + 0x24);
    if (uVar2 == 0) {
      fVar4 = 0.0;
    }
    else {
      fVar4 = ((float)*(uint *)(*(int *)(unaff_r4 + 0xc) + 0x18) * 3.6) / (float)uVar2;
    }
    *(float *)(*(int *)(unaff_r4 + 0x10) + 0x48) = fVar4;
  }
  fVar4 = *(float *)(*(int *)(unaff_r4 + 8) + 0x14);
  if ((int)((uint)(fVar4 < 65535.0) << 0x1f) < 0) {
    fVar3 = *(float *)(*(int *)(unaff_r4 + 0xc) + 0x50);
    if (fVar4 != fVar3 && fVar4 < fVar3 == (NAN(fVar4) || NAN(fVar3))) {
      *(float *)(*(int *)(unaff_r4 + 0xc) + 0x50) = fVar4;
    }
    fVar4 = *(float *)(*(int *)(unaff_r4 + 8) + 0x14);
    if ((int)((uint)(fVar4 < *(float *)(*(int *)(unaff_r4 + 0xc) + 0x54)) << 0x1f) < 0) {
      *(float *)(*(int *)(unaff_r4 + 0xc) + 0x54) = fVar4;
    }
    *(float *)(*(int *)(unaff_r4 + 0xc) + 0x4c) =
         (*(float *)(*(int *)(unaff_r4 + 8) + 0x14) +
         *(float *)(*(int *)(unaff_r4 + 0xc) + 0x4c) * (float)*(uint *)(unaff_r4 + 0x24)) /
         (float)(*(int *)(unaff_r4 + 0x24) + 1);
    iVar1 = *(int *)(unaff_r4 + 8);
    *(int *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + 1;
    iVar5 = (int)(*(float *)(iVar1 + 0x14) * 10.0);
    if (*(int *)(unaff_r4 + 0x3c) != 0x7fffffff) {
      if (iVar5 < *(int *)(unaff_r4 + 0x3c)) {
        *(undefined1 *)(iVar1 + 0x19) = 0;
        *(char *)(*(int *)(unaff_r4 + 8) + 0x18) =
             (char)*(undefined4 *)(unaff_r4 + 0x3c) - (char)iVar5;
        iVar5 = *(int *)(unaff_r4 + 0x3c) - (uint)*(byte *)(*(int *)(unaff_r4 + 8) + 0x18);
      }
      else {
        *(undefined1 *)(iVar1 + 0x19) = 1;
        *(char *)(*(int *)(unaff_r4 + 8) + 0x18) =
             (char)iVar5 - (char)*(undefined4 *)(unaff_r4 + 0x3c);
        iVar5 = (uint)*(byte *)(*(int *)(unaff_r4 + 8) + 0x18) + *(int *)(unaff_r4 + 0x3c);
      }
    }
    *(int *)(unaff_r4 + 0x3c) = iVar5;
    *(float *)(*(int *)(unaff_r4 + 0x10) + 0x28) = (float)(longlong)iVar5 / 10.0;
  }
  return;
}


