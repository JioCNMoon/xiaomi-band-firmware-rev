// FUN_0c198ddc @ 0xc198ddc  (thumb)

void FUN_0c198ddc(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  float fVar4;
  undefined4 uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  
  if (param_4 < *(uint *)(param_3 + 0x1c)) {
    param_4 = (param_4 + *(uint *)(param_3 + 0x1c)) - *(int *)(unaff_r4 + 0x2c);
  }
  *(uint *)(param_3 + 0x1c) = param_4;
  *(uint *)(*(int *)(unaff_r4 + 8) + 0xc) = param_4;
  *(uint *)(*(int *)(unaff_r4 + 0x10) + 0x18) = param_4;
  *(undefined4 *)(unaff_r4 + 0x2c) = *(undefined4 *)(unaff_r5 + 8);
  if (*(int *)(unaff_r4 + 0x20) << 0x1b < 0) {
    fVar4 = *(float *)(unaff_r5 + 0x1c) * 60.0;
    uVar2 = (uint)(0.0 < fVar4) * (int)fVar4 & 0xffff;
    if (0xfe < uVar2) {
      uVar2 = 0xff;
    }
    *(uint *)(*(int *)(unaff_r4 + 0x10) + 0x1c) = uVar2;
    *(short *)(*(int *)(unaff_r4 + 8) + 0x24) = (short)uVar2;
    if (*(ushort *)(*(int *)(unaff_r4 + 0xc) + 0x20) < uVar2) {
      *(short *)(*(int *)(unaff_r4 + 0xc) + 0x20) = (short)uVar2;
    }
  }
  fVar4 = *(float *)(unaff_r5 + 0x20);
  *(float *)(*(int *)(unaff_r4 + 0x10) + 0x20) = fVar4;
  fVar4 = fVar4 * 100.0;
  *(char *)(*(int *)(unaff_r4 + 8) + 0x28) = (0.0 < fVar4) * (char)(int)fVar4;
  *(undefined4 *)(unaff_r4 + 0x30) = *(undefined4 *)(unaff_r5 + 0x24);
  if (*(int *)(unaff_r4 + 0x20) << 0x1d < 0) {
    fVar4 = *(float *)(unaff_r5 + 0x18) * 1000.0;
    uVar2 = (uint)(0.0 < fVar4) * (int)fVar4;
    if ((uVar2 < *(uint *)(*(int *)(unaff_r4 + 0xc) + 0x24)) && (uVar2 != 0)) {
      *(uint *)(*(int *)(unaff_r4 + 0xc) + 0x24) = uVar2;
    }
    if (*(uint *)(*(int *)(unaff_r4 + 0xc) + 0x28) < uVar2) {
      *(uint *)(*(int *)(unaff_r4 + 0xc) + 0x28) = uVar2;
    }
    *(uint *)(*(int *)(unaff_r4 + 8) + 0x20) = uVar2;
    fVar4 = *(float *)(unaff_r5 + 0x18) * 1000.0;
    *(ushort *)(*(int *)(unaff_r4 + 0x10) + 2) = (ushort)(0.0 < fVar4) * (short)(int)fVar4;
  }
  iVar3 = *(int *)(unaff_r4 + 0x20) << 0x1e;
  if (iVar3 < 0) {
    fVar4 = *(float *)(unaff_r5 + 0x28) * 3.6;
    if ((((int)((uint)(*(float *)(*(int *)(unaff_r4 + 0xc) + 0x30) < fVar4) << 0x1f) < 0) &&
        (fVar4 != 0.001 && fVar4 < 0.001 == NAN(fVar4))) &&
       (fVar4 != INFINITY && INFINITY < fVar4 == NAN(fVar4))) {
      *(float *)(*(int *)(unaff_r4 + 0xc) + 0x30) = fVar4;
    }
    *(float *)(*(int *)(unaff_r4 + 0x10) + 0x44) = fVar4;
    *(ushort *)(*(int *)(unaff_r4 + 8) + 0x1c) =
         (ushort)(0.0 < fVar4 * 10.0) * (short)(int)(fVar4 * 10.0);
    iVar3 = *(int *)(unaff_r4 + 0xc);
    *(float *)(iVar3 + 0x2c) =
         ((float)*(uint *)(iVar3 + 0x18) / (float)*(uint *)(iVar3 + 0x14)) * 3.6;
  }
  iVar1 = (uint)(*(float *)(unaff_r5 + 0x14) < 65535.0) << 0x1f;
  if (iVar1 < 0) {
    iVar3 = *(int *)(unaff_r4 + 8);
  }
  if (iVar1 < 0) {
    *(float *)(iVar3 + 0x14) = *(float *)(unaff_r5 + 0x14);
  }
  *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x44) = *(undefined4 *)(unaff_r5 + 0x2c);
  *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x48) = *(undefined4 *)(unaff_r5 + 0x30);
  *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x3c) =
       *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x44);
  *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x40) =
       *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x48);
  *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x7c) = *(undefined4 *)(unaff_r5 + 0x38);
  *(undefined1 *)(*(int *)(unaff_r4 + 0x10) + 0x80) = *(undefined1 *)(unaff_r5 + 0x3c);
  uStack00000008 = (uint)*(ushort *)(*(int *)(unaff_r4 + 8) + 0x24);
  uStack00000004 = (uint)*(ushort *)(*(int *)(unaff_r4 + 0xc) + 0x20);
  uStack00000000 = *(undefined4 *)(*(int *)(unaff_r4 + 8) + 0x20);
  FUN_0c06b0e8(7,0x2c674e0a,0x2c674d55,*(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x24));
  return;
}


