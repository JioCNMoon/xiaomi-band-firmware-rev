// FUN_0c198e94 @ 0xc198e94  (thumb)

void FUN_0c198e94(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  float fVar3;
  undefined4 uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  
  *(undefined2 *)(*(int *)(unaff_r4 + 0x10) + 2) = param_3;
  iVar2 = *(int *)(unaff_r4 + 0x20) << 0x1e;
  if (iVar2 < 0) {
    fVar3 = *(float *)(unaff_r5 + 0x28) * 3.6;
    if ((int)((uint)(*(float *)(*(int *)(unaff_r4 + 0xc) + 0x30) < fVar3) << 0x1f) < 0) {
      if (fVar3 != 0.001 && fVar3 < 0.001 == NAN(fVar3)) {
        if (fVar3 != INFINITY && INFINITY < fVar3 == NAN(fVar3)) {
          *(float *)(*(int *)(unaff_r4 + 0xc) + 0x30) = fVar3;
        }
      }
    }
    *(float *)(*(int *)(unaff_r4 + 0x10) + 0x44) = fVar3;
    *(ushort *)(*(int *)(unaff_r4 + 8) + 0x1c) =
         (ushort)(0.0 < fVar3 * 10.0) * (short)(int)(fVar3 * 10.0);
    iVar2 = *(int *)(unaff_r4 + 0xc);
    *(float *)(iVar2 + 0x2c) =
         ((float)*(uint *)(iVar2 + 0x18) / (float)*(uint *)(iVar2 + 0x14)) * 3.6;
  }
  iVar1 = (uint)(*(float *)(unaff_r5 + 0x14) < 65535.0) << 0x1f;
  if (iVar1 < 0) {
    iVar2 = *(int *)(unaff_r4 + 8);
  }
  if (iVar1 < 0) {
    *(float *)(iVar2 + 0x14) = *(float *)(unaff_r5 + 0x14);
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


