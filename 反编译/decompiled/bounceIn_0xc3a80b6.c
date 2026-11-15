/* bounceIn @ 0xc3a80b6 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bounceIn(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  float fVar4;
  float fVar5;
  
  func_0x0c130d74(6,_DAT_0c3a80f4,_DAT_0c3a80f0);
  if (*(int *)(unaff_r4 + 0x48) != 0x7fffffff) {
    if (unaff_r5 < *(int *)(unaff_r4 + 0x48)) {
      *(undefined1 *)(*(int *)(unaff_r4 + 8) + 0x19) = 0;
      *(char *)(*(int *)(unaff_r4 + 8) + 0x18) =
           (char)*(undefined4 *)(unaff_r4 + 0x48) - (char)unaff_r5;
      unaff_r5 = *(int *)(unaff_r4 + 0x48) - (uint)*(byte *)(*(int *)(unaff_r4 + 8) + 0x18);
    }
    else {
      *(undefined1 *)(*(int *)(unaff_r4 + 8) + 0x19) = 1;
      *(char *)(*(int *)(unaff_r4 + 8) + 0x18) =
           (char)unaff_r5 - (char)*(undefined4 *)(unaff_r4 + 0x48);
      unaff_r5 = (uint)*(byte *)(*(int *)(unaff_r4 + 8) + 0x18) + *(int *)(unaff_r4 + 0x48);
    }
  }
  *(int *)(unaff_r4 + 0x48) = unaff_r5;
  *(float *)(*(int *)(unaff_r4 + 0x10) + 0x20) = (float)(longlong)unaff_r5 / 10.0;
  fVar4 = *(float *)(*(int *)(unaff_r4 + 0x10) + 0x20) + *(float *)(unaff_r4 + 0x24);
  uVar1 = *(int *)(unaff_r4 + 0x20) + 1;
  *(uint *)(unaff_r4 + 0x20) = uVar1;
  *(float *)(unaff_r4 + 0x24) = fVar4;
  *(float *)(*(int *)(unaff_r4 + 0xc) + 0x58) = fVar4 / (float)uVar1;
  iVar2 = *(int *)(unaff_r4 + 0xc);
  fVar5 = *(float *)(*(int *)(unaff_r4 + 0x10) + 0x20);
  fVar4 = *(float *)(iVar2 + 0x5c);
  if (fVar5 != fVar4 && fVar5 < fVar4 == (NAN(fVar5) || NAN(fVar4))) {
    *(float *)(iVar2 + 0x5c) = fVar5;
    iVar2 = *(int *)(unaff_r4 + 0xc);
    fVar5 = *(float *)(*(int *)(unaff_r4 + 0x10) + 0x20);
  }
  fVar4 = *(float *)(iVar2 + 0x60);
  if (fVar4 != fVar5 && fVar4 < fVar5 == (NAN(fVar4) || NAN(fVar5))) {
    *(float *)(iVar2 + 0x60) = fVar5;
  }
  if (*(int *)(unaff_r4 + 0x1c) << 0x1b < 0) {
    uVar1 = (uint)*(ushort *)(*(int *)(unaff_r4 + 8) + 0x24) + *(int *)(unaff_r4 + 0x4c);
    uVar3 = *(int *)(unaff_r4 + 0x50) + 1;
    *(uint *)(unaff_r4 + 0x4c) = uVar1;
    *(uint *)(unaff_r4 + 0x50) = uVar3;
    *(short *)(*(int *)(unaff_r4 + 0xc) + 0x22) = (short)(uVar1 / uVar3);
  }
  uVar1 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x10) + 0x1a);
  if (uVar1 != 0) {
    uVar1 = uVar1 + *(int *)(unaff_r4 + 0x38);
    uVar3 = *(int *)(unaff_r4 + 0x34) + 1;
    *(uint *)(unaff_r4 + 0x34) = uVar3;
    *(uint *)(unaff_r4 + 0x38) = uVar1;
    *(short *)(*(int *)(unaff_r4 + 0xc) + 0x30) = (short)(uVar1 / uVar3);
  }
  return;
}

